/* send_sport_response_to_mobile @ 0xc5aa488 */

/* WARNING: Control flow encountered bad instruction data */

void send_sport_response_to_mobile(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_r12;
  
  *(undefined4 *)(param_1 + -0x2e0) = param_3;
  *(undefined4 *)(param_1 + -0x2dc) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

