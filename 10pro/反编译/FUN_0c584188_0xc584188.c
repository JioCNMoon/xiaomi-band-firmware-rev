// FUN_0c584188 @ 0xc584188  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c584188(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar8;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar9;
  
  func_0x0c4c91b0();
  uVar7 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 4);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r4;
  if (((unaff_r6 != 0) && (unaff_r10 != 0)) && (unaff_r11 != 0)) {
    func_0x0c4c8980(unaff_r7 + 0x3c);
    FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x44) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
    uVar9 = FUN_0c134b3c(unaff_r7 + 0x3c);
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    uVar1 = (uint)uVar9;
    FUN_0c130d20(6,0x2cbdfdec,0x2cbdf948,0x2cd3b3a4);
    if ((int)(uint)(uVar1 < uVar7) <= iVar5) {
      uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
      func_0x0c4c91b0(uVar8,1);
      func_0x0c4c9490(uVar8,0x2cb8c080);
      iVar2 = func_0x0c4c8100(uVar8);
      uVar6 = uVar1 - uVar7;
      iVar5 = iVar5 - (uint)(uVar1 < uVar7);
      iVar5 = FUN_0c67e758(uVar6 * 0x148,
                           (iVar5 + ((iVar5 + (iVar5 * 4 | uVar6 >> 0x1e) +
                                              (uint)CARRY4(uVar6 * 4,uVar6)) * 8 | uVar6 * 5 >> 0x1d
                                    ) + (uint)CARRY4(uVar6 * 0x28,uVar6)) * 8 | uVar6 * 0x29 >> 0x1d
                           ,*(uint *)(unaff_r7 + 0x30) - uVar7,
                           *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < uVar7));
      iVar5 = iVar5 - iVar2 / 2;
      FUN_0c130d20(6,0x2cbdfe20,0x2cbdf948,0x2cd3b3a4);
      func_0x0c4c7cf0();
      iVar3 = func_0x0c4c9448();
      *(int *)(unaff_r7 + 0x2c) = iVar3;
      iVar4 = func_0x0c4c8100();
      FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
      if (iVar3 + iVar4 <= iVar5) {
        uVar8 = func_0x0c4c9448();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
        FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
        iVar3 = func_0x0c4c9448();
        *(int *)(unaff_r7 + 0x2c) = iVar3;
        if (iVar2 + iVar5 <= iVar3) {
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,iVar5,0x85);
          return;
        }
      }
    }
    func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
    return;
  }
  FUN_0c130d20(4,_FUN_0c5843c8,0x2cbdf948,0x2cd3b3a4);
  return;
}


