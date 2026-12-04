DewfordTown_House1_MapScripts::
	.byte 0

DewfordTown_House1_EventScript_Woman::
	msgbox DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Man::
	msgbox DewfordTown_House1_Text_BackspaceRant, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox DewfordTown_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland:
	.string "There's a lot to be said for living on\n"
	.string "a small island like this in harmony with\l"
	.string "Pokémon and the family.\p"
	.string "Though I don't like the crackheads that roam\n"
	.string "our once peaceful little island.$"

DewfordTown_House1_Text_BackspaceRant:
	.string "Ya know what?\p"
	.string "I can't fucking stand it when those\n"
	.string "people backspace a whole fucking line\l"
	.string "to just replace a simple little word.\p"
	.string "It just makes them look stupid and wastes\n"
	.string "my valuable time learning.$"

DewfordTown_House1_Text_Zigzagoon:
	.string "Zigzagoon: Guguuh!$"

