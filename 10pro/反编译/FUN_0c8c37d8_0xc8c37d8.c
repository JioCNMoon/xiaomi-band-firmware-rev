// FUN_0c8c37d8 @ 0xc8c37d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8c37d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = *(undefined4 *)(unaff_r6 + unaff_r5);
  *(undefined1 *)(unaff_r6 + 2) = unaff_r4;
  *(undefined1 *)(param_3 + 1) = unaff_r4;
  *(char *)(param_3 + 3) = (char)uVar1;
  *(undefined1 *)(unaff_r5 + 3) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


