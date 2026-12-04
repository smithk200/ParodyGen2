.set LOCALID_LAKEOFRAGE_GYARADOS, 8
.set LOCALID_LAKEOFRAGE_LANCE, 3
.set LOCALID_LAKEOFRAGE_DRAGONITE, 16
.set LOCALID_LAKEOFRAGE_OLDMAN, 4
.set LOCALID_LAKE_PRYCE, 17

LakeOfRage_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LakeOfRage_OnTransition
	.byte 0

LakeOfRage_OnTransition::
	setflag FLAG_VISITED_LAKE_OF_RAGE
	call_if_lt VAR_MAHOGANY_TOWN_STATE, 2, LakeOfRage_EventScript_HideLois
	goto_if_lt VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_SetHighTide
	special UpdateShoalTideFlag
	goto_if_set FLAG_SYS_LAKE_OF_RAGE_TIDE, LakeOfRage_EventScript_SetHighTide
	goto LakeOfRage_EventScript_SetLowTide

LakeOfRage_EventScript_SetLowTide::
	setweather WEATHER_NONE
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_LOW_TIDE
	end

LakeOfRage_EventScript_SetHighTide::
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE
	goto_if_lt VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_ThunderStorm
	random 2
	goto_if_eq VAR_RESULT, 1, LakeOfRage_EventScript_ThunderStorm
	end

LakeOfRage_EventScript_HideLois::
	setflag FLAG_TEMP_1
	return

LakeOfRage_EventScript_ThunderStorm::
	setweather WEATHER_RAIN_THUNDERSTORM
	end

LakeOfRage_EventScript_Pryce::
    lock
    faceplayer
    msgbox LakeOfRage_Text_Pryce, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_LAKE_PRYCE
    removeobject LOCALID_LAKE_PRYCE
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_PRYCE
    release
    end

LakeOfRage_Text_Pryce:
    .string "{PLAYER}.\p"
	.string "I come out on this lake to reflect\n"
	.string "on my marriage to Bloberta and my\l"
	.string "relationship with my son Orel.\p"
	.string "Though to be honest, I don't care\n"
	.string "about them in the slightest.\p"
	.string "If you wish to battle again, come\n"
	.string "to the Fighting Dojo.$"

LakeOfRage_EventScript_Gramps::
	goto_if_ge VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_Gramps2
	msgbox LakeOfRage_Text_Gramps, MSGBOX_NPC
	end

LakeOfRage_EventScript_Gramps2::
	msgbox LakeOfRage_Text_GrampsCleared, MSGBOX_NPC
	end
LakeOfRage_EventScript_Lass::
	msgbox LakeOfRage_Text_CooltrainerF, MSGBOX_NPC
	end

LakeOfRage_EventScript_Nerd::
	msgbox LakeOfRage_Text_SuperNerd, MSGBOX_NPC
	end

LakeOfRage_EventScript_Andre::
	trainerbattle_single TRAINER_ANDRE LakeOfRage_Text_FisherAndreSeen, LakeOfRage_Text_FisherAndreBeaten
	msgbox LakeOfRage_Text_FisherAndreAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Raymond::
	trainerbattle_single TRAINER_RAYMOND LakeOfRage_Text_FisherRaymondSeen, LakeOfRage_Text_FisherRaymondBeaten
	msgbox LakeOfRage_Text_FisherRaymondAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Aaron::
	trainerbattle_single TRAINER_AARON LakeOfRage_Text_CooltrainermAaronSeen, LakeOfRage_Text_CooltrainermAaronBeaten
	msgbox LakeOfRage_Text_CooltrainermAaronAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Lois::
	trainerbattle_single TRAINER_LOIS LakeOfRage_Text_CooltrainerfLoisSeen, LakeOfRage_Text_CooltrainerfLoisBeaten
	msgbox LakeOfRage_Text_CooltrainerfLoisAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Gyarados::
	lock
	faceplayer
	msgbox LakeOfRage_Text_GyaradosCry, MSGBOX_DEFAULT
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_SET_SHINY
	setwildbattle SPECIES_GYARADOS, 30
	dowildbattle
	clearflag FLAG_SET_SHINY
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, LakeOfRage_EventScript_Defeated_Gyarados
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, LakeOfRage_EventScript_Ran_Gyarados
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, LakeOfRage_EventScript_Ran_Gyarados
LakeOfRage_EventScript_Defeated_Gyarados::
	setflag FLAG_HIDE_LAKE_OF_RAGE_GYARADOS
	clearflag FLAG_TEMP_1
	removeobject LOCALID_LAKEOFRAGE_GYARADOS
	clearflag FLAG_HIDE_LAKE_OF_RAGE_LANCE
	addobject LOCALID_LAKEOFRAGE_LANCE
	giveitem ITEM_RED_SCALE
	setobjectxyperm LOCALID_LAKEOFRAGE_OLDMAN, 32, 38
	setvar VAR_MAHOGANY_TOWN_STATE, 2
	release
	end

LakeOfRage_EventScript_Ran_Gyarados::
	release
	end

LakeOfRage_EventScript_Item_Full_Restore::
	finditem ITEM_FULL_RESTORE
	end
LakeOfRage_EventScript_Item_Max_Revive::
	finditem ITEM_MAX_REVIVE
	end
LakeOfRage_EventScript_Item_Red_Flute::
	finditem ITEM_RED_FLUTE
	end

LakeOfRage_EventScript_Dragonite::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRAGONITE, CRY_MODE_NORMAL
	msgbox LakeOfRage_Text_Dragonite, MSGBOX_DEFAULT
	waitmoncry
	turnobject LOCALID_LAKEOFRAGE_DRAGONITE, DIR_WEST
	release
	end

LakeOfRage_EventScript_Lance::
	lock
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 3, LakeOfRage_EventScript_Lance_Return
	msgbox LakeOfRage_Text_LanceForcedToEvolve, MSGBOX_DEFAULT
	closemessage
	delay 20
	faceplayer
	turnobject LOCALID_LAKEOFRAGE_OLDMAN, DIR_WEST
	msgbox LakeOfRage_Text_LanceIntro2, MSGBOX_DEFAULT
	setvar VAR_MAHOGANY_TOWN_STATE, 3
	msgbox LakeOfRage_Text_LanceIntro3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_EventScript_LancDeclined
LakeOfRage_EventScript_LanceAccept::
	lock
	msgbox LakeOfRage_Text_LanceRadioSignal, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, LakeOfRage_EventScript_LanceDragoniteLeaveNorth
	applymovement LOCALID_LAKEOFRAGE_LANCE, LakeOfRage_Movement_LanceLeave
	applymovement LOCALID_LAKEOFRAGE_DRAGONITE, LakeOfRage_Movement_DragoniteLeave
	waitmovement LOCALID_LAKEOFRAGE_LANCE
	waitmovement LOCALID_LAKEOFRAGE_DRAGONITE
LakeOfRage_EventScript_EndScene::
	setflag FLAG_HIDE_LAKE_OF_RAGE_LANCE
	removeobject LOCALID_LAKEOFRAGE_LANCE
	removeobject LOCALID_LAKEOFRAGE_DRAGONITE
	setvar VAR_MAHOGANY_TOWN_STATE, 4
	clearflag FLAG_HIDE_MAHOGANY_TOWN_SHOP_NPCS
	release
	end

LakeOfRage_EventScript_Lance_Return::
	lock
	faceplayer
	msgbox LakeOfRage_Text_LanceAskHelp, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, LakeOfRage_EventScript_LanceAccept
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_EventScript_LancDeclined

LakeOfRage_EventScript_LancDeclined::
	msgbox LakeOfRage_Text_LanceRefused, MSGBOX_DEFAULT
	closemessage
	release
	end


LakeOfRage_EventScript_LanceDragoniteLeaveNorth::
	applymovement LOCALID_LAKEOFRAGE_LANCE, LakeOfRage_Movement_LanceLeaveNorth
	applymovement LOCALID_LAKEOFRAGE_DRAGONITE, LakeOfRage_Movement_DragoniteLeaveNorth
	waitmovement LOCALID_LAKEOFRAGE_LANCE
	waitmovement LOCALID_LAKEOFRAGE_DRAGONITE
	goto LakeOfRage_EventScript_EndScene

LakeOfRage_Movement_LanceLeaveNorth:
	walk_left
	walk_down
	delay_8
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_DragoniteLeaveNorth:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_LanceLeave:
	walk_down
	delay_8
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_DragoniteLeave:
	delay_16
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Text_Dragonite:
	.string "Dragonite: Gyafooha!$"

LakeOfRage_Text_LanceForcedToEvolve:
    .string "This lake is full of Gyarados\n"
    .string "but nothing else…\p"
    .string "So the Magikarp are being forced\n"
    .string "to evolve…$"

LakeOfRage_Text_LanceIntro1:
    .string "Did you come here because of\n"
    .string "the rumors?\p"
    .string "You're {PLAYER}? I'm Lance, a\n"
    .string "trainer like you.$"

LakeOfRage_Text_LanceIntro2:
    .string "This man here informed me of\n"
    .string "some rumors.\p"
    .string "So we came to investigate…$"

LakeOfRage_Text_LanceIntro3:
    .string "I saw the way you battled\n"
    .string "earlier, {PLAYER}.\p"
    .string "I can tell that you're a trainer\n"
    .string "with considerable skill.\p"
    .string "If you don't mind, could you help\n"
    .string "us investigate?$"

LakeOfRage_Text_LanceRadioSignal:
    .string "Lance: Excellent!\p"
    .string "It seems that the Lake's Magikarp\n"
    .string "are being forced to evolve.\p"
    .string "A mysterious radio broadcast\n"
    .string "coming from Mahogany is the cause.\p"
    .string "We'll be waiting for you,\n"
    .string "{PLAYER}.$"

LakeOfRage_Text_LanceRefused:
    .string "Oh… Well, if you change your mind,\n"
    .string "please help us.$"

LakeOfRage_Text_LanceAskHelp:
    .string "Lance: Hm? Are you going to help\n"
    .string "us?$"

LakeOfRage_Text_GyaradosCry:
    .string "Gyarados: Gyashaa!$"

LakeOfRage_Text_Gramps:
    .string "The Gyarados are angry!\p"
    .string "It's a bad omen!$"

LakeOfRage_Text_GrampsCleared:
    .string "Hahah! The Magikarp are biting!$"

LakeOfRage_Text_SuperNerd:
    .string "I heard this lake was made by\n"
    .string "rampaging Gyarados.\p"
    .string "I wonder if there is any\n"
    .string "connection to their mass outbreak\l"
    .string "now?$"

LakeOfRage_Text_CooltrainerF:
    .string "Did my eyes deceive me? I saw a\n"
    .string "red Gyarados in the Lake…\p"
    .string "But I thought Gyarados were\n"
    .string "usually blue?$"


LakeOfRage_Text_FisherAndreSeen:
    .string "You know what I did last night?\n"
	.string "Your mom.$"

LakeOfRage_Text_FisherAndreBeaten:
    .string "Well, your mom didn't help me\n"
	.string "with raising my Pokémon!$"

LakeOfRage_Text_FisherAndreAfter:
    .string "I won't lose as an trainer! I do\n"
    .string "your mom all night.$"

LakeOfRage_Text_FisherRaymondSeen:
    .string "No matter what I do, all I catch\n"
    .string "are the same damn Magikarp over and\l"
	.string "over again…$"

LakeOfRage_Text_FisherRaymondBeaten:
    .string "Why must I always pick Magikarp!\n"
	.string "They suck!$"

LakeOfRage_Text_FisherRaymondAfter:
    .string "Maybe if I switched to some other\n"
    .string "Pokémon, I would do a better job.$"

LakeOfRage_Text_CooltrainermAaronSeen:
    .string "If a trainer spots another trainer,\n"
    .string "he has to make a challenge.\p"
    .string "That is our destiny.$"

LakeOfRage_Text_CooltrainermAaronBeaten:
    .string "Whew… Good battle.$"

LakeOfRage_Text_CooltrainermAaronAfter:
    .string "Pokémon and their trainer become\n"
    .string "powerful through constant battling.$"

LakeOfRage_Text_CooltrainerfLoisSeen:
    .string "Have you seen my husband?\p"
	.string "His name's Petah.\p"
	.string "I've been looking for him.\p"
	.string "Petah said to watch out for some\n"
	.string "kid about your height.\p"
	.string "They're supposed to be a\n"
	.string "strong trainer!$"

LakeOfRage_Text_CooltrainerfLoisBeaten:
    .string "Ah, so you must be the kid Petah\n"
	.string "was talking about…$"

LakeOfRage_Text_CooltrainerfLoisAfter:
    .string "I can see why Petah likes this\n"
	.string "place so much.$"

LakeOfRage_EventScript_Wesley::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BLACK_BELT, LakeOfRage_EventScript_WesleyCompleted
	msgbox LakeOfRage_Text_MeetWesley, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, LakeOfRage_EventScript_WesleyNope
	case 1, LakeOfRage_EventScript_WesleyNope
	case 2, LakeOfRage_EventScript_WesleyNope
	case 3, LakeOfRage_EventScript_WesleyYes
	case 4, LakeOfRage_EventScript_WesleyNope
	case 5, LakeOfRage_EventScript_WesleyNope
	case 6, LakeOfRage_EventScript_WesleyNope
	case 7 LakeOfRage_EventScript_WesleyCancel
	case MULTI_B_PRESSED, LakeOfRage_EventScript_WesleyCancel
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyYes::
	msgbox LakeOfRage_Text_WesleyGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_BELT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BLACK_BELT
	msgbox LakeOfRage_Text_WesleyGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyNope::
	msgbox LakeOfRage_Text_WesleyNotWednesday, MSGBOX_DEFAULT
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyCancel::
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyCompleted::
	msgbox LakeOfRage_Text_WesleyWednesday, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_Text_MeetWesley:
    .string "Wesley: Well, how do you do?\p"
    .string "I'm a member of the Weekday family!\n"
	.string "Can you guess my favorite day?$"

LakeOfRage_Text_WesleyGivesGift:
    .string "Pleased to meet you. Please take a\n"
    .string "souvenir.$"

LakeOfRage_Text_WesleyGaveGift:
    .string "Wesley: Blackbelt beefs up the\n"
    .string "power of fighting moves.$"

LakeOfRage_Text_WesleyWednesday:
    .string "Wesley: Since you found me, you\n"
    .string "must have met my brothers and\l"
    .string "sisters.\p"
    .string "Or did you just get lucky?$"

LakeOfRage_Text_WesleyNotWednesday:
    .string "Wesley: Not exactly...$"

LakeOfRage_EventScript_Sign1::
	msgbox LakeOfRage_Text_Sign, MSGBOX_SIGN
	end

LakeOfRage_EventScript_Sign2::
	msgbox LakeOfRage_Text_FishingGuruSign, MSGBOX_SIGN
	end

LakeOfRage_Text_Sign:
    .string "Lake Of Rage,\n"
    .string "also known as Gyarados Lake.$"

LakeOfRage_Text_FishingGuruSign:
    .string "Fishing Guru's House$"

LakeOfRage_Trigger_TalkedToPeterOddSide::
	goto_if_set FLAG_HIDE_PETER_AND_LOIS_LAKE_OF_RAGE, Common_EventScript_End
	applymovement OBJ_EVENT_ID_PLAYER, LakeOfRage_Movement_AdjustPlayerMovementPeter
	waitmovement 0
	goto LakeOfRage_EventScript_PeterGriffin

LakeOfRage_Trigger_TalkedToLoisOddSide::
	goto_if_set FLAG_HIDE_PETER_AND_LOIS_LAKE_OF_RAGE, Common_EventScript_End
	applymovement OBJ_EVENT_ID_PLAYER, LakeOfRage_Movement_AdjustPlayerMovementLois
	waitmovement 0
	goto LakeOfRage_EventScript_LoisGriffin

LakeOfRage_EventScript_LoisGriffin::
	setvar VAR_TEMP_1, 1
	goto LakeOfRage_EventScript_PeterGriffinMulti

LakeOfRage_EventScript_PeterGriffin::
	setvar VAR_TEMP_1, 0
	goto LakeOfRage_EventScript_PeterGriffinMulti

LakeOfRage_EventScript_PeterGriffinMulti::
	playse SE_PIN
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, Common_Movement_FaceDown
	applymovement LOCALID_LOIS_GRIFFIN_LAKE_OF_RAGE, Common_Movement_FaceDown
	waitmovement 0
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_PeterGriffin_Text1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_LOIS_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_LoisGriffin_Text1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_PeterGriffin_Text2, MSGBOX_AUTOCLOSE
	clearflag FLAG_HIDE_FRY_LAKE_OF_RAGE
	addobject LOCALID_FRY_LAKE_OF_RAGE
	call_if_eq VAR_TEMP_1, 0, LakeOfRage_EventScript_FryJoinsTheBattle1
	call_if_eq VAR_TEMP_1, 1, LakeOfRage_EventScript_FryJoinsTheBattle2
	applymovement LOCALID_FRY_LAKE_OF_RAGE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox LakeOfRage_Fry_Text1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_FRY_LAKE_OF_RAGE, Common_Movement_FaceUp
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	msgbox LakeOfRage_Fry_Text2, MSGBOX_AUTOCLOSE
	multi_fixed_2_vs_2 TRAINER_PETER_GRIFFIN_LAKE_OF_RAGE, LakeOfRage_MultiBattlePeterLoss, TRAINER_LOIS_GRIFFIN_LAKE_OF_RAGE, LakeOfRage_MultiBattleLoisLoss, PARTNER_FRY_LAKE_OF_RAGE
	goto LakeOfRage_EventScript_MultiBattle_PostBattle

LakeOfRage_MultiBattlePeterLoss:
	.string "WHAT? How could you let us lose, Lois!$"
	
LakeOfRage_MultiBattleLoisLoss:
	.string "Petah, I knew this was a bad idea…$"

LakeOfRage_EventScript_MultiBattle_PostBattle::
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_Peter_Text3, MSGBOX_AUTOCLOSE
	applymovement LOCALID_LOIS_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_Lois_Text2, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_Peter_Text4, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE, LakeOfRage_Movement_PeterLeaves
	waitmovement 0
	applymovement LOCALID_LOIS_GRIFFIN_LAKE_OF_RAGE, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox LakeOfRage_Lois_Text3, MSGBOX_AUTOCLOSE
	applymovement LOCALID_LOIS_GRIFFIN_LAKE_OF_RAGE, LakeOfRage_Movement_LoisLeaves
	waitmovement 0
	removeobject LOCALID_PETER_GRIFFIN_LAKE_OF_RAGE
	removeobject LOCALID_LOIS_GRIFFIN_LAKE_OF_RAGE
	setflag FLAG_HIDE_PETER_AND_LOIS_LAKE_OF_RAGE
	applymovement LOCALID_FRY_LAKE_OF_RAGE, Common_Movement_FaceRight
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceLeft
	waitmovement 0
	msgbox LakeOfRage_Fry_Text3, MSGBOX_AUTOCLOSE
	delay 20
	msgbox LakeOfRage_Fry_Text4, MSGBOX_AUTOCLOSE
	applymovement LOCALID_FRY_LAKE_OF_RAGE, LakeOfRage_Movement_FryLeaves
	waitmovement 0
	removeobject LOCALID_FRY_LAKE_OF_RAGE
	setflag FLAG_HIDE_FRY_LAKE_OF_RAGE
	end

LakeOfRage_EventScript_FryJoinsTheBattle1::
	applymovement LOCALID_FRY_LAKE_OF_RAGE, LakeOfRage_Movement_FryJoinsTheBattle
	applymovement OBJ_EVENT_ID_PLAYER, LakeOfRage_Movement_PlayerWaitsForFryToJoinBattle
	waitmovement 0
	return

LakeOfRage_EventScript_FryJoinsTheBattle2::
	applymovement LOCALID_FRY_LAKE_OF_RAGE, LakeOfRage_Movement_FryJoinsTheBattle
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceLeft
	waitmovement 0
	return

LakeOfRage_Movement_FryJoinsTheBattle:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	face_right
	step_end

LakeOfRage_Movement_PlayerWaitsForFryToJoinBattle:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_right
	face_left
	step_end

LakeOfRage_Movement_PeterLeaves:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_LoisLeaves:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_FryLeaves:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_AdjustPlayerMovementPeter:
	walk_down
	walk_right
	face_up
	step_end

LakeOfRage_Movement_AdjustPlayerMovementLois:
	walk_down
	walk_left
	face_up
	step_end

LakeOfRage_PeterGriffin_Text1:
	.string "Hey, Lois!\n"
	.string "It's that annoying kid I told you about!\p" 
	.string "Which reminds me of that one time when\n"
	.string "Chris beat me at backgammon.$"

LakeOfRage_LoisGriffin_Text1:
	.string "Oh for God's sake, Petah!\n"
	.string "Remember, I've told you to stop\l"
	.string "telling those tall tales!$"

LakeOfRage_PeterGriffin_Text2:
	.string "Ya know what, kid?\n"
	.string "I've had just about enough of you.\p"
	.string "So ya know what?\p"
	.string "Lois, you're gonna help me out.\n"
	.string "Time to teach this kid a lesson.$"
	
LakeOfRage_Fry_Text1:
	.string "Have no fear, Fry is here!\n"
	.string "Again!\p"
	.string "{PLAYER}, I won't let that fat guy\n"
	.string "and his wife battle you alone!\p"
	.string "You're gonna need backup!$"

LakeOfRage_Fry_Text2:
	.string "All right, you two!\n"
	.string "J, Philip I. Fry…\p"
	.string "No, I mean, I, Philip J. Fry,\n"
	.string "and {PLAYER} here will take you on!\p"
	.string "Let's GOOOOOOO!$"

LakeOfRage_Peter_Text3:
	.string "I shoulda brought Quagmire along instead.\n"
	.string "At least he would have knocked some\l"
	.string "sense into that kid…$"

LakeOfRage_Lois_Text2:
	.string "Petah, just give it a rest.\n"
	.string "There'll be other chances.\p"
	.string "I'd appreciate it if you didn't drag me\n"
	.string "into your silly drama, though.$"

LakeOfRage_Peter_Text4:
	.string "Yeah, Lois, guess you're right.\n"
	.string "Well, time to go back to Quahog.\p"
	.string "I'll have to tell my friends about\n"
	.string "this place.\p"
	.string "I'm sure they'll love it!$"

LakeOfRage_Lois_Text3:
	.string "Excuse me, but I've just got to\n"
	.string "catch up with Peter.\p"
	.string "Who knows what he'll do, maybe\n"
	.string "he could accidentally nuke Quahog.\p"
	.string "Can't let that happen!$"

LakeOfRage_Fry_Text3:
	.string "Wow, that was some weird couple.\n"
	.string "Who were they?\p"
	.string ".....................\p"
	.string "So they're Peter and Lois Griffin…$"

LakeOfRage_Fry_Text4:
	.string "Anyway, {PLAYER}, any time those\n"
	.string "Griffins, or whoever else, battle you\l"
	.string "two-on-one, remember, I'll have your\l"
	.string "back!\p"
	.string "See ya!$"