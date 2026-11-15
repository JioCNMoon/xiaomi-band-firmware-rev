//  @ 0xc2de6cc  (thumb)

void FUN_0c2de6cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0xc);
  func_0x0c3b466c(0xf0014,*(int *)(iVar6 + 0x10) + 0x48,1);
  uVar1 = func_0x0c1c073c(iVar6,0xffffffff);
  uVar1 = FUN_0c2de698(iVar6,uVar1);
  func_0x0c1c2cf2();
  func_0x0c1baf58(uVar1,0x150,0x27d1);
  func_0x0c1c96c0(uVar1,0);
  func_0x0c1c96dc(uVar1,2,2);
  func_0x0c434f40(uVar1,10);
  func_0x0c1bafe2(uVar1,2,0,0x24);
  iVar2 = func_0x0c1f0478(uVar1);
  if (*(short *)(iVar2 + 0x2c) == 0) {
    uVar5 = 0x100;
  }
  else {
    uVar5 = 0x2400 / (int)*(short *)(iVar2 + 0x2c) & 0xffff;
  }
  func_0x0c1def2c(iVar2,uVar5);
  func_0x0c44f140(iVar2,0xff999999);
  func_0x0c44f130(iVar2,0xff);
  uVar3 = func_0x0c1debbc(uVar1);
  func_0x0c2eee14(uVar3,0x200c90a0,0xff,0);
  func_0x0c1c303a(uVar3,0xff999999,0);
  uVar4 = func_0x0c0645e0(0x2c6e568f);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1c308a(uVar3,2,0);
  uVar3 = func_0x0c1c073c(iVar6,0);
  func_0x0c1bc8b8(uVar3,uVar1,0xd,0,0x14);
  func_0x0c47c41c(uVar1,0xf0018,&UNK_0c35db65,0);
  return;
}


