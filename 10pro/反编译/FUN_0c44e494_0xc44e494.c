// FUN_0c44e494 @ 0xc44e494  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c44e494(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if ((unaff_r4 & 0x4000000) != 0 && param_3 != 0) {
    *(int *)(unaff_r7 + 4) = param_4;
    iVar1 = func_0x0c4c9448();
    if (iVar1 << 0x1e < 0) {
      unaff_r6 = unaff_r6 + param_4;
    }
    return unaff_r5 - unaff_r6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


