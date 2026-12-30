// FUN_0c09a418 @ 0xc09a418  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c09a418(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x121) == '\0') {
    FUN_0c097e30(*(undefined4 *)(param_1 + 0x11c),3);
    FUN_0c097e74(0x7f7fffff,0x7f7fffff,0x800000,*(undefined4 *)(param_1 + 0x11c));
    iVar1 = FUN_0c085114(param_2,param_3,0x1c04ce7d,*(undefined4 *)(param_1 + 0x11c));
    if (iVar1 != 0) {
      FUN_0c098a78(*(undefined4 *)(param_1 + 0x11c));
      iVar1 = *(int *)(param_1 + 0x11c);
      *(undefined1 *)(param_1 + 0x121) = 1;
    }
    return iVar1;
  }
  FUN_0c0a9fa0(3,0x2cb36838,0x42,0x2cce1014,0x2cb348d4,0x2cb36880);
  FUN_0c0a8480();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


