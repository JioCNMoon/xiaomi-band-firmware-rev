//  @ 0xc437c24  (thumb)

void FUN_0c437c24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uStack_4 = param_4;
  iVar1 = func_0x0c06860c(0);
  uVar2 = func_0x0c1d78e8(iVar1 + 1);
  func_0x0c06860c(uVar2,iVar1 + 1,param_3,&uStack_4);
  func_0x0c1e3e08(uVar3,uVar2);
  func_0x0c1d8498(uVar2);
  func_0x0c1f6b2c(param_1);
  func_0x0c1bb38a(param_1);
  return;
}


