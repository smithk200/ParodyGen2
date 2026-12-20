Route6_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route6_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route6_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route6_EventScript_Rex::
	trainerbattle_single TRAINER_REX PokefanM_Text_RexSeen, PokefanM_Text_RexBeaten
	msgbox PokefanM_Text_RexAfter, MSGBOX_AUTOCLOSE
	end

Route6_EventScript_Allan::
	trainerbattle_single TRAINER_ALLAN PokefanM_Text_AllanSeen, PokefanM_Text_AllanBeaten
	msgbox PokefanM_Text_AllanAfter, MSGBOX_AUTOCLOSE
	end

Route6_EventScript_Pokefan::
	msgbox Route6_Text_PokefanM, MSGBOX_NPC
	end

Route6_EventScript_Sign::
	msgbox Route6_Text_UndergroundPathSign, MSGBOX_SIGN
	end

Route6_Text_PokefanM:
	.string "The road is closed until the\n"
	.string "problem at the Power Plant is\l"
	.string "solved.$"

Route6_Text_UndergroundPathSign:
	.string "Underground Path\p"
	.string "Cerulean City - Vermilion City$"

PokefanM_Text_RexSeen:
	.string "My girlfriend's hotter than Allan's!\n"
	.string "It's true!$"

PokefanM_Text_RexBeaten:
	.string "Oh, fuck you, Allan!$"

PokefanM_Text_RexAfter:
	.string "Look how adorable my girlfriend\n"
	.string "acts!\p"
	.string "Look, I even have a picture of her…\p"
	.string "(You'd rather not know.)$"

PokefanM_Text_AllanSeen:
	.string "My hot girlfriend is the cutest in\n"
	.string "the world.$"

PokefanM_Text_AllanBeaten:
	.string "My girlfriend's gonna be\n"
	.string "so embarrassed that I lost!$"

PokefanM_Text_AllanAfter:
	.string "Look how adorable my girlfriend\n"
	.string "is!\p"
	.string "Isn't she cute enough to make\n"
	.string "your heart melt?\p"
	.string "(You stare at him suspiciously.)$"

