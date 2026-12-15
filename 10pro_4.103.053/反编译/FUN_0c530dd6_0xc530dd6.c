// FUN_0c530dd6 @ 0xc530dd6  (thumb)

undefined4 * FUN_0c530dd6(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_2 + 4);
  }
  else {
    uVar2 = (uint)(*param_2 >> 1);
  }
  FUN_0c9c24dc(param_1,uVar2);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_2 + 4);
    pbVar5 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar5 = param_2 + 1;
    uVar2 = (uint)(*param_2 >> 1);
  }
  pbVar1 = pbVar5;
  while (pbVar5 + uVar2 != pbVar1) {
    uVar4 = (uint)*pbVar1;
    uVar3 = uVar4 + 0x20 & 0xff;
    if (0x19 < uVar4 - 0x41) {
      uVar3 = uVar4;
    }
    FUN_0c9c2adc(param_1,uVar3);
    pbVar1 = pbVar1 + 1;
  }
  return param_1;
}


