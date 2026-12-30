// FUN_0c079a7c @ 0xc079a7c  (thumb)

void FUN_0c079a7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)(**(code **)(*(int *)(param_1 + 8) + 0x14))(param_1 + 8);
  if ((*pbVar1 & 1) == 0) {
    pbVar3 = pbVar1 + 4;
    uVar2 = (uint)(*pbVar1 >> 1);
  }
  else {
    uVar2 = *(uint *)(pbVar1 + 4);
    pbVar3 = *(byte **)(pbVar1 + 8);
  }
  FUN_0c079844(param_1,param_2,param_3,param_4,param_5,param_6,pbVar3,pbVar3 + uVar2 * 4);
  return;
}


