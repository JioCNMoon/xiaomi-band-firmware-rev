// FUN_0c4f2404 @ 0xc4f2404  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f2404(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_r7;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 in_lr;
  
  if (param_2 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x54);
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = param_2;
    }
    *(int **)(param_1 + 0x54) = piVar5 + 1;
    return;
  }
  piVar2 = *(int **)(param_1 + 0x50);
  uVar9 = (int)piVar5 - (int)piVar2;
  uVar6 = (int)uVar9 >> 2;
  if (0x3fffffff < uVar6 + 1) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7ffffff9) {
    if (uVar6 * 2 < uVar6 + 1) {
      iVar10 = uVar9 + 4;
    }
    else {
      if ((uVar6 & 0x7fffffff) == 0) {
        iVar3 = 0;
        iVar10 = 0;
        goto LAB_0c4f245e;
      }
      iVar10 = uVar6 << 3;
    }
  }
  else {
    iVar10 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar10);
  piVar5 = *(int **)(param_1 + 0x54);
  piVar2 = *(int **)(param_1 + 0x50);
  piVar4 = *(int **)(param_1 + 0x58);
  iVar10 = iVar3 + iVar10;
LAB_0c4f245e:
  piVar12 = (int *)(iVar3 + uVar9);
  if (piVar12 != (int *)0x0) {
    *(int *)(iVar3 + uVar9) = param_2;
  }
  piVar11 = piVar12 + 1;
  piVar1 = piVar5;
  piVar8 = piVar12;
  if (piVar5 != piVar2) {
    do {
      piVar7 = piVar1;
      piVar1 = piVar7 + -1;
      piVar8[-1] = *piVar1;
      piVar8 = piVar8 + -1;
    } while (piVar2 != piVar1);
    piVar5 = (int *)~((int)piVar5 - (int)piVar7 & 0xfffffffcU ^ 3);
    piVar12 = (int *)((int)piVar12 + (int)piVar5);
  }
  *(int **)(param_1 + 0x50) = piVar12;
  *(int **)(param_1 + 0x54) = piVar11;
  *(int *)(param_1 + 0x58) = iVar10;
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_0c9c1e9c(piVar2,(int)piVar4 - (int)piVar2,piVar5,param_4,unaff_r7,in_lr);
  return;
}


