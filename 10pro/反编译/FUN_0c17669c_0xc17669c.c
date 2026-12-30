// FUN_0c17669c @ 0xc17669c  (thumb)

void FUN_0c17669c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_2 < 0) || (param_1 == 0)) {
    png_set_keep_unknown_chunks(0);
    return;
  }
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    piVar1 = (int *)0x0;
LAB_0c1766bc:
    png_set_keep_unknown_chunks(piVar1);
    return;
  }
  piVar1 = piVar3;
  if (param_2 == 0) {
    iVar2 = *piVar3;
    if (iVar2 != 0) goto LAB_0c1766d0;
    iVar2 = 0;
LAB_0c1766fa:
    *(int *)(param_1 + 8) = iVar2;
  }
  else {
    do {
      piVar1 = (int *)*piVar1;
      param_2 = param_2 + -1;
      if (piVar1 == (int *)0x0) goto LAB_0c1766bc;
    } while (param_2 != 0);
    if (piVar3 != piVar1) {
      *(int *)piVar1[1] = *piVar1;
    }
    iVar2 = *piVar1;
    piVar3 = piVar1;
    if (iVar2 == 0) {
      piVar4 = *(int **)(param_1 + 8);
      iVar2 = 0;
      if (piVar4 == piVar1) goto LAB_0c1766fa;
    }
    else {
LAB_0c1766d0:
      *(int *)(iVar2 + 4) = piVar3[1];
      piVar4 = *(int **)(param_1 + 8);
      if (piVar4 == piVar3) {
        iVar2 = *piVar3;
        goto LAB_0c1766fa;
      }
      piVar1 = piVar3;
      if (*piVar3 != 0) goto LAB_0c1766de;
    }
    piVar4[1] = piVar1[1];
    piVar3 = piVar1;
  }
LAB_0c1766de:
  *piVar3 = 0;
  piVar3[1] = 0;
  png_set_keep_unknown_chunks();
  return;
}


