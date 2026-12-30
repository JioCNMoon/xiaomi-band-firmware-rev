// FUN_0c0ca048 @ 0xc0ca048  (thumb)

void FUN_0c0ca048(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  iVar1 = FUN_0c0b6de8(param_2,0x2c638edc,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


