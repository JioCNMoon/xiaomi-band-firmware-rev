//  @ 0xc235a38  (thumb)

void FUN_0c235a38(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte abStack_d0 [8];
  undefined4 auStack_c8 [2];
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  ushort uStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_5c;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  
  func_0x0c06b0e8(6,0x2c6a3c55,0x2c6a2d1d,0x2c6a4321,*(undefined1 *)((int)param_1 + 0x1d));
  uVar8 = param_1[2];
  uVar10 = param_1[3];
  uVar1 = func_0x0c434888(uVar8);
  func_0x0c06b0e8(6,0x2c6a3c7b,0x2c6a2d1d,0x2c6a4321,uVar8,uVar10,uVar1);
  func_0x0c06b0e8(6,0x2c6a3ca9,0x2c6a2d1d,0x2c6a4321,param_1[1],*param_1);
  uVar5 = param_1[5];
  iVar6 = param_1[0xb];
  func_0x0c06b0e8(6,0x2c6a3cca,0x2c6a2d1d,0x2c6a4321,iVar6,uVar5);
  if (*(char *)((int)param_1 + 0x1d) == '\x01') {
    func_0x0c06b0e8(6,0x2c6a3ce4,0x2c6a2d1d,0x2c6a4321,iVar6,uVar5,uVar1);
    FUN_0c22e4a4();
    if (iRam200cba68 != 0) {
      func_0x0c1d8498();
      iRam200cba68 = 0;
    }
    func_0x0c066740(0x200cb9c0,0x80);
    func_0x0c066740(0x200cba40,0x20);
    iVar6 = func_0x0c434888(param_1[4]);
    if (iVar6 == 0) {
      uVar1 = param_1[2];
    }
    else {
      uVar1 = param_1[4];
    }
    func_0x0c1ba740(0x200cba40,uVar1,0x20);
    uVar5 = func_0x0c434888(param_1[2]);
    if (uVar5 < 0x81) {
      uVar8 = param_1[2];
      uVar1 = func_0x0c434888(uVar8);
    }
    else {
      uVar1 = 0x80;
      uVar8 = param_1[2];
    }
    func_0x0c1ba740(0x200cb9c0,uVar8,uVar1);
    uRam200cba3f = 0;
    iRam200cba60 = iRam200c90dc;
    iVar2 = func_0x0c071170(1000);
    iVar6 = iRam200cba60;
    iRam200cba68 = iVar2;
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6a3d1f,0x2c6a2d1d,0x2c6a4321);
      FUN_0c231768();
      return;
    }
    uRam200cba64 = *(undefined1 *)((int)param_1 + 0x29);
    func_0x0c06b0e8(6,0x2c6a0886,0x2c6a2d1d,0x2c6a48b6,iRam200cba60);
    if (0 < iVar6) {
      iVar11 = 0;
      iVar7 = *(int *)(iRam200c917c + 4);
      iVar3 = iRam200c917c;
      while (iVar4 = iVar7, iVar7 = iVar3 + -0x68, iVar3 != 0x200c9178) {
        iVar3 = func_0x0c434888(iVar7);
        iVar13 = iVar11 * 100 + iVar2;
        func_0x0c066740(iVar13,iVar3 + 1);
        iVar3 = func_0x0c434888(iVar7);
        func_0x0c068350(iVar13,iVar3 + 1,0x2c64bb12,iVar7);
        func_0x0c06b0e8(6,0x2c6a3d40,0x2c6a2d1d,0x2c6a48b6,iVar11,iVar13);
        if (iVar6 == iVar11 + 1) {
          func_0x0c06b0e8(6,0x2c6a3d7b,0x2c6a2d1d,0x2c6a48b6,iVar6,iVar13);
          break;
        }
        iVar11 = iVar11 + 1;
        iVar7 = *(int *)(iVar4 + 4);
        iVar3 = iVar4;
      }
    }
    iVar6 = iRam200cba60;
    func_0x0c06b0e8(6,0x2c6a3dc5,0x2c6a2d1d,0x2c6a4321,0x200cba40,0x200cb9c0,iRam200cba60);
    bVar9 = 0;
    while( true ) {
      uVar5 = (uint)bVar9;
      bVar9 = bVar9 + 1;
      if (iRam200cba60 <= (int)uVar5) break;
      func_0x0c06b0e8(6,0x2c6a3df5,0x2c6a2d1d,0x2c6a4321,uVar5,uVar5 * 100 + iRam200cba68,iVar6);
    }
    uRam200cbb40 = func_0x0c06b470(0);
    func_0x0c03b094(4,0x200cbb10);
    FUN_0c22e9e4();
    func_0x0c4349c0(auStack_c8,0,0xa0);
    iVar2 = func_0x0c25418c(0x2c6a3e10);
    func_0x0c2ea340(abStack_d0,7);
    uVar12 = (uint)abStack_d0[0];
    iVar6 = iVar2;
    uVar5 = uVar12;
    func_0x0c06b0e8(6,0x2c6a3e34,0x2c6a2d1d,0x2c6a42e8,iVar2,uVar12);
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c6a3e64,0x2c6a2d1d,0x2c6a42e8,iVar6,uVar5);
      iVar2 = 1;
    }
    else {
      if (uVar12 == 0) {
        return;
      }
      iVar2 = 0;
    }
    puStack_4c = &UNK_0c2b1625;
    uStack_c0 = 0x200cb9c0;
    puStack_54 = &UNK_0c2b1659;
    puStack_50 = &UNK_0c2b172d;
    auStack_c8[0] = 0x230000;
    uStack_bc = 1;
    puStack_a0 = &UNK_0c2b261d;
    puStack_9c = &UNK_0c2b2589;
    puStack_8c = &UNK_0c2b199d;
    puStack_88 = &UNK_0c436481;
    uStack_84 = 0;
    uStack_5c = 0;
    uStack_ac = 0xffffffff;
    uStack_a8 = 0xffffffff;
    uStack_a4 = (ushort)(iVar2 << 0xf) | 0x500b | uStack_a4 & 0xc00;
    func_0x0c3e39b4(auStack_c8);
    uVar1 = 6;
    uVar10 = 0x2c6a42e8;
    uVar8 = 0x2c6a3e9d;
  }
  else {
    if (*(char *)((int)param_1 + 0x1d) == '\x02') {
      if ((iRam200cba68 != 0) &&
         (func_0x0c06b0e8(6,0x2c6a3ec2,0x2c6a2d1d,0x2c6a4321,iVar6,uVar5,uVar1), iRam200cba68 != 0))
      {
        func_0x0c1d8498();
        iRam200cba68 = 0;
      }
      func_0x0c066740(0x200cba40,0x20);
      if (param_1[4] != 0) {
        func_0x0c1ba740(0x200cba40,param_1[4],0x20);
      }
    }
    else {
      iVar2 = param_1[0xb];
      if ((iVar2 == 0) ||
         ((iVar3 = func_0x0c06683a(iVar2,0x2c6a3f2e), iVar3 == 0 &&
          (iVar2 = func_0x0c06683a(iVar2,0x2c6a3f35), iVar2 == 0)))) {
        uVar1 = 4;
        uVar10 = 0x2c6a4321;
        uVar8 = 0x2c6a3f5d;
        goto LAB_0c235d0a;
      }
      if ((iRam200cba68 != 0) &&
         (func_0x0c06b0e8(3,0x2c6a3f3c,0x2c6a2d1d,0x2c6a4321,iVar6,uVar5), iRam200cba68 != 0)) {
        func_0x0c1d8498();
        iRam200cba68 = 0;
      }
    }
    func_0x0c066740(0x200cb9c0,0x80);
    if (param_1[2] != 0) {
      uVar5 = func_0x0c434888();
      if (uVar5 < 0x80) {
        uVar8 = param_1[2];
        uVar1 = func_0x0c434888(uVar8);
      }
      else {
        uVar1 = 0x80;
        uVar8 = param_1[2];
      }
      func_0x0c1ba740(0x200cb9c0,uVar8,uVar1);
      uRam200cba3f = 0;
      iVar6 = func_0x0c3ddad8();
      func_0x0c06b0e8(6,0x2c6a3efb,0x2c6a2d1d,0x2c6a4321,iVar6);
      if (iVar6 != 0) {
        func_0x0c4352c0(param_1[2],param_1[4]);
      }
      func_0x0c435348();
      return;
    }
    uVar1 = 3;
    uVar10 = 0x2c6a4321;
    uVar8 = 0x2c6a3ede;
  }
LAB_0c235d0a:
  func_0x0c06b0e8(uVar1,uVar8,0x2c6a2d1d,uVar10,iVar6,uVar5);
  return;
}


