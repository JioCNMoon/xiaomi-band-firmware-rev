//  @ 0xc23498c  (thumb)

int FUN_0c23498c(undefined4 param_1,uint param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_60 [68];
  
  iVar3 = func_0x0c1bf09c();
  func_0x0c1c2f4a(iVar3,0);
  func_0x0c1c2faa(iVar3,0);
  func_0x0c1baf58(iVar3,0x150,0x27d1);
  func_0x0c1f0074(iVar3,0);
  uVar7 = uRam200cb6bc;
  uVar5 = uRam200cb6b8;
  uVar4 = func_0x0c3db6e4(uRam200cb6b8,uRam200cb6bc);
  if (9 < uVar4) {
    uVar4 = 10;
  }
  if (param_2 == uVar4) {
    uVar5 = func_0x0c0645e0(0x2c69ff1b);
    uVar5 = FUN_0c227310(iVar3,uVar5);
    func_0x0c1efff6();
    func_0x0c1c1158(uVar5,&UNK_0c2ae559,7,0);
  }
  else {
    if (uVar4 <= param_2) {
      return iVar3;
    }
    iVar6 = func_0x0c3db764(uVar5,uVar7,param_2);
    uVar5 = func_0x0c1d8e0c(iVar3);
    func_0x0c1ba638();
    func_0x0c434f20(uVar5);
    func_0x0c1c2faa(uVar5,0);
    func_0x0c1f0074(uVar5,0);
    func_0x0c1c2efa(uVar5,0x14,0);
    func_0x0c1c2f4a(uVar5,0xff,0);
    func_0x0c1c2f3a(uVar5,0xff222222,0);
    func_0x0c1baf58(uVar5,0x140,0x27d1);
    func_0x0c1c309a(uVar5,0x24,0);
    func_0x0c1bbaba(uVar5,4);
    uVar7 = func_0x0c3b48c4(uVar5);
    FUN_0c229368(uVar7,*(undefined4 *)(iVar6 + 0x20),0);
    func_0x0c1bafe2(uVar7,1,0x10);
    uVar7 = func_0x0c1debbc(uVar5);
    func_0x0c1e3e08(uVar7,*(undefined4 *)(iVar6 + 0xc));
    func_0x0c1baf42(uVar7,0x48,0x13);
    func_0x0c1baf58(uVar7,0xe8,0x2a);
    func_0x0c1e44d8(uVar7,1);
    func_0x0c1c303a(uVar7,0xff999999,0);
    func_0x0c2eee14(uVar7,0x200ba28c,0xff,0);
    uVar7 = func_0x0c1debbc(uVar5);
    if (*(int *)(iVar6 + 0x10) == 0) {
      func_0x0c1bba44(uVar7,1);
    }
    else {
      func_0x0c1bafe2(uVar7,1,0x10,0x47);
      func_0x0c1baf58(uVar7,0x120,0x2a);
      func_0x0c1e44d8(uVar7,1);
      func_0x0c2eee14(uVar7,0x200ba28c,0xff,0);
      func_0x0c1e3e08(uVar7,*(undefined4 *)(iVar6 + 0x10));
    }
    uVar8 = func_0x0c1debbc(uVar5);
    func_0x0c1b913a(uVar8,0x120);
    if (*(int *)(iVar6 + 0x10) == 0) {
      func_0x0c1bafe2(uVar8,1,0x10,0x47);
    }
    else {
      func_0x0c1bc8b8(uVar8,uVar7,0xd,0,4);
    }
    func_0x0c1e44d8(uVar8,1);
    uVar7 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar8,uVar7,0);
    if (*(short *)(iVar6 + 0x30) == 0) {
      uVar2 = func_0x0c43376c(*(undefined4 *)(iVar6 + 0x14));
      *(undefined2 *)(iVar6 + 0x30) = uVar2;
    }
    sVar1 = *(short *)(iVar6 + 0x30);
    iVar9 = func_0x0c2f3b20(0x200cb7b4);
    if (*(short *)(iVar9 + 8) < sVar1) {
      iVar9 = func_0x0c2f3b20(0x200cb7b4);
      sVar1 = *(short *)(iVar9 + 8) << 1;
    }
    else {
      iVar9 = func_0x0c2f3b20(0x200cb7b4);
      sVar1 = *(short *)(iVar9 + 8);
    }
    func_0x0c1b916c(uVar8,(int)sVar1);
    func_0x0c1e3e08(uVar8,*(undefined4 *)(iVar6 + 0x14));
    uVar7 = func_0x0c1debbc(uVar5);
    func_0x0c437798(*(undefined4 *)(iVar6 + 0x2c),0,auStack_60);
    func_0x0c1e3e08(uVar7,auStack_60);
    func_0x0c1bc8b8(uVar7,uVar8,0xd,0,6);
    func_0x0c2eee14(uVar7,0x200c9c9c,0xff,0);
    func_0x0c1c303a(uVar7,0xff999999,0);
    func_0x0c1c1158(uVar5,&UNK_0c2ae56d,7,iVar6);
    func_0x0c1efff6(uVar5);
  }
  func_0x0c1bc880(iVar3);
  func_0x0c1b916c(iVar3,(int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16)));
  return iVar3;
}


