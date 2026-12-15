// FUN_0c817ab4 @ 0xc817ab4  (thumb)

undefined4 FUN_0c817ab4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0xa0) + 0x80);
  uVar1 = (*pcVar2)(param_2,param_3,param_3,pcVar2,param_4);
  iVar3 = param_1 + 0x23c;
  func_0x0c596e18(iVar3,0,0x104);
  (**(code **)(*(int *)(param_1 + 0xa0) + 0x84))(iVar3,param_1 + 0x33c);
  func_0x0c596140(param_1 + 0x1fc,iVar3);
  return uVar1;
}


