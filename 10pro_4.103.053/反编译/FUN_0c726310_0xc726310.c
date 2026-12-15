// FUN_0c726310 @ 0xc726310  (thumb)

void FUN_0c726310(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0ca58054(0x18);
  *(int *)(param_1 + 0x44) = iVar1;
  iVar2 = FUN_0c725f1c();
  *(int *)(iVar1 + 0x14) = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc81328);
  uVar3 = FUN_0ca41974(0x2cc81334);
  FUN_0c5f96d8(param_2,uVar3,0,0,0);
  FUN_0c72c538(param_2,8);
  uVar3 = func_0x0c597170(param_2);
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595c20(uVar3,0x2cc81340);
  func_0x0c597290(uVar3,9,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  uVar3 = func_0x0c596ed8(&UNK_0c726475,10000,iVar1);
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  uVar3 = FUN_0c8ee4cc(0x2cd93e0c,0,&UNK_0c7263bd,iVar1);
  *(undefined4 *)(iVar1 + 8) = uVar3;
  return;
}


