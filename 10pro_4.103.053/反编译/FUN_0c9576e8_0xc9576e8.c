// FUN_0c9576e8 @ 0xc9576e8  (thumb)

int * FUN_0c9576e8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((((param_1 != (int *)0x0) && (param_2 != 0)) &&
      (piVar2 = (int *)param_1[1], piVar2 != (int *)0x0)) && (iVar1 = *param_1, 0 < iVar1)) {
    iVar3 = 0;
    do {
      if (*piVar2 == 0) {
        FUN_0ca3dfe4(0x2ccea358,0x148,0,iVar1,param_4);
        return (int *)0x0;
      }
      iVar1 = func_0x0c597140(*piVar2,param_2);
      if (iVar1 == 0) {
        return piVar2;
      }
      iVar1 = *param_1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar3 < iVar1);
  }
  return (int *)0x0;
}


