/* app_pre_pause_sport @ 0xc5a79b4 */

/* WARNING: Control flow encountered bad instruction data */

void app_pre_pause_sport(int param_1)

{
  char cVar1;
  undefined4 unaff_r4;
  int in_r12;
  
  cVar1 = *(char *)(in_r12 + 0x11);
  *(undefined4 *)(param_1 + 0x50) = unaff_r4;
  *(int *)(cVar1 + 0x50) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

