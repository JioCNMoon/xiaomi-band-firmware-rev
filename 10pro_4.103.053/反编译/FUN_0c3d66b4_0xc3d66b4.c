// FUN_0c3d66b4 @ 0xc3d66b4  (thumb)

void FUN_0c3d66b4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  piVar1 = *(int **)(iVar4 + 8);
  if (piVar1 == (int *)0x0) {
LAB_0c3d66d6:
    if (*(int *)(iVar4 + 0x14) != 0) {
      piVar1 = *(int **)(iVar4 + 0x10);
      piVar3 = (int *)piVar1[1];
      piVar5 = (int *)piVar1[2];
      *(int **)(*piVar1 + 4) = piVar3;
      *piVar3 = *piVar1;
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
      FUN_0c9c1eac(piVar1,0xc);
      *(int **)(iVar4 + 8) = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x18))(piVar5);
        iVar2 = *(int *)(iVar4 + 0x20);
        goto joined_r0x0c3d6710;
      }
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,100);
    if (iVar2 != 0) {
      if (*(int **)(iVar4 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 8) + 4))();
      }
      *(undefined4 *)(iVar4 + 8) = 0;
      goto LAB_0c3d66d6;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_0c3d66d6;
  }
  iVar2 = *(int *)(iVar4 + 0x20);
joined_r0x0c3d6710:
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar4 + 0x1c);
    piVar3 = (int *)piVar1[1];
    piVar5 = (int *)piVar1[2];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + -1;
    FUN_0c9c1eac(piVar1,0xc);
    if (piVar5 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c3d673c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x18))(piVar5);
      return;
    }
  }
  return;
}


