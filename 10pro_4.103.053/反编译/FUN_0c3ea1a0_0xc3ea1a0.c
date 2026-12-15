// FUN_0c3ea1a0 @ 0xc3ea1a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3ea1a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar10;
  undefined4 unaff_r7;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 in_lr;
  int iVar15;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1);
  func_0x0c5964b8(param_1[2],0x10);
  func_0x0c5964f0(0);
  iVar3 = func_0x0c596898(param_1[2]);
  param_1[0x2b] = iVar3;
  func_0x0c5964f0(1);
  func_0x0c596cf0(param_1[0x2b],0x4000);
  func_0x0c5964b8(param_1[0x2b],0x10);
  func_0x0c5964c0(param_1[0x2b],0x20000064);
  func_0x0c597290(param_1[0x2b],7,0,0);
  func_0x0c596f98(param_1[0x2b],1);
  func_0x0c596210(param_1[0x2b],0);
  func_0x0c596480(param_1[0x2b],2);
  iVar3 = FUN_0c9c1e5c(0x48);
  if (iVar3 != 0) {
    FUN_0c3e7e44(iVar3,param_1);
  }
  iVar11 = param_1[0x2b];
  param_1[0x2e] = iVar3;
  func_0x0c596930(iVar11,iVar3 + 0x24,0);
  piVar8 = *(int **)(iVar3 + 0x40);
  piVar6 = *(int **)(iVar3 + 0x44);
  if (piVar8 != piVar6) {
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar11;
    }
    *(int **)(iVar3 + 0x40) = piVar8 + 1;
    goto LAB_0c4a9640;
  }
  piVar4 = *(int **)(iVar3 + 0x3c);
  uVar13 = (int)piVar8 - (int)piVar4;
  iVar1 = (int)uVar13 >> 2;
  if (0x3fffffff < iVar1 + 1U) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar13 < 0x7ffffff9) {
    iVar15 = iVar1 << 1;
    if ((uint)(iVar1 * 2) < iVar1 + 1U) {
      iVar15 = uVar13 + 4;
      goto LAB_0c4a9696;
    }
    iVar5 = 0;
    if (iVar15 != 0) {
      iVar15 = iVar1 << 3;
      goto LAB_0c4a9696;
    }
  }
  else {
    iVar15 = -4;
LAB_0c4a9696:
    iVar5 = FUN_0c9c1e5c(iVar15);
    piVar4 = *(int **)(iVar3 + 0x3c);
    piVar8 = *(int **)(iVar3 + 0x40);
    piVar6 = *(int **)(iVar3 + 0x44);
    iVar15 = iVar5 + iVar15;
  }
  piVar14 = (int *)(iVar5 + uVar13);
  if (piVar14 != (int *)0x0) {
    *(int *)(iVar5 + uVar13) = iVar11;
  }
  piVar12 = piVar14 + 1;
  piVar2 = piVar8;
  piVar10 = piVar14;
  if (piVar4 != piVar8) {
    do {
      piVar9 = piVar2;
      piVar2 = piVar9 + -1;
      piVar10[-1] = *piVar2;
      piVar10 = piVar10 + -1;
    } while (piVar4 != piVar2);
    piVar14 = (int *)((int)piVar14 + ~((int)piVar8 - (int)piVar9 & 0xfffffffcU ^ 3));
  }
  *(int **)(iVar3 + 0x3c) = piVar14;
  *(int **)(iVar3 + 0x40) = piVar12;
  *(int *)(iVar3 + 0x44) = iVar15;
  if (piVar4 != (int *)0x0) {
    FUN_0c9c1eac(piVar4,(int)piVar6 - (int)piVar4);
  }
LAB_0c4a9640:
  iVar3 = func_0x0c595ff8(param_1[0x2b]);
  iVar11 = param_1[0x2e];
  param_1[0x2c] = iVar3;
  if ((int)((uint)*(byte *)(iVar11 + 0x30) << 0x1f) < 0) {
    iVar11 = *(int *)(iVar11 + 0x38);
  }
  else {
    iVar11 = iVar11 + 0x31;
  }
  func_0x0c595c90(iVar3,iVar11);
  if (param_1[2] != 0) {
    pcVar7 = *(code **)(*param_1 + 0x13c);
    if (pcVar7 == (code *)&UNK_0c435359) {
      pcVar7 = *(code **)(*param_1 + 0x130);
      if (pcVar7 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
      else {
        (*pcVar7)();
      }
      (**(code **)(*param_1 + 0x164))(param_1);
      if (*(code **)(*param_1 + 0x138) != (code *)&UNK_0c4313d1) {
        (**(code **)(*param_1 + 0x138))(param_1);
      }
      FUN_0c4525c0(param_1 + 0x20);
    }
    else {
      (*pcVar7)();
    }
    piVar6 = (int *)param_1[6];
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))(piVar6,param_1);
    }
    return 0;
  }
  return 0;
}


