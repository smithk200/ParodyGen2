.set LOCALID_NURSE, 1

CherrygroveCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CherryGrove_Pokecenter_OnTransition
	.byte 0

CherryGrove_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY
	end

CherryGrove_Pokecenter_EventScript_PeterGriffin::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_PeterGriffin, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_Chansey::
	lock
	faceplayer
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox CherryGrove_Pokecenter_Text_Chansey, MSGBOX_DEFAULT
	delay 40
	waitmoncry
	closemessage
	end

CherryGrove_Pokecenter_Text_Fisher:
	.string "It's great. I can store any number\n"
	.string "of Pokémon, and it's all free.$"

CherryGrove_Pokecenter_Text_Gentleman:
	.string "That PC is free for any\n"
	.string "trainer to use.\p"
	.string "I heard some folks in Galar made\n"
	.string "the Pokémon Box Link, which lets\l"
	.string "you access the boxes from anywhere,\l"
	.string "but they didn't send it to us here\l"
	.string "in Johto.$"

CherryGrove_Pokecenter_Text_Lass:
	.string "They say a watched pot never\n"
	.string "boils. But of course, that's\l"
	.string "a lie.\p"
	.string "It takes 334,400 Joules of energy\n"
	.string "for a liter of water to reach 100\l"
	.string "degrees Celsius, but it takes 2,260,000\l"
	.string "Joules more to vaporize that liter\l"
	.string "into steam!\p"
	.string "In laymans' terms, getting it hot\n"
	.string "takes 7 minutes, but boiling the pot\l"
	.string "completely dry takes 57 minutes!\p"
	.string "If that's what you want!$"

CherryGrove_Pokecenter_Text_Chansey:
	.string "Chansey: Chaan! Sii!$"

CherryGrove_Pokecenter_Text_PeterGriffin:
	.string "Hey Lois!\n"
	.string "Look, I'm in a Pokémon Centah!$"