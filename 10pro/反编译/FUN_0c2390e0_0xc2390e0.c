// FUN_0c2390e0 @ 0xc2390e0  (thumb)

int FUN_0c2390e0(void)

{
  int iVar1;
  uint uVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *unaff_r4 = unaff_r8;
  unaff_r4[0x25] = in_r3;
  unaff_r4[1] = *(int *)(unaff_r5 + 4);
  if (unaff_r8 == 3) {
    unaff_r4[2] = 1;
    unaff_r4[3] = 6;
  }
  else if (unaff_r8 == 6) {
    unaff_r4[2] = 1;
  }
  else {
    unaff_r4[2] = 2;
    unaff_r4[3] = 0x11;
  }
  uVar2 = *(uint *)(unaff_r5 + 0x10);
  if (0x7f < uVar2) {
    uVar2 = 0x80;
  }
  unaff_r4[4] = uVar2;
  func_0x0c4c8db0(unaff_r4 + 5,*(undefined4 *)(unaff_r5 + 0x18));
  FUN_0c234f54(unaff_r4 + 0x26,0x10000,1);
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


