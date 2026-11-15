//  @ 0xc27c578  (thumb)

void FUN_0c27c578(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  iVar8 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar8 + 0x56);
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (param_2[0x48] == '\0') {
    bVar1 = *(byte *)(iVar8 + 0x78);
    *(uint *)(param_2 + 0x1c) = (uint)bVar1;
    bVar2 = *(byte *)(iVar8 + 0x77);
    *(uint *)(param_2 + 0x20) = (uint)bVar2;
    bVar3 = *(byte *)(iVar8 + 0x76);
    *(ushort *)(param_2 + 0x30) = (ushort)bVar1;
    *(uint *)(param_2 + 0x18) = (uint)bVar3;
    *(ushort *)(param_2 + 0x32) = (ushort)bVar2;
    param_2[0x48] = 1;
  }
  uVar4 = FUN_0c279774(param_1,*param_2);
  uVar5 = FUN_0c2692a4();
  func_0x0c4349c0(auStack_60,0,0x20);
  func_0x0c258844(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x18),auStack_60);
  to_attr_key(uVar5,auStack_60);
  FUN_0c2692c0(uVar5);
  uVar6 = FUN_0c268f30(uVar5);
  uVar7 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar6,uVar7,0);
  uVar7 = func_0x0c0645e0(0x2c6b73a4);
  FUN_0c269312(uVar5,uVar7);
  uVar7 = FUN_0c268f10(uVar5);
  iVar8 = func_0x0c1c073c(uVar5,2);
  if (iVar8 != 0) {
    func_0x0c1bc8b8(iVar8,uVar7,0x13,0,0xe);
  }
  func_0x0c1bafe2(uVar5,1,0x10,0x6e);
  uStack_64 = 0;
  func_0x0c3b4968(uVar7,&uStack_64);
  func_0x0c06b0e8(6,0x2c6bdb4a,0x2c6bf31a,0x2c6bfdf3,(int)(short)uStack_64,(int)uStack_64._2_2_);
  func_0x0c1b913a(uVar6,(int)(short)(0x128 - (short)uStack_64));
  func_0x0c1e44d8(uVar6,3);
  uVar6 = func_0x0c1debbc(uVar4);
  uVar7 = func_0x0c0645e0(0x2c6bdb66);
  func_0x0c1e3e08(uVar6,uVar7);
  func_0x0c2eee14(uVar6,0x200c90b8,0xff,0);
  func_0x0c1c303a(uVar6,0xffffffff,0);
  func_0x0c1bc8b8(uVar6,uVar5,0xd,0,0);
  func_0x0c46fa4c(uVar4,param_2);
  uVar4 = func_0x0c258772(uVar4);
  func_0x0c2f3ac0();
  func_0x0c1c96c0(uVar4,0);
  func_0x0c1c96dc(uVar4,0,2,0);
  func_0x0c1c2f2a(uVar4,0x30,0);
  func_0x0c1baf58(uVar4,0x27d1);
  func_0x0c1bafe2(uVar4,1,0x10,0x1a6);
  iVar8 = func_0x0c2e6c74();
  if (iVar8 != 0) {
    func_0x0c1bafe2(uVar4,3,0xfffffff0,0x1a6);
  }
  func_0x0c4349c0(auStack_40,0,0x20);
  uVar5 = func_0x0c1bef90(0x2c6c0800,uVar4);
  func_0x0c1be908();
  uVar4 = func_0x0c1bef90(0x2c6c0820,uVar4);
  func_0x0c1be908();
  func_0x0c06b0e8(6,0x2c6bdb75,0x2c6bf31a,0x2c6c022d,*(undefined2 *)(param_2 + 0x68),
                  *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),param_2[0x60]);
  uVar9 = (uint)(byte)param_2[0x60];
  if ((uVar9 != 0) && ((int)uVar9 < *(int *)(param_2 + 0x20))) {
    *(uint *)(param_2 + 0x1c) = uVar9;
  }
  func_0x0c258844(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x1c),auStack_40);
  FUN_0c268eba(uVar4,auStack_40);
  func_0x0c258844(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x20),auStack_40);
  FUN_0c268eba(uVar5,auStack_40);
  return;
}


