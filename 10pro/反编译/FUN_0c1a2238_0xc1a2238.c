// FUN_0c1a2238 @ 0xc1a2238  (thumb)

undefined4 FUN_0c1a2238(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar3;
  int unaff_r9;
  int iVar4;
  int unaff_r11;
  
  if (in_r3 != *(int *)(unaff_r7 + 0xc)) {
    return 0xffff9400;
  }
  iVar4 = *(int *)(unaff_r5 + 4);
  *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) - iVar4;
  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r5 + 4) + in_r3;
  if (unaff_r11 == 0) {
    if ((uint)((unaff_r8 + -1) - unaff_r9) < *(uint *)(unaff_r5 + 0xc)) {
      return 0xffff9600;
    }
    iVar3 = unaff_r5 + 0x34;
    FUN_0c1a1fb0(unaff_r7 + 0x40,unaff_r7 + 8);
    iVar1 = FUN_0c194ed4(iVar3,unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 8));
    if (iVar1 == 0) {
      iVar4 = unaff_r6 - iVar4;
      iVar1 = FUN_0c194ed4(iVar3,iVar4,*(undefined4 *)(unaff_r4 + 0x18));
      if (iVar1 == 0) {
        iVar1 = FUN_0c194f38(iVar3,unaff_r7 + 0x10);
        if ((iVar1 == 0) && (iVar1 = FUN_0c195000(iVar3), iVar1 == 0)) {
          func_0x0c4c8db0(*(int *)(unaff_r4 + 0x18) + iVar4,unaff_r7 + 0x10,
                          *(undefined4 *)(unaff_r5 + 0xc));
          *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + *(int *)(unaff_r5 + 0xc);
          FUN_0c1996f0(unaff_r7 + 0x10,*(undefined4 *)(unaff_r5 + 0xc));
          return 0;
        }
        uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
        *(int *)(unaff_r7 + 4) = iVar1;
        FUN_0c1996f0(unaff_r7 + 0x10,uVar2);
        return *(undefined4 *)(unaff_r7 + 4);
      }
    }
    uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
    *(int *)(unaff_r7 + 4) = iVar1;
    FUN_0c1996f0(unaff_r7 + 0x10,uVar2);
    return *(undefined4 *)(unaff_r7 + 4);
  }
  return 0;
}


