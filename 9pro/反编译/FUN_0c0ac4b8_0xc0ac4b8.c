// FUN_0c0ac4b8 @ 0xc0ac4b8  (thumb)

void FUN_0c0ac4b8(uint *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_2;
  uVar2 = *param_1;
  *param_1 = uVar3 + uVar2;
  uVar4 = (uint)(uVar3 + uVar2 < *param_2);
  uVar2 = param_1[1];
  uVar3 = uVar2 + uVar4;
  param_1[1] = uVar3;
  uVar3 = uVar3 + param_2[1];
  param_1[1] = uVar3;
  iVar1 = *param_3 + (uint)CARRY4(uVar2,uVar4);
  if (uVar3 < param_2[1]) {
    iVar1 = iVar1 + 1;
  }
  *param_3 = iVar1;
  return;
}


