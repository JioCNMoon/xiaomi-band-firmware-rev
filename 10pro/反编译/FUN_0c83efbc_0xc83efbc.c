// FUN_0c83efbc @ 0xc83efbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c83efbc(int param_1,int param_2,byte *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iStack_54;
  int iStack_50;
  int *piStack_48;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int **ppiStack_30;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    pbVar5 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar5 = param_3 + 1;
  }
  FUN_0c85475c(1,0x2cca3020,0x2cca3018,0xc2,pbVar5);
  iVar14 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar14 == iVar7) {
    piVar12 = (int *)0x0;
    piStack_48 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar7 + -8);
    piStack_48 = *(int **)(iVar7 + -4);
    if (piStack_48 != (int *)0x0) {
      piVar17 = piStack_48 + 1;
      do {
        ExclusiveAccess(piVar17);
        bVar2 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar2);
      *piVar17 = *piVar17 + 1;
      iVar14 = *(int *)(param_1 + 0x24);
    }
  }
  iVar7 = FUN_0c83e9d4(param_1,param_3 + 0x18,0xffffffff);
  if (iVar7 < 0) {
    piVar11 = (int *)0x0;
    piVar17 = piVar11;
  }
  else {
    piVar11 = *(int **)(iVar14 + iVar7 * 8 + 4);
    piVar17 = *(int **)(iVar14 + iVar7 * 8);
    if (piVar11 != (int *)0x0) {
      piVar15 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar2 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar2);
      *piVar15 = *piVar15 + 1;
      iVar14 = *(int *)(param_1 + 0x24);
    }
  }
  if (*(uint *)(param_1 + 100) <= (uint)(*(int *)(param_1 + 0x28) - iVar14 >> 3)) {
    FUN_0c85475c(2,0x2cca3050,0x2cca3018,0xca,*(uint *)(param_1 + 100));
    piStack_40 = (int *)0x2cda9024;
    piStack_3c = (int *)param_1;
    ppiStack_30 = &piStack_40;
    FUN_0c83e8bc(param_1,&piStack_40);
    if (ppiStack_30 == &piStack_40) {
      (*(code *)piStack_40[4])(&piStack_40);
    }
    else if (ppiStack_30 != (int **)0x0) {
      (*(code *)(*ppiStack_30)[5])();
    }
  }
  if (piVar12 == (int *)0x0) {
LAB_0c83f064:
    if (*(char *)(param_2 + 0x30) == '\0') {
      if (piVar17 != (int *)0x0) goto LAB_0c83f0ec;
LAB_0c83f17e:
      piStack_40 = piVar17;
      piStack_3c = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c83f11c;
    }
    else {
joined_r0x0c83f06e:
      if (piVar11 != (int *)0x0) {
        piVar12 = piVar11 + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar2 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar2);
        *piVar12 = *piVar12 + 1;
      }
      piStack_40 = (int *)0x2cda9048;
      piStack_3c = (int *)param_1;
      piStack_38 = piVar17;
      piStack_34 = piVar11;
      ppiStack_30 = &piStack_40;
      FUN_0c83bcf8(param_1,0xffffffff,&piStack_40);
      if (ppiStack_30 == &piStack_40) {
        (*(code *)piStack_40[4])(&piStack_40);
      }
      else if (ppiStack_30 != (int **)0x0) {
        (*(code *)(*ppiStack_30)[5])();
      }
      if (piVar17 == (int *)0x0) goto LAB_0c83f17e;
      puVar8 = *(undefined4 **)(param_1 + 0x28);
      if (puVar8 == *(undefined4 **)(param_1 + 0x2c)) {
        uVar13 = (int)puVar8 - *(int *)(param_1 + 0x24);
        uVar1 = (int)uVar13 >> 3;
        if (0x1fffffff < uVar1 + 1) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar13 < 0x7ffffff1) {
          if (uVar1 * 2 < uVar1 + 1) {
            iStack_50 = uVar13 + 8;
            goto LAB_0c83f3d4;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iStack_50 = uVar1 << 4;
            goto LAB_0c83f3d4;
          }
          iVar7 = 0;
          iStack_50 = 0;
        }
        else {
          iStack_50 = -8;
LAB_0c83f3d4:
          iVar7 = FUN_0c689664(iStack_50);
          iStack_50 = iVar7 + iStack_50;
        }
        iVar14 = iVar7 + uVar13;
        if (iVar14 != 0) {
          *(int **)(iVar7 + uVar13) = piVar17;
          *(int **)(iVar14 + 4) = piVar11;
          if (piVar11 != (int *)0x0) {
            piVar12 = piVar11 + 1;
            do {
              ExclusiveAccess(piVar12);
              bVar2 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar2);
            *piVar12 = *piVar12 + 1;
          }
        }
        iVar16 = *(int *)(param_1 + 0x24);
        iVar18 = *(int *)(param_1 + 0x28);
        iVar7 = iVar14;
        iVar3 = iVar18;
        if (iVar18 == iVar16) {
          *(int *)(param_1 + 0x24) = iVar14;
          *(int *)(param_1 + 0x28) = iVar14 + 8;
          iStack_54 = *(int *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = iStack_50;
LAB_0c83f3ee:
          if (iVar16 == 0) goto LAB_0c83f17e;
        }
        else {
          do {
            iVar9 = iVar3;
            uVar4 = *(undefined4 *)(iVar9 + -4);
            *(undefined4 *)(iVar9 + -4) = 0;
            *(undefined4 *)(iVar7 + -4) = uVar4;
            uVar4 = *(undefined4 *)(iVar9 + -8);
            *(undefined4 *)(iVar9 + -8) = 0;
            *(undefined4 *)(iVar7 + -8) = uVar4;
            iVar7 = iVar7 + -8;
            iVar3 = iVar9 + -8;
          } while (iVar16 != iVar9 + -8);
          iVar16 = *(int *)(param_1 + 0x24);
          *(uint *)(param_1 + 0x24) = iVar14 + ~(iVar18 - iVar9 & 0xfffffff8U ^ 7);
          iVar7 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar14 + 8;
          iStack_54 = *(int *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = iStack_50;
          if (iVar16 == iVar7) goto LAB_0c83f3ee;
          do {
            piVar12 = *(int **)(iVar7 + -4);
            iVar7 = iVar7 + -8;
            if ((piVar12 != (int *)0x0) &&
               (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)(*piVar12 + 8))();
              FUN_0c15ca60(piVar12);
            }
          } while (iVar7 != iVar16);
        }
        FUN_0c688864(iVar16,iStack_54 - iVar16);
        goto LAB_0c83f17e;
      }
      if (puVar8 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x28) = 8;
        goto LAB_0c83f17e;
      }
      *puVar8 = piVar17;
      puVar8[1] = piVar11;
      if (piVar11 == (int *)0x0) {
        *(undefined4 **)(param_1 + 0x28) = puVar8 + 2;
        piStack_40 = piVar17;
        piStack_3c = piVar11;
        goto LAB_0c83f11c;
      }
      piVar12 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar2 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar2);
      *piVar12 = *piVar12 + 1;
      *(undefined4 **)(param_1 + 0x28) = puVar8 + 2;
    }
    do {
      piVar12 = piVar11 + 1;
      ExclusiveAccess(piVar12);
      bVar2 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar2);
    *piVar12 = *piVar12 + 1;
    piStack_40 = piVar17;
    piStack_3c = piVar11;
    FUN_0c83d12c(param_1,&piStack_40,param_2,param_3);
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) goto LAB_0c83f142;
  }
  else {
    if (piVar17 != piVar12) {
      FUN_0c8358e8(piVar12);
      goto LAB_0c83f064;
    }
    cVar6 = (char)piVar17[0x22];
    if (cVar6 == '\0') {
      FUN_0c8358e8(piVar17);
      if (*(char *)(param_2 + 0x30) != '\0') goto joined_r0x0c83f06e;
LAB_0c83f0ec:
      cVar6 = (char)piVar17[0x22];
    }
    else if (*(char *)(param_2 + 0x30) != '\0') goto joined_r0x0c83f06e;
    if (cVar6 == '\x01') {
      piStack_40 = (int *)0x2cda906c;
      if (iVar7 + 1 < 0 == SCARRY4(iVar7,1)) {
        piStack_3c = (int *)param_1;
        ppiStack_30 = &piStack_40;
        FUN_0c83bcf8(param_1,iVar7,&piStack_40);
        if (ppiStack_30 != &piStack_40) {
          if (ppiStack_30 != (int **)0x0) {
            (*(code *)(*ppiStack_30)[5])();
          }
          goto LAB_0c83f17e;
        }
        pcVar10 = (code *)piStack_40[4];
      }
      else {
        pcVar10 = (code *)&UNK_0c8fa829;
        piStack_3c = (int *)param_1;
        ppiStack_30 = &piStack_40;
      }
      (*pcVar10)(&piStack_40);
      goto LAB_0c83f17e;
    }
    if (piVar11 == (int *)0x0) {
      piStack_40 = (int *)0x0;
      piStack_3c = piVar11;
    }
    else {
      iVar7 = piVar11[1];
      piVar11[1] = iVar7 + -1;
      if (iVar7 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c15ca60(piVar11);
        piStack_40 = (int *)0x0;
        piStack_3c = (int *)0x0;
      }
      else {
        piStack_40 = (int *)0x0;
        piStack_3c = (int *)0x0;
      }
    }
LAB_0c83f11c:
    FUN_0c83d12c(param_1,&piStack_40,param_2,param_3);
    if (piStack_3c == (int *)0x0) goto LAB_0c83f1ce;
    piVar11 = (int *)piStack_3c[1];
    piStack_3c[1] = (int)piVar11 + -1;
    if (piVar11 != (int *)0x0) goto LAB_0c83f1ce;
LAB_0c83f142:
    piVar12 = piStack_3c;
    (**(code **)(*piStack_3c + 8))(piStack_3c);
    FUN_0c15ca60(piVar12);
    if (piVar11 == (int *)0x0) goto LAB_0c83f1ce;
    piVar12 = piVar11 + 1;
  }
  iVar7 = *piVar12;
  *piVar12 = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)(*piVar11 + 8))(piVar11);
    FUN_0c15ca60(piVar11);
  }
LAB_0c83f1ce:
  if ((piStack_48 != (int *)0x0) && (iVar7 = piStack_48[1], piStack_48[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)(*piStack_48 + 8))(piStack_48);
    FUN_0c15ca60(piStack_48);
    return;
  }
  return;
}


