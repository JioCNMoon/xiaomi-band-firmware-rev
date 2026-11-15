//  @ 0xc2a5898  (thumb)

int FUN_0c2a5898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c1f1d6c();
  func_0x0c4349c0(auStack_34,0,0x1c);
  uStack_3c = 0x2c62996e;
  uStack_38 = param_6;
  uStack_40 = param_4;
  uStack_30 = func_0x0c1c13ec();
  uStack_2c = param_3;
  uStack_28 = func_0x0c0645e0(0x2c6d015c);
  uStack_24 = param_5;
  uStack_1c = func_0x0c1c13ec();
  uVar3 = func_0x0c0645e0(0x2c6d016a);
  func_0x0c1f4f60(iVar2,4,0x2c6d0179,uVar3,0,&uStack_40,2);
  func_0x0c1f0074(iVar2,0,0);
  func_0x0c1c2efa(iVar2,4,0);
  func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x38),2,0,0x10);
  func_0x0c1bbaba(*(undefined4 *)(iVar2 + 0x38),0x10);
  func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x3c),2,0,0);
  func_0x0c1bbaba(*(undefined4 *)(iVar2 + 0x3c),0x10);
  func_0x0c1b913a(*(undefined4 *)(iVar2 + 0x44),0x130);
  func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x3c),0xe,0,0x10);
  uVar5 = *(undefined4 *)(iVar2 + 0x44);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar5,uVar3,0);
  func_0x0c3bda96(*(undefined4 *)(iVar2 + 0x54),0x2c6ad2b3);
  func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x54),0x38);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(*(undefined4 *)(iVar2 + 0x54),uVar3,0);
  func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x58),0x144,0x50);
  func_0x0c1c309a(*(undefined4 *)(iVar2 + 0x58),0x28,0);
  func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 0x44),0xe,0,0x10);
  func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x54),0xe,0,0x14);
  func_0x0c1bc880(*(undefined4 *)(iVar2 + 0x44));
  iVar4 = *(int *)(iVar2 + 0x44);
  sVar1 = (*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16);
  if (sVar1 < 0x7f) {
    if (sVar1 < 0x55) {
      return iVar2;
    }
    uVar5 = 0xfffffffa;
    uVar3 = *(undefined4 *)(iVar2 + 0x3c);
  }
  else {
    uVar3 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(iVar4,uVar3,0);
    uVar5 = 0xfffffff6;
    uVar3 = *(undefined4 *)(iVar2 + 0x3c);
    iVar4 = *(int *)(iVar2 + 0x44);
  }
  func_0x0c1bc8b8(iVar4,uVar3,0xe,0,uVar5);
  func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 0x44),0xe,0,8);
  func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x54),0xe,0,8);
  return iVar2;
}


