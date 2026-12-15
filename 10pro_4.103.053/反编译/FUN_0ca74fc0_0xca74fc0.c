// FUN_0ca74fc0 @ 0xca74fc0  (thumb)

uint FUN_0ca74fc0(int param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_4 == 0) {
    return param_3;
  }
  puVar1 = (uint *)(param_2 + -4);
  piVar2 = (int *)(param_1 + -4);
  puVar4 = puVar1 + param_4;
  do {
    puVar1 = puVar1 + 1;
    iVar3 = *puVar1 - param_3;
    param_3 = (uint)(*puVar1 < param_3);
    piVar2 = piVar2 + 1;
    *piVar2 = iVar3;
  } while (puVar1 != puVar4);
  return param_3;
}


