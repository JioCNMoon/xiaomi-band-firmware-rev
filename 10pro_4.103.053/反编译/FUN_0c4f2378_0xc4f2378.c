// FUN_0c4f2378 @ 0xc4f2378  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f2378(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined1 auStack_18 [4];
  
  uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar15 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  FUN_0c4f0e04(param_1,param_2,uVar12,uVar15);
  FUN_0c4f0d30(param_1,extraout_r1,uVar12,uVar15);
  FUN_0c4f21a0(param_1,0,uVar12,uVar15,0);
  FUN_0c4f1238(param_1,extraout_r1_00,uVar12,uVar15);
  FUN_0c4d3e58(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,uVar12);
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = *(int *)(param_1 + 8);
    piVar2[2] = param_1 + 8;
    *(int **)(*(int *)(param_1 + 8) + 4) = piVar2 + 1;
    *(int **)(param_1 + 8) = piVar2 + 1;
    if (*(code **)(*piVar2 + 0x10) == (code *)0xc4dc009) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c4f23ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1 + 4);
    return;
  }
  uVar12 = 0xc4f23fb;
  uVar17 = FUN_0ca3dfe4(0x2cc21a1c,0x5f,0);
  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
  iVar3 = (int)uVar17;
  *(int *)iVar3 = iVar3;
  *(undefined4 *)(iVar3 + 4) = uVar15;
  if (iVar6 == 0) {
    return;
  }
  piVar7 = *(int **)(iVar3 + 0x54);
  piVar2 = *(int **)(iVar3 + 0x58);
  if (piVar7 != piVar2) {
    if (piVar7 != (int *)0x0) {
      *piVar7 = iVar6;
    }
    *(int **)(iVar3 + 0x54) = piVar7 + 1;
    return;
  }
  piVar4 = *(int **)(iVar3 + 0x50);
  uVar11 = (int)piVar7 - (int)piVar4;
  uVar8 = (int)uVar11 >> 2;
  if (0x3fffffff < uVar8 + 1) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar11 < 0x7ffffff9) {
    if (uVar8 * 2 < uVar8 + 1) {
      iVar13 = uVar11 + 4;
    }
    else {
      if ((uVar8 & 0x7fffffff) == 0) {
        iVar5 = 0;
        iVar13 = 0;
        goto LAB_0c4f245e;
      }
      iVar13 = uVar8 << 3;
    }
  }
  else {
    iVar13 = -4;
  }
  iVar5 = FUN_0c9c1e5c(iVar13);
  piVar7 = *(int **)(iVar3 + 0x54);
  piVar4 = *(int **)(iVar3 + 0x50);
  piVar2 = *(int **)(iVar3 + 0x58);
  iVar13 = iVar5 + iVar13;
LAB_0c4f245e:
  piVar16 = (int *)(iVar5 + uVar11);
  if (piVar16 != (int *)0x0) {
    *(int *)(iVar5 + uVar11) = iVar6;
  }
  piVar14 = piVar16 + 1;
  piVar1 = piVar7;
  piVar10 = piVar16;
  if (piVar7 != piVar4) {
    do {
      piVar9 = piVar1;
      piVar1 = piVar9 + -1;
      piVar10[-1] = *piVar1;
      piVar10 = piVar10 + -1;
    } while (piVar4 != piVar1);
    piVar7 = (int *)~((int)piVar7 - (int)piVar9 & 0xfffffffcU ^ 3);
    piVar16 = (int *)((int)piVar16 + (int)piVar7);
  }
  *(int **)(iVar3 + 0x50) = piVar16;
  *(int **)(iVar3 + 0x54) = piVar14;
  *(int *)(iVar3 + 0x58) = iVar13;
  if (piVar4 == (int *)0x0) {
    return;
  }
  FUN_0c9c1e9c(piVar4,(int)piVar2 - (int)piVar4,piVar7,uVar15,auStack_18,uVar12);
  return;
}


