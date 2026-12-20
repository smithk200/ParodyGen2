CeladonCity_Gym_MapScripts::
	.byte 0


CeladonCity_Gym_EventScript_Eric::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CELADON_GYM, CeladonCity_Gym_EventScript_Eric_Defeated
	msgbox CeladonCity_Gym_Text_EricBeforeBattle, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ERIC_CARTMAN, CeladonCity_Gym_Text_EricBeaten
	message CeladonCity_Gym_Text_PlayerReceivedRainbowBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox CeladonCity_Gym_Text_EricExplainTM, MSGBOX_DEFAULT
	setflag FLAG_BADGE12_GET
	setflag FLAG_DEFEATED_CELADON_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 12
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_FOUNTAIN_ERIKA
	closemessage
	release
	end

CeladonCity_Gym_EventScript_Eric_Defeated::
	msgbox CeladonCity_Gym_Text_EricAfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonCity_Gym_Text_EricBeforeBattle:
	.string "Eric: Hey, you fat bastard!\n"
	.string "Do you know who you're up against?\p"
	.string "…\p"
	.string "I'm Eric Cartman!\n"
	.string "They guy who's going to KICK your ass!\p"
	.string "And you got past all my bitches,\n"
	.string "too? How dare you!\p"
	.string "C'mon, you sack of shit!\p"
	.string "Let's begin this fucking battle!\p"
	.string "AND! I! WILL! NOT! LOSE!!!!!!$"

CeladonCity_Gym_Text_EricBeaten:
	.string "Eric: HOW THE FUCK DID YOU BEAT ME!\p"
	.string "YOU CHEATED, YOU UNGRATEFUL BASTARD!!!$"

CeladonCity_Gym_Text_PlayerReceivedRainbowBadge:
	.string "{PLAYER} received South Park Badge.$"

CeladonCity_Gym_Text_EricExplainTM:
	.string "Eric: Well, fuck you too!\n"
	.string "I'm not giving you a TM!$"

CeladonCity_Gym_Text_EricAfterBattle:
	.string "Eric: Losing leaves a bitter\n"
	.string "aftertaste…\p"
	.string "But knowing that there are strong\n"
	.string "trainers spurs me to do better…$"

CeladonCity_Gym_Text_EricRematch:
	.string "Eric: Oh, hello.\p"
	.string "What a surprise, Kanto Champion!\p"
	.string "It's so lovely to see you again.\p"
	.string "Your journey must have been so\n"
	.string "exciting.\p"
	.string "Even champions enjoy a challenge.\p"
	.string "Want to have a rematch with me?$"

CeladonCity_Gym_Text_EricRematchDefeat:
	.string "Eric: Losing still leaves a\n"
	.string "bitter aftertaste…\p"
	.string "But knowing that there are strong\n"
	.string "trainers spurs me to do better…$"

CeladonCity_Gym_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE CeladonCity_Gym_Text_LassMichelleSeen, CeladonCity_Gym_Text_LassMichelleBeaten
	msgbox CeladonCity_Gym_Text_LassMichelleAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_LassMichelleSeen:
	.string "Eric Cartman's really something,\n"
	.string "isn't he?$"

CeladonCity_Gym_Text_LassMichelleBeaten:
	.string "Oh, bleah!$"

CeladonCity_Gym_Text_LassMichelleAfter:
	.string "I don't know why people like\n"
	.string "Eric so much.\p"
	.string "He's so mean!$"

CeladonCity_Gym_EventScript_Tanya::
	trainerbattle_single TRAINER_TANYA CeladonCity_Gym_Text_PicnickerTanyaSeen, CeladonCity_Gym_Text_PicnickerTanyaBeaten
	msgbox CeladonCity_Gym_Text_PicnickerTanyaAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_PicnickerTanyaSeen:
	.string "I WAS a picknicker, until Eric\n"
	.string "forced me to give him all my food.\p"
	.string "I want outta here.$"

CeladonCity_Gym_Text_PicnickerTanyaBeaten:
	.string "Well, I lost.\n"
	.string "You know how Eric feels about that.$"

CeladonCity_Gym_Text_PicnickerTanyaAfter:
	.string "I'm not going to have a good time\n"
	.string "after Eric finds out I lost.$"

CeladonCity_Gym_EventScript_Julia::
	trainerbattle_single TRAINER_JULIA CeladonCity_Gym_Text_BeautyJuliaSeen, CeladonCity_Gym_Text_BeautyJuliaBeaten
	msgbox CeladonCity_Gym_Text_BeautyJuliaAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_BeautyJuliaSeen:
	.string "Oh my god, they killed Kenny!$"

CeladonCity_Gym_Text_BeautyJuliaBeaten:
	.string "You bastards!$"

CeladonCity_Gym_Text_BeautyJuliaAfter:
	.string "I feel bad for Kenny.\n"
	.string "He dies all the damn time.$"

CeladonCity_Gym_EventScript_Jo::
	trainerbattle_double TRAINER_JO_AND_ZOE, CeladonCity_Gym_Text_TwinsJoAndZoe1Seen, CeladonCity_Gym_Text_TwinsJoAndZoe1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox CeladonCity_Gym_Text_TwinsJoAndZoe1After, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Zoe::
	trainerbattle_double TRAINER_JO_AND_ZOE, CeladonCity_Gym_Text_TwinsJoAndZoe2Seen, CeladonCity_Gym_Text_TwinsJoAndZoe2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox CeladonCity_Gym_Text_TwinsJoAndZoe2After, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_TwinsJoAndZoe1Seen:
	.string "We'll show you Pokémon moves that\n"
	.string "we learned!$"

CeladonCity_Gym_Text_TwinsJoAndZoe1Beaten:
	.string "Oh… We lost…$"

CeladonCity_Gym_Text_TwinsJoAndZoe1After:
	.string "Eric's not a nice classmate.$"

CeladonCity_Gym_Text_TwinsJoAndZoe2Seen:
	.string "Rah, rah!\n"
	.string "We'll go all out!$"

CeladonCity_Gym_Text_TwinsJoAndZoe2Beaten:
	.string "We couldn't win…$"

CeladonCity_Gym_Text_TwinsJoAndZoe2After:
	.string "I wish that we didn't have to\n"
	.string "serve Eric.$"

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE12_GET, CeladonCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeladonCity_Gym_Text_GymStatue
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeladonCity_Gym_Text_GymStatue::
    .string "Celadon Pokémon Gym\n"
    .string "Leader: Eric\p"
	.string "Winning Trainers:\n"
	.string "Blue, Red, Fry, Silver$"

CeladonCity_Gym_Text_GymStatuePlayerWon::
    .string "Celadon Pokémon Gym\n"
    .string "Leader: Eric\p"
    .string "Winning Trainers:\n"
	.string "Blue, Red, Fry, Silver,\n"
    .string "{PLAYER}$"
