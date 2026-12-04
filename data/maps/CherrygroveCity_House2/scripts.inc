CherrygroveCity_House2_MapScripts::
	.byte 0

CherrygroveCity_House2_EventScript_GuideGent::
	lock
	faceplayer
	msgbox CherrygroveCity_GuideHouse_Text_GuideGent, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GuideHouse_Text_GuideGent:
	.string "When I was a young man, I was a\n"
	.string "hot and sexy trainer!\p"
	.string "Here's a word of advice:\n"
	.string "Catch lots of Pokémon!\p"
	.string "Battle them to the death!!!\p"
	.string "Though they call it “fainting”.\p"
	.string "You know what REALLY happens?\p"
	.string "They actually just die and come back\n"
	.string "to life!$"
