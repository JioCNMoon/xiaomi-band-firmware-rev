// FUN_0c584054 @ 0xc584054  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c584054(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  
  func_0x0c4c9160();
  func_0x0c4c8830();
  *(undefined2 *)(unaff_r7 + 0x24) = 0x4e71;
  *(undefined1 *)(unaff_r7 + 0x26) = 0x52;
  func_0x0c4c8a70();
  Keyboard(0x2010cebc);
  func_0x0c4c8e78();
  func_0x0c4c9188();
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 4);
  if (unaff_r10 == 0) {
LAB_0c5840d0:
    func_0x0c4c9160();
    func_0x0c4c8830();
    *(undefined2 *)(unaff_r7 + 0x20) = 0x4e71;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x52;
  }
  else {
    if (iVar7 != 0) {
      *(int *)(unaff_r7 + 0x30) = iVar7;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x3c);
      func_0x0c4c8d60();
      goto LAB_0c5840d0;
    }
    func_0x0c4c9490();
    func_0x0c4c9160();
    func_0x0c4c8830();
    *(undefined2 *)(unaff_r7 + 0x20) = 0x4e71;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x52;
  }
  func_0x0c4c8a70();
  Keyboard(0x2010cebc);
  func_0x0c4c8e78();
  func_0x0c4c9188();
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
  if (unaff_r11 != 0) {
    if (iVar7 == 0) {
      func_0x0c4c9490();
      uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
      func_0x0c4c9160(uVar8,0,0);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x4e71;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x52;
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),0);
      uVar1 = Keyboard(0x2010cebc);
      func_0x0c4c8e78(uVar8,uVar1,0);
      goto LAB_0c584180;
    }
    *(int *)(unaff_r7 + 0x30) = iVar7;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
    FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x3c);
    func_0x0c4c8d60();
  }
  uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0c4c9160(uVar8,0);
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x52;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x4e71;
  func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),0);
  uVar1 = Keyboard(0x2010cebc);
  func_0x0c4c8e78(uVar8,uVar1,0);
LAB_0c584180:
  iVar7 = *(int *)(unaff_r7 + 0x14);
  func_0x0c4c91b0(iVar7,1);
  uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 4);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  if (((iVar7 != 0) && (unaff_r10 != 0)) && (unaff_r11 != 0)) {
    func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
    FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    uVar10 = FUN_0c134b3c(unaff_r7 + 0x3c);
    iVar7 = (int)((ulonglong)uVar10 >> 0x20);
    uVar2 = (uint)uVar10;
    FUN_0c130d20(6,0x2cbdfdec,0x2cbdf948,0x2cd3b3a4);
    if ((int)(uint)(uVar2 < uVar9) <= iVar7) {
      uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
      func_0x0c4c91b0(uVar1,1);
      func_0x0c4c9490(uVar1,0x2cb8c080);
      iVar3 = func_0x0c4c8100(uVar1);
      uVar6 = uVar2 - uVar9;
      iVar7 = iVar7 - (uint)(uVar2 < uVar9);
      iVar7 = FUN_0c67e758(uVar6 * 0x148,
                           (iVar7 + ((iVar7 + (iVar7 * 4 | uVar6 >> 0x1e) +
                                              (uint)CARRY4(uVar6 * 4,uVar6)) * 8 | uVar6 * 5 >> 0x1d
                                    ) + (uint)CARRY4(uVar6 * 0x28,uVar6)) * 8 | uVar6 * 0x29 >> 0x1d
                           ,*(uint *)(unaff_r7 + 0x30) - uVar9,
                           *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < uVar9));
      iVar7 = iVar7 - iVar3 / 2;
      FUN_0c130d20(6,0x2cbdfe20,0x2cbdf948,0x2cd3b3a4);
      func_0x0c4c7cf0();
      iVar4 = func_0x0c4c9448();
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      iVar5 = func_0x0c4c8100();
      FUN_0c130d20(6,0x2cbdfe58,0x2cbdf948,0x2cd3b3a4);
      if (iVar4 + iVar5 <= iVar7) {
        uVar1 = func_0x0c4c9448();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
        FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948,0x2cd3b3a4);
        iVar4 = func_0x0c4c9448();
        *(int *)(unaff_r7 + 0x2c) = iVar4;
        if (iVar3 + iVar7 <= iVar4) {
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,iVar7,0x85);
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


