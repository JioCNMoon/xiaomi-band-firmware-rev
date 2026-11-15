//  @ 0xc2d86c4  (thumb)

void FUN_0c2d86c4(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined *puStack_c4;
  int iStack_c0;
  int iStack_bc;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6e2e1a,0x2c6e4987,0x2c6e4b67);
    uVar9 = CONCAT44(uRam200ab9ec,uRam200ab9e8);
  }
  else {
    func_0x0c3be6bc(param_1,1);
    uVar3 = func_0x0c1bf09c(param_1);
    func_0x0c2f3a00();
    func_0x0c1bc880(uVar3);
    sVar1 = *(short *)(param_1 + 0x18);
    sVar2 = *(short *)(param_1 + 0x14);
    func_0x0c1bba44(uVar3,0x10);
    func_0x0c1be9ee(uVar3,0);
    func_0x0c1f0074(uVar3,0);
    func_0x0c1c2efa(uVar3,4,0);
    func_0x0c1baf58(uVar3,(int)(short)((sVar1 + 1) - sVar2),0x27d1);
    uVar4 = func_0x0c1deba0(uVar3);
    if (param_3 == 0) {
      func_0x0c1e17d8(uVar4,0x2c6e2e44);
      func_0x0c1bba44(uVar4,2);
      func_0x0c1c1158(uVar4,&UNK_0c355789,7,0);
      func_0x0c3b4944(uVar4,0x3c0001,&UNK_0c355b29,param_2);
      func_0x0c1bbaba(uVar3,0x10);
      func_0x0c1bbaba(param_1,0x10);
      func_0x0c1bafe2(uVar4,2,0,0x6b);
      uVar5 = FUN_0c2d56c8(uVar3,param_2);
      func_0x0c1bc8b8(uVar5,uVar4,0xe,0,0x13);
      uVar3 = func_0x0c1debbc(uVar3);
      func_0x0c1b913a(uVar3,0x138);
      func_0x0c1e44d8(uVar3,0);
      uVar6 = func_0x0c2f3b20(0x200c90a8);
      func_0x0c1c305a(uVar3,uVar6,0);
      func_0x0c1c303a(uVar3,0xff999999,0);
      uVar6 = func_0x0c0645e0(0x2c6e02b9);
      func_0x0c1e3e08(uVar3,uVar6);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1bc8b8(uVar3,uVar5,0xe,0,8);
      func_0x0c269430(uVar5);
      func_0x0c269430(uVar3);
      func_0x0c3b4944(uVar5,0x3c0001,&UNK_0c3558f1,0);
      func_0x0c3b4944(uVar3,0x3c0001,&UNK_0c3558f1,0);
    }
    else {
      func_0x0c1e17d8(uVar4,0x2c6e2153);
      func_0x0c1bafe2(uVar4,2,0,0x18);
    }
    uVar3 = func_0x0c1bf09c(param_1);
    if (cRam200d05e1 == '\0') {
      func_0x0c1d920c(0x200d02e8);
      func_0x0c1d9e5e(0x200d02e8,0x19);
      uVar5 = func_0x0c1c13a8();
      func_0x0c1d9e50(0x200d02e8,uVar5);
      func_0x0c1d9e96(0x200d02e8,0);
      func_0x0c1d9f22(0x200d02e8,0x28);
      func_0x0c1d289e(0x200d02e8,0);
      func_0x0c1d284c(0x200d02e8,0);
      cRam200d05e1 = '\x01';
    }
    func_0x0c1c2d28(uVar3,0x200d02e8,0);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1be9ee(uVar3,0);
    func_0x0c1baf58(uVar3,0x130,0x27d1);
    func_0x0c1c2efa(uVar3,10,0);
    if (param_3 == 0) {
      func_0x0c1bafe2(uVar3,2,0,0x14b);
      func_0x0c435086(uVar3,0);
      func_0x0c3b4944(uVar3,0x3c0001,&UNK_0c355be9,0);
    }
    else {
      func_0x0c1bc8b8(uVar3,uVar4,0xe,0,0x18);
    }
    uVar4 = FUN_0c2d56c8(uVar3,param_2);
    func_0x0c1bafe2(uVar4,2,0);
    iVar7 = func_0x0c1debbc(uVar3);
    func_0x0c2eee14(iVar7,0x200c90a8,0x99,0);
    func_0x0c1c308a(iVar7,2,0);
    uStack_d0 = 0;
    func_0x0c4349c0(&uStack_cc,0,0xa6);
    func_0x0c4349c0(&uStack_d0,0,0xaa);
    uVar5 = func_0x0c428ea0(param_2,&uStack_d0);
    func_0x0c06b0e8(6,0x2c6e2e6a,0x2c6e4987,0x2c6e4dbd,uVar5);
    func_0x0c1e3e08(iVar7,&uStack_d0);
    func_0x0c1baf58(iVar7,0x130,0x27d1);
    func_0x0c1e44d8(iVar7,0);
    func_0x0c1bc8b8(iVar7,uVar4,0xe,0,8);
    func_0x0c1bc880(iVar7);
    if (0x30 < (short)((*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16))) {
      func_0x0c1c308a(iVar7,1,0);
    }
    iVar8 = func_0x0c3bda64(uVar3);
    func_0x0c1baf58(iVar8,0xf0,0x60);
    func_0x0c1bc8b8(iVar8,iVar7,0xe,0,0x12);
    func_0x0c3bdaba(iVar8,0xff222222);
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(iVar8,uVar4,0);
    uVar4 = func_0x0c0645e0(0x2c6e2e81);
    func_0x0c3bdb78(iVar8,uVar4);
    func_0x0c3bdb30(iVar8,0xff277af7);
    func_0x0c1b913a(*(undefined4 *)(iVar8 + 0x24),0xf0);
    func_0x0c1e44d8(*(undefined4 *)(iVar8 + 0x24),2);
    func_0x0c1bba44(iVar8,2);
    func_0x0c1c1158(iVar8,&UNK_0c356545,7,param_2);
    uVar4 = func_0x0c3bda64(uVar3);
    func_0x0c1baf58(uVar4,0xf0,0x60);
    func_0x0c1bc8b8(uVar4,iVar8,0xe,0,8);
    func_0x0c3bdaba(uVar4,0xff222222);
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar4,uVar5,0);
    uVar5 = func_0x0c0645e0(0x2c6de002);
    func_0x0c3bdb78(uVar4,uVar5);
    uVar5 = func_0x0c1c13ec();
    func_0x0c3bdb30(uVar4,uVar5);
    func_0x0c1bba44(uVar4,2);
    func_0x0c1c1158(uVar4,&UNK_0c356271,7,param_2);
    func_0x0c1bc880(uVar3);
    uVar9 = CONCAT44(uRam200ab9ec,uRam200ab9e8);
    if (param_3 == 0) {
      uStack_d0 = 0x1e;
      uStack_cc = 0;
      puStack_c4 = &UNK_0c356599;
      iStack_c8 = param_2;
      iStack_c0 = param_3;
      iStack_bc = param_3;
      uVar9 = func_0x0c3b59ec(&uStack_d0);
    }
  }
  uRam200ab9ec = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam200ab9e8 = (undefined4)uVar9;
  return;
}


