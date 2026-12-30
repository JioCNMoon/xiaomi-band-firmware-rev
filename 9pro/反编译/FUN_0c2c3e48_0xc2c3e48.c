// FUN_0c2c3e48 @ 0xc2c3e48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c3e48(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int *unaff_r4;
  int unaff_r7;
  
  *_FUN_0c2c3e94 = param_3;
  *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) | 1;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined1 *)(unaff_r7 + 4) = 5;
  FUN_0c2e8f48(unaff_r7 + 4);
  if (*unaff_r4 != 0) {
    FUN_0c2c20f0();
  }
  FUN_0c2c07a8(0,0xffffffff);
  return;
}


