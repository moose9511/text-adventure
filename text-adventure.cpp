#include <iostream>

int main() {

	// the naming convention for the branches is the number of how many layers down the choice is in and the then the letter in order of how the flow chart is structured
	// e.g. branch '2c' is is the third branch after one question is answered


	// header
	std::cout << "=====================\n";
	std::cout << " Bump in The Night\n";
	std::cout << "=====================\n\n";

	// introduction to the situation
	std::cout << "You wake up in the middle of the night, it's very dark, the room barely illuminated by the moonlight through your bedroom window.\n";
	std::cout << "You swear you could've sworn you heard something down the hall outside your room, you listen closely. You hear faint squishes on the\n";
	std::cout << "carpeted floor, something's walking towards your room. You live alone so you know it's an intruder.\n\n";

	// choice 1
	int choice;
	std::cout << "What do you do? (type 1 or 2)\n   1) Go into the hallway\n   2) Hide in the closet\n";
	std::cin >> choice;

	// branch 1a
	if(choice == 1) {

		// investigate the hallway
		std::cout << "\nYou climb out of your bed, silently making your way to the hallway. You slip the door open and peer down the darkness.\n";
		std::cout << "A tall, lanky silhouette is barely distinguishable down the hall. It is completely motionless.\n\n";

		// branch 2a
		std::cout << "What do you do? (type 1 or 2)\n   1) Turn on the lights\n   2) Run back into your room\n";
		std::cin >> choice;

		if(choice == 1) {

			// turn on lights in hallway || ENDING
			std::cout << "You flip the lights. The instant the light floods the hall, the creature sprints at you. It's grotesque and monstrous form is\n";
			std::cout << "made apparent. The creature grabs you before you took the finger off the switch. It's face has 2 bottomless holes where the\n";
			std::cout << "eyes would be. It's mouth is unnaturally agape. The skin looks rotten and almost black. Before you can appreciate it's details\n";
			std::cout << "It takes a sizable chunk off your head. You wake up clawing for air in the night, back in your bed. But still unable to breath.\n";
			std::cout << "White foam spills from your mouth, you fade from conciousness as your oxygen runs out\n\n";

		} else if(choice == 2) {

			// runs back into your room
			std::cout << "You flee back into your room, heart pounding. You hear quick steps coming from the hall. You need to escape.\n\n";

			// branch 3a
			std::cout << "What do you do? (type 1 or 2)\n   1) Climb out through the bedroom window\n   2) Hide in the closet\n";
			std::cin >> choice;

			if(choice == 1) {

				// leave the house through the window || ENDING
				std::cout << "You open the lock of the window above your bed, you think you can barely make it through and slam it open, air rushes in. \n";
				std::cout << "The creature bashes into the room. You hoist yourself up through window as the creature approches. You barely escape its \n";
				std::cout << "grasp. As you stand up, the landscape vanishes. In an instant the world is turned into flat greyish plane, with a white fog \n";
				std::cout << "evenly permeating the air. You walk for days, feeling no thirst or hunger or tiredness. You walk until the universe ends\n";
				std::cout << "and then even longer than that.\n";

			}
			// the second choice just leads to if you hid in the closet for the first choice
		}

	} 
	if(choice == 2) {

		// hide in the closet monster in room
		std::cout << "\nYou enter the closet, and make yourself as quiet as possible. You see a long black arm pass the door. A huge creature walks\n";
		std::cout << "into your room. It's arms reach from it's shoulders to the floor. It's dark so the features are obscured, but you see that it\n";
		std::cout << "is bony. It's humongous frame forces it to crouch under the ceiling. It looks in the dirction of the closet\n\n";

		//branch 2b
		std::cout << "What do you do? (type 1 or 2)\n   1) Stay hidden\n   2) Grab the bat in the closet\n";
		std::cin >> choice;

		if(choice == 1) {

			// stay hidden in the closet monster leaves room
			std::cout << "Even though the creature is looking in the direction of the closet, you stay completely silent, not daring to even breath.\n";
			std::cout << "The creature slowly creeps back out of your bedroom, the footsteps get quieter as it leaves to supposedly continue the search.\n";
			std::cout << "Even after seeing this monstrosity, you feel an immense need to go to bed.\n\n";

			// branch 3b
			std::cout << "What do you do? (type 1 or 2)\n   1) Go to bed \n   2) Grab the bat\n";
			std::cin >> choice;

			if(choice == 1) {

				// go to bed without alerting the monster || ENDING
				std::cout << "As quietly as you can, you open the closet doors, attentively listening for footsteps. You tip-toe to your bed,\n";
				std::cout << "stealthily lift the sheets and slide yourself beneath them. You close your eyes and immediately feel safer.\n";
				std::cout << "You open your eyes to see a room filled with the warm orange hue of the sunset pouring in through the window.\n";
				std::cout << "Although it seemed as though you dreamt, it did not feel like it, and you never forgot what happened.\n\n";

			} else if(choice == 2) {

				// grab bat without alerting monster
				std::cout << "You take the bat from the corner of the closet. Although it would seem this wouldn't do much to that thing,\n";
				std::cout << "it's certainly better than nothing. You cautiously leave the closet.\n\n";

				// branch 4a
				std::cout << "What do you do? (type 1 or 2)\n   1) Leave through the bedroom window \n   2) Enter the hallway\n";
				std::cin >> choice;

				if(choice == 1) {

					// leave through the window without alerting monster || ENDING
					std::cout << "You open the lock of the window above your bed You hoist yourself up through window and swiftly crawl through.\n";
					std::cout << "You stand up and attempt to run from the house, but the landscape vanishes. In an instant the world is turned into flat greyish plane, with a white fog\n";
					std::cout << "evenly permeating the air. You walk for days, feeling no thirst or hunger or tiredness. You walk until the universe ends\n";
					std::cout << "and then even longer than that.\n";

				} else if(choice == 2) {

					// enter the hallway after hiding from monster and getting bat || ENDING
					std::cout << "You decide to investigate. After all, if you hit the creature and it ran away, you could do the same thing again if it tried\n";
					std::cout << "to attack you. You walk up to the door feeling a little proud of yourself for defending yourself in such a way\n";
					std::cout << "You peak through the open door the creature left, but instead of seeing down the hall, you come face-to-face with\n";
					std::cout << "A face, its skin is stretched so tightly it looks as though it could tear. It bears a massive grin filled with too\n";
					std::cout << "many teeth. You have no time to feel regret as it immediately tears you apart. You suddenly wake up in your bed, in\n";
					std::cout << "the night, gasping for air, you see white foam dripping from your mouth. You slow as you lose oxygen, and eventually pass away\n";

				}
	
			}

		} else if(choice == 2) {

			// grabs the bat in the closet
			std::cout << "You take the metal bat from the corner of the closet. The creature must've heard you and ran up to the closet. It's horrific\n";
			std::cout << "scream almost deafens you. It pries open the door. It's face is hard to see in the dark but it looks as though there are 3 massive\n";
			std::cout << "holes for it's eyes and mouth. You bring the bat down on it's head. It once again produces an ear-piercing screach and dashes out of the room.\n";
			std::cout << "Even despite this absurb situation, you feel like you need to go back to bed.\n\n";

			//branch 3c
			std::cout << "What do you do? (type 1 or 2)\n   1) Go to bed \n   2) Stay hidden in the closet\n";
			std::cin >> choice;

			if(choice == 1) {

				// go to bed after alerting monster || ENDING
				std::cout << "You decide to follow your gut feeling and go to bed despite this creature wandering your home. You exit the closet and head for your bed.\n";
				std::cout << "You slide under your sheets and lay the bat beside you in bed. You close your eyes. A few moments later you hear a faint low breath to your right.\n";
				std::cout << "You slowly roll to your side and are met with a face peeking over the edge of the bed. The last face you'll ever see is a stretched face with grin\n";
				std::cout << "before it tears you apart. You wake up in your bed, foaming prefously from the mouth, you can't get enough oxygen and fade away forever.\n";

			} else if(choice == 2) {

				// hide back in the closet after alerting the monster
				std::cout << "You close the closet doors and tuck yourself away staying as still as possible. You stay there for a couple moments before you very faintly\n";
				std::cout << "hear the door creak even more open. You stay silent. You can suddenly see a large face with huge grin through the slits of the closet.\n";
				std::cout << "It swiftly opens the door and you once again use the bat to strike the creature in the head. It only momentarily flinches.\n\n";

				// branch 4b
				std::cout << "What do you do? (type 1 or 2)\n   1) Climb out the bedroom window \n   2) Continue attacking the creature\n";
				std::cin >> choice;

				if(choice == 1) {

					// climb out bedroom window after hitting the grinning monster || ENDING
					std::cout << "You sprint up to the window and smash it with your bat. The window is just big enough to squeeze through. The monster slowly turns\n";
					std::cout << "to and makes its way towards you. You manage to get yourself through the window and clamber to get yourself up but by the time you\n";
					std::cout << "stand up the landscape vanishes. In an instant the world is turned into flat greyish plane, with a white fog\n";
					std::cout << "evenly permeating the air. You walk for days, feeling no thirst or hunger or tiredness. You walk until the universe ends\n";
					std::cout << "and then even longer than that.\n";

				} else if(choice == 2) {

					// fight grinning monster || ENDING
					std::cout << "You take your stance, determined to get these monsters out of your home. You're filled with adrenaline and take a massive swing towards the creature.\n";
					std::cout << "Before the bat can even reach it, the creature squishes your skull between it's massive hand. You wake up in your bed with a splitting headache, and unable to breath\n";
					std::cout << "White foam is pooling from your mouth, you claw for air, but to no avail. Your muscles lose function and eventually your brain.\n";

				}

			}

		}
		
	} 

}