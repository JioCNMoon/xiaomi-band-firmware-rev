// FUN_0c079270 @ 0xc079270  (thumb)

void FUN_0c079270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)(**(code **)(*(int *)(param_1 + 8) + 0x14))(param_1 + 8);
  if ((*pbVar1 & 1) == 0) {
    pbVar3 = pbVar1 + 1;
    uVar2 = (uint)(*pbVar1 >> 1);
  }
  else {
    uVar2 = *(uint *)(pbVar1 + 4);
    pbVar3 = *(byte **)(pbVar1 + 8);
  }
  FUN_0c07904c(param_1,param_2,param_3,param_4,param_5,param_6,pbVar3,pbVar3 + uVar2);
  return;
}


