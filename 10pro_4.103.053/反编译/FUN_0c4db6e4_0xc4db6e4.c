// FUN_0c4db6e4 @ 0xc4db6e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4db6e4(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  piVar8 = *(int **)(param_1 + 0x5c);
  piVar6 = *(int **)(param_1 + 0x60);
  piVar9 = piVar8;
  if (piVar8 != piVar6) {
LAB_0c4db71e:
    iVar3 = (**(code **)(*(int *)*piVar9 + 0x10))();
    iVar4 = (**(code **)(*(int *)*param_3 + 0x10))();
    if (iVar3 != iVar4) goto LAB_0c4db710;
    iVar3 = (**(code **)(*(int *)*piVar9 + 0x10))();
    if (iVar3 == 0) {
      if ((*(int *)(*piVar9 + 4) != *(int *)(*param_3 + 4)) ||
         (*(int *)(*piVar9 + 8) != *(int *)(*param_3 + 8))) goto LAB_0c4db710;
    }
    else if ((iVar3 != 1) || (*(int *)(*piVar9 + 4) != *(int *)(*param_3 + 4))) goto LAB_0c4db710;
    piVar9 = *(int **)(param_1 + 0x60);
    piVar2 = piVar8 + 2;
    piVar6 = piVar8;
    if (piVar8 + 2 != piVar9) {
      do {
        piVar6 = piVar2;
        FUN_0c4d93b8(piVar6 + -2,piVar6);
        piVar2 = piVar6 + 2;
      } while (piVar9 != piVar6 + 2);
      piVar9 = *(int **)(param_1 + 0x60);
    }
    while (piVar6 != piVar9) {
      while( true ) {
        piVar8 = (int *)piVar9[-1];
        piVar9 = piVar9 + -2;
        if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0))
        break;
        if (piVar9 == piVar6) goto LAB_0c4db7be;
      }
      (**(code **)(*piVar8 + 8))(piVar8);
      FUN_0c9c1c5c(piVar8);
    }
LAB_0c4db7be:
    *(int **)(param_1 + 0x60) = piVar6;
    if (*(int **)(param_1 + 100) != piVar6) goto LAB_0c4db7ca;
    goto LAB_0c4db800;
  }
LAB_0c4db7ea:
  if (*(int **)(param_1 + 100) != piVar6) {
    piVar9 = (int *)0x8;
    if (piVar6 != (int *)0x0) {
LAB_0c4db7ca:
      iVar3 = param_3[1];
      piVar9 = piVar6 + 2;
      *piVar6 = *param_3;
      piVar6[1] = iVar3;
      if (iVar3 != 0) {
        piVar6 = (int *)(iVar3 + 4);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
      }
    }
    *(int **)(param_1 + 0x60) = piVar9;
    return;
  }
LAB_0c4db800:
  uVar7 = (int)piVar6 - *(int *)(param_1 + 0x5c);
  iVar3 = (int)uVar7 >> 3;
  if (0x1fffffff < iVar3 + 1U) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar7 < 0x7ffffff1) {
    if ((uint)(iVar3 * 2) < iVar3 + 1U) {
      iVar3 = uVar7 + 8;
    }
    else {
      iVar3 = iVar3 << 4;
    }
    iVar4 = FUN_0c9c1e5c(iVar3);
    piVar9 = (int *)(iVar4 + uVar7);
    iVar4 = iVar4 + iVar3;
    if (piVar9 != (int *)0x0) goto LAB_0c4db8dc;
  }
  else {
    iVar3 = FUN_0c9c1e5c(0xfffffff8);
    iVar4 = iVar3 + -8;
    piVar9 = (int *)(uVar7 + iVar3);
LAB_0c4db8dc:
    iVar3 = param_3[1];
    *piVar9 = *param_3;
    piVar9[1] = iVar3;
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
  }
  iVar11 = *(int *)(param_1 + 0x5c);
  iVar12 = *(int *)(param_1 + 0x60);
  iVar3 = iVar12;
  piVar6 = piVar9;
  if (iVar12 == iVar11) {
    *(int **)(param_1 + 0x5c) = piVar9;
    *(int **)(param_1 + 0x60) = piVar9 + 2;
    iVar3 = *(int *)(param_1 + 100);
    *(int *)(param_1 + 100) = iVar4;
  }
  else {
    do {
      iVar5 = iVar3;
      iVar10 = *(int *)(iVar5 + -8);
      iVar3 = *(int *)(iVar5 + -4);
      *(undefined4 *)(iVar5 + -8) = 0;
      *(undefined4 *)(iVar5 + -4) = 0;
      piVar6[-2] = iVar10;
      piVar6[-1] = iVar3;
      iVar3 = iVar5 + -8;
      piVar6 = piVar6 + -2;
    } while (iVar11 != iVar5 + -8);
    iVar11 = *(int *)(param_1 + 0x5c);
    iVar10 = *(int *)(param_1 + 0x60);
    iVar3 = *(int *)(param_1 + 100);
    *(int *)(param_1 + 100) = iVar4;
    *(uint *)(param_1 + 0x5c) = ~(iVar12 - iVar5 & 0xfffffff8U ^ 7) + (int)piVar9;
    *(int **)(param_1 + 0x60) = piVar9 + 2;
    if (iVar11 != iVar10) {
      do {
        while( true ) {
          piVar9 = *(int **)(iVar10 + -4);
          iVar10 = iVar10 + -8;
          if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0))
          break;
          if (iVar10 == iVar11) goto LAB_0c4db8be;
        }
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c9c1c5c(piVar9);
      } while (iVar10 != iVar11);
      goto LAB_0c4db8be;
    }
  }
  if (iVar11 == 0) {
    return;
  }
LAB_0c4db8be:
  FUN_0c9c1e9c(iVar11,iVar3 - iVar11);
  return;
LAB_0c4db710:
  piVar6 = *(int **)(param_1 + 0x60);
  piVar8 = piVar8 + 2;
  piVar9 = piVar9 + 2;
  if (piVar6 == piVar8) goto LAB_0c4db7ea;
  goto LAB_0c4db71e;
}


