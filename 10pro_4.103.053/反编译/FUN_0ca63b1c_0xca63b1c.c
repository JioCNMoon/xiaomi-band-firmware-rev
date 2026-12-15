// FUN_0ca63b1c @ 0xca63b1c  (thumb)

uint FUN_0ca63b1c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))
                        (*(int *)(param_1 + 4),param_2,param_3 - uVar3);
      param_2 = param_2 + uVar1;
      if ((int)uVar1 < 0) {
        uVar2 = *(uint *)(param_1 + 0x18);
        *(uint *)(param_1 + 0x18) = uVar2 + uVar3;
        *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar2,uVar3);
        return uVar1;
      }
      uVar3 = uVar3 + uVar1;
    } while (uVar3 < param_3);
    uVar1 = *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar1 + uVar3;
    *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar1,uVar3);
  }
  return uVar3;
}


