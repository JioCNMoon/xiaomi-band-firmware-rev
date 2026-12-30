// FUN_0c83f024 @ 0xc83f024  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c83f024(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint uVar11;
  int unaff_r9;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  iVar13 = *(int *)(unaff_r9 + param_3 * 8);
  if (unaff_r5 != (int *)0x0) {
    piVar8 = unaff_r5 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    unaff_r9 = *(int *)(unaff_r4 + 0x24);
  }
  if (*(uint *)(unaff_r4 + 100) <= (uint)(*(int *)(unaff_r4 + 0x28) - unaff_r9 >> 3)) {
    FUN_0c85475c(2,0x2cca3050,0x2cca3018,0xca);
    piVar4 = (int *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x18) = 0x2cda9024;
    *(int *)(unaff_r7 + 0x1c) = unaff_r4;
    *(int **)(unaff_r7 + 0x28) = piVar4;
    FUN_0c83e8bc();
    piVar8 = *(int **)(unaff_r7 + 0x28);
    if (piVar8 == piVar4) {
      (**(code **)(*(int *)(unaff_r7 + 0x18) + 0x10))(piVar4);
    }
    else if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x14))();
    }
  }
  piVar8 = (int *)(unaff_r7 + 0x18);
  if (unaff_r8 == 0) {
LAB_0c83f064:
    if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x30) == '\0') {
      if (iVar13 != 0) goto LAB_0c83f0ec;
LAB_0c83f17e:
      *(int *)(unaff_r7 + 0x18) = iVar13;
      *(int **)(unaff_r7 + 0x1c) = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c83f11c;
    }
    else {
joined_r0x0c83f06e:
      if (unaff_r5 != (int *)0x0) {
        piVar4 = unaff_r5 + 1;
        do {
          ExclusiveAccess(piVar4);
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
      }
      *(int *)(unaff_r7 + 0x1c) = unaff_r4;
      *(int *)(unaff_r7 + 0x20) = iVar13;
      *(int **)(unaff_r7 + 0x24) = unaff_r5;
      *(int **)(unaff_r7 + 0x28) = piVar8;
      *(undefined4 *)(unaff_r7 + 0x18) = 0x2cda9048;
      FUN_0c83bcf8();
      piVar4 = *(int **)(unaff_r7 + 0x28);
      if (piVar4 == piVar8) {
        (**(code **)(*(int *)(unaff_r7 + 0x18) + 0x10))(piVar8);
      }
      else if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))();
      }
      if (iVar13 == 0) goto LAB_0c83f17e;
      piVar8 = *(int **)(unaff_r4 + 0x28);
      if (piVar8 == *(int **)(unaff_r4 + 0x2c)) {
        uVar11 = (int)piVar8 - *(int *)(unaff_r4 + 0x24);
        uVar1 = (int)uVar11 >> 3;
        if (0x1fffffff < uVar1 + 1) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar11 < 0x7ffffff1) {
          if (uVar1 * 2 < uVar1 + 1) {
            iVar14 = uVar11 + 8;
            goto LAB_0c83f3d4;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iVar14 = uVar1 << 4;
            goto LAB_0c83f3d4;
          }
          *(undefined4 *)(unaff_r7 + 8) = 0;
          iVar6 = 0;
        }
        else {
          iVar14 = -8;
LAB_0c83f3d4:
          iVar6 = FUN_0c689664(iVar14);
          *(int *)(unaff_r7 + 8) = iVar6 + iVar14;
        }
        iVar14 = iVar6 + uVar11;
        if (iVar14 != 0) {
          *(int *)(iVar6 + uVar11) = iVar13;
          *(int **)(iVar14 + 4) = unaff_r5;
          if (unaff_r5 != (int *)0x0) {
            piVar8 = unaff_r5 + 1;
            do {
              ExclusiveAccess(piVar8);
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
          }
        }
        iVar12 = *(int *)(unaff_r4 + 0x24);
        iVar15 = *(int *)(unaff_r4 + 0x28);
        *(int *)(unaff_r7 + 0xc) = iVar14 + 8;
        iVar6 = iVar14;
        iVar3 = iVar15;
        if (iVar15 == iVar12) {
          *(int *)(unaff_r4 + 0x24) = iVar14;
          *(int *)(unaff_r4 + 0x28) = iVar14 + 8;
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x2c);
          *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 8);
LAB_0c83f3ee:
          if (iVar12 == 0) goto LAB_0c83f17e;
        }
        else {
          do {
            iVar9 = iVar3;
            uVar5 = *(undefined4 *)(iVar9 + -4);
            *(undefined4 *)(iVar9 + -4) = 0;
            *(undefined4 *)(iVar6 + -4) = uVar5;
            uVar5 = *(undefined4 *)(iVar9 + -8);
            *(undefined4 *)(iVar9 + -8) = 0;
            *(undefined4 *)(iVar6 + -8) = uVar5;
            iVar6 = iVar6 + -8;
            iVar3 = iVar9 + -8;
          } while (iVar12 != iVar9 + -8);
          iVar12 = *(int *)(unaff_r4 + 0x24);
          *(uint *)(unaff_r4 + 0x24) = iVar14 + ~(iVar15 - iVar9 & 0xfffffff8U ^ 7);
          iVar14 = *(int *)(unaff_r4 + 0x28);
          *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x2c);
          *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 8);
          if (iVar12 == iVar14) goto LAB_0c83f3ee;
          do {
            piVar8 = *(int **)(iVar14 + -4);
            iVar14 = iVar14 + -8;
            if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
              iVar6 = *piVar8;
              *(int **)(unaff_r7 + 0xc) = piVar8;
              (**(code **)(iVar6 + 8))();
              FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 0xc));
            }
          } while (iVar14 != iVar12);
        }
        FUN_0c688864(iVar12,*(int *)(unaff_r7 + 4) - iVar12);
        goto LAB_0c83f17e;
      }
      if (piVar8 == (int *)0x0) {
        *(undefined4 *)(unaff_r4 + 0x28) = 8;
        goto LAB_0c83f17e;
      }
      *piVar8 = iVar13;
      piVar8[1] = (int)unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        *(int *)(unaff_r7 + 0x18) = iVar13;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(int **)(unaff_r4 + 0x28) = piVar8 + 2;
        goto LAB_0c83f11c;
      }
      piVar4 = unaff_r5 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
      *(int *)(unaff_r7 + 0x18) = iVar13;
      *(int **)(unaff_r7 + 0x1c) = unaff_r5;
      *(int **)(unaff_r4 + 0x28) = piVar8 + 2;
    }
    do {
      piVar4 = unaff_r5 + 1;
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    FUN_0c83d12c();
    piVar8 = *(int **)(unaff_r7 + 0x1c);
    if ((piVar8 != (int *)0x0) && (iVar13 = piVar8[1], piVar8[1] = iVar13 + -1, iVar13 == 0))
    goto LAB_0c83f142;
  }
  else {
    if (iVar13 != unaff_r8) {
      FUN_0c8358e8();
      goto LAB_0c83f064;
    }
    cVar7 = *(char *)(iVar13 + 0x88);
    if (cVar7 == '\0') {
      FUN_0c8358e8(iVar13);
      if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x30) != '\0') goto joined_r0x0c83f06e;
LAB_0c83f0ec:
      cVar7 = *(char *)(iVar13 + 0x88);
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x30) != '\0') goto joined_r0x0c83f06e;
    if (cVar7 == '\x01') {
      *(undefined4 *)(unaff_r7 + 0x18) = 0x2cda906c;
      *(int *)(unaff_r7 + 0x1c) = unaff_r4;
      *(int **)(unaff_r7 + 0x28) = piVar8;
      if (*(int *)(unaff_r7 + 0xc) + 1 < 0 == SCARRY4(*(int *)(unaff_r7 + 0xc),1)) {
        FUN_0c83bcf8();
        piVar4 = *(int **)(unaff_r7 + 0x28);
        if (piVar4 != piVar8) {
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x14))();
          }
          goto LAB_0c83f17e;
        }
        pcVar10 = *(code **)(*(int *)(unaff_r7 + 0x18) + 0x10);
      }
      else {
        pcVar10 = (code *)&UNK_0c8fa829;
      }
      (*pcVar10)(piVar8);
      goto LAB_0c83f17e;
    }
    if (unaff_r5 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      iVar13 = unaff_r5[1];
      unaff_r5[1] = iVar13 + -1;
      if (iVar13 == 0) {
        (**(code **)(*unaff_r5 + 8))();
        FUN_0c15ca60();
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
    }
LAB_0c83f11c:
    FUN_0c83d12c();
    piVar8 = *(int **)(unaff_r7 + 0x1c);
    if (piVar8 == (int *)0x0) goto LAB_0c83f1ce;
    unaff_r5 = (int *)piVar8[1];
    piVar8[1] = (int)unaff_r5 + -1;
    if (unaff_r5 != (int *)0x0) goto LAB_0c83f1ce;
LAB_0c83f142:
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c15ca60(piVar8);
    if (unaff_r5 == (int *)0x0) goto LAB_0c83f1ce;
    piVar4 = unaff_r5 + 1;
  }
  iVar13 = *piVar4;
  *piVar4 = iVar13 + -1;
  if (iVar13 == 0) {
    (**(code **)(*unaff_r5 + 8))(unaff_r5);
    FUN_0c15ca60(unaff_r5);
  }
LAB_0c83f1ce:
  if ((*(int *)(unaff_r7 + 0x10) != 0) &&
     (piVar8 = (int *)(*(int *)(unaff_r7 + 0x10) + 4), iVar13 = *piVar8, *piVar8 = iVar13 + -1,
     iVar13 == 0)) {
    piVar8 = *(int **)(unaff_r7 + 0x10);
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c15ca60(piVar8);
    return;
  }
  return;
}


