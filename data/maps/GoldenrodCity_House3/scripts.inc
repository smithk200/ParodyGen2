GoldenrodCity_House3_MapScripts::
	.byte 0

GoldenrodCity_House3_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM:
    .string "I keep losing in battles, and my\n"
    .string "Pokémon end up dying…\p"
    .string "Maybe that's why my Pokémon don't\n"
    .string "like me much…$"

GoldenrodHappinessRater_Text_Twin:
    .string "I really wish they could get started\n"
	.string "on those nanites.\p"
	.string "They say not only can they can regrow\n"
	.string "damaged tissue, but also revive dead\l"
	.string "tissue!\p"
	.string "Huzzah!\p"
	.string "We might live forever!$"
