// FUN_0c584f48 @ 0xc584f48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c584f48(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  uint uStack_60;
  int iStack_5c;
  uint auStack_54 [12];
  
  if (*(int *)(param_1 + 4) != 0x2021) {
    FUN_0c130d20(4,0x2cbe02c0,0x2cbde740,0x2cd3b77c,*(int *)(param_1 + 4));
    return;
  }
  uVar3 = param_2;
  FUN_0c130d20(6,0x2cbe01f4,0x2cbde740,0x2cd3b764,param_2);
  iVar2 = func_0x0c4c81d8(param_2);
  if ((iVar2 != 0) && (iVar2 = func_0x0c4c81d8(param_2), iVar2 != 7)) {
    FUN_0c130d20(4,0x2cbe0210,0x2cbde740,0x2cd3b764,uVar3);
    func_0x0c4c8a30(param_2);
    FUN_0c9882bc(param_2);
  }
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbe024c,0x2cbde740,0x2cd3b764,uVar3);
    iVar2 = 0;
    do {
      if (iVar2 == 2) {
LAB_0c5853b4:
        func_0x0c4c81e0(param_2,0);
LAB_0c5853bc:
        FUN_0c586ed4(param_2);
        iVar2 = 4;
      }
      else {
        if (iVar2 == 3) goto LAB_0c5853bc;
        if (iVar2 == 1) {
          func_0x0c4c94c0(param_2);
          goto LAB_0c5853b4;
        }
      }
      iVar2 = iVar2 + 1;
      func_0x0c4c8f30(param_2);
    } while (iVar2 != 7);
  }
  uVar3 = func_0x0c4c86e0(param_2,0);
  uVar4 = func_0x0c4c86e0(param_2,1);
  uVar5 = func_0x0c4c86e0(param_2,2);
  uVar6 = func_0x0c4c86e0(param_2,3);
  iVar2 = func_0x0c4c86e0(param_2,4);
  iVar7 = func_0x0c4c86e0(param_2,5);
  iVar8 = func_0x0c4c86e0(param_2,6);
  auStack_54[0] = func_0x0c4c9448(param_2,0,0x27);
  if ((auStack_54[0] & 0xff) == 1) {
    uVar15 = 0xffffffec;
  }
  else {
    uVar15 = 0x14;
  }
  auStack_54[0] = func_0x0c4c9448(param_2,0,0x27);
  if ((auStack_54[0] & 0xff) == 1) {
    func_0x0c4c8720(param_2,0x2cbe026c,0);
  }
  else {
    func_0x0c4c8720(param_2,0x2cbe029c,0);
  }
  iVar9 = FUN_0c57a5d4();
  iVar10 = FUN_0c57a5fc();
  if (*(int *)(iVar10 + 4) == 0) {
    uVar11 = FUN_0c125c38(0x2cbdf920);
    func_0x0c4c9490(uVar3,uVar11);
    uVar11 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(uVar3,uVar11,0);
    func_0x0c4c8a70(uVar3,0x8277e5,0);
    func_0x0c4c9188(uVar3,0,uVar15,0x10);
    FUN_0c5849e0(uVar4,extraout_r1_02,0,0);
    func_0x0c4c9188(uVar4,0,uVar15,0x2c);
    func_0x0c4c9570(param_2,&UNK_0c6457e5);
    func_0x0c4c9570(param_2,&UNK_0c64583d);
    func_0x0c4c9570(param_2,&UNK_0c644985);
  }
  else {
    uVar16 = 0;
    iVar13 = *(int *)(iVar10 + 8);
    iVar10 = *(int *)(iVar10 + 4) * 0x4a8 + iVar13;
    iVar17 = 0;
    do {
      puVar1 = (uint *)(iVar13 + 4);
      iVar13 = iVar13 + 0x4a8;
      bVar18 = CARRY4(*puVar1,uVar16);
      uVar16 = *puVar1 + uVar16;
      iVar17 = iVar17 + (uint)bVar18;
    } while (iVar13 != iVar10);
    uVar11 = FUN_0c125c38(0x2cbdf920);
    func_0x0c4c9490(uVar3,uVar11);
    uVar11 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(uVar3,uVar11,0);
    func_0x0c4c8a70(uVar3,0x8277e5,0);
    func_0x0c4c9188(uVar3,0,uVar15,0x10);
    FUN_0c5849e0(uVar4,extraout_r1,uVar16,iVar17);
    func_0x0c4c9188(uVar4,0,uVar15,0x2c);
    func_0x0c4c9570(param_2,&UNK_0c6457e5);
    func_0x0c4c9570(param_2,_FUN_0c5852d0);
    func_0x0c4c9570(param_2,&UNK_0c644985);
    if (iVar17 != 0 || uVar16 != 0) {
      func_0x0c4c8960(uVar5,1);
      func_0x0c4c91b0(uVar6,1);
      func_0x0c4c91b0(iVar2,1);
      func_0x0c4c91b0(iVar7,1);
      func_0x0c4c91b0(iVar8,1);
      func_0x0c4c89c0(uVar6,0);
      func_0x0c4c7c60(uVar6,0);
      func_0x0c4c80a0(uVar6,0);
      func_0x0c4c93c0(uVar6,0);
      func_0x0c4c9160(uVar6,0);
      func_0x0c4c8628(uVar6,0x11e,0x32);
      func_0x0c4c9188(uVar6,2,0,0x73);
      func_0x0c4c91b0(uVar6,2);
      FUN_0c586f00(uVar6,iVar9);
      FUN_0c584e44(iVar2,extraout_r1_00,*(undefined4 *)(iVar9 + 4),0);
      func_0x0c4c9188(iVar2,1,0x14,0xab);
      FUN_0c584e44(iVar7,extraout_r1_01,*(undefined4 *)(iVar9 + 8),0);
      func_0x0c4c9188(iVar7,1,0x105,0xab);
      uVar16 = *(uint *)(iVar9 + 4);
      uStack_60 = *(uint *)(iVar9 + 8);
      iStack_5c = 0;
      if (((iVar8 != 0) && (iVar2 != 0)) && (iVar7 != 0)) {
        func_0x0c4c9160(iVar8,0);
        func_0x0c4c8a70(iVar8,0x524e71,0);
        uVar3 = Keyboard(0x2010d000);
        func_0x0c4c8e78(iVar8,uVar3,0);
        func_0x0c4c8980(auStack_54,0,0x2c);
        FUN_0c134a70(&uStack_60,auStack_54);
        auStack_54[1] = 0;
        auStack_54[2] = 0;
        auStack_54[0] = 0;
        uVar19 = FUN_0c134b3c(auStack_54);
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        uVar12 = (uint)uVar19;
        if ((int)(uint)(uVar12 < uVar16) <= iVar9) {
          func_0x0c4c91b0(iVar8,1);
          func_0x0c4c9490(iVar8,0x2cb8c080);
          iVar10 = func_0x0c4c8100(iVar8);
          uVar14 = uVar12 - uVar16;
          iVar9 = iVar9 - (uint)(uVar12 < uVar16);
          iVar9 = FUN_0c67e758(uVar14 * 0x11e,
                               ((((iVar9 + (iVar9 * 8 | uVar14 >> 0x1d) +
                                           (uint)CARRY4(uVar14 * 8,uVar14)) * 0x10 |
                                 uVar14 * 9 >> 0x1c) - iVar9) - (uint)(uVar14 * 0x90 < uVar14)) * 2
                               + (uint)CARRY4(uVar14 * 0x8f,uVar14 * 0x8f),uStack_60 - uVar16,
                               iStack_5c - (uint)(uStack_60 < uVar16));
          iVar9 = iVar9 - iVar10 / 2;
          func_0x0c4c7cf0(iVar2);
          iVar13 = func_0x0c4c9448(iVar2,0,8);
          iVar2 = func_0x0c4c8100(iVar2);
          if (iVar13 + iVar2 <= iVar9) {
            func_0x0c4c9448(iVar7,0,8);
            iVar2 = func_0x0c4c9448(iVar7,0,8);
            if (iVar10 + iVar9 <= iVar2) {
              func_0x0c4c9188(iVar8,1,iVar9,0xab);
              return;
            }
          }
        }
        func_0x0c4c8960(iVar8,1);
        return;
      }
      FUN_0c130d20(4,0x2cbdfda8,0x2cbde740,0x2cd3b654,iVar8,iVar2,iVar7);
      return;
    }
  }
  func_0x0c4c8960(uVar6,1);
  func_0x0c4c8960(iVar2,1);
  func_0x0c4c8960(iVar7,1);
  func_0x0c4c8960(iVar8,1);
  func_0x0c4c91b0(uVar5,1);
  FUN_0c584dd0(uVar5);
  return;
}


