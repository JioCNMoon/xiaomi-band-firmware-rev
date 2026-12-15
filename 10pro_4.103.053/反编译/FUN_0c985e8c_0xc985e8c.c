// FUN_0c985e8c @ 0xc985e8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca458d6) */
/* WARNING: Removing unreachable block (ram,0x0ca458ee) */
/* WARNING: Removing unreachable block (ram,0x0ca458f6) */
/* WARNING: Removing unreachable block (ram,0x0ca45900) */
/* WARNING: Removing unreachable block (ram,0x0ca4590c) */
/* WARNING: Removing unreachable block (ram,0x0ca45912) */
/* WARNING: Removing unreachable block (ram,0x0ca458fc) */
/* WARNING: Removing unreachable block (ram,0x0ca4591e) */
/* WARNING: Removing unreachable block (ram,0x0ca456c2) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c985e8c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r7;
  int iVar8;
  int iVar9;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0ca4584c(0x200ec058);
  if ((param_1 == iRam2011dab8) && (iRam2011dabc != 0)) {
    iVar3 = 0;
    iVar7 = iRam2011dabc;
LAB_0c985ef6:
    uVar1 = FUN_0c988344(iVar7);
    FUN_0ca4ef40(7,0,0x2ccf0418,uVar1);
    iVar8 = iVar7 + 0xb0;
    FUN_0c9877fc(iVar7);
    FUN_0c2799f4(iVar8);
    piVar2 = *(int **)(iVar7 + 0xa8);
    piVar5 = (int *)*piVar2;
    while (piVar4 = piVar5, piVar2 != (int *)(iVar7 + 0xa8)) {
      piVar5 = (int *)piVar2[1];
      piVar4[1] = (int)piVar5;
      *piVar5 = *piVar2;
      FUN_0ca57f88();
      piVar5 = (int *)*piVar4;
      piVar2 = piVar4;
    }
    FUN_0c279a10(iVar8);
    iVar9 = iVar7 + 0xd4;
    FUN_0c2799d8(iVar8);
    FUN_0c2799f4(iVar9);
    piVar2 = *(int **)(iVar7 + 0xcc);
    piVar5 = (int *)*piVar2;
    while (piVar4 = piVar5, piVar2 != (int *)(iVar7 + 0xcc)) {
      piVar5 = (int *)piVar2[1];
      piVar4[1] = (int)piVar5;
      *piVar5 = *piVar2;
      FUN_0ca57f88();
      piVar5 = (int *)*piVar4;
      piVar2 = piVar4;
    }
    FUN_0c279a10(iVar9);
    iVar8 = iVar7 + 0x38c;
    FUN_0c2799d8(iVar9);
    FUN_0c2799f4(iVar8);
    piVar5 = (int *)**(int **)(iVar7 + 900);
    piVar2 = *(int **)(iVar7 + 900);
    while (piVar4 = piVar5, piVar2 != (int *)(iVar7 + 900)) {
      piVar5 = (int *)piVar2[1];
      piVar4[1] = (int)piVar5;
      *piVar5 = *piVar2;
      FUN_0ca57f88();
      piVar5 = (int *)*piVar4;
      piVar2 = piVar4;
    }
    FUN_0c279a10(iVar8);
    iVar9 = iVar7 + 0x3c0;
    FUN_0c2799d8(iVar8);
    FUN_0c2799f4(iVar9);
    piVar5 = (int *)**(int **)(iVar7 + 0x3b8);
    piVar2 = *(int **)(iVar7 + 0x3b8);
    while (piVar4 = piVar5, (int *)(iVar7 + 0x3b8) != piVar2) {
      piVar5 = (int *)piVar2[1];
      piVar4[1] = (int)piVar5;
      *piVar5 = *piVar2;
      FUN_0ca57f88();
      piVar5 = (int *)*piVar4;
      piVar2 = piVar4;
    }
    FUN_0c279a10(iVar9);
    FUN_0c2799d8(iVar9);
    if (*(int *)(iVar7 + 0x3dc) != iVar7 + 0x3dc) {
      FUN_0ca4ef40(3,0,0x2ccf0438);
    }
    FUN_0c2799d8(iVar7 + 0x3e4);
    FUN_0ca57f88(iVar7);
    *(undefined4 *)(iVar3 * 8 + 0x2011dab8) = 0;
    *(undefined4 *)(iVar3 * 8 + 0x2011dabc) = 0;
  }
  else {
    if ((param_1 == iRam2011dac0) && (iRam2011dac4 != 0)) {
      iVar3 = 1;
      iVar7 = iRam2011dac4;
      goto LAB_0c985ef6;
    }
    if ((param_1 == iRam2011dac8) && (iRam2011dacc != 0)) {
      iVar3 = 2;
      iVar7 = iRam2011dacc;
      goto LAB_0c985ef6;
    }
    if ((param_1 == iRam2011dad0) && (iRam2011dad4 != 0)) {
      iVar3 = 3;
      iVar7 = iRam2011dad4;
      goto LAB_0c985ef6;
    }
    if ((param_1 == iRam2011dad8) && (iRam2011dadc != 0)) {
      iVar3 = 4;
      iVar7 = iRam2011dadc;
      goto LAB_0c985ef6;
    }
    if ((param_1 == iRam2011dae0) && (iRam2011dae4 != 0)) {
      iVar3 = 5;
      iVar7 = iRam2011dae4;
      goto LAB_0c985ef6;
    }
    if ((param_1 == iRam2011dae8) && (iRam2011daec != 0)) {
      iVar3 = 6;
      iVar7 = iRam2011daec;
      goto LAB_0c985ef6;
    }
    if ((iRam2011daf0 == param_1) && (iVar3 = 7, iVar7 = iRam2011daf4, iRam2011daf4 != 0))
    goto LAB_0c985ef6;
  }
  piVar2 = (int *)0x200ec058;
  if ((uRam200ec060 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = uRam200ec060 & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if ((1 < uRam200ec070) || (-1 < (int)((uint)bRam200ec05c << 0x1f))) goto LAB_0ca456b8;
  piVar5 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar2 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar5,unaff_r7,in_lr);
LAB_0ca456b0:
    *piVar4 = *piVar2;
  }
  else {
    if (piVar5 != (int *)0x200ec058) {
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar5 != (int *)0x200ec058);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam200ec058;
  }
  *piVar2 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(piVar2 + 2);
  return -iVar3;
}


