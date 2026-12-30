// FUN_0c57ebb0 @ 0xc57ebb0  (thumb)

void FUN_0c57ebb0(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_e8 [32];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  
  iVar2 = func_0x0c4c81d8();
  if (iVar2 == 0) {
    func_0x0c4c8628(param_1,0x150,0x1a0);
    iVar2 = 0;
    while (iVar2 != 2) {
      uVar3 = FUN_0c57e634();
      func_0x0c4c8628(uVar3,0x148,0xb4);
      func_0x0c4c83f8(uVar3,0xff,0);
      uStack_f8 = CONCAT13(uStack_f8._3_1_,0x220000);
      uStack_f8 = CONCAT22(uStack_f8._2_2_,0x2222);
      func_0x0c4c8cb8(uVar3,uStack_f8,0);
      func_0x0c4c8500(uVar3,0x18,0);
      func_0x0c4c9188(uVar3,2,0,0x14);
      while (iVar2 = iVar2 + 1, iVar2 == 1) {
        uVar3 = func_0x0c4c94c0();
        func_0x0c4c9188(uVar3,2,0,0xe0);
      }
    }
    uVar3 = func_0x0c4c8f30(param_1);
    uVar4 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uStack_f4 = CONCAT13(uStack_f4._3_1_,0x990000);
    uStack_f4 = CONCAT22(uStack_f4._2_2_,0x9999);
    func_0x0c4c8a70(uVar3,uStack_f4,0);
    func_0x0c4c9188(uVar3,2,0,0x143);
  }
  uVar3 = func_0x0c4c86e0(param_1,0);
  uVar4 = func_0x0c4c86e0(param_1,1);
  uVar5 = func_0x0c4c86e0(param_1,2);
  iVar2 = FUN_0c57a5d4();
  iVar6 = func_0x0c4c81d8(uVar3);
  if (iVar6 == 0) {
    bVar18 = false;
    bVar17 = false;
    uVar13 = 0;
    while( true ) {
      while (!bVar18 || bVar17) {
        if (uVar13 == 1) {
          uVar7 = FUN_0c586ed4(uVar3);
          FUN_0c586ef0(uVar7,0);
          func_0x0c4c8628(uVar7,0x137,0x26);
          func_0x0c4c9188(uVar7,2,0,0x4c);
        }
        else {
          uVar7 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8420(uVar7,0x138);
          uVar11 = Keyboard(0x2010ce5c);
          func_0x0c4c8e78(uVar7,uVar11,0);
          func_0x0c4c8a70(uVar7,0x999999,0);
          func_0x0c4c9188(uVar7,2,0,0x14);
        }
        while( true ) {
          uVar13 = uVar13 + 1;
          bVar18 = 1 < uVar13;
          bVar17 = uVar13 == 2;
          if (!bVar17) break;
          uVar7 = FUN_0c40aff0(uVar3);
          FUN_0c40b00c(uVar7,0x10);
          func_0x0c4c9188(uVar7,2,0,0x4c);
        }
      }
      uVar7 = func_0x0c4c8f30(uVar3);
      uVar11 = Keyboard(0x2010ce44);
      func_0x0c4c8e78(uVar7,uVar11,0);
      func_0x0c4c8a70(uVar7,0x6a5dff,0);
      if (uVar13 != 3) break;
      uVar13 = 4;
      func_0x0c4c9188(uVar7,1,8,0x80);
      bVar18 = true;
      bVar17 = false;
    }
    func_0x0c4c9188(uVar7,1,0xff,0x80);
  }
  uVar7 = func_0x0c4c86e0(uVar3,0);
  uVar11 = func_0x0c4c86e0(uVar3,1);
  uVar8 = func_0x0c4c86e0(uVar3,2);
  uVar9 = func_0x0c4c86e0(uVar3,3);
  uVar3 = func_0x0c4c86e0(uVar3,4);
  iVar6 = FUN_0c57a5d4();
  uVar13 = NEGATIVE_INFINITY();
  if (uVar13 == 0) {
    func_0x0c4c9490(uVar7,0x2cb31d9c);
    goto LAB_0c57edac;
  }
  uVar15 = uVar13 % 0x3c;
  uVar16 = (uint)((int)((ulonglong)uVar13 * 0x88888889 >> 0x20) << 0xb) >> 0x10;
  FUN_0c130d20(6,0x2cbdeb58,0x2cbde740,0x2cd3aea0,uVar16,uVar15);
  func_0x0c4c8980(auStack_e8,0,0x20);
  func_0x0c4c8980(&uStack_c8,0,0x20);
  func_0x0c4c8980(auStack_a8,0,0x80);
  if (uVar13 < 0x3c) {
    if (uVar15 == 0) goto LAB_0c57ed3a;
LAB_0c57ef1e:
    uVar10 = FUN_0c125c54(0x2cbdebc4,0x2cbdebb4,uVar15);
    FUN_0c12a8bc(&uStack_c8,0x20,uVar10,uVar15);
    uVar10 = FUN_0c125c38(0x2cbdebd0);
    FUN_0c12a8bc(auStack_a8,0x80,uVar10,auStack_e8,&uStack_c8);
  }
  else {
    uVar10 = FUN_0c125c54(0x2cbdeb94,0x2cbdeb84,uVar16);
    FUN_0c12a8bc(auStack_e8,0x20,uVar10,uVar16);
    if (uVar15 != 0) goto LAB_0c57ef1e;
LAB_0c57ed3a:
    uVar10 = FUN_0c125c38(0x2cbdeba4);
    FUN_0c12a8bc(auStack_a8,0x80,uVar10,auStack_e8);
  }
  func_0x0c4c9490(uVar7,auStack_a8);
LAB_0c57edac:
  FUN_0c586f00(uVar11,iVar6);
  func_0x0c4c91b0(uVar11,1);
  FUN_0c40b01c(uVar8,uVar11);
  func_0x0c4c8960(uVar11,1);
  func_0x0c4c8980(auStack_a8,0,0x2c);
  uStack_c8 = *(undefined4 *)(iVar6 + 4);
  uStack_c4 = 0;
  FUN_0c134a70(&uStack_c8,auStack_a8);
  iVar12 = FUN_0c3fb858();
  if ((iVar12 == 9) || (iVar12 = FUN_0c3fb858(), iVar12 == 0x12)) {
    func_0x0c4c8d60(uVar9,0x2cbe5ea4,uStack_a4,uStack_a0);
  }
  else {
    func_0x0c4c8d60(uVar9,0x2cbe5ea4,uStack_a0,uStack_a4);
  }
  uStack_c8 = *(undefined4 *)(iVar6 + 8);
  uStack_c4 = 0;
  FUN_0c134a70(&uStack_c8,auStack_a8);
  iVar6 = FUN_0c3fb858();
  if ((iVar6 == 9) || (iVar6 = FUN_0c3fb858(), iVar6 == 0x12)) {
    func_0x0c4c8d60(uVar3,0x2cbe5ea4,uStack_a4,uStack_a0);
  }
  else {
    func_0x0c4c8d60(uVar3,0x2cbe5ea4,uStack_a0,uStack_a4);
  }
  iVar6 = FUN_0c57a5fc();
  uVar13 = *(uint *)(iVar6 + 4);
  iVar6 = *(int *)(iVar6 + 8);
  if (uVar13 != 0) {
    uVar15 = 0;
    uVar16 = 0;
    uVar14 = 0;
    do {
      uVar15 = uVar15 + 1;
      bVar17 = CARRY4(*(uint *)(iVar6 + 4),uVar16);
      uVar16 = *(uint *)(iVar6 + 4) + uVar16;
      uVar14 = uVar14 + bVar17;
      iVar6 = iVar6 + 0x4a8;
    } while (uVar13 != uVar15);
    uVar15 = ((uVar16 & 0xfffffff) + (uVar16 >> 0x1c | uVar14 * 0x10 & 0xfffffff) + (uVar14 >> 0x18)
             + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf + ((int)uVar14 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar16 - uVar15) * 0xeeeeeeef;
    uVar13 = (uint)lVar1;
    iVar6 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar16 < uVar15)) * -0x11111111 +
            (uVar16 - uVar15) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar6 < 0) {
      bVar17 = 0xfffffffc < uVar13;
      uVar13 = uVar13 + 3;
      iVar6 = iVar6 + (uint)bVar17;
    }
    uVar13 = uVar13 >> 2 | iVar6 << 0x1e;
  }
  iVar6 = FUN_0c3fb858();
  if (iVar6 == 9) {
    uVar3 = Keyboard(0x2010d0cc);
    uVar7 = 0x2010cef8;
  }
  else {
    uVar3 = Keyboard(0x2010d0fc);
    uVar7 = 0x2010cf10;
  }
  uVar7 = Keyboard(uVar7);
  FUN_0c57b760(uVar4,1,uVar13,uVar3,uVar7);
  func_0x0c4c8980(auStack_a8,0,0x20);
  FUN_0c57bb18(auStack_a8,0x20,*(undefined4 *)(iVar2 + 8),0,0,0);
  uVar3 = FUN_0c125c38(0x2cbdebe4);
  func_0x0c4c8d60(uVar5,uVar3,auStack_a8);
  return;
}


