// FUN_0c50c210 @ 0xc50c210  (thumb)

void FUN_0c50c210(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0ca4ef40(6,0,0x2cc272f8,0x2cc272ec,0xc5);
  do {
    iVar2 = *(int *)(param_1 + 0x2c);
    do {
      if (*(int *)(param_1 + 0x28) == iVar2) {
        piVar3 = *(int **)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        if ((piVar3 == (int *)0x0) || (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 != 0)) {
          return;
        }
        (**(code **)(*piVar3 + 8))(piVar3);
        piVar4 = piVar3 + 2;
        if (*piVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar3 + 0x10))();
          return;
        }
        iVar2 = *piVar4;
        *piVar4 = iVar2 + -1;
        if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar3 + 0x10))();
          return;
        }
        return;
      }
      piVar4 = *(int **)(iVar2 + -4);
      *(undefined4 *)(iVar2 + -8) = 0;
      *(undefined4 *)(iVar2 + -4) = 0;
      piVar3 = *(int **)(*(int *)(param_1 + 0x2c) + -4);
      iVar2 = *(int *)(param_1 + 0x2c) + -8;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c9c1c5c(piVar3);
      }
      *(int *)(param_1 + 0x2c) = iVar2;
    } while (piVar4 == (int *)0x0);
    iVar2 = piVar4[1];
    piVar4[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c9c1c5c(piVar4);
    }
  } while( true );
}


