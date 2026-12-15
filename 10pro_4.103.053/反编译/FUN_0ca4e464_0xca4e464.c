// FUN_0ca4e464 @ 0xca4e464  (thumb)

void FUN_0ca4e464(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  
  pcVar2 = *(code **)(*(int *)(param_1[6] + 0x14) + 0xc);
  uVar1 = (*pcVar2)(*(int *)(param_1[6] + 0x14),pcVar2,*param_1,param_1[1],param_3,param_2);
  if (0 < (int)uVar1) {
    uVar3 = *param_1;
    *param_1 = uVar3 + uVar1;
    param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  }
  return;
}


