Route35_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route35_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route35_OnTransition: 
	callnative SetTimeBasedEncounters
	end	

Route35_EventScript_CamperIvan::
	trainerbattle_single TRAINER_IVAN Route35_Text_CamperIvanSeen, Route35_Text_CamperIvanBeaten
	msgbox Route35_Text_CamperIvanAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_CamperElliot::
	trainerbattle_single TRAINER_ELLIOT Route35_Text_CamperElliotSeen, Route35_Text_CamperElliotBeaten
	msgbox Route35_Text_CamperElliotAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PicnickerBrooke::
	trainerbattle_single TRAINER_BROOKE Route35_Text_PicnickerBrookeSeen, Route35_Text_PicnickerBrookeBeaten
	msgbox Route35_Text_PicnickerBrookeAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PicnickerKim::
	trainerbattle_single TRAINER_KIM Route35_Text_PicnickerKimSeen, Route35_Text_PicnickerKimBeaten
	msgbox Route35_Text_PicnickerKimAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_BirdKeeperBryan::
	trainerbattle_single TRAINER_BRYAN Route35_Text_BirdKeeperBryanSeen, Route35_Text_BirdKeeperBryanBeaten
	msgbox Route35_Text_BirdKeeperBryanAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_JugglerIrwin::
	trainerbattle_single TRAINER_IRWIN Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_BugCatcherArnie::
	trainerbattle_single TRAINER_ARNIE Route35_Text_BugCatcherArnieSeen, Route35_Text_BugCatcherArnieBeaten
	msgbox Route35_Text_BugCatcherArnieAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_FirebreatherWalt::
	trainerbattle_single TRAINER_WALT Route35_Text_FirebreatherWaltSeen, Route35_Text_FirebreatherWaltBeaten
	msgbox Route35_Text_FirebreatherWaltAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PolicemanDirk::
	trainerbattle_single TRAINER_DIRK Route35_Text_OfficerDirkSeen, Route35_Text_OfficerDirkBeaten
	msgbox Route35_Text_OfficerDirkAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PeterGriffin::
	trainerbattle_single TRAINER_PETER_GRIFFIN_1 Route35_Text_PeterGriffinSeen, Route35_Text_PeterGriffinBeaten, Route35_EventScript_PeterGriffinDefeated
	end

Route35_EventScript_PeterGriffinDefeated::
	msgbox Route35_Text_PeterGriffinAfter, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PETER_GRIFFIN_ROUTE_35, Route35_PeterGriffin_Movement
	waitmovement
	removeobject LOCALID_PETER_GRIFFIN_ROUTE_35
	end

Route35_EventScript_Sign1::
	lock
	msgbox Route35_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route35_EventScript_Sign2::
	lock
	msgbox Route35_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route35_EventScript_Item_RockTomb::
	finditem ITEM_TM_ROCK_TOMB
	end

Route35_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route35_EventScript_Item_ParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

Route35_PeterGriffin_Movement::
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Route35_Text_CamperIvanSeen:
	.string "Back in my day, we didn't HAVE those\n"
	.string "lil' Pokémon fellers!\p"
	.string "Times sure have changed!$"

Route35_Text_CamperIvanBeaten:
	.string "Uncle\n"
	.string "I give!$"

Route35_Text_CamperIvanAfter:
	.string "I like listening to doo-wop on\n"
	.string "my Radio here.\p"
	.string "It's music from my day!$"

Route35_Text_CamperElliotSeen:
	.string "I'm gonna show my girlfriend I'm\n"
	.string "hot stuff!$"

Route35_Text_CamperElliotBeaten:
	.string "I wish you would have lost for me…$"

Route35_Text_CamperElliotAfter:
	.string "I was humiliated in front of my\n"
	.string "girlfriend…$"

Route35_Text_PicnickerBrookeSeen:
	.string "My boyfriend's weak, so I can't rely\n"
	.string "on him.$"

Route35_Text_PicnickerBrookeBeaten:
	.string "Oh, my! You're so strong!$"

Route35_Text_PicnickerBrookeAfter:
	.string "I can count on my Pokémon more than\n"
	.string "my boyfriend.$"

Route35_Text_PicnickerKimSeen:
	.string "Are you going to the Gym? Me too!$"

Route35_Text_PicnickerKimBeaten:
	.string "Oh. I couldn't win…$"

Route35_Text_PicnickerKimAfter:
	.string "I hate losing, so I'm going to\n"
	.string "play Super Smash Bros. instead.$"

Route35_Text_BirdKeeperBryanSeen:
	.string "What kinds of Balls do you use?\n"
	.string "Mine are synthetic.$"

Route35_Text_BirdKeeperBryanBeaten:
	.string "Aah!\n"
	.string "My balls!$"

Route35_Text_BirdKeeperBryanAfter:
	.string "Even though I have synthetic balls,\n"
	.string "I have real POKé balls.\p"
	.string "Some Pokémon flee right away.\p"
	.string "Try catching them with Kurt's Fast\n"
	.string "Ball.\p"
	.string "Whenever I find an Apricorn, I\n"
	.string "take it to Kurt.\p"
	.string "He turns it into a custom Ball.$"

Route35_Text_JugglerIrwinSeen:
	.string "You know what my favorite\n"
	.string "Pokémon is?\p"
	.string "Gulpin!\p"
	.string "You wanna know why?\p"
	.string "GULPIN DEEZ NUTS!!!$"

Route35_Text_JugglerIrwinBeaten:
	.string "Gaah!\n"
	.string "My nuts!$"

Route35_Text_JugglerIrwinAfter:
	.string "You know, even after my loss,\n"
	.string "I'll still be Gulpin deez nuts\l"
	.string "for a long while.$"

Route35_Text_BugCatcherArnieSeen:
	.string "I just LOVE catching bugs!\n"
	.string "They are just so googly-moogly!$"

Route35_Text_BugCatcherArnieBeaten:
	.string "My cutesy-wootsy little bugs…$"

Route35_Text_BugCatcherArnieAfter:
	.string "My Venonat won me the Bug-Catching\n"
	.string "Contest at the National Park.\p"
	.string "Isn't it so cuddly-wuddly?$"

Route35_Text_BugCatcherArnieYanma:
	.string "Wow… Look at all those Yanma!\p"
	.string "I'm so blown away, I can't move.$"

Route35_Text_FirebreatherWaltSeen:
	.string "I'm practicing my fire breathing.$"

Route35_Text_FirebreatherWaltBeaten:
	.string "Ow! I scorched the tip of my nose!$"

Route35_Text_FirebreatherWaltAfter:
	.string "Maybe I should pursue a less\n"
	.string "dangerous hobby.\p"
	.string "Like arranging pillows.$"

Route35_Text_OfficerDirkSeen:
	.string "Danger lurks in the night!$"

Route35_Text_OfficerDirkBeaten:
	.string "Whoops!$"

Route35_Text_OfficerDirkAfter:
	.string "You know, nighttime is fun in its\n"
	.string "own ways.\p"
	.string "But you're ten! You can't stay out\n"
	.string "past 8PM!\p"
	.string "I'm watching you, kid!$"

Route35_Text_OfficerDirkTough:
	.string "Your Pokémon look pretty tough.\p"
	.string "You could go anywhere safely.$"

Route35_Text_Sign:
	.string "Route 35$"

Route35_Text_Sign2:
	.string "National Park Gate$"

Route35_Text_PeterGriffinSeen:
	.string "Hey, you!\n"
	.string "I'm headed to the Gym!\p"
	.string "Wanna see the Pokémon I'll be using?\n"
	.string "Heheheheh…$"

Route35_Text_PeterGriffinBeaten:
	.string "Hey, that wasn't fair!$"

Route35_Text_PeterGriffinAfter:
	.string "(sucks air) ahh (sucks air) ahh\n"
	.string "(sucks air) ahh…\p"
	.string "Ya know, I'm planning on going\n"
	.string "to some tropical island, far away.\p"
	.string "They call it “Alola”.\p"
	.string "Don't know what it is, but sounds fun!$"