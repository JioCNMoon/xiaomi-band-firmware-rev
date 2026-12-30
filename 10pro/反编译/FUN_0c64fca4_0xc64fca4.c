// FUN_0c64fca4 @ 0xc64fca4  (thumb)

void FUN_0c64fca4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int unaff_r7;
  uint uStack00000000;
  
  *(undefined1 *)(unaff_r7 + 4) = param_3;
  uStack00000000 = unaff_r7 + 0x10U;
  iVar1 = FUN_0c9fdf38(0x15,0x17,unaff_r7 + 4,0xc);
  if (iVar1 != 0) {
    FUN_0c648a1c(0xb,unaff_r7 + 0x10U,iVar1);
    uStack00000000 = (uint)*(byte *)(unaff_r7 + 4);
    FUN_0c130d20(6,0x2cc15980,0x2cb9da58,0x2cd4b354);
  }
  FUN_0c2e8f40(0x20126bd4);
  return;
}


