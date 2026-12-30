// FUN_0c83cb88 @ 0xc83cb88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c83cb88(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_28;
  
  FUN_0c85475c(1,0x2cca2b90,0x2cc8f538,0x57);
  iVar5 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == iVar5) {
    return;
  }
  iVar12 = *(int *)(iVar5 + -8);
  piVar11 = *(int **)(iVar5 + -4);
  if (piVar11 == (int *)0x0) {
    if (iVar12 == 0) {
      return;
    }
  }
  else {
    piVar9 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    if (iVar12 == 0) goto LAB_0c83cc24;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
  }
  iStack_38 = 0x2cda8fdc;
  iStack_34 = iVar12;
  piStack_30 = piVar11;
  piStack_28 = &iStack_38;
  FUN_0c83bcf8(param_1,0xffffffff,&iStack_38);
  if (piStack_28 == &iStack_38) {
    (**(code **)(iStack_38 + 0x10))();
    piVar9 = *(int **)(param_1 + 0x28);
    if (piVar9 != *(int **)(param_1 + 0x2c)) goto LAB_0c83cbfe;
LAB_0c83cc60:
    uVar10 = (int)piVar9 - *(int *)(param_1 + 0x24);
    uVar7 = (int)uVar10 >> 3;
    if (0x1fffffff < uVar7 + 1) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar10 < 0x7ffffff1) {
      if (uVar7 * 2 < uVar7 + 1) {
        iVar5 = uVar10 + 8;
        goto LAB_0c83cc84;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        iVar5 = uVar7 << 4;
        goto LAB_0c83cc84;
      }
      iVar5 = 0;
      iVar2 = 0;
    }
    else {
      iVar5 = -8;
LAB_0c83cc84:
      iVar2 = FUN_0c689664(iVar5);
      iVar5 = iVar2 + iVar5;
    }
    puVar13 = (undefined4 *)(iVar2 + uVar10);
    if (puVar13 != (undefined4 *)0x0) {
      *(int *)(iVar2 + uVar10) = iVar12;
      puVar13[1] = piVar11;
      if (piVar11 != (int *)0x0) {
        piVar9 = piVar11 + 1;
        do {
          ExclusiveAccess(piVar9);
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = *piVar9 + 1;
      }
    }
    iVar12 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 == iVar12) {
      iVar2 = *(int *)(param_1 + 0x2c);
      *(undefined4 **)(param_1 + 0x28) = puVar13 + 2;
      *(int *)(param_1 + 0x2c) = iVar5;
      *(undefined4 **)(param_1 + 0x24) = puVar13;
LAB_0c83cd7e:
      if (iVar12 == 0) goto LAB_0c83cd4c;
    }
    else {
      puVar3 = puVar13;
      iVar8 = iVar2;
      do {
        puVar4 = puVar3 + -2;
        puVar3[-1] = *(undefined4 *)(iVar8 + -4);
        *(undefined4 *)(iVar8 + -4) = 0;
        *puVar4 = *(undefined4 *)(iVar8 + -8);
        *(undefined4 *)(iVar8 + -8) = 0;
        iVar8 = iVar8 + -8;
        puVar3 = puVar4;
      } while (puVar4 != (undefined4 *)((iVar12 - iVar2) + (int)puVar13));
      uVar7 = (iVar2 + -8) - iVar12;
      iVar12 = *(int *)(param_1 + 0x24);
      iVar8 = *(int *)(param_1 + 0x28);
      iVar2 = *(int *)(param_1 + 0x2c);
      *(undefined4 **)(param_1 + 0x28) = puVar13 + 2;
      *(int *)(param_1 + 0x2c) = iVar5;
      *(uint *)(param_1 + 0x24) = ~(uVar7 & 0xfffffff8 ^ 7) + (int)puVar13;
      if (iVar8 == iVar12) goto LAB_0c83cd7e;
      do {
        while( true ) {
          piVar9 = *(int **)(iVar8 + -4);
          iVar8 = iVar8 + -8;
          if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0))
          break;
          if (iVar8 == iVar12) goto LAB_0c83cd42;
        }
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      } while (iVar8 != iVar12);
    }
LAB_0c83cd42:
    FUN_0c688864(iVar12,iVar2 - iVar12);
  }
  else {
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
    piVar9 = *(int **)(param_1 + 0x28);
    if (piVar9 == *(int **)(param_1 + 0x2c)) goto LAB_0c83cc60;
LAB_0c83cbfe:
    if (piVar9 != (int *)0x0) {
      *piVar9 = iVar12;
      piVar9[1] = (int)piVar11;
      if (piVar11 == (int *)0x0) {
        *(int **)(param_1 + 0x28) = piVar9 + 2;
        return;
      }
      piVar6 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      *(int **)(param_1 + 0x28) = piVar9 + 2;
      goto LAB_0c83cc24;
    }
    *(undefined4 *)(param_1 + 0x28) = 8;
  }
LAB_0c83cd4c:
  if (piVar11 == (int *)0x0) {
    return;
  }
LAB_0c83cc24:
  iVar5 = piVar11[1];
  piVar11[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)(*piVar11 + 8))(piVar11);
    FUN_0c15ca60(piVar11);
  }
  return;
}


