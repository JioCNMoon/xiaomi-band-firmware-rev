// FUN_0c3bf588 @ 0xc3bf588  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3bf588(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(param_3 + 0x4c) = unaff_r4;
  if (param_1 == 0) {
    uVar1 = FUN_0c360e9c();
    *(undefined4 *)(unaff_r5 + 0x48) = uVar1;
    return;
  }
  if (param_1 != 0) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


