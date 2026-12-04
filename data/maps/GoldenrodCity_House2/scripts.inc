GoldenrodCity_House2_MapScripts::
	.byte 0

GoldenrodCity_House2_EventScript_Man::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Man, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House2_EventScript_Woman::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodPPSpeechHouse_Text_Man:
    .string "Once while I was battling, my\n"
    .string "Pokémon couldn't make any moves.\p"
    .string "The Power Points, or PP, of its\n"
    .string "moves were all gone.\p"
	.string "So instead, it struggled!\p"
	.string "You don't want your Pokémon to\n"
	.string "struggle, do you?$"

GoldenrodPPSpeechHouse_Text_Lass:
    .string "Did you know?\p"
	.string "All Pokémon are the same species.\p"
    .string "And somehow, they ALL lay eggs!\n"
    .string "Even the cats and the whales!\p"
    .string "Don't know how that works…$"
