// FUN_0c5841e0 @ 0xc5841e0  (thumb)

void FUN_0c5841e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar6;
  
  FUN_0c130d20(param_1,param_2,0x2cbdf948);
  if ((int)(uint)(unaff_r8 < unaff_r5) <= unaff_r6) {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c4c91b0(uVar6,1);
    func_0x0c4c9490(uVar6,0x2cb8c080);
    iVar1 = func_0x0c4c8100(uVar6);
    uVar5 = unaff_r8 - unaff_r5;
    iVar4 = unaff_r6 - (uint)(unaff_r8 < unaff_r5);
    iVar4 = FUN_0c67e758(uVar5 * 0x148,
                         (iVar4 + ((iVar4 + (iVar4 * 4 | uVar5 >> 0x1e) +
                                            (uint)CARRY4(uVar5 * 4,uVar5)) * 8 | uVar5 * 5 >> 0x1d)
                                  + (uint)CARRY4(uVar5 * 0x28,uVar5)) * 8 | uVar5 * 0x29 >> 0x1d,
                         *(uint *)(unaff_r7 + 0x30) - unaff_r5,
                         *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < unaff_r5));
    iVar4 = iVar4 - iVar1 / 2;
    FUN_0c130d20(6,0x2cbdfe20,0x2cbdf948,0x2cd3b3a4);
    func_0x0c4c7cf0();
    iVar2 = func_0x0c4c9448();
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    iVar3 = func_0x0c4c8100();
    FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
    if (iVar2 + iVar3 <= iVar4) {
      uVar6 = func_0x0c4c9448();
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
      FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
      iVar2 = func_0x0c4c9448();
      *(int *)(unaff_r7 + 0x2c) = iVar2;
      if (iVar1 + iVar4 <= iVar2) {
        func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,iVar4,0x85);
        return;
      }
    }
  }
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
  return;
}


