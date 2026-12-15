// FUN_0c2b490c @ 0xc2b490c  (thumb)

void FUN_0c2b490c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x978);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (*(byte *)(*piVar3 + 0x20) == param_2) break;
    piVar3 = (int *)piVar3[2];
  }
  if ((piVar3 != (int *)0x0) && (*(int *)(param_1 + 0x984) != 0)) {
    iVar2 = piVar3[2];
    if (*(int **)(param_1 + 0x978) == piVar3) {
      *(int *)(param_1 + 0x978) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x97c) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
    }
    else {
      iVar1 = piVar3[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 8) = iVar2;
        iVar1 = piVar3[1];
        iVar2 = piVar3[2];
      }
      if (iVar2 == 0) {
        *(int *)(param_1 + 0x97c) = iVar1;
      }
      else {
        *(int *)(iVar2 + 4) = iVar1;
      }
    }
    iVar2 = *piVar3;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + -1;
    if (*(code **)(param_1 + 0x980) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2ada32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x980))(0,iVar2);
      return;
    }
    return;
  }
  return;
}


