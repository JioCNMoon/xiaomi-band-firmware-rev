// FUN_0c5170f8 @ 0xc5170f8  (thumb)

int * FUN_0c5170f8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    FUN_0ca57f88();
  }
  piVar1 = (int *)param_1[4];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0c9c1eac(piVar1,0x10);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param_1[2];
  param_1[2] = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,param_1[3] << 2);
  }
  return param_1;
}


