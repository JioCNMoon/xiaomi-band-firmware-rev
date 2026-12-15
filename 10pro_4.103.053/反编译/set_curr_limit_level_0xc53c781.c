// set_curr_limit_level @ 0xc53c781  (thumb)

/* WARNING: Instruction at (ram,0x0c53c98e) overlaps instruction at (ram,0x0c53c98c)
    */
/* WARNING: Possible PIC construction at 0x0c53ca70: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53ca74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * set_curr_limit_level(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar7;
  char *pcVar6;
  int iVar8;
  undefined1 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *extraout_r3;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  undefined4 *puVar18;
  uint unaff_r11;
  char *extraout_r12;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    pcVar14 = *(char **)(param_1 + 0xc);
  }
  else {
    pcVar14 = (char *)(param_1 + 5);
  }
  pcStack_2c = (char *)0x0;
  puVar18 = *(undefined4 **)(param_1 + 0x10);
  if (*pcVar14 == '\0') {
LAB_0c53c84e:
    uVar9 = *(undefined1 *)(param_1 + 0x18);
    if (puVar18[1] == 0) {
LAB_0c53c94e:
      piVar3 = (int *)func_0x0ca4ef40(3,0,0x2cc2a694,0x2cc2a688);
      goto LAB_0c53c86a;
    }
    pcVar2 = (char *)((int)&uStack_34 + 1);
  }
  else {
    pcVar10 = pcVar14;
    do {
      pcVar10 = pcVar10 + 1;
    } while (*pcVar10 != '\0');
    uVar15 = (int)pcVar10 - (int)pcVar14;
    if (uVar15 == 0) goto LAB_0c53c84e;
    pcVar2 = (char *)((int)&uStack_34 + 1);
    if ((pcVar2 <= pcVar14) && (pcVar14 < (char *)((int)&uStack_34 + 2))) {
      cVar20 = SCARRY4(uVar15,0x11);
      cVar19 = (int)(uVar15 + 0x11) < 0;
      if (uVar15 < 0xfffffff0) {
        if (uVar15 < 0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar15 * '\x02');
          pcVar4 = (char *)((int)&uStack_40 + 1);
        }
        else {
          uVar5 = uVar15 + 0x10 & 0xfffffff0;
          pcVar4 = (char *)func_0x0c9c1e5c(uVar5);
          uStack_40 = uVar5 | 1;
          uStack_3c = uVar15;
          pcStack_38 = pcVar4;
        }
        if (pcVar10 != pcVar14) {
          if ((5 < uVar15 - 1) && (2 < (uint)((int)pcVar4 - (int)(pcVar14 + 1)))) {
            uVar5 = uVar15 & 0xfffffffc;
            unaff_r11 = uVar15 >> 2;
            pcVar16 = pcVar14 + uVar5;
            pcVar11 = pcVar4;
            pcVar7 = pcVar14;
            do {
              pcVar6 = pcVar7 + 4;
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
              pcVar11 = pcVar11 + 4;
              pcVar7 = pcVar6;
            } while (pcVar16 != pcVar6);
            goto code_r0x0c53c98a;
          }
          pcVar14 = pcVar14 + -1;
          pcVar16 = pcVar4 + uVar15;
          pcVar10 = pcVar4;
          do {
            pcVar14 = pcVar14 + 1;
            pcVar11 = pcVar10 + 1;
            *pcVar10 = *pcVar14;
            pcVar10 = pcVar11;
            pcVar4 = pcVar16;
          } while (pcVar11 != pcVar16);
        }
      }
      else {
        uVar5 = 0xc53c9f1;
        uVar21 = func_0x0ca47fd4();
        iVar17 = (int)uVar21;
        if (cVar19 == cVar20) {
          piVar3 = (int *)func_0x0c9c1e5c(0x18);
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
          iVar8 = *(int *)(iVar17 + 4);
          iVar12 = *(int *)(iVar17 + 8);
          piVar3[2] = iVar12;
          *piVar3 = 0x2cdbb0f8;
          piVar3[1] = iVar8;
          if (iVar12 != 0) {
            piVar13 = (int *)(iVar12 + 4);
            do {
              ExclusiveAccess(piVar13);
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = *piVar13 + 1;
          }
          if (-1 < (int)((uint)*(byte *)(iVar17 + 0xc) << 0x1f)) {
            iVar8 = *(int *)(iVar17 + 0x10);
            iVar12 = *(int *)(iVar17 + 0x14);
            piVar3[3] = *(int *)(iVar17 + 0xc);
            piVar3[4] = iVar8;
            piVar3[5] = iVar12;
            return piVar3;
          }
          uVar15 = *(uint *)(iVar17 + 0x10);
          iVar17 = *(int *)(iVar17 + 0x14);
          if (uVar15 < 0xb) {
            iVar8 = (int)piVar3 + 0xd;
            *(char *)(piVar3 + 3) = (char)(uVar15 << 1);
          }
          else if (uVar15 < 0xfffffff0) {
            uVar5 = uVar15 + 0x10 & 0xfffffff0;
            iVar8 = func_0x0c9c1e5c(uVar5);
            piVar3[3] = uVar5 | 1;
            piVar3[4] = uVar15;
            piVar3[5] = iVar8;
          }
          else {
            uVar21 = func_0x0ca47fd4();
            puVar18 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
            piVar3 = (int *)uVar21;
            if (puVar18 == (undefined4 *)0x0) {
              return piVar3;
            }
            *puVar18 = 0x2cdbb0f8;
            iVar17 = piVar3[2];
            puVar18[1] = piVar3[1];
            puVar18[2] = iVar17;
            if (iVar17 != 0) {
              piVar13 = (int *)(iVar17 + 4);
              do {
                ExclusiveAccess(piVar13);
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = *piVar13 + 1;
            }
            if (-1 < (int)((uint)*(byte *)(piVar3 + 3) << 0x1f)) {
              piVar13 = (int *)piVar3[3];
              iVar17 = piVar3[4];
              iVar8 = piVar3[5];
              puVar18[3] = piVar13;
              puVar18[4] = iVar17;
              puVar18[5] = iVar8;
              return piVar13;
            }
            uVar15 = piVar3[4];
            iVar17 = piVar3[5];
            if (uVar15 < 0xb) {
              iVar8 = (int)puVar18 + 0xd;
              *(char *)(puVar18 + 3) = (char)(uVar15 << 1);
            }
            else {
              if (0xffffffef < uVar15) {
                piVar13 = (int *)func_0x0ca47fd4();
                piVar3 = piVar13;
                if ((int)((uint)*(byte *)(piVar13 + 3) << 0x1f) < 0) {
                  piVar3 = (int *)func_0x0c9c1eac(piVar13[5],piVar13[3] & 0xfffffffe);
                }
                piVar13 = (int *)piVar13[2];
                if (piVar13 != (int *)0x0) {
                  iVar17 = piVar13[1];
                  piVar13[1] = iVar17 + -1;
                  piVar3 = (int *)0x0;
                  if (iVar17 == 0) {
                    (**(code **)(*piVar13 + 8))(piVar13);
                    piVar3 = piVar13 + 2;
                    if (*piVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      piVar3 = (int *)(**(code **)(*piVar13 + 0x10))();
                      return piVar3;
                    }
                    iVar17 = *piVar3;
                    *piVar3 = iVar17 + -1;
                    if (iVar17 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      piVar3 = (int *)(**(code **)(*piVar13 + 0x10))();
                      return piVar3;
                    }
                    return piVar13;
                  }
                }
                return piVar3;
              }
              uVar5 = uVar15 + 0x10 & 0xfffffff0;
              iVar8 = func_0x0c9c1e5c(uVar5);
              puVar18[3] = uVar5 | 1;
              puVar18[4] = uVar15;
              puVar18[5] = iVar8;
            }
          }
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar3 = (int *)(*_DAT_0c595c5c)(iVar8,iVar17,uVar15 + 1);
          return piVar3;
        }
        param_1 = (int)((ulonglong)uVar21 >> 0x20) << 8;
        pcVar4 = extraout_r3;
        pcVar16 = extraout_r12;
code_r0x0c53c98a:
        pcVar11 = pcVar4 + uVar5;
        if (uVar15 == uVar5) {
          pcVar4 = pcVar11;
        }
        else {
          pcVar4[unaff_r11 * 4] = pcVar14[unaff_r11 * 4];
          if ((pcVar10 == pcVar16 + 1) || (pcVar11[1] = pcVar16[1], pcVar10 == pcVar16 + 2)) {
            pcVar4 = pcVar4 + uVar15;
          }
          else {
            pcVar11[2] = pcVar16[2];
            pcVar4 = pcVar4 + uVar15;
          }
        }
      }
      *pcVar4 = '\0';
      if ((int)(uStack_40 << 0x1f) < 0) {
        pcVar14 = pcStack_38;
        uVar15 = uStack_3c;
      }
      else {
        uVar15 = uStack_40 >> 1 & 0x7f;
        pcVar14 = (char *)((int)&uStack_40 + 1);
      }
      func_0x0c9c25bc(&uStack_34,pcVar14,uVar15);
      if ((int)(uStack_40 << 0x1f) < 0) {
        func_0x0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
      }
      uVar5 = uStack_34 & 1;
LAB_0c53c830:
      uVar9 = *(undefined1 *)(param_1 + 0x18);
      if (puVar18[1] != 0) {
        if (uVar5 != 0) goto LAB_0c53c8f6;
        goto LAB_0c53c85e;
      }
      goto LAB_0c53c94e;
    }
    if ((uVar15 < 0xb) ||
       (func_0x0c9c2924(&uStack_34,10,uVar15 - 10,0), -1 < (int)(uStack_34 << 0x1f))) {
      pcVar4 = pcVar2;
    }
    else {
      pcVar4 = pcStack_2c;
    }
    uStack_30 = 0;
    if (pcVar10 != pcVar14) {
      if ((uVar15 - 1 < 6) || ((uint)((int)pcVar4 - (int)(pcVar14 + 1)) < 3)) {
        pcVar14 = pcVar14 + -1;
        pcVar10 = pcVar4;
        do {
          pcVar14 = pcVar14 + 1;
          pcVar11 = pcVar10 + 1;
          *pcVar10 = *pcVar14;
          pcVar16 = pcVar4 + uVar15;
          pcVar10 = pcVar11;
        } while (pcVar4 + uVar15 != pcVar11);
      }
      else {
        uVar5 = uVar15 & 0xfffffffc;
        pcVar16 = pcVar4;
        pcVar11 = pcVar14;
        do {
          pcVar7 = pcVar11;
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
          pcVar16 = pcVar16 + 4;
          pcVar11 = pcVar7 + 4;
        } while (pcVar7 + 4 != pcVar14 + uVar5);
        pcVar16 = pcVar4 + uVar5;
        if (uVar15 != uVar5) {
          pcVar4[(uVar15 >> 2) * 4] = pcVar14[(uVar15 >> 2) * 4];
          if (pcVar10 != pcVar7 + 5) {
            pcVar16[1] = pcVar7[5];
            if (pcVar10 != pcVar7 + 6) {
              pcVar16[2] = pcVar7[6];
            }
          }
          pcVar16 = pcVar4 + uVar15;
        }
      }
      pcVar4 = pcVar16;
    }
    *pcVar4 = '\0';
    if (-1 < (int)(uStack_34 << 0x1f)) {
      uVar5 = 0;
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar15 * '\x02');
      goto LAB_0c53c830;
    }
    uVar9 = *(undefined1 *)(param_1 + 0x18);
    uStack_30 = uVar15;
    if (puVar18[1] == 0) goto LAB_0c53c94e;
LAB_0c53c8f6:
    pcVar2 = pcStack_2c;
  }
LAB_0c53c85e:
  piVar3 = (int *)func_0x0c533f60(pcVar2,0xc53dbcd,puVar18,uVar9);
  *puVar18 = piVar3;
LAB_0c53c86a:
  if ((int)(uStack_34 << 0x1f) < 0) {
    piVar3 = (int *)func_0x0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
    return piVar3;
  }
  return piVar3;
}


