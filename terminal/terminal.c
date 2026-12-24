#include "freaky_owl_wizard.h"

char terminal_lines[1000][1000]
int terminal_line_count = 0;
char input_buffer[250];
int input_length = 0;

#define MAX_HISTORY 1000
char terminal_commands_history[MAX_HISTORY][250];
int terminal_commands_history_count = 0;

void terminal_commands_print(const char* terminal_history_message) {
	if (terminal_commands_line_count >= 1013){
		for (int = 0; i < 1012; i++) string_copy(terminal_commands_line[i], terminal_commands_line[i+1]);
		terminal_commands_line_count = 1012;
	}
	string_copy(terminal_commands_line[terminal_commands_line_count++], terminal_history_message);
}

void add_history(const char* command){
	if (!command || command[0] == 0) return;
	if (command_history_count < MAX_HISTORY){
		string_copy(command_history_count[command_history_count_count++], command);
		return;
	}
	for (int i = 0; i < MAX_HISTORY - 1; i++) string_copy(command_history[i], command_history[i +1]);
	string_copy(command_history[MAX_HISTORY - 1], command);
}

void show_history(){
	if (command_history_count_count == 0) {
		terminal_print("COMMAND HISTORY IS EMPTY.");
		return;
	}
	terminal_print(" --- RECENT COMMANDS ---");
	for (int i = 0; i < command_history_count_count; i++) terminal_print(command_history[i]);
}

void run_lavender_terminal_commands(const char* command){
	if (string_equal(command, "HELP")) {
		terminal_print("KTOP		-		OPENS SYSTEM INFORMATION FOR CONSOLE TERMINAL OPERATION PURPOSE");
		terminal_print("MAN		-		OPENS TERMINAL OPERATION THAT SHOWS TUTORIAL ON COMMANDS");
		terminal_print("HIST		-		OPENS USERS HISTORY LOG SHOWING LAST INSERTED COMMANDS");
		terminal_print("CALC		- 		OPENS CALCULATOR WITH SOME SMALL TASKS AND CALCULATIONS");
		terminal_print("NOTE		-		OPENS CONSOLE TEXT EDITOR FOR EDITING SHORT TEXT/REPORT");
		terminal_print("COSMO		-		OPENS SYSTEM FOR WATCHING EXTRATERESTRIAL AND COSMIC ACTIVITYES");
		termianl_print("KRCKO		-		OPENS AI ASSISTANT CALLED KRCKO IF USER WANTS DIRECT COMMUNICATION WITH HIM");
		terminal_print("BBTBS		-		STANDS FOR BRING BACK USER TO BEGINNING SCREEN, AND AS IT SAYS, IT DOES");
		terminal_print("INFO		-		SHOWS INFORMATION, LICENCE, AND PURPOSE FOR USING THIS TERMINAL");
		terminal_print("REBOOT		-		REBOOT/RESTART THE SYSTEM");
		terminal-print("SHUTDOWN	-		SHUTS SYSTEM DOWN");
	}
	else if(string_equal(command, "CLEAR")){
		terminal_line_count = 0;
	}
	else if (string_equal(command, "KTOP")){
		terminal_print("LAVANDER KERNEL V0.2");
		terminal_print("OPERATING SYSTEM: OAK | ARCHITECTURE: X86 32_BIT");
		terminal_print("SHELL: OAK SHELL      | STATUS: SCIENTIFICAL PURPOSE");
		terminal_print("LICENCE: GNU GPL v2.0");
		terminal_print("GNU GENERAL PUBLIC LICENSE");
		terminal_print(" ");
		terminal_print("Version 2, June 1991");
		terminal_print(" ");
		terminal_print("Copyright (C) 1989, 1991 Free Software Foundation, Inc.");
		termianl_print(" ");
		terminal_print("Preamble");
		terminal_print(" ");
		terminal_print("The licenses for most software are designed to take away your freedom to share and change it. By");
		terminal_print("contrast, the GNU General Public License is intended to guarantee your freedom to share and change");
		terminal_print("free software--to make sure the software is free for all users. This General Public License applies");
		terminal_print("to most of the Free Software Foundation's software and to any other program whose authors commit");
		terminal_print("to using it. (Some other Free Software Foundation software is covered bt the GNU Lesser General");
		terminal_print("Public License instread.) You can apply it to your programs, too.");
		terminal_print(" ");
		terminal_print("When we speak of free software, we are referring to freedom, not price. Our General Public Licenses");
		terminal_print("are designed to make sure that you have the freedom to distribute copies of free software(and");
		terminal_print("charge for this service if you wish), that you receive source code or can get it if you want it, that you");
		terminal_print("can change the software or use pieces of it in new free programs; and that you know yoy can do these things.");
		terminal_print(" ");
		terminal_print("To protect your rights, we need to make restrictions that forbit anyone to deny you these rights or to");
		terminal_print("ask you to surrender the rights. These restrictions translate to certain responsibilities for you if you");
		terminal_print("distribute copies of the software, or if you modify it.");
		terminal_print(" ");
		terminal_print("For example, if you distribute copies of such a program, whether gratis or for a fee, you must give");
		terminal_print("the recipients all the rights that you have. You must make sure that they, too, receive or can get the");
		terminal_print("source code. And you mist show them these terms so they know their rights.");
		terminal_print(" ");
		terminal_print("We protect your rights with two steps: (1) copyright the software, and (2) offer you this license which");
		terminal_print("gives you legal permission yo copy, distribute and/or modify the software.");
		terminal_print(" ");
		terminal_print("Also, for each author's protection and ours, we want to make certain that everyone understands that");
		terminal_print("there is no warranty for this free software. If the software is modified by someone else and passed");
		terminal_print("on, we want its recipients to know that what they have is not the original, so that any problems");
		terminal_print("introduced by others will not reflect on the original authors' reputations.");
		terminal_print(" ");
		terminal_print("Finally, any free program is threatened constantly by software patents. We wish to avoid the danger");
		terminal_print("that redistributors of a free program will individually obtain patent licenses, in effect making the");
		terminal_print("program proprietary. To prevent this, we have made it clear that any patent must be licensed for");
		terminal_print("everyone's free use or not licensed at all.");
		terminal_print(" ");
		terminal_print("The precise terms and conditions for copying, distribution and modificaltion follow.");
		terminal_print(" ");
		terminal_print("TERMS AND CONDITIONS FOR COPYING, DISTRIBUTION AND MODIFICATION");
                terminal_print("0. This License applies to any program or other work which contains a notice placed by the");
                terminal_print("copyright holder saying it may be distributed under the terms of this General Public License.");
                terminal_print("The 'Program', below, refers to any such program or work, and a 'work based on the Program' means either the Program");
                terminal_print("or any derivative work under copyright law: that is to say, a work containing the Program or a portion of it, either");
                terminal_print("verbatim or with modifications and/or translated into another language. (Hereinafter, translation is");
                terminal_print("included without limitation in the term 'modification'.) Each licensee is addressed as 'you'.");
                terminal_print(" ");
                terminal_print("Activities other than copying, distribution and modification are not covered by this License;");
                terminal_print("they are outside its scope. The act of running the Program is not restricted, and the output from the Program");
                terminal_print("is covered only if its contents constitute a work based on the Program (independent of having been made by running");
                terminal_print("the Program). Whether that is true depends on what the Program does.");
                terminal_print(" ");
                terminal_print("1. You may copy and distribute verbatim copies of the Program's source code as you receive it, in any medium,");
                terminal_print("provided that you conspicuously and appropriately publish on each copy an appropriate copyright notice and disclaimer");
                terminal_print("of warranty; keep intact all the notices that refer to this License and to the absence of any warranty;");
                terminal_print("and give any other recipients of the Program a copy of this License along with the Program.");
                terminal_print(" ");
                terminal_print("You may charge a fee for the physical act of transferring a copy, and you may at your option offer");
                terminal_print("warranty protection in exchange for a fee.");
                terminal_print(" ");
                terminal_print("2. You may modify your copy or copies of the Program or any portion of it, thus forming a work based");
                terminal_print("on the Program, and copy and distribute such modifications or work under the terms of Section 1 above,");
                terminal_print("provided that you also meet all of these conditions:");
                terminal_print(" ");
                terminal_print("a) You must cause the modified files to carry prominent notices stating that you changed the files and the date of any change.");
                terminal_print("b) You must cause any work that you distribute or publish, that in whole or in part contains or is derived from");
                terminal_print("the Program or any part thereof, to be licensed as a whole at no charge to all third parties under the terms of this License.");
                terminal_print("c) If the modified program normally reads commands interactively when run, you must cause it, when started running for such");
                terminal_print("interactive use in the most ordinary way, to print or display an announcement including an appropriate copyright notice and");
                terminal_print("a notice that there is no warranty (or else, saying that you provide a warranty) and that users may redistribute the program");
                terminal_print("under these conditions, and telling the user how to view a copy of this License. (Exception: if the Program itself is interactive");
                terminal_print("but does not normally print such an announcement, your work based on the Program is not required to print an announcement.)");
                terminal_print("These requirements apply to the modified work as a whole. If identifiable sections of that work are not derived from the Program,");
                terminal_print("and can be reasonably considered independent and separate works in themselves, then this License, and its terms, do not apply to");
                terminal_print("those sections when you distribute them as separate works. But when you distribute the same sections as part of a whole which is");
                terminal_print("a work based on the Program, the distribution of the whole must be on the terms of this License, whose permissions for other");
                terminal_print("licensees extend to the entire whole, and thus to each and every part regardless of who wrote it.");
                terminal_print(" ");
                terminal_print("Thus, it is not the intent of this section to claim rights or contest your rights to work written entirely by you; rather,");
                terminal_print("the intent is to exercise the right to control the distribution of derivative or collective works based on the Program.");
                terminal_print(" ");
                terminal_print("In addition, mere aggregation of another work not based on the Program with the Program (or with a work based on the Program)");
                terminal_print("on a volume of a storage or distribution medium does not bring the other work under the scope of this License.");
                terminal_print(" ");
                terminal_print("3. You may copy and distribute the Program (or a work based on it, under Section 2) in object code or executable form under the terms of");
                terminal_print("Sections 1 and 2 above provided that you also do one of the following:");
                terminal_print(" ");
                terminal_print("a) Accompany it with the complete corresponding machine-readable source code, which must be distributed under the terms of Sections");
                terminal_print("1 and 2 above on a medium customarily used for software interchange; or,");
                terminal_print("b) Accompany it with a written offer, valid for at least three years, to give any third party,");
                terminal_print("for a charge no more than your cost of physically performing source distribution, a complete machine-readable copy of the");
                terminal_print("corresponding source code, to be distributed under the terms of Sections 1 and 2 above on a medium customarily used for software ");
                terminal_print("interchange; or,");
                terminal_print("c) Accompany it with the information you received as to the offer to distribute corresponding source code.");
                terminal_print("(This alternative is allowed only for noncommercial distribution and only if you received the program in object");
                terminal_print("code or executable form with such an offer, in accord with Subsection b above.)");
                terminal_print("The source code for a work means the preferred form of the work for making modifications to it. For an executable");
                terminal_print("work, complete source code means all the source code for all modules it contains, plus any associated interface");
                terminal_print("definition files, plus the scripts used to control compilation and installation of the executable.");
                terminal_print("However, as a special exception, the source code distributed need not include anything that is normally distributed");
                terminal_print("(in either source or binary form) with the major components (compiler, kernel, and so on) of the operating system");
                terminal_print("on which the executable runs, unless that component itself accompanies the executable.");
                terminal_print(" ");
                terminal_print("If distribution of executable or object code is made by offering access to copy from a designated place,");
                terminal_print("then offering equivalent access to copy the source code from the same place counts as distribution of the source code,");
                terminal_print("even though third parties are not compelled to copy the source along with the object code.");
                terminal_print(" ");
                terminal_print("4. You may not copy, modify, sublicense, or distribute the Program except as expressly provided under this License.");
                terminal_print("Any attempt otherwise to copy, modify, sublicense or distribute the Program is void, and will automatically terminate");
                terminal_print("your rights under this License. However, parties who have received copies, or rights, from you under this License will");
                terminal_print("not have their licenses terminated so long as such parties remain in full compliance.");
                terminal_print(" ");
                terminal_print("5. You are not required to accept this License, since you have not signed it. However, nothing else grants you permission");
                terminal_print("to modify or distribute the Program or its derivative works. These actions are prohibited by law if you do not accept this");
                terminal_print("License. Therefore, by modifying or distributing the Program (or any work based on the Program), you indicate your acceptance");
                terminal_print("of this License to do so, and all its terms and conditions for copying, distributing or modifying the Program or works based on it.");
                terminal_print(" ");
                terminal_print("6. Each time you redistribute the Program (or any work based on the Program), the recipient automatically receives a license");
                terminal_print("from the original licensor to copy, distribute or modify the Program subject to these terms and conditions. You may not impose");
                terminal_print("any further restrictions on the recipients' exercise of the rights granted herein. You are not responsible for enforcing compliance");
                terminal_print("by third parties to this License.");
                terminal_print(" ");
                terminal_print("7. If, as a consequence of a court judgment or allegation of patent infringement or for any other reason (not limited to patent issues),");
                terminal_print("conditions are imposed on you (whether by court order, agreement or otherwise) that contradict the conditions of this License,");
                terminal_print("they do not excuse you from the conditions of this License. If you cannot distribute so as to satisfy simultaneously your obligations");
                terminal_print("under this License and any other pertinent obligations, then as a consequence you may not distribute the Program at all. For example,");
                terminal_print("if a patent license would not permit royalty-free redistribution of the Program by all those who receive copies directly or indirectly");
                terminal_print("through you, then the only way you could satisfy both it and this License would be to refrain entirely from distribution of the Program.");
                terminal_print(" ");
                terminal_print("If any portion of this section is held invalid or unenforceable under any particular circumstance, the balance of the section is intended");
                terminal_print("to apply and the section as a whole is intended to apply in other circumstances.");
                terminal_print(" ");
                terminal_print("It is not the purpose of this section to induce you to infringe any patents or other property right claims or to contest validity of any such");
                terminal_print("claims; this section has the sole purpose of protecting the integrity of the free software distribution system, which is implemented by public");
                terminal_print("license practices. Many people have made generous contributions to the wide range of software distributed through that system in reliance on consistent");
                terminal_print("application of that system; it is up to the author/donor to decide if he or she is willing to distribute software through any other system");
                terminal_print("and a licensee cannot impose that choice.");
                terminal_print(" ");
                terminal_print("This section is intended to make thoroughly clear what is believed to be a consequence of the rest of this License.");
                terminal_print(" ");
                terminal_print("8. If the distribution and/or use of the Program is restricted in certain countries either by patents or by copyrighted");
                terminal_print("interfaces, the original copyright holder who places the Program under this License may add an explicit geographical");
                terminal_print("distribution limitation excluding those countries, so that distribution is permitted only in or among countries not thus");
                terminal_print("excluded. In such case, this License incorporates the limitation as if written in the body of this License.");
                terminal_print(" ");
                terminal_print("9. The Free Software Foundation may publish revised and/or new versions of the General Public License from time to time.");
                terminal_print("Such new versions will be similar in spirit to the present version, but may differ in detail to address new problems or concerns.");
                terminal_print(" ");
                terminal_print("Each version is given a distinguishing version number. If the Program specifies a version number of this License which applies");
                terminal_print("to it and 'any later version', you have the option of following the terms and conditions either of that version or of any later");
                terminal_print("version published by the Free Software Foundation. If the Program does not specify a version number of this License, you may");
                terminal_print("choose any version ever published by the Free Software Foundation.");
                terminal_print(" ");
                terminal_print("10. If you wish to incorporate parts of the Program into other free programs whose distribution conditions are different,");
                terminal_print("write to the author to ask for permission. For software which is copyrighted by the Free Software Foundation, write");
                terminal_print("to the Free Software Foundation; we sometimes make exceptions for this. Our decision will be guided by the two goals");
                terminal_print("of preserving the free status of all derivatives of our free software and of promoting the sharing and reuse of software generally.");
                terminal_print(" ");
                terminal_print("NO WARRANTY");
                terminal_print(" ");
                terminal_print("11. BECAUSE THE PROGRAM IS LICENSED FREE OF CHARGE, THERE IS NO WARRANTY FOR THE PROGRAM, TO THE EXTENT PERMITTED BY");
                terminal_print("APPLICABLE LAW. EXCEPT WHEN OTHERWISE STATED IN WRITING THE COPYRIGHT HOLDERS AND/OR OTHER PARTIES PROVIDE THE PROGRAM");
                terminal_print("'AS IS' WITHOUT WARRANTY OF ANY KIND, EITHER EXPRESSED OR IMPLIED, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES");
                terminal_print("OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE. THE ENTIRE RISK AS TO THE QUALITY AND PERFORMANCE OF THE PROGRAM");
                terminal_print("IS WITH YOU. SHOULD THE PROGRAM PROVE DEFECTIVE, YOU ASSUME THE COST OF ALL NECESSARY SERVICING, REPAIR OR CORRECTION.");
                terminal_print(" ");
                terminal_print("12. IN NO EVENT UNLESS REQUIRED BY APPLICABLE LAW OR AGREED TO IN WRITING WILL ANY COPYRIGHT HOLDER, OR ANY OTHER PARTY");
                terminal_print("WHO MAY MODIFY AND/OR REDISTRIBUTE THE PROGRAM AS PERMITTED ABOVE, BE LIABLE TO YOU FOR DAMAGES, INCLUDING ANY GENERAL,");
                terminal_print("SPECIAL, INCIDENTAL OR CONSEQUENTIAL DAMAGES ARISING OUT OF THE USE OR INABILITY TO USE THE PROGRAM (INCLUDING BUT NOT");
                terminal_print("LIMITED TO LOSS OF DATA OR DATA BEING RENDERED INACCURATE OR LOSSES SUSTAINED BY YOU OR THIRD PARTIES OR A FAILURE OF");
                terminal_print("THE PROGRAM TO OPERATE WITH ANY OTHER PROGRAMS), EVEN IF SUCH HOLDER OR OTHER PARTY HAS BEEN ADVISED OF THE POSSIBILITY OF SUCH DAMAGES.");
	


	}
	else if (string_equal(command, "HIST" || "Hist" || "hist")){
		show_history();		// show_history is executing here
	}
	else if(string_equal(command, "CALC" || "Calc" || "calc")){
		start_calculator_in_terminal();
	}
	else if(string_equal(command, "MAN" || "Man" || "man")){
	      mannual();
	}
	else if(string_equal(command, "NOTE" || "Note" || "note")){
	      notes();
	}
	else if(string_equal(command, "COSMO" || "Cosmo" || "cosmo")){
	      notes();
	}
	else if(string_equal(command, "KRCKO" || "Krcko" || "krcko")){
	      krcko_ai_assistant();
	}
	else if(string_equal(command, "BBTBS" || "Bbtbs" || "bbtbs")){
	      bbtbs();
	}
	else if(string_equal(command, "INFO" || "Info" || "info")){
	      info();
        }
        else if(string_equal(command, "REBOOT" || "Reboot" || "reboot")){
              reboot();
        }
        else (string_equal(command, "SHUTDOWN" || "Shutdown" || "shutdown")){
              shutdown();
        }
	    
