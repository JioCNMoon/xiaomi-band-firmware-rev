// FUN_0c57efa0 @ 0xc57efa0  (thumb)

void FUN_0c57efa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  while( true ) {
    func_0x0c4c8cb8(param_1,param_2,param_3);
    func_0x0c4c8500(unaff_r6,0x18,0);
    func_0x0c4c9188(unaff_r6,2,0,0x14);
    while (unaff_r4 = unaff_r4 + 1, unaff_r4 == 1) {
      uVar4 = func_0x0c4c94c0();
      func_0x0c4c9188(uVar4,2,0,0xe0);
    }
    if (unaff_r4 == 2) break;
    param_1 = FUN_0c57e634();
    func_0x0c4c8628(param_1,0x148,0xb4);
    func_0x0c4c83f8(param_1,0xff,0);
    *(undefined1 *)(unaff_r7 + 0x22) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x20) = 0x2222;
    param_3 = 0;
    param_2 = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r6 = param_1;
  }
  uVar4 = func_0x0c4c8f30();
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar5,0);
  *(undefined1 *)(unaff_r7 + 0x26) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x24) = 0x9999;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x24),0);
  func_0x0c4c9188(uVar4,2,0,0x143);
  uVar4 = func_0x0c4c86e0();
  uVar5 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  uVar5 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
  uVar5 = FUN_0c57a5d4();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  iVar2 = func_0x0c4c81d8(uVar4);
  if (iVar2 == 0) {
    bVar13 = false;
    bVar12 = false;
    uVar6 = 0;
    while( true ) {
      while (!bVar13 || bVar12) {
        if (uVar6 == 1) {
          uVar5 = FUN_0c586ed4(uVar4);
          FUN_0c586ef0(uVar5,0);
          func_0x0c4c8628(uVar5,0x137,0x26);
          func_0x0c4c9188(uVar5,2,0,0x4c);
        }
        else {
          uVar5 = func_0x0c4c8f30(uVar4);
          func_0x0c4c8420(uVar5,0x138);
          uVar3 = Keyboard(0x2010ce5c);
          func_0x0c4c8e78(uVar5,uVar3,0);
          *(undefined2 *)(unaff_r7 + 0x2c) = 0x9999;
          *(undefined1 *)(unaff_r7 + 0x2e) = 0x99;
          func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x2c),0);
          func_0x0c4c9188(uVar5,2,0,0x14);
        }
        while( true ) {
          uVar6 = uVar6 + 1;
          bVar13 = 1 < uVar6;
          bVar12 = uVar6 == 2;
          if (!bVar12) break;
          uVar5 = FUN_0c40aff0(uVar4);
          FUN_0c40b00c(uVar5,0x10);
          func_0x0c4c9188(uVar5,2,0,0x4c);
        }
      }
      uVar5 = func_0x0c4c8f30(uVar4);
      uVar3 = Keyboard(0x2010ce44);
      func_0x0c4c8e78(uVar5,uVar3,0);
      *(undefined2 *)(unaff_r7 + 0x28) = 0x5dff;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x6a;
      func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x28),0);
      if (uVar6 != 3) break;
      uVar6 = 4;
      func_0x0c4c9188(uVar5,1,8,0x80);
      bVar13 = true;
      bVar12 = false;
    }
    func_0x0c4c9188(uVar5,1,0xff,0x80);
  }
  uVar5 = func_0x0c4c86e0(uVar4,0);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
  uVar5 = func_0x0c4c86e0(uVar4,1);
  uVar3 = func_0x0c4c86e0(uVar4,2);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  uVar3 = func_0x0c4c86e0(uVar4,3);
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  uVar4 = func_0x0c4c86e0(uVar4,4);
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  iVar2 = FUN_0c57a5d4();
  uVar6 = NEGATIVE_INFINITY();
  if (uVar6 == 0) {
    func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),0x2cb31d9c);
    goto LAB_0c57edac;
  }
  uVar10 = uVar6 % 0x3c;
  uVar11 = (uint)((int)((ulonglong)uVar6 * 0x88888889 >> 0x20) << 0xb) >> 0x10;
  FUN_0c130d20(6,0x2cbdeb58,0x2cbde740,0x2cd3aea0);
  func_0x0c4c8980(unaff_r7 + 0x30,0,0x20);
  iVar7 = unaff_r7 + 0x70;
  func_0x0c4c8980(unaff_r7 + 0x50,0,0x20);
  func_0x0c4c8980(iVar7,0,0x80);
  if (uVar6 < 0x3c) {
    if (uVar10 == 0) goto LAB_0c57ed3a;
LAB_0c57ef1e:
    uVar4 = FUN_0c125c54(0x2cbdebc4,0x2cbdebb4,uVar10);
    FUN_0c12a8bc(unaff_r7 + 0x50,0x20,uVar4,uVar10);
    uVar4 = FUN_0c125c38(0x2cbdebd0);
    FUN_0c12a8bc(iVar7,0x80,uVar4,unaff_r7 + 0x30);
  }
  else {
    uVar4 = FUN_0c125c54(0x2cbdeb94,0x2cbdeb84,uVar11);
    FUN_0c12a8bc(unaff_r7 + 0x30,0x20,uVar4,uVar11);
    if (uVar10 != 0) goto LAB_0c57ef1e;
LAB_0c57ed3a:
    uVar4 = FUN_0c125c38(0x2cbdeba4);
    FUN_0c12a8bc(iVar7,0x80,uVar4,unaff_r7 + 0x30);
  }
  func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),iVar7);
LAB_0c57edac:
  iVar8 = unaff_r7 + 0x70;
  FUN_0c586f00(uVar5,iVar2);
  func_0x0c4c91b0(uVar5,1);
  FUN_0c40b01c(*(undefined4 *)(unaff_r7 + 0x10),uVar5);
  func_0x0c4c8960(uVar5,1);
  func_0x0c4c8980(iVar8,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  FUN_0c134a70(unaff_r7 + 0x50,iVar8);
  iVar7 = FUN_0c3fb858();
  if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 8),0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x74),
                    *(undefined4 *)(unaff_r7 + 0x78));
  }
  else {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 8),0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x78),
                    *(undefined4 *)(unaff_r7 + 0x74));
  }
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  FUN_0c134a70(unaff_r7 + 0x50,iVar8);
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 9) || (iVar2 = FUN_0c3fb858(), iVar2 == 0x12)) {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 4),0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x74),
                    *(undefined4 *)(unaff_r7 + 0x78));
  }
  else {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 4),0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x78),
                    *(undefined4 *)(unaff_r7 + 0x74));
  }
  iVar2 = FUN_0c57a5fc();
  uVar6 = *(uint *)(iVar2 + 4);
  iVar2 = *(int *)(iVar2 + 8);
  if (uVar6 != 0) {
    uVar10 = 0;
    uVar11 = 0;
    uVar9 = 0;
    do {
      uVar10 = uVar10 + 1;
      bVar12 = CARRY4(*(uint *)(iVar2 + 4),uVar11);
      uVar11 = *(uint *)(iVar2 + 4) + uVar11;
      uVar9 = uVar9 + bVar12;
      iVar2 = iVar2 + 0x4a8;
    } while (uVar6 != uVar10);
    uVar10 = ((uVar11 & 0xfffffff) + (uVar11 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18) +
             ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar11 - uVar10) * 0xeeeeeeef;
    uVar6 = (uint)lVar1;
    iVar2 = ((uVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar11 < uVar10)) * -0x11111111 +
            (uVar11 - uVar10) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar2 < 0) {
      bVar12 = 0xfffffffc < uVar6;
      uVar6 = uVar6 + 3;
      iVar2 = iVar2 + (uint)bVar12;
    }
    uVar6 = uVar6 >> 2 | iVar2 << 0x1e;
  }
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 9) {
    uVar4 = Keyboard(0x2010d0cc);
    uVar5 = 0x2010cef8;
  }
  else {
    uVar4 = Keyboard(0x2010d0fc);
    uVar5 = 0x2010cf10;
  }
  Keyboard(uVar5);
  FUN_0c57b760(*(undefined4 *)(unaff_r7 + 0xc),1,uVar6,uVar4);
  func_0x0c4c8980(iVar8,0,0x20);
  FUN_0c57bb18(iVar8,0x20,*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 8));
  uVar4 = FUN_0c125c38(0x2cbdebe4);
  func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),uVar4,iVar8);
  return;
}


