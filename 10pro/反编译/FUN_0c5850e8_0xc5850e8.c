// FUN_0c5850e8 @ 0xc5850e8  (thumb)

void FUN_0c5850e8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  undefined4 uVar8;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar9;
  
  func_0x0c4c91b0();
  func_0x0c4c89c0();
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c9160();
  func_0x0c4c8628();
  func_0x0c4c9188();
  func_0x0c4c91b0();
  FUN_0c586f00();
  FUN_0c584e44();
  func_0x0c4c9188();
  FUN_0c584e44();
  func_0x0c4c9188();
  uVar6 = *(uint *)(unaff_r11 + 4);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r11 + 8);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if (((unaff_r10 == 0) || (unaff_r5 == 0)) || (unaff_r6 == 0)) {
    FUN_0c130d20(4,0x2cbdfda8,0x2cbde740,0x2cd3b654);
  }
  else {
    func_0x0c4c9160();
    *(undefined2 *)(unaff_r7 + 0x20) = 0x4e71;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x52;
    func_0x0c4c8a70();
    Keyboard(0x2010d000);
    func_0x0c4c8e78();
    func_0x0c4c8980(unaff_r7 + 0x34,0,0x2c);
    FUN_0c134a70(unaff_r7 + 0x28,unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    uVar9 = FUN_0c134b3c(unaff_r7 + 0x34);
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
    uVar1 = (uint)uVar9;
    if ((int)(uint)(uVar1 < uVar6) <= iVar7) {
      func_0x0c4c91b0();
      func_0x0c4c9490();
      iVar2 = func_0x0c4c8100();
      uVar5 = uVar1 - uVar6;
      iVar7 = iVar7 - (uint)(uVar1 < uVar6);
      iVar7 = FUN_0c67e758(uVar5 * 0x11e,
                           ((((iVar7 + (iVar7 * 8 | uVar5 >> 0x1d) + (uint)CARRY4(uVar5 * 8,uVar5))
                              * 0x10 | uVar5 * 9 >> 0x1c) - iVar7) - (uint)(uVar5 * 0x90 < uVar5)) *
                           2 + (uint)CARRY4(uVar5 * 0x8f,uVar5 * 0x8f),
                           *(uint *)(unaff_r7 + 0x28) - uVar6,
                           *(int *)(unaff_r7 + 0x2c) - (uint)(*(uint *)(unaff_r7 + 0x28) < uVar6));
      uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
      iVar7 = iVar7 - iVar2 / 2;
      func_0x0c4c7cf0(uVar8);
      iVar3 = func_0x0c4c9448(uVar8,0,8);
      *(int *)(unaff_r7 + 0x24) = iVar3;
      iVar4 = func_0x0c4c8100(uVar8);
      if (iVar3 + iVar4 <= iVar7) {
        uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
        func_0x0c4c9448(uVar8,0,8);
        iVar3 = func_0x0c4c9448(uVar8,0,8);
        *(int *)(unaff_r7 + 0x24) = iVar3;
        if (iVar2 + iVar7 <= iVar3) {
          func_0x0c4c9188();
          return;
        }
      }
    }
    func_0x0c4c8960();
  }
  return;
}


