// FUN_0c58420c @ 0xc58420c  (thumb)

void FUN_0c58420c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  iVar1 = func_0x0c4c8100();
  uVar6 = unaff_r8 - unaff_r5;
  iVar5 = unaff_r6 - (uint)(unaff_r8 < unaff_r5);
  iVar5 = FUN_0c67e758(uVar6 * 0x148,
                       (iVar5 + ((iVar5 + (iVar5 * 4 | uVar6 >> 0x1e) +
                                          (uint)CARRY4(uVar6 * 4,uVar6)) * 8 | uVar6 * 5 >> 0x1d) +
                                (uint)CARRY4(uVar6 * 0x28,uVar6)) * 8 | uVar6 * 0x29 >> 0x1d,
                       *(uint *)(unaff_r7 + 0x30) - unaff_r5,
                       *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < unaff_r5));
  iVar5 = iVar5 - iVar1 / 2;
  FUN_0c130d20(6,0x2cbdfe20,0x2cbdf948,0x2cd3b3a4);
  func_0x0c4c7cf0();
  iVar2 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 0x2c) = iVar2;
  iVar3 = func_0x0c4c8100();
  FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
  if (iVar2 + iVar3 <= iVar5) {
    uVar4 = func_0x0c4c9448();
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
    FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
    iVar2 = func_0x0c4c9448();
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    if (iVar1 + iVar5 <= iVar2) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,iVar5,0x85);
      return;
    }
  }
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
  return;
}


