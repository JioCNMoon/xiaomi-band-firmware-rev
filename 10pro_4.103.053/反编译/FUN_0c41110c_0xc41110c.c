// FUN_0c41110c @ 0xc41110c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c41110c(int param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  code *pcVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar20;
  undefined4 *puVar21;
  char cVar22;
  int *piStack_a4;
  int iStack_a0;
  int *piStack_9c;
  int *piStack_90;
  int iStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  int *apiStack_78 [4];
  int **ppiStack_68;
  int iStack_60;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  int *apiStack_48 [4];
  int **ppiStack_38;
  int iStack_30;
  
  iVar19 = *(int *)(param_1 + 0x14);
  iVar3 = (**(code **)(*(int *)*param_3 + 8))();
  if (iVar3 == 0) {
    func_0x0c596c78(3,0x2cc1c284,0x29e,0x2cc1c270,0x2cc1c2e4,*param_3);
    return (undefined4 *)0x1;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    piStack_9c = (int *)param_2[1];
    param_2[1] = 0;
    iStack_a0 = *param_2;
    *param_2 = 0;
    iStack_88 = *param_3;
    piVar18 = (int *)param_3[1];
    if (piVar18 != (int *)0x0) {
      piVar4 = piVar18 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = (int *)param_4[4];
    uVar20 = *(undefined4 *)(iVar19 + 0x20);
    uVar12 = *(undefined4 *)(iVar19 + 0x24);
    piStack_84 = piVar18;
    if (piVar4 == (int *)0x0) {
      apiStack_48[0] = (int *)0x0;
    }
    else if (piVar4 == param_4) {
      apiStack_48[0] = &iStack_58;
      (**(code **)(*param_4 + 0xc))(param_4,apiStack_48[0]);
    }
    else {
      apiStack_48[0] = (int *)(**(code **)(*piVar4 + 8))();
    }
    FUN_0c410fc0(param_1,&iStack_a0,&iStack_88,uVar20,uVar12,&iStack_58);
    if (apiStack_48[0] == &iStack_58) {
      (**(code **)(iStack_58 + 0x10))(&iStack_58);
    }
    else if (apiStack_48[0] != (int *)0x0) {
      (**(code **)(*apiStack_48[0] + 0x14))();
    }
    if ((piVar18 != (int *)0x0) && (iVar3 = piVar18[1], piVar18[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar18 + 8))(piVar18);
      FUN_0c9c1c5c(piVar18);
    }
    piVar18 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piStack_9c + 8))(piStack_9c);
      FUN_0c9c1c5c(piVar18);
    }
    func_0x0c5961f8(*(undefined4 *)(iVar19 + 0x20),*(undefined4 *)(iVar19 + 0x24));
    (**(code **)(*(int *)*param_3 + 0xc))();
    return (undefined4 *)0x0;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x1c) != '\0') {
      iStack_58 = 0;
      piVar18 = *(int **)(iVar3 + 0x10);
      cVar22 = (int)piVar18 < 0;
      if (piVar18 == (int *)0x0) {
        uVar8 = FUN_0ca47fd4();
        if (cVar22 == '\0') {
          return (undefined4 *)0x28;
        }
        puVar7 = (undefined4 *)(uVar8 >> ((uint)param_2 & 0xff));
        do {
          param_1 = param_1 + iVar19;
          puVar17 = *(undefined4 **)(param_1 + 0x10);
          uVar12 = *(undefined4 *)(*(int *)(iVar3 + 4) + (int)param_4 * 4);
          if (puVar17 < *(undefined4 **)(param_1 + 0x14)) {
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = uVar12;
            }
            *(undefined4 **)(param_1 + 0x10) = puVar17 + 1;
LAB_0c411a6e:
            iVar3 = *(int *)(unaff_r11 + 4);
            if (*(int *)(iVar3 + 8) <= (int)param_4 + 1) {
              return puVar7;
            }
          }
          else {
            iVar3 = (int)puVar17 - *(int *)(param_1 + 0xc);
            uVar8 = (iVar3 >> 2) + 1;
            if (0x3fffffff < uVar8) {
              FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar15 = (int)*(undefined4 **)(param_1 + 0x14) - *(int *)(param_1 + 0xc);
            uVar1 = (int)uVar15 >> 2;
            if (uVar15 < 0x7ffffff9) {
              if (uVar1 * 2 < uVar8) {
                iVar14 = iVar3 + 4;
                goto LAB_0c411ab6;
              }
              if ((uVar1 & 0x7fffffff) != 0) {
                iVar14 = uVar1 << 3;
                goto LAB_0c411ab6;
              }
              iVar9 = 0;
              iVar14 = 0;
            }
            else {
              iVar14 = -4;
LAB_0c411ab6:
              iVar9 = FUN_0c9c1e5c(iVar14);
              iVar14 = iVar9 + iVar14;
            }
            puVar17 = (undefined4 *)(iVar9 + iVar3);
            if (puVar17 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar9 + iVar3) = uVar12;
            }
            puVar7 = *(undefined4 **)(param_1 + 0xc);
            puVar10 = *(undefined4 **)(param_1 + 0x10);
            puVar21 = puVar17 + 1;
            puVar11 = puVar17;
            puVar16 = puVar10;
            if (puVar10 != puVar7) {
              do {
                puVar16 = puVar16 + -1;
                puVar11[-1] = *puVar16;
                puVar11 = puVar11 + -1;
              } while (puVar16 != puVar7);
              puVar17 = (undefined4 *)
                        ((int)puVar17 + ~((int)puVar10 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3));
            }
            iVar3 = *(int *)(param_1 + 0x14);
            *(undefined4 **)(param_1 + 0xc) = puVar17;
            *(undefined4 **)(param_1 + 0x10) = puVar21;
            *(int *)(param_1 + 0x14) = iVar14;
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c411a6e;
            puVar7 = (undefined4 *)FUN_0c9c1eac(puVar7,iVar3 - (int)puVar7);
            iVar3 = *(int *)(unaff_r11 + 4);
            if (*(int *)(iVar3 + 8) <= (int)param_4 + 1) {
              return puVar7;
            }
          }
          param_4 = (int *)((int)param_4 + 1);
          param_1 = *(int *)(unaff_r10 + 0xf0);
        } while( true );
      }
      (**(code **)(*piVar18 + 0x18))(piVar18,&iStack_58);
      iVar3 = *(int *)(param_1 + 0x18);
    }
    (**(code **)(**(int **)(iVar3 + 0x18) + 0xc))();
    piVar18 = *(int **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (piVar18 != (int *)0x0) {
      piVar4 = (int *)piVar18[0xc];
      if (piVar4 == piVar18 + 8) {
        pcVar13 = *(code **)(*piVar4 + 0x10);
        if (pcVar13 == (code *)&UNK_0c40d45d) {
          piVar5 = (int *)piVar4[10];
          if (piVar5 == piVar18 + 0xe) {
            (**(code **)(*piVar5 + 0x10))();
          }
          else if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x14))();
          }
          piVar5 = (int *)piVar4[5];
          if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)(*piVar5 + 8))();
            FUN_0c9c1c5c(piVar5);
          }
          piVar4 = (int *)piVar4[3];
          if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)(*piVar4 + 8))();
            FUN_0c9c1c5c(piVar4);
          }
        }
        else {
LAB_0c41193a:
          (*pcVar13)(piVar4);
        }
      }
      else if (piVar4 != (int *)0x0) {
        pcVar13 = *(code **)(*piVar4 + 0x14);
        if (pcVar13 != (code *)&UNK_0c40d4d1) goto LAB_0c41193a;
        piVar5 = (int *)piVar4[10];
        if (piVar5 == piVar4 + 6) {
          (**(code **)(*piVar5 + 0x10))();
        }
        else if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x14))();
        }
        piVar5 = (int *)piVar4[5];
        if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)(*piVar5 + 8))();
          FUN_0c9c1c5c(piVar5);
        }
        piVar5 = (int *)piVar4[3];
        if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)(*piVar5 + 8))();
          FUN_0c9c1c5c(piVar5);
        }
        FUN_0c9c1eac(piVar4,0x38);
      }
      piVar4 = (int *)piVar18[7];
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar4 + 8))();
        FUN_0c9c1c5c(piVar4);
      }
      piVar4 = (int *)piVar18[4];
      if (piVar4 == piVar18) {
        (**(code **)(*piVar18 + 0x10))(piVar18);
      }
      else if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))();
      }
      FUN_0c9c1eac(piVar18,0x38);
    }
    func_0x0c597670(*(undefined4 *)(iVar19 + 0x20),0);
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  piStack_84 = (int *)param_2[1];
  iStack_88 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  iStack_80 = *param_3;
  piStack_7c = (int *)param_3[1];
  if (piStack_7c != (int *)0x0) {
    piVar18 = piStack_7c + 1;
    do {
      ExclusiveAccess(piVar18);
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = *piVar18 + 1;
  }
  piVar18 = (int *)param_4[4];
  if (piVar18 == (int *)0x0) {
    ppiStack_68 = (int **)0x0;
  }
  else if (piVar18 == param_4) {
    ppiStack_68 = apiStack_78;
    (**(code **)(*param_4 + 0xc))(param_4,ppiStack_68);
  }
  else {
    ppiStack_68 = (int **)(**(code **)(*piVar18 + 8))();
  }
  iStack_60 = param_1;
  iVar3 = FUN_0c9c1e5c(0x38);
  if (iVar3 != 0) {
    piStack_90 = (int *)param_4[4];
    if (piStack_90 != (int *)0x0) {
      if (piStack_90 == param_4) {
        piStack_90 = &iStack_a0;
        (**(code **)(*param_4 + 0xc))(param_4);
      }
      else {
        piStack_90 = (int *)(**(code **)(*piStack_90 + 8))();
      }
    }
    piStack_4c = piStack_7c;
    piStack_54 = piStack_84;
    piStack_a4 = &iStack_a0;
    iVar14 = *param_3;
    piVar18 = (int *)param_3[1];
    if (piVar18 != (int *)0x0) {
      piVar4 = piVar18 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
    }
    iStack_58 = iStack_88;
    iStack_88 = 0;
    piStack_84 = (int *)0x0;
    iStack_50 = iStack_80;
    iStack_80 = 0;
    piStack_7c = (int *)0x0;
    ppiStack_38 = ppiStack_68;
    if (ppiStack_68 != (int **)0x0) {
      if (ppiStack_68 == apiStack_78) {
        ppiStack_38 = apiStack_48;
        (*(code *)apiStack_78[0][3])(apiStack_78,ppiStack_38);
      }
      else {
        ppiStack_68 = (int **)0x0;
      }
    }
    iStack_30 = iStack_60;
    piVar6 = (int *)FUN_0c9c1e5c(0x38);
    piVar5 = piStack_4c;
    piVar4 = piStack_54;
    if (piVar6 != (int *)0x0) {
      piVar6[2] = iStack_58;
      iStack_58 = 0;
      piStack_54 = (int *)0x0;
      piVar6[3] = (int)piVar4;
      piVar6[4] = iStack_50;
      iStack_50 = 0;
      piStack_4c = (int *)0x0;
      piVar6[5] = (int)piVar5;
      *piVar6 = 0x2cdabc88;
      if (ppiStack_38 == (int **)0x0) {
        piVar6[10] = 0;
      }
      else if (ppiStack_38 == apiStack_48) {
        piVar6[10] = (int)(piVar6 + 6);
        (*(code *)apiStack_48[0][3])(apiStack_48);
      }
      else {
        piVar6[10] = (int)ppiStack_38;
        ppiStack_38 = (int **)0x0;
      }
      piVar6[0xc] = iStack_30;
    }
    piVar4 = piStack_90;
    if (piStack_90 == (int *)0x0) {
LAB_0c411400:
      *(int **)(iVar3 + 0x10) = piVar4;
    }
    else {
      if (piStack_90 != piStack_a4) {
        piVar4 = (int *)(**(code **)(*piStack_90 + 8))();
        goto LAB_0c411400;
      }
      *(int *)(iVar3 + 0x10) = iVar3;
      (**(code **)(iStack_a0 + 0xc))(piStack_a4,iVar3);
    }
    *(int *)(iVar3 + 0x18) = iVar14;
    *(int **)(iVar3 + 0x1c) = piVar18;
    if (piVar18 != (int *)0x0) {
      piVar4 = piVar18 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
    }
    if (piVar6 == (int *)0x0) {
      *(undefined4 *)(iVar3 + 0x30) = 0;
      if (ppiStack_38 == apiStack_48) goto LAB_0c411710;
LAB_0c41150c:
      if (ppiStack_38 != (int **)0x0) {
        (*(code *)(*ppiStack_38)[5])();
      }
    }
    else {
      if (*(code **)(*piVar6 + 8) == (code *)&UNK_0c40d371) {
        puVar7 = (undefined4 *)FUN_0c9c1e5c(0x38);
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0x2cdabc88;
          puVar7[2] = piVar6[2];
          iVar14 = piVar6[3];
          puVar7[3] = iVar14;
          if (iVar14 != 0) {
            piVar4 = (int *)(iVar14 + 4);
            do {
              ExclusiveAccess(piVar4);
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = *piVar4 + 1;
          }
          puVar7[4] = piVar6[4];
          iVar14 = piVar6[5];
          puVar7[5] = iVar14;
          if (iVar14 != 0) {
            piVar4 = (int *)(iVar14 + 4);
            do {
              ExclusiveAccess(piVar4);
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = *piVar4 + 1;
          }
          piVar4 = (int *)piVar6[10];
          if (piVar4 == (int *)0x0) {
LAB_0c41148c:
            puVar7[10] = piVar4;
          }
          else {
            if (piVar4 != piVar6 + 6) {
              piVar4 = (int *)(**(code **)(*piVar4 + 8))();
              goto LAB_0c41148c;
            }
            puVar7[10] = puVar7 + 6;
            (**(code **)(*piVar4 + 0xc))();
          }
          puVar7[0xc] = piVar6[0xc];
        }
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(piVar6);
      }
      *(undefined4 **)(iVar3 + 0x30) = puVar7;
      if (*(code **)(*piVar6 + 0x14) == (code *)&UNK_0c40d4d1) {
        piVar4 = (int *)piVar6[10];
        if (piVar4 == piVar6 + 6) {
          (**(code **)(*piVar4 + 0x10))();
        }
        else if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x14))();
        }
        piVar4 = (int *)piVar6[5];
        if ((piVar4 != (int *)0x0) && (iVar14 = piVar4[1], piVar4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)(*piVar4 + 8))();
          FUN_0c9c1c5c(piVar4);
        }
        piVar4 = (int *)piVar6[3];
        if ((piVar4 != (int *)0x0) && (iVar14 = piVar4[1], piVar4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)(*piVar4 + 8))();
          FUN_0c9c1c5c(piVar4);
        }
        FUN_0c9c1eac(piVar6,0x38);
      }
      else {
        (**(code **)(*piVar6 + 0x14))(piVar6);
      }
      if (ppiStack_38 != apiStack_48) goto LAB_0c41150c;
LAB_0c411710:
      (*(code *)apiStack_48[0][4])(apiStack_48);
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)(*piStack_4c + 8))(piStack_4c);
      FUN_0c9c1c5c(piVar4);
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)(*piStack_54 + 8))(piStack_54);
      FUN_0c9c1c5c(piVar4);
    }
    if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)(*piVar18 + 8))(piVar18);
      FUN_0c9c1c5c(piVar18);
    }
    if (piStack_90 == piStack_a4) {
      (**(code **)(iStack_a0 + 0x10))(piStack_a4);
    }
    else if (piStack_90 != (int *)0x0) {
      (**(code **)(*piStack_90 + 0x14))();
    }
  }
  piVar18 = *(int **)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar3;
  if (piVar18 == (int *)0x0) goto LAB_0c411636;
  piVar4 = (int *)piVar18[0xc];
  if (piVar4 == piVar18 + 8) {
    pcVar13 = *(code **)(*piVar4 + 0x10);
    if (pcVar13 == (code *)&UNK_0c40d45d) {
      piVar5 = (int *)piVar4[10];
      if (piVar5 == piVar18 + 0xe) {
        (**(code **)(*piVar5 + 0x10))();
      }
      else if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x14))();
      }
      piVar5 = (int *)piVar4[5];
      if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar5 + 8))();
        FUN_0c9c1c5c(piVar5);
      }
      piVar4 = (int *)piVar4[3];
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c9c1c5c(piVar4);
      }
    }
    else {
LAB_0c4118ea:
      (*pcVar13)(piVar4);
    }
  }
  else if (piVar4 != (int *)0x0) {
    pcVar13 = *(code **)(*piVar4 + 0x14);
    if (pcVar13 != (code *)&UNK_0c40d4d1) goto LAB_0c4118ea;
    piVar5 = (int *)piVar4[10];
    if (piVar5 == piVar4 + 6) {
      (**(code **)(*piVar5 + 0x10))();
    }
    else if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))();
    }
    piVar5 = (int *)piVar4[5];
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar5 + 8))();
      FUN_0c9c1c5c(piVar5);
    }
    piVar5 = (int *)piVar4[3];
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar5 + 8))();
      FUN_0c9c1c5c(piVar5);
    }
    FUN_0c9c1eac(piVar4,0x38);
  }
  piVar4 = (int *)piVar18[7];
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  piVar4 = (int *)piVar18[4];
  if (piVar4 == piVar18) {
    (**(code **)(*piVar18 + 0x10))(piVar18);
  }
  else if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x14))();
  }
  FUN_0c9c1eac(piVar18,0x38);
LAB_0c411636:
  if (ppiStack_68 == apiStack_78) {
    (*(code *)apiStack_78[0][4])(apiStack_78);
  }
  else if (ppiStack_68 != (int **)0x0) {
    (*(code *)(*ppiStack_68)[5])();
  }
  piVar18 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_7c + 8))(piStack_7c);
    FUN_0c9c1c5c(piVar18);
  }
  piVar18 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_84 + 8))(piStack_84);
    FUN_0c9c1c5c(piVar18);
  }
  func_0x0c596820(*(undefined4 *)(iVar19 + 0x20));
  func_0x0c597670(*(undefined4 *)(iVar19 + 0x20),*(undefined4 *)(param_1 + 0x18));
  return (undefined4 *)0x0;
}


