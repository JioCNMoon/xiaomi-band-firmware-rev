// FUN_0c46333c @ 0xc46333c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c46333c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  *(short *)(param_4 + 7) = (short)param_4 + 5;
  *(undefined2 *)(param_2 * 0x80000 + 6) = 0;
  uRamffffff67 = 0xff5d;
  *(short *)(*(int *)(unaff_r7 + 0x23) + 0xe) = (short)*(int *)(unaff_r7 + 0x23);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


