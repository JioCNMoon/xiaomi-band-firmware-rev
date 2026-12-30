// toISOString @ 0xc077bb8  (thumb)

void toISOString(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(param_1 + 8);
  iVar2 = toUTCString(param_3,param_4,iVar1,iVar1 + 0x120,param_6,param_5,0);
  if (iVar2 - iVar1 < 0x115) {
    *param_2 = ((iVar2 - iVar1 >> 2) * -0x55555555) % 0xc;
  }
  return;
}


