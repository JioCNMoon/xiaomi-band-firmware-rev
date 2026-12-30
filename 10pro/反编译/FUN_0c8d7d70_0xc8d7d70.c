// FUN_0c8d7d70 @ 0xc8d7d70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8d7d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r11;
  
  *param_4 = param_1;
  *(undefined4 *)(unaff_r11 + 4) = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


