//  @ 0xc294940  (thumb)

void FUN_0c294940(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c1c075e();
  if (iVar1 != 0) {
    if (iVar1 == 3) goto LAB_0c294966;
    func_0x0c1c2cf2(param_1);
    iVar1 = func_0x0c1c075e(param_1);
    if (iVar1 != 0) goto LAB_0c294966;
  }
  func_0x0c1debbc(param_1);
  func_0x0c1deba0(param_1);
  func_0x0c1debbc(param_1);
LAB_0c294966:
  uVar2 = func_0x0c1c073c(param_1,0);
  uVar3 = func_0x0c1c073c(param_1,2);
  uVar4 = func_0x0c1c073c(param_1,1);
  if (param_2 == 0) {
    uVar5 = func_0x0c0645e0(0x2c76cb14);
  }
  else {
    uVar5 = 0x2c65575d;
  }
  func_0x0c1e3e08(uVar2,uVar5);
  func_0x0c2eee14(uVar2,0x200ca510,0xff,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bafe2(uVar2,2,0);
  uVar5 = FUN_0c2947e0(param_2 != 2);
  func_0x0c1e17d8(uVar4,uVar5);
  func_0x0c1bc8b8(uVar4,uVar2,0xe,0,2);
  func_0x0c2eee14(uVar3,0x200cb7a4,0xff,0);
  func_0x0c1e4450(uVar3,0x2c6e3a04,0x2c62b0ac);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1bc8b8(uVar3,uVar4,0xe,0,2);
  return;
}


