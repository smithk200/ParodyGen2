EcruteakCity_Gym2_MapScripts::
	.byte 0

EcruteakCity_Gym_EventScript_Morty::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Morty_Defeated
	applymovement LOCALID_LEADER_RICK, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox MortyIntroText1, MSGBOX_DEFAULT
	applymovement LOCALID_LEADER_MORTY, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox MortyIntroText2, MSGBOX_DEFAULT
	applymovement LOCALID_LEADER_RICK, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox MortyIntroText3, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MORTY_1, MortyWinLossText
	message Text_ReceivedFogBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MortyText_FogBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE04_GET
	setflag FLAG_DEFEATED_ECRUTEAK_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_SHADOW_BALL
	msgbox MortyText_ShadowBallSpeech, MSGBOX_DEFAULT
	setvar VAR_ECRUTEAK_CITY_STATE, 4
	closemessage
	release
	end

MortyIntroText1:
	.string "Rick: I'm Rick, master of ghost-types\n"
	.string "'n' shit.\p"
	.string "I don't really care anymore.\p"
	.string "(drinks)$"

MortyIntroText2:
	.string "Morty: Aw, jeez, Rick, stop\n"
	.string "drinking!\p"
	.string "Anyway, I'm Morty, and this is\n"
	.string "my grandpa Rick!\p"
	.string "We've trained together for\n"
	.string "many years, and we've been\l"
	.string "through thick and thin!\p"
	.string "Are you ready?$"

MortyIntroText3:
	.string "Rick: Lemme finish drinking\n"
	.string "my beer, Morty!\np"
	.string "Ah, whatever.\p"
	.string "Pickle Rick!!!!$"