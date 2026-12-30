// FUN_0c23913c @ 0xc23913c  (thumb)

int FUN_0c23913c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 8) = param_3;
  *(undefined4 *)(unaff_r4 + 0xc) = 0x11;
  uVar2 = *(uint *)(unaff_r5 + 0x10);
  if (0x7f < uVar2) {
    uVar2 = 0x80;
  }
  *(uint *)(unaff_r4 + 0x10) = uVar2;
  func_0x0c4c8db0(unaff_r4 + 0x14,*(undefined4 *)(unaff_r5 + 0x18));
  FUN_0c234f54(unaff_r4 + 0x98,0x10000,1);
  iVar1 = FUN_0c2397f0(unaff_r7 + 4,0x200c9a2c);
  if (iVar1 == 0) {
    *unaff_r6 = *(undefined4 *)(unaff_r7 + 4);
    return 0;
  }
  *unaff_r6 = 0;
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 4));
  *(undefined4 *)(unaff_r7 + 4) = 0;
  (*pcRam200c9aec)();
  return iVar1;
}


