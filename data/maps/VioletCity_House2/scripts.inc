VioletCity_House2_MapScripts::
	.byte 0

VioletCity_House2_EventScript_Woman1::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Woman1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VioletCity_NicknameHouse_Text_Bird, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_NicknameHouse_Text_Teacher:
	.string "She uses the names of her\n"
	.string "favorite things to eat.\p"
	.string "For the nicknames she gives to\n"
	.string "her Pokémon, I mean.\p"
	.string "Hopefully she didn't name\n"
	.string "it something like “Ass” or\l"
	.string "“Cock”…\p"
	.string "That's what Poofesure would have\n"
	.string "done.$"

VioletCity_NicknameHouse_Text_Woman1:
	.string "I call my Pidgey Dick!\n"
	.string "Short for “Spotted Dick”!\p"
	.string "It's a British raisin pudding.\p"
	.string "It's so yummy!$"

VioletCity_NicknameHouse_Text_Bird:
	.string "Dick: Eey-ut!$"
