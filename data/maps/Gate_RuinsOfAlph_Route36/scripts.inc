Gate_RuinsOfAlph_Route36_MapScripts::
	.byte 0

Gate_RuinsOfAlph_Route36_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_Officer:
	.string "Ruins of Alf\p"
	.string "A historic site dedicated to Alf\n"
	.string "Landon, the President of the United\l"
	.string "States from 1936-1940.\p"
	.string "Try the sliding stone panels!$"

Gate_RuinsOfAlph_Route36_Text_PokefanM:
	.string "Oh? You say that the President\n"
	.string "from 1936-1940 was Franklin D.\l"
	.string "Roosevelt?\p"
	.string "In the real world, that is true.\p"
	.string "But in this world, Alf Landon won\n"
	.string "instead.\p"
	.string "Things sure are different here, huh?$"

Gate_RuinsOfAlph_Route36_Text_Youngster:
	.string "Who's Alf Landon?\n"
	.string "I don't know who he is.\l"
	.string "Maybe a photographer?$"
