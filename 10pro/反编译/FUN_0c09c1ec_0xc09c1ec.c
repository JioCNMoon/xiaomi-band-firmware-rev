// FUN_0c09c1ec @ 0xc09c1ec  (thumb)

void FUN_0c09c1ec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uRam2010337c = FUN_0c0adabc(4);
  FUN_0c0a9f88(0x1c04ed65);
  FUN_0c0b11a4(0x1c04ed35);
  uVar1 = func_0x0c0c7868();
  iVar2 = func_0x0c0c7c20();
  iVar3 = iVar2;
  FUN_0c0a9fa0(4,0x2cb37740,0x10c,0x2cce151c,0x2cb37784,uVar1,iVar2);
  if (iVar2 < 0x8000) {
    FUN_0c0a9fa0(3,0x2cb37740,0x10f,0x2cce151c,0x2cb377a0,0x8000,iVar3);
  }
  FUN_0c09c14c();
  FUN_0c09c5a4(1);
  if (param_2 != 0) {
    FUN_0c0ada24(param_2,0,0x10);
  }
  func_0x0c0c7790(param_1,param_2);
  return;
}


