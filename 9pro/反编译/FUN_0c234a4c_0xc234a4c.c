//  @ 0xc234a4c  (thumb)

void FUN_0c234a4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  
  func_0x0c1f0074(param_1,param_3);
  func_0x0c1c2efa();
  func_0x0c1c2f4a();
  func_0x0c1c2f3a();
  func_0x0c1baf58();
  func_0x0c1c309a();
  func_0x0c1bbaba();
  uVar3 = func_0x0c3b48c4();
  FUN_0c229368(uVar3,*(undefined4 *)(unaff_r5 + 0x20),0);
  func_0x0c1bafe2(uVar3,1,0x10);
  uVar3 = func_0x0c1debbc();
  func_0x0c1e3e08(uVar3,*(undefined4 *)(unaff_r5 + 0xc));
  func_0x0c1baf42(uVar3,0x48,0x13);
  func_0x0c1baf58(uVar3,0xe8,0x2a);
  func_0x0c1e44d8(uVar3,1);
  func_0x0c1c303a(uVar3,0xff999999,0);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar3 = func_0x0c1debbc();
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    func_0x0c1bba44(uVar3,1);
  }
  else {
    func_0x0c1bafe2(uVar3,1,0x10,0x47);
    func_0x0c1baf58(uVar3,0x120,0x2a);
    func_0x0c1e44d8(uVar3,1);
    func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
    func_0x0c1e3e08(uVar3,*(undefined4 *)(unaff_r5 + 0x10));
  }
  uVar4 = func_0x0c1debbc();
  func_0x0c1b913a(uVar4,0x120);
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    func_0x0c1bafe2(uVar4,1,0x10,0x47);
  }
  else {
    func_0x0c1bc8b8(uVar4,uVar3,0xd,0);
  }
  func_0x0c1e44d8(uVar4,1);
  uVar3 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar4,uVar3,0);
  if (*(short *)(unaff_r5 + 0x30) == 0) {
    uVar2 = func_0x0c43376c(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined2 *)(unaff_r5 + 0x30) = uVar2;
  }
  sVar1 = *(short *)(unaff_r5 + 0x30);
  iVar5 = func_0x0c2f3b20(0x200cb7b4);
  if (*(short *)(iVar5 + 8) < sVar1) {
    iVar5 = func_0x0c2f3b20(0x200cb7b4);
    sVar1 = *(short *)(iVar5 + 8) << 1;
  }
  else {
    iVar5 = func_0x0c2f3b20(0x200cb7b4);
    sVar1 = *(short *)(iVar5 + 8);
  }
  func_0x0c1b916c(uVar4,(int)sVar1);
  func_0x0c1e3e08(uVar4,*(undefined4 *)(unaff_r5 + 0x14));
  uVar3 = func_0x0c1debbc();
  func_0x0c437798(*(undefined4 *)(unaff_r5 + 0x2c),0);
  func_0x0c1e3e08(uVar3);
  func_0x0c1bc8b8(uVar3,uVar4,0xd,0);
  func_0x0c2eee14(uVar3,0x200c9c9c,0xff,0);
  func_0x0c1c303a(uVar3,0xff999999,0);
  func_0x0c1c1158();
  func_0x0c1efff6();
  func_0x0c1bc880();
  func_0x0c1b916c();
  return;
}


