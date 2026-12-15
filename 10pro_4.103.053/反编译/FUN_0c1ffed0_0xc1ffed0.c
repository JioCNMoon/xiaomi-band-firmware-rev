// FUN_0c1ffed0 @ 0xc1ffed0  (thumb)

void FUN_0c1ffed0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c1fe5d8(param_1,param_2,0,param_4,param_4);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
    goto code_r0x0c1feff0;
  }
  if (piVar1 == (int *)0x0) goto code_r0x0c1feff0;
  if (piVar1 == *(int **)(param_1 + 8)) {
    iVar2 = *piVar1;
    piVar3 = piVar1;
    if (iVar2 != 0) goto LAB_0c1ffef0;
LAB_0c1fff18:
    *(int *)(param_1 + 8) = *piVar3;
  }
  else {
    *(int *)piVar1[1] = *piVar1;
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_1 + 8);
      if (piVar1 == piVar3) goto LAB_0c1fff18;
LAB_0c1fff24:
      piVar3[1] = piVar1[1];
    }
    else {
LAB_0c1ffef0:
      *(int *)(iVar2 + 4) = piVar1[1];
      piVar3 = *(int **)(param_1 + 8);
      if (piVar1 == piVar3) goto LAB_0c1fff18;
      if (*piVar1 == 0) goto LAB_0c1fff24;
    }
  }
  *piVar1 = 0;
  piVar1[1] = 0;
code_r0x0c1feff0:
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar3 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


