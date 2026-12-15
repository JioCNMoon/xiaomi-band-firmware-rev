// FUN_0c1ffdec @ 0xc1ffdec  (thumb)

void FUN_0c1ffdec(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_2 < 0) || (param_1 == 0)) {
    piVar1 = (int *)0x0;
    goto code_r0x0c1feff0;
  }
  piVar2 = *(int **)(param_1 + 8);
  piVar1 = piVar2;
  if (piVar2 == (int *)0x0) goto code_r0x0c1feff0;
  if (param_2 == 0) {
    iVar4 = *piVar2;
    if (iVar4 != 0) goto LAB_0c1ffe2a;
    iVar4 = 0;
LAB_0c1ffe58:
    *(int *)(param_1 + 8) = iVar4;
  }
  else {
    do {
      piVar1 = (int *)*piVar1;
      param_2 = param_2 + -1;
      if (piVar1 == (int *)0x0) goto code_r0x0c1feff0;
    } while (param_2 != 0);
    if (piVar2 != piVar1) {
      *(int *)piVar1[1] = *piVar1;
    }
    iVar4 = *piVar1;
    piVar2 = piVar1;
    if (iVar4 == 0) {
      piVar3 = *(int **)(param_1 + 8);
      iVar4 = 0;
      if (piVar3 == piVar1) goto LAB_0c1ffe58;
LAB_0c1ffe50:
      piVar3[1] = piVar1[1];
      piVar2 = piVar1;
    }
    else {
LAB_0c1ffe2a:
      *(int *)(iVar4 + 4) = piVar2[1];
      piVar3 = *(int **)(param_1 + 8);
      if (piVar3 == piVar2) {
        iVar4 = *piVar2;
        goto LAB_0c1ffe58;
      }
      piVar1 = piVar2;
      if (*piVar2 == 0) goto LAB_0c1ffe50;
    }
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar1 = piVar2;
code_r0x0c1feff0:
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar4 = piVar1[3];
    piVar2 = (int *)*piVar1;
    if (-1 < iVar4 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar4 = piVar1[3];
        if (iVar4 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar4 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar4 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}


