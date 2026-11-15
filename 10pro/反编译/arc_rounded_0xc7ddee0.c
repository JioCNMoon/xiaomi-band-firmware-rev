// arc_rounded @ 0xc7ddee0  (FUN_0c3a2658)

undefined4 *
arc_rounded(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = 0x2cda6a44;
  if (param_1[5] != 0) {
    piVar3 = (int *)param_1[4];
    piVar1 = *(int **)(param_1[3] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[5] = 0;
    while (piVar3 != param_1 + 3) {
      piVar1 = (int *)piVar3[1];
      func_0x0c688864(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  iVar2 = 0x2cda6a18;
  piVar3 = (int *)param_1[2];
  *param_1 = 0x2cda6a18;
  if ((piVar3 != (int *)0x0) && (iVar2 = param_1[1], iVar2 != 0)) {
    *piVar3 = iVar2;
    piVar3 = (int *)param_1[2];
    *(int **)(iVar2 + 4) = piVar3;
  }
  func_0x0c688864(param_1,0x8c,piVar3,iVar2,param_4);
  return param_1;
}


