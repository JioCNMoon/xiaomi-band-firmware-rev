// FUN_0c2eff24 @ 0xc2eff24  (thumb)

void FUN_0c2eff24(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x68686561,param_2,0,param_4);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 0xd8;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x76686561,param_2,0,param_4);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 0x128;
  }
  iVar1 = FUN_0c2ddedc(param_2,0x2cd9c758,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


