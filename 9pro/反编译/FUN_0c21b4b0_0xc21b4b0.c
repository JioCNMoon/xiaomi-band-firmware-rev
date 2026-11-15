//  @ 0xc21b4b0  (thumb)

void FUN_0c21b4b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [9];
  int aiStack_4c [10];
  
  uVar1 = func_0x0c44f104();
  func_0x0c3bfb10(uVar1,0x2c68b59f);
  func_0x0c1c308a(uVar1,2,0);
  uVar2 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1bafe2(uVar1,1,0x14,4);
  uVar1 = func_0x0c1debbc(param_1);
  FUN_0c2193d4();
  uVar2 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1bafe2(uVar1,3,0xffffffec,4);
  func_0x0c1c1158(uVar1,&UNK_0c297dc5,0x23,0);
  if (iRam200cacd8 == 0) {
    func_0x0c06b0e8(6,0x2c69acb2,0x2c6ea7f5,0x2c69bb9c);
    iRam200cacd8 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c299d89,uVar1);
  }
  if (iRam200cacdc == 0) {
    func_0x0c06b0e8(6,0x2c69accc,0x2c6ea7f5,0x2c69bb9c);
    iRam200cacdc = func_0x0c3dbca6(0x2c673054,&UNK_0c299de1,uVar1);
  }
  func_0x0c4349c0(aiStack_4c,0,0x24);
  func_0x0c4349c0(auStack_70,0,0x24);
  iVar7 = iRam200cade8;
  func_0x0c06b0e8(6,0x2c69ace8,0x2c6ea7f5,0x2c69bb9c,iRam200cade8);
  iVar6 = 0;
  puVar8 = auStack_70;
  piVar9 = aiStack_4c;
  do {
    if (iVar7 <= iVar6) {
LAB_0c21b5a6:
      uVar1 = func_0x0c1bf09c(param_1);
      func_0x0c1be9ee(uVar1,0);
      func_0x0c1f0074(uVar1,0);
      func_0x0c1bba44(uVar1,0x4000);
      func_0x0c1c2f3a(uVar1,0xff000000,0);
      func_0x0c1c2faa(uVar1,0);
      func_0x0c1c2fba(uVar1,0);
      func_0x0c1c309a(uVar1,0);
      func_0x0c1c2efa(uVar1,6,0);
      func_0x0c1baf58(uVar1,0x150,0x1b5);
      func_0x0c1bba44(uVar1,0x10);
      func_0x0c1bea14(uVar1,0xc);
      if (iVar7 == 0) {
        uVar2 = FUN_0c21b3e8(uVar1);
        uVar3 = func_0x0c1deba0(uVar1);
        func_0x0c1e17d8(uVar3,0x2c69acf9);
        func_0x0c1bbaba(uVar3,0x10);
        func_0x0c1bba44(uVar3,2);
        func_0x0c1c1158(uVar3,&UNK_0c29983d,7,0);
        uVar4 = func_0x0c1debbc(uVar3);
        func_0x0c1b913a(uVar4,0x150);
        func_0x0c2eee14(uVar4,0x200ba28c,0xff,0);
        func_0x0c1c308a(uVar4,2,0);
        func_0x0c1c303a(uVar4,0xff999999,0);
        uVar5 = func_0x0c0645e0(0x2c69ad22);
        func_0x0c1e3e08(uVar4,uVar5);
        func_0x0c1e44d8(uVar4,0);
        func_0x0c1bafe2(uVar4,9,0,0);
        iVar6 = func_0x0c22126c();
        if (iVar6 == 0) {
          func_0x0c1bba44(uVar2,1);
          func_0x0c1bc8b8(uVar3,uVar1,2,0,0x5c);
        }
        else {
          func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0xc);
          func_0x0c1bba44(uVar3,1);
        }
      }
      else {
        if (iVar7 < 3) {
          func_0x0c1c2efa(uVar1,8,0);
        }
        func_0x0c1c96c0(uVar1,1);
        func_0x0c1c96dc(uVar1,0,2);
        func_0x0c1c2f2a(uVar1,0xc,0);
        uVar2 = FUN_0c21b3e8(uVar1);
        iVar6 = func_0x0c22126c();
        if (iVar6 == 0) {
          func_0x0c1bba44(uVar2,1);
        }
        for (bVar12 = 0; uVar10 = (uint)bVar12, (int)uVar10 < iVar7; bVar12 = bVar12 + 1) {
          uVar3 = func_0x0c1bf09c(uVar1);
          func_0x0c1baf58(uVar3,0x146,0xd2);
          func_0x0c1c2f3a(uVar3,0xff262626,0);
          func_0x0c1c309a(uVar3,0x24,0);
          func_0x0c1c2faa(uVar3,0);
          func_0x0c1c2fba(uVar3,0);
          func_0x0c1f0074(uVar3,0);
          func_0x0c1bbaba(uVar3,0x10);
          if ((1 < uVar10) && (iVar7 - 1U == uVar10)) {
            func_0x0c1bbaba(uVar3,0x1000);
          }
          iVar6 = func_0x0c3db8cc(uVar3,2);
          func_0x0c1bba44(iVar6,0x4000);
          func_0x0c1baf58(iVar6,0x146,0xd2);
          func_0x0c1c309a(iVar6,0x24,0);
          func_0x0c1c2faa(iVar6,0);
          func_0x0c1bc880(iVar6);
          iVar11 = aiStack_4c[uVar10];
          func_0x0c46d848(iVar6,iVar11,auStack_70[uVar10]);
          func_0x0c3dcf68(iVar6,1);
          func_0x0c3dd1dc(iVar6);
          func_0x0c3dcf68(iVar6,0);
          func_0x0c1c1158(iVar6,&UNK_0c2997c5,5,0);
          *(int *)(iVar6 + 0x10) = iVar11;
          if ((iVar11 == 0x3821) && (iVar6 = func_0x0c22126c(), iVar6 != 0)) {
            func_0x0c1bba44(uVar2,1);
          }
        }
      }
      uRam200cad70 = uVar1;
      func_0x0c1bafe2(uVar1,2,0,0x2b);
      func_0x0c1c1158(uVar1,&UNK_0c2973dd,10,0);
      if (iVar7 != 0) {
        func_0x0c1c1158(uVar1,&UNK_0c2997c5,5,0);
      }
      func_0x0c1c0ad4(uRam200cad70,10,0);
      FUN_0c219494();
      return;
    }
    if (iVar6 == 9) {
      iVar7 = 9;
      goto LAB_0c21b5a6;
    }
    if (iVar6 < iRam200cade8) {
      iVar11 = iRam200cadec + iVar6 * 8;
    }
    else {
      iVar11 = 0;
    }
    func_0x0c4349f0(&iStack_78,iVar11,8);
    iVar6 = iVar6 + 1;
    *piVar9 = iStack_78;
    *puVar8 = uStack_74;
    puVar8 = puVar8 + 1;
    piVar9 = piVar9 + 1;
  } while( true );
}


