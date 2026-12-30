// FUN_0c064914 @ 0xc064914  (thumb)

void FUN_0c064914(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *param_1 + *param_2;
  uVar1 = param_2[2] + param_1[2];
  uVar3 = param_1[1] + param_2[1] + (uint)CARRY4(*param_1,*param_2);
  if (999999999 < (int)uVar1) {
    bVar4 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    uVar1 = uVar1 + 0xc4653600;
    uVar3 = uVar3 + bVar4;
  }
  *param_3 = uVar2;
  param_3[1] = uVar3;
  param_3[2] = uVar1;
  return;
}


