.set LOCALID_ROUTE32_BALDINGMAN, 1
.set LOCALID_SLOWPOKETAIL_MAN, 14


Route32_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route32_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route32_EventScript_FisherJustin::
	trainerbattle_single TRAINER_JUSTIN Route32_Text_FisherJustin_Seen, Route32_Text_FisherJustin_Beaten
	msgbox Route32_Text_FisherJustin_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherRalph::
	trainerbattle_single TRAINER_RALPH Route32_Text_FisherRalph1_Seen, Route32_Text_FisherRalph1_Beaten
	msgbox Route32_Text_FisherRalph1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherHenry::
	trainerbattle_single TRAINER_HENRY Route32_Text_FisherHenry_Seen, Route32_Text_FisherHenry_Beaten
	msgbox Route32_Text_FisherHenry_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterAlbert::
	trainerbattle_single TRAINER_ALBERT Route32_Text_YoungsterAlbert_Seen, Route32_Text_YoungsterAlbert_Beaten
	msgbox Route32_Text_YoungsterAlbert_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterGordon::
	trainerbattle_single TRAINER_SMALLANT_1 Route32_Text_GamerSmallAnt_Seen, Route32_Text_GamerSmallAnt_Beaten
	msgbox Route32_Text_GamerSmallAnt_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_CamperRoland::
	trainerbattle_single TRAINER_ROLAND Route32_Text_CamperRoland_Seen, Route32_Text_CamperRoland_Beaten
	msgbox Route32_Text_CamperRoland_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_PicnickerLiz::
	trainerbattle_single TRAINER_LIZ Route32_Text_PicnickerLiz1_Seen, Route32_Text_PicnickerLiz1_Beaten
	msgbox Route32_Text_PicnickerLiz1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_BirdkeeperPeter::
	trainerbattle_single TRAINER_PETER Route32_Text_BirdKeeperPeter_Seen, Route32_Text_BirdKeeperPeter_Beaten
	msgbox Route32_Text_BirdKeeperPeter_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_Roar::
	lock
	faceplayer
	checkitem ITEM_TM_ROAR
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_Roar2
	msgbox Route32_Text_RoarIntro, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROAR
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_Roar2::
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_SlowpokeTail_TriggerLeft::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeLeft
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerMid::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeMid
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerRight::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeRight
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_Trigger::
	showmoneybox 0, 0
	msgbox Route32_Text_MagicMushroomsOffer, MSGBOX_YESNO
	checkmoney 1000
	goto_if_eq VAR_RESULT, FALSE, Route32_EventScript_SlowpokeTail_Trigger2
	removemoney 1000
	msgbox Route32_Text_AcceptedMagicMushrooms, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	hidemoneybox
	release
	end	
Route32_EventScript_SlowpokeTail_Trigger2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 16, Route32_EventScript_Movement_Left
	call_if_eq VAR_TEMP_0, 17, 	Route32_EventScript_Movement_Right
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end

Route32_EventScript_Movement_Left::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 

Route32_EventScript_Movement_Right::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 	

Route32_EventScript_MagicMushrooms::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Route32_Text_MagicMushroomsOffer, MSGBOX_YESNO
	checkmoney 1000
	goto_if_eq VAR_RESULT, FALSE, Route32_EventScript_MagicMushroomsGuy_Broke
	giveitem ITEM_MUSHROOMS
	removemoney 1000
	msgbox Route32_Text_AcceptedMagicMushrooms, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

Route32_EventScript_MagicMushroomsGuy_Broke::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	release
	end


Route32_EventScript_Frieda::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POISON_BARB, Route32_EventScript_FriedaCompleted
	msgbox Route32_Text_MeetFrieda, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route32_EventScript_FriedaNope
	case 1, Route32_EventScript_FriedaNope
	case 2, Route32_EventScript_FriedaNope
	case 3, Route32_EventScript_FriedaNope
	case 4, Route32_EventScript_FriedaNope
	case 5, Route32_EventScript_FriedaYes
	case 6, Route32_EventScript_FriedaNope
	case 7, Route32_EventScript_FriedaCancel
	case MULTI_B_PRESSED, Route32_EventScript_FriedaCancel
	closemessage
	release
	end
Route32_EventScript_FriedaYes::
	msgbox Route32_Text_FriedaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_POISON_BARB
	msgbox Route32_Text_FriedaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaNope::
	msgbox Route32_Text_FriedaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaCancel::
	closemessage
	release
	end
Route32_EventScript_FriedaCompleted::
	msgbox Route32_Text_FriedaFriday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox Route32_Text_CooltrainerM_Experiences, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE32_BALDINGMAN, DIR_EAST
	release
	end

Route32_EventScript_BaldingManTriggerLeft::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerMid::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_StartMid
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerRight::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movment_StartRight
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManCheck::
	goto_if_unset FLAG_HIDE_SPROUT_TOWER_SILVER, Route32_EventScript_BaldingManTower
	goto_if_unset FLAG_DEFEATED_VIOLET_GYM, Route32_EventScript_BaldingManGym
	goto_if_unset FLAG_RECEIVED_TOGEPI_EGG, Route32_EventScript_BaldingManEgg
	goto_if_eq VAR_STARTER_MON, 0, Route32_EventScript_BaldingManGiveMiracleSeed
	goto_if_eq VAR_STARTER_MON, 1, Route32_EventScript_BaldingManGiveCharcoal
	goto_if_eq VAR_STARTER_MON, 2, Route32_EventScript_BaldingManGiveMysticWater
	end

Route32_EventScript_BaldingManGiveMiracleSeed::
	msgbox Route32_Text_CooltrainerM_HaveThisSeed, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManGiveCharcoal::
	msgbox Route32_Text_CooltrainerM_HaveThisCharcoal, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManGiveMysticWater::
	msgbox Route32_Text_CooltrainerM_HaveThisMysticWater, MSGBOX_DEFAULT
	giveitem ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManTower::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_SproutTower, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManGym::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_VioletGym, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManEgg::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_AideIsWaiting, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end

Route32_EventScript_Potion::
	finditem ITEM_POTION
	end
Route32_EventScript_GreatBall::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_GreatBallII::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

Route32_EventScript_Sign1::
	lock
	msgbox Route32_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign2::
	lock
	msgbox Route32_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign3::
	lock
	msgbox Route32_Text_Sign3, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Movement_Turnback:
	walk_up
	step_end

Route32_Movement_StartMid:
	walk_left
	step_end

Route32_Movment_StartRight:
	walk_left
	walk_left
	step_end

Route32_Movement_SlowpokeLeft::
	step_end

Route32_Movement_SlowpokeMid::
	walk_right
	step_end

Route32_Movement_SlowpokeRight::
	walk_right
	walk_right
	step_end

Route32_Text_CooltrainerM_WhatsTheHurry:
	.string "Wait up!\n"
	.string "What's the hurry?$"

Route32_Text_CooltrainerM_AideIsWaiting:
	.string "{PLAYER}, right?\n"
	.string "Some guy wearing glasses\p"
	.string "was looking for you.\p"
	.string "See for yourself. He's waiting for\n"
	.string "you at the Pokémon Center.$"

Route32_Text_CooltrainerM_SproutTower:
	.string "Have you gone to Sprout Tower?\n"
	.string "If you ever visit Violet City,\p"
	.string "they'll expect you to train there.\n"
	.string "That's basic for trainers.\p"
	.string "Go to Sprout Tower!$"

Route32_Text_CooltrainerM_VioletGym:
	.string "Have you gone to the Pokémon Gym?\n"
	.string "You can test your Pokémon and\p"
	.string "yourself there.\n"
	.string "It's a rite of passage for all\p"
	.string "trainers!$"

Route32_Text_CooltrainerM_HaveThisSeed:
	.string "You have some good Pokémon there.\n"
	.string "It must be from the training you\p"
	.string "gave them around Violet City.\n"
	.string "The training at the Gym must have\p"
	.string "been especially helpful. As a\n"
	.string "souvenir of Violet City, take this.\p"
	.string "It increases the power of Grass-\n"
	.string "type moves.$"

Route32_Text_CooltrainerM_HaveThisCharcoal:
	.string "You have some good Pokémon there.\n"
	.string "It must be from the training you\p"
	.string "gave them around Violet City.\n"
	.string "The training at the Gym must have\p"
	.string "been especially helpful. As a\n"
	.string "souvenir of Violet City, take this.\p"
	.string "It increases the power of Fire-\n"
	.string "type moves.$"

Route32_Text_CooltrainerM_HaveThisMysticWater:
	.string "You have some good Pokémon there.\n"
	.string "It must be from the training you\p"
	.string "gave them around Violet City.\n"
	.string "The training at the Gym must have\p"
	.string "been especially helpful. As a\n"
	.string "souvenir of Violet City, take this.\p"
	.string "It increases the power of Water-\n"
	.string "type moves.$"

Route32_Text_CooltrainerM_Experiences:
	.string "Your experiences in Violet City\n"
	.string "should be useful for your journey.$"

Route32_Text_MagicMushroomsOffer:
	.string "How would you like to have these\n"
	.string "tasty, nutritious magic mushrooms?\p"
	.string "For you right now, just\n"
	.string "¥1,000!\p"
	.string "You'll want this!$"

Route32_Text_ThoughtKidsLoaded:
	.string "Hey!\n"
	.string "You're fucking broke!$"

Route32_Text_AcceptedMagicMushrooms:
	.string "I guarantee your Pokémon\n"
	.string "will love them!$"

Route32_Text_FisherJustin_Seen:
	.string "I love fishing!\p"
	.string "The only thing I do is fish!\p"
	.string "And yet my wife asks me why I'm\n"
	.string "constantly broke…$"

Route32_Text_FisherJustin_Beaten:
	.string "And there goes my money…$"

Route32_Text_FisherJustin_After:
	.string "Great, now I just lost what little\n"
	.string "money I had.\p"
	.string "My wife's gonna get me for sure!$"

Route32_Text_FisherRalph1_Seen:
	.string "I'm really good at both\n"
	.string "fishing and Pokémon.\p"
	.string "I'm not about to lose to any kid!$"

Route32_Text_FisherRalph1_Beaten:
	.string "Well, maybe I'm not good at Pokémon…$"

Route32_Text_FisherRalph1_After:
	.string "You know, maybe I should only\n"
	.string "focus on fishing.\p"
	.string "Pokémon is too hard for someone like me.$"

Route32_Text_FisherHenry_Seen:
	.string "Wubble doo?$"

Route32_Text_FisherHenry_Beaten:
	.string "Waddle dee?$"

Route32_Text_FisherHenry_After:
	.string "Hubba wubba bubble gum?$"

Route32_Text_YoungsterAlbert_Seen:
	.string "I'm going to try to be the\n"
	.string "best with my favorites.\p"
	.string "I really love cute Pokémon.\p"
	.string "Will I win?$"

Route32_Text_YoungsterAlbert_Beaten:
	.string "Hahaha!\n"
	.string "I lost, but I don't care!$"

Route32_Text_YoungsterAlbert_After:
	.string "I'm going to the Violet City\n"
	.string "Gym to beat Damian with my\l"
	.string "cute Pokémon.\p"
	.string "Aren't they the cutest?$"

Route32_Text_GamerSmallAnt_Seen:
	.string "Wooper is best boy!!$"

Route32_Text_GamerSmallAnt_Beaten:
	.string "Aw, dammit!\n"
	.string "You're good, {PLAYER}.$"

Route32_Text_GamerSmallAnt_After:
	.string "Wooper is the best Pokémon!\n"
	.string "Not that awful abombination Quagsire.$"

Route32_Text_CamperRoland_Seen:
	.string "I've been a bad kid, but they\n"
	.string "better not strip me of all\l"
	.string "my organs.$"

Route32_Text_CamperRoland_Beaten:
	.string "HEY!\n"
	.string "I'm gonna KICK your ass!$"

Route32_Text_CamperRoland_After:
	.string "Oh no…\n"
	.string "They're going to unwind me…\p"
	.string "That's when they strip you of your\n"
	.string "internal organs.\p"
	.string "That's terrifying…\p"
	.string "And it's going to happen to me!$"

Route32_Text_PicnickerLiz1_Seen:
	.string "Uh-huh. Yeah, and you know…\p"
	.string "What? Battle? I'm on the phone.\n"
	.string "Ugh, make it fast…$"

Route32_Text_PicnickerLiz1_Beaten:
	.string "Oh, fuck you!\p"
	.string "No, not you, Libby. It was this\n"
	.string "idiotic trainer on Route 32.$"

Route32_Text_PicnickerLiz1_After:
	.string "I was having a nice chat, too!$"

Route32_Text_BirdKeeperPeter_Seen:
	.string "That Badge! It's from Violet City!\n"
	.string "You beat Damian?\p"
	.string "Ya know, that badge…\p"
	.string "It reminds me of that one time where\n"
	.string "I got a badge at the county fair for\l"
	.string "baking the best pie.\p"
	.string "And it was a damn good pie too!$"

Route32_Text_BirdKeeperPeter_Beaten:
	.string "Ah, you're not too bad.\n"
	.string "Who am I kidding?$"

Route32_Text_BirdKeeperPeter_After:
	.string "Maybe I should bring my wife, Lois\n"
	.string "to the Johto region.\p"
	.string "I'd bet she love it here!$"

Route32_Text_RoarIntro:
	.string "WROOOOOOOAR! People Run When I\n"
	.string "Roar! But You Came Looking!\p"
	.string "That Pleases Me! Now Take This!$"

Route32_Text_RoarOutro:
	.string "WROOOOOOOAR! It's Roar!\p"
	.string "Even Pokémon Run From A Good Roar!$"

Route32_Text_MeetFrieda:
	.string "Frieda: Yahoo!\p"
	.string "I'm Frieda of the Weekday Family!\n"
	.string "Nice to meet you!\p"
	.string "If you can guess my favorite day,\n"
	.string "I'll give you a reward.$"

Route32_Text_FriedaGivesGift:
	.string "Here's a Poison Barb for you!$"

Route32_Text_FriedaGaveGift:
	.string "Frieda: Give it to a Pokémon\n"
	.string "that has Poison-type moves.\p"
	.string "Oh!\p"
	.string "It's wicked!\p"
	.string "You'll be shocked how good it\n"
	.string "makes poison moves!$"

Route32_Text_FriedaFriday:
	.string "Frieda: Hiya! What day do\n"
	.string "you like?\p"
	.string "I love Friday. No doubt about\n"
	.string "it!\p"
	.string "Don't you think it's great too?$"

Route32_Text_FriedaNope:
	.string "Frieda: Not that one!$"

Route32_Text_Sign1:
	.string "Route 32\p"
	.string "Violet City - Azalea Town$"

Route32_Text_Sign2:
	.string "Ruins of Alf\n"
	.string "East Entrance$"

Route32_Text_Sign3:
	.string "Union Cave Ahead$"
