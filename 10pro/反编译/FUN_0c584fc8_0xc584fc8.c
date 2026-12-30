// FUN_0c584fc8 @ 0xc584fc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c584fc8(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  
  uVar2 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  uVar2 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  iVar3 = func_0x0c4c86e0();
  uVar4 = func_0x0c4c9448();
  *(uint *)(unaff_r7 + 0x34) = uVar4;
  if ((uVar4 & 0xff) == 1) {
    uVar2 = 0xffffffec;
  }
  else {
    uVar2 = 0x14;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  uVar4 = func_0x0c4c9448();
  *(uint *)(unaff_r7 + 0x34) = uVar4;
  if ((uVar4 & 0xff) == 1) {
    func_0x0c4c8720();
  }
  else {
    func_0x0c4c8720();
  }
  iVar5 = FUN_0c57a5d4();
  iVar6 = FUN_0c57a5fc();
  if (*(int *)(iVar6 + 4) == 0) {
    FUN_0c125c38(0x2cbdf920);
    func_0x0c4c9490();
    Keyboard(0x2010ced4);
    func_0x0c4c8e78();
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x77e5;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x82;
    func_0x0c4c8a70();
    uVar11 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c4c9188();
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
    FUN_0c5849e0(uVar2,extraout_r1_02,0,0);
    func_0x0c4c9188(uVar2,0,uVar11,0x2c);
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c9570();
  }
  else {
    uVar4 = 0;
    iVar8 = *(int *)(iVar6 + 8);
    iVar6 = *(int *)(iVar6 + 4) * 0x4a8 + iVar8;
    iVar10 = 0;
    do {
      puVar1 = (uint *)(iVar8 + 4);
      iVar8 = iVar8 + 0x4a8;
      bVar12 = CARRY4(*puVar1,uVar4);
      uVar4 = *puVar1 + uVar4;
      iVar10 = iVar10 + (uint)bVar12;
    } while (iVar8 != iVar6);
    FUN_0c125c38(0x2cbdf920);
    func_0x0c4c9490();
    Keyboard(0x2010ced4);
    func_0x0c4c8e78();
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x77e5;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x82;
    func_0x0c4c8a70();
    func_0x0c4c9188();
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
    FUN_0c5849e0(uVar2,extraout_r1,uVar4,iVar10);
    func_0x0c4c9188(uVar2,0,*(undefined4 *)(unaff_r7 + 0x14),0x2c);
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c9570();
    if (iVar10 != 0 || uVar4 != 0) {
      func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 8),1);
      func_0x0c4c91b0();
      iVar6 = *(int *)(unaff_r7 + 0x10);
      func_0x0c4c91b0(iVar6,1);
      iVar8 = *(int *)(unaff_r7 + 0xc);
      func_0x0c4c91b0(iVar8,1);
      func_0x0c4c91b0(iVar3,1);
      func_0x0c4c89c0();
      func_0x0c4c7c60();
      func_0x0c4c80a0();
      func_0x0c4c93c0();
      func_0x0c4c9160();
      func_0x0c4c8628();
      func_0x0c4c9188();
      func_0x0c4c91b0();
      FUN_0c586f00();
      FUN_0c584e44(iVar6,extraout_r1_00,*(undefined4 *)(iVar5 + 4),0);
      func_0x0c4c9188(iVar6,1,0x14,0xab);
      FUN_0c584e44(iVar8,extraout_r1_01,*(undefined4 *)(iVar5 + 8),0);
      func_0x0c4c9188(iVar8,1,0x105,0xab);
      uVar4 = *(uint *)(iVar5 + 4);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      if (((iVar3 == 0) || (iVar6 == 0)) || (iVar8 == 0)) {
        FUN_0c130d20(4,0x2cbdfda8,0x2cbde740,0x2cd3b654);
      }
      else {
        func_0x0c4c9160(iVar3,0);
        *(undefined2 *)(unaff_r7 + 0x20) = 0x4e71;
        *(undefined1 *)(unaff_r7 + 0x22) = 0x52;
        func_0x0c4c8a70(iVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
        uVar2 = Keyboard(0x2010d000);
        func_0x0c4c8e78(iVar3,uVar2,0);
        func_0x0c4c8980(unaff_r7 + 0x34,0,0x2c);
        FUN_0c134a70(unaff_r7 + 0x28,unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        uVar13 = FUN_0c134b3c(unaff_r7 + 0x34);
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        uVar7 = (uint)uVar13;
        if ((int)(uint)(uVar7 < uVar4) <= iVar5) {
          func_0x0c4c91b0(iVar3,1);
          func_0x0c4c9490(iVar3,0x2cb8c080);
          iVar6 = func_0x0c4c8100(iVar3);
          uVar9 = uVar7 - uVar4;
          iVar5 = iVar5 - (uint)(uVar7 < uVar4);
          iVar5 = FUN_0c67e758(uVar9 * 0x11e,
                               ((((iVar5 + (iVar5 * 8 | uVar9 >> 0x1d) +
                                           (uint)CARRY4(uVar9 * 8,uVar9)) * 0x10 | uVar9 * 9 >> 0x1c
                                 ) - iVar5) - (uint)(uVar9 * 0x90 < uVar9)) * 2 +
                               (uint)CARRY4(uVar9 * 0x8f,uVar9 * 0x8f),
                               *(uint *)(unaff_r7 + 0x28) - uVar4,
                               *(int *)(unaff_r7 + 0x2c) -
                               (uint)(*(uint *)(unaff_r7 + 0x28) < uVar4));
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          iVar5 = iVar5 - iVar6 / 2;
          func_0x0c4c7cf0(uVar2);
          iVar8 = func_0x0c4c9448(uVar2,0,8);
          *(int *)(unaff_r7 + 0x24) = iVar8;
          iVar10 = func_0x0c4c8100(uVar2);
          if (iVar8 + iVar10 <= iVar5) {
            uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
            func_0x0c4c9448(uVar2,0,8);
            iVar8 = func_0x0c4c9448(uVar2,0,8);
            *(int *)(unaff_r7 + 0x24) = iVar8;
            if (iVar6 + iVar5 <= iVar8) {
              func_0x0c4c9188(iVar3,1,iVar5,0xab);
              return;
            }
          }
        }
        func_0x0c4c8960(iVar3,1);
      }
      return;
    }
  }
  func_0x0c4c8960();
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x10),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0xc),1);
  func_0x0c4c8960(iVar3,1);
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c4c91b0(uVar2,1);
  FUN_0c584dd0(uVar2);
  return;
}


