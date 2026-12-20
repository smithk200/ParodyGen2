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
    .string "Pokémon had to go to the bathroom.\p"
	.string "We had to pause the whole damn battle\n"
	.string "because of it.\p"
	.string "After my Pokémon was done using the\n"
	.string "bathroom, my opponent declared victory\l"
	.string "and I had to pay them ¥400 in prize money…\p"
	.string "I lost to some six year old!\p"
	.string "That's really not fair!$"

GoldenrodPPSpeechHouse_Text_Lass:
    .string "Did you know?\p"
	.string "All Pokémon are the same species.\p"
    .string "And somehow, they ALL lay eggs!\n"
    .string "Even the cats and the whales!\p"
    .string "Don't know how that works…$"
