// FUN_0c57e6a0 @ 0xc57e6a0  (thumb)

void FUN_0c57e6a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uStack_e0;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    uVar2 = FUN_0c125c38(0x2cbdeb04);
    FUN_0c566ddc(param_1,0x2cbdeb18,uVar2);
    uVar2 = FUN_0c57e634();
    func_0x0c4c8420(uVar2,0x148);
    func_0x0c4c9188(uVar2,2,0,0x62);
  }
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar3 = func_0x0c4c86e0(uVar2,0xffffffff);
  uVar2 = func_0x0c4c86e0(uVar2,1);
  uVar4 = FUN_0c125c38(0x2cbdeb04);
  func_0x0c4c9490(uVar2,uVar4);
  iVar1 = func_0x0c4c81d8(uVar3);
  if (iVar1 == 0) {
    uVar15 = 0;
LAB_0c57e6f2:
    switch(uVar15 & 0xff) {
    case 1:
      uVar2 = func_0x0c4c94c0();
      func_0x0c4c8420(uVar2,0x128);
      func_0x0c4c9188(uVar2,2,0,0x2c);
      break;
    case 2:
      uVar2 = FUN_0c586ed4();
      func_0x0c4c8628(uVar2,0xfe,0x74);
      FUN_0c586ef0(uVar2,8);
      goto LAB_0c57e944;
    case 3:
      uVar2 = FUN_0c40aff0();
      FUN_0c40b00c(uVar2,0x10);
LAB_0c57e944:
      func_0x0c4c9188(uVar2,1,0xf,0x82);
      break;
    case 4:
    case 5:
    case 6:
      uVar2 = func_0x0c4c8f30(uVar3);
      uVar4 = Keyboard(0x2010d168);
      func_0x0c4c8e78(uVar2,uVar4,0);
      func_0x0c4c8a70(uVar2,0x666666,0);
      if (uVar15 == 4) {
        func_0x0c4c9188(uVar2,1,0x110,0x7c);
        uVar15 = 5;
        goto LAB_0c57e6f2;
      }
      if (uVar15 == 5) {
        func_0x0c4c9188(uVar2,1,0x110,0xe3);
        uVar15 = 6;
        goto LAB_0c57e6f2;
      }
      break;
    case 7:
    case 8:
      uVar2 = func_0x0c4c8f30(uVar3);
      uVar4 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(uVar2,uVar4,0);
      func_0x0c4c8a70(uVar2,0x666666,0);
      if (uVar15 == 7) goto LAB_0c57eb0a;
      func_0x0c4c9188(uVar2,3,0xffffffc4,0x100);
      goto LAB_0c57e78e;
    default:
      uVar2 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8628(uVar2,0x128,0x2a);
      func_0x0c4c8bf8(uVar2,3);
      uVar4 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar2,uVar4,0);
      func_0x0c4c8a70(uVar2,0x999999,0);
      func_0x0c4c9188(uVar2,2,0);
    }
    uVar15 = uVar15 + 1;
    goto LAB_0c57e6f2;
  }
LAB_0c57e78e:
  uVar2 = func_0x0c4c86e0(uVar3,0);
  uVar4 = func_0x0c4c86e0(uVar3,1);
  uVar5 = func_0x0c4c86e0(uVar3,2);
  uVar6 = func_0x0c4c86e0(uVar3,3);
  uVar7 = func_0x0c4c86e0(uVar3,4);
  uVar8 = func_0x0c4c86e0(uVar3,5);
  uVar9 = func_0x0c4c86e0(uVar3,6);
  uVar10 = func_0x0c4c86e0(uVar3,7);
  uVar3 = func_0x0c4c86e0(uVar3,8);
  iVar1 = FUN_0c57a5e8();
  uVar11 = FUN_0c125c38(0x2cbdeb44);
  func_0x0c4c9490(uVar2,uVar11);
  uVar15 = *(uint *)(iVar1 + 0x98) / 0x3c;
  uVar2 = Keyboard(0x2010cf58,extraout_r1,uVar15,*(uint *)(iVar1 + 0x98) * -0x77777777);
  uVar11 = Keyboard(0x2010cee0);
  FUN_0c57b760(uVar4,1,uVar15,uVar2,uVar11);
  FUN_0c586f28(uVar5,iVar1);
  func_0x0c4c7ab8(uVar5);
  func_0x0c4c91b0(uVar5,1);
  FUN_0c40b01c(uVar6,uVar5);
  func_0x0c4c8960(uVar5,1);
  func_0x0c4c9490(uVar9,0x2cb8c080);
  if (*(char *)(iVar1 + 0x9c) == '\0') {
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8960(uVar8,1);
  }
  else {
    func_0x0c4c91b0(uVar7,1);
    uVar2 = func_0x0c4c91b0(uVar8,1);
    uVar15 = *(int *)(iVar1 + 0x8c) + 0xfd20;
    uVar16 = uVar15 % 0x15180;
    iVar12 = FUN_0c3fb858(uVar2,uVar15 * -0x3dd1baf9);
    if ((iVar12 == 9) || (iVar12 = FUN_0c3fb858(), iVar12 == 0x12)) {
      func_0x0c4c8d60(uVar7,0x2cbe5ea4,(uVar16 % 0xe10) / 0x3c);
    }
    else {
      func_0x0c4c8d60(uVar7,0x2cbe5ea4,uVar16 / 0xe10,(uVar16 % 0xe10) / 0x3c);
    }
    uVar15 = (*(int *)(iVar1 + 0x90) + 0xfd20U) % 0x15180;
    iVar12 = FUN_0c3fb858();
    uVar16 = (uVar15 % 0xe10) / 0x3c;
    if ((iVar12 == 9) ||
       (iVar12 = FUN_0c3fb858(iVar12,0xe10,(uVar15 % 0xe10) * -0x77777777,uVar15 * -0x6e5d4c3b),
       iVar12 == 0x12)) {
      func_0x0c4c8d60(uVar8,0x2cbe5ea4,uVar16,uVar15 / 0xe10);
    }
    else {
      func_0x0c4c8d60(uVar8,0x2cbe5ea4,uVar15 / 0xe10,uVar16);
    }
    if (*(char *)(iVar1 + 0x9f) != '\0') {
      func_0x0c4c91b0(uVar9,1);
      iVar12 = Keyboard(0x2010d168);
      iVar13 = *(int *)(iVar12 + 0xc);
      iVar12 = (*(int *)(iVar1 + 0x8c) * -0x67 + 0x21f2a0U) / *(uint *)(iVar1 + 0x94) + 0x7c;
      if (iVar13 + 0x7b < iVar12) {
        iVar14 = 0xe3 - iVar13;
        if (iVar12 <= 0xe3 - iVar13) {
          iVar14 = iVar12;
        }
      }
      else {
        iVar14 = iVar13 + 0x7c;
      }
      func_0x0c4c9188(uVar9,1,0x110,iVar14);
      goto LAB_0c57e87c;
    }
  }
  func_0x0c4c8960(uVar9,1);
LAB_0c57e87c:
  uStack_e0 = FUN_0c131664(0);
  if (*(char *)(iVar1 + 0x9d) != '\0') {
    uStack_e0 = uStack_e0 + 0x15180;
  }
  func_0x0c4c8980(auStack_d4,0,0x2c);
  FUN_0c1349ac(&uStack_e0,auStack_d4);
  func_0x0c4c8980(auStack_a8,0,0x40);
  func_0x0c4c8980(auStack_68,0,0x40);
  uVar2 = uRam2cd1a728;
  uVar4 = FUN_0c125c38(uRam2cd1a728);
  FUN_0c12a8bc(auStack_68,0x40,uVar4,iStack_c4 + 1,uStack_c8);
  func_0x0c4c9490(uVar3,auStack_68);
  bVar17 = (uint)uStack_e0 < 0x7e900;
  uStack_e0._0_4_ = (uint)uStack_e0 - 0x7e900;
  uStack_e0._4_4_ = uStack_e0._4_4_ - (uint)bVar17;
  FUN_0c1349ac(&uStack_e0,auStack_d4);
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c12a8bc(auStack_a8,0x40,uVar2,iStack_c4 + 1,uStack_c8);
  func_0x0c4c9490(uVar10,auStack_a8);
  return;
LAB_0c57eb0a:
  func_0x0c4c9188(uVar2,1,0x10,0x100);
  uVar15 = 8;
  goto LAB_0c57e6f2;
}


