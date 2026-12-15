// FUN_0c60b594 @ 0xc60b594  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0c60b594(int param_1)

{
  char cVar1;
  int **ppiVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int **ppiVar20;
  int **ppiVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  longlong lVar25;
  int **ppiStack_70;
  int **ppiStack_6c;
  longlong lStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_3c;
  
  if ((((param_1 == 0) || (*(char **)(param_1 + 0x114) == (char *)0x0)) ||
      (*(int *)(param_1 + 0x118) == 0)) || (**(char **)(param_1 + 0x114) != '\x02')) {
    return param_1;
  }
  lStack_60 = FUN_0ca4fa14(0);
  iVar22 = 0xc60ae2f;
  FUN_0ca52f8c(&lStack_60,&iStack_54);
  if (iStack_3c == 0) {
    if (piRam20105510 != &piRam20105510) {
      iVar22 = 6;
    }
    ppiVar21 = (int **)(*piRam20105510 + -0xb);
    if (piRam20105510 != &piRam20105510) {
LAB_0c60ae50:
      uVar17 = 0x5a0;
      iVar18 = 0;
      iVar10 = 0;
      uVar16 = 0x5a0;
      ppiStack_70 = (int **)0x0;
      ppiVar20 = piRam20105510 + -0xb;
      do {
        if (*(char *)(ppiVar20 + 2) != '\0') {
          piVar14 = (int *)(iStack_50 + iStack_4c * 0x3c);
          piVar8 = ppiVar20[3];
          piVar9 = *ppiVar20 + (int)ppiVar20[1] * 0xf;
          iVar5 = (int)piVar14 >> 0x1f;
          iVar6 = (int)piVar9 >> 0x1f;
          if (piVar8 == (int *)0x100) {
            iVar19 = FUN_0c8ede1c(&iStack_54);
            if ((iVar19 != 0) &&
               ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9))))) {
LAB_0c60aff4:
              uVar17 = (int)piVar9 - (int)piVar14;
              iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
              goto LAB_0c60afc4;
            }
            lStack_60 = lStack_60 + 0x5a0;
            FUN_0ca52f8c(&lStack_60,&iStack_54);
            iVar19 = FUN_0c8ede1c(&iStack_54);
joined_r0x0c60b08c:
            if (iVar19 != 0) {
              uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
              iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                       (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
            }
LAB_0c60afc4:
            if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 ==
                (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16))))
            goto LAB_0c60af90;
          }
          else {
            if (piVar8 == (int *)0x200) {
              iVar19 = FUN_0c8edd04(&iStack_54);
              if ((iVar19 != 0) &&
                 ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                  (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9)))))
              goto LAB_0c60aff4;
              lStack_60 = lStack_60 + 0x5a0;
              FUN_0ca52f8c(&lStack_60,&iStack_54);
              iVar19 = FUN_0c8edd04(&iStack_54);
              goto joined_r0x0c60b08c;
            }
            if (piVar8 == (int *)0x0) {
              uVar17 = (int)piVar9 - (int)piVar14;
              iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
              if (iVar18 < (int)(uint)(uVar17 == 0)) {
                bVar23 = 0xfffffa5f < uVar17;
                uVar17 = uVar17 + 0x5a0;
                iVar18 = iVar18 + (uint)bVar23;
              }
              goto LAB_0c60afc4;
            }
            if ((int)piVar8 << 0x1f < 0) {
              if (iVar22 == 0) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9)))) {
                  uVar17 = (int)piVar9 - (int)piVar14;
                  iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
                }
              }
              else if (iVar22 == 6) {
                uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
                iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
              }
              if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 !=
                  (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16)))) {
                iVar10 = iVar18;
                uVar16 = uVar17;
                ppiStack_70 = ppiVar20;
              }
            }
            if ((int)piVar8 << 0x1e < 0) {
              if (iVar22 == 1) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9)))) {
                  uVar17 = (int)piVar9 - (int)piVar14;
                  iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
                }
              }
              else if (iVar22 == 0) {
                uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
                iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
              }
              if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 !=
                  (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16)))) {
                iVar10 = iVar18;
                uVar16 = uVar17;
                ppiStack_70 = ppiVar20;
              }
            }
            if ((int)piVar8 << 0x1d < 0) {
              if (iVar22 == 2) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9)))) {
                  uVar17 = (int)piVar9 - (int)piVar14;
                  iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
                }
              }
              else if (iVar22 == 1) {
                uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
                iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
              }
              if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 !=
                  (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16)))) {
                iVar10 = iVar18;
                uVar16 = uVar17;
                ppiStack_70 = ppiVar20;
              }
            }
            if ((int)piVar8 << 0x1c < 0) {
              if (iVar22 == 3) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9)))) {
                  uVar17 = (int)piVar9 - (int)piVar14;
                  iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
                }
              }
              else if (iVar22 == 2) {
                uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
                iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
              }
              if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 !=
                  (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16)))) {
                iVar10 = iVar18;
                uVar16 = uVar17;
                ppiStack_70 = ppiVar20;
              }
            }
            if ((int)piVar8 << 0x1b < 0) {
              if (iVar22 == 4) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9)))) {
                  uVar17 = (int)piVar9 - (int)piVar14;
                  iVar18 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
                }
              }
              else if (iVar22 == 3) {
                uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
                iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
              }
              if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 !=
                  (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16)))) {
                iVar10 = iVar18;
                uVar16 = uVar17;
                ppiStack_70 = ppiVar20;
              }
            }
            uVar4 = (uint)piVar8 & 0x40;
            if (-1 < (int)piVar8 << 0x1a) {
              uVar3 = uVar17;
              iVar19 = iVar18;
              if (uVar4 == 0) goto LAB_0c60afc4;
joined_r0x0c60b244:
              iVar18 = iVar10;
              uVar17 = uVar16;
              if ((iVar22 == 6) &&
                 ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 !=
                  (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9))))) {
LAB_0c60b254:
                uVar3 = (int)piVar9 - (int)piVar14;
                iVar19 = (iVar6 - iVar5) - (uint)(piVar9 < piVar14);
              }
              bVar24 = uVar3 < uVar17;
              iVar5 = iVar19 - iVar18;
              bVar23 = SBORROW4(iVar19,iVar18);
              iVar6 = iVar19 - iVar18;
              iVar10 = iVar18;
              uVar16 = uVar17;
              uVar17 = uVar3;
              iVar18 = iVar19;
              if ((int)(iVar6 - (uint)bVar24) < 0 == (bVar23 != SBORROW4(iVar5,(uint)bVar24)))
              goto LAB_0c60af90;
LAB_0c60af88:
              iVar10 = iVar18;
              uVar16 = uVar17;
              uVar17 = uVar16;
              iVar18 = iVar10;
              ppiStack_70 = ppiVar20;
              goto LAB_0c60af90;
            }
            if (iVar22 != 4) {
              if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 ==
                  (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16))))
              goto LAB_0c60b23a;
              if (uVar4 != 0) {
                if (iVar22 != 6) goto LAB_0c60afcc;
                ppiStack_70 = ppiVar20;
                if ((int)((iVar5 - iVar6) - (uint)(piVar14 < piVar9)) < 0 ==
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar14 < piVar9))))
                goto LAB_0c60af88;
                goto LAB_0c60b254;
              }
              goto LAB_0c60af88;
            }
            uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
            iVar18 = ((iVar6 - iVar5) - (uint)(piVar9 < piVar14)) +
                     (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
            if ((int)((iVar18 - iVar10) - (uint)(uVar17 < uVar16)) < 0 ==
                (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar17 < uVar16)))) {
LAB_0c60b23a:
              uVar3 = uVar17;
              iVar19 = iVar18;
              if (uVar4 == 0) goto LAB_0c60af90;
              goto joined_r0x0c60b244;
            }
            if (uVar4 == 0) goto LAB_0c60af88;
          }
LAB_0c60afcc:
          iVar10 = iVar18;
          uVar16 = uVar17;
          uVar17 = uVar16;
          iVar18 = iVar10;
          ppiStack_70 = ppiVar20;
        }
LAB_0c60af90:
        bVar23 = ppiVar21 != (int **)&iRam201054e4;
        ppiVar20 = ppiVar21;
        ppiVar21 = (int **)(ppiVar21[0xb] + -0xb);
        ppiStack_6c = ppiStack_70;
      } while (bVar23);
LAB_0c60b09a:
      if (ppiStack_6c != (int **)0x0) {
        iRam201054a0 = *ppiStack_6c + (int)ppiStack_6c[1] * 0xf;
        goto LAB_0c60b0ae;
      }
    }
  }
  else {
    iVar22 = iStack_3c + -1;
    ppiVar21 = (int **)(*piRam20105510 + -0xb);
    if (piRam20105510 != &piRam20105510) {
      if (iVar22 != 5) goto LAB_0c60ae50;
      uVar17 = 0x5a0;
      iVar10 = 0;
      iVar22 = 0;
      uVar16 = 0x5a0;
      ppiStack_6c = (int **)0x0;
      ppiVar20 = piRam20105510 + -0xb;
      do {
        if (*(char *)(ppiVar20 + 2) != '\0') {
          piVar14 = (int *)(iStack_50 + iStack_4c * 0x3c);
          piVar9 = *ppiVar20 + (int)ppiVar20[1] * 0xf;
          piVar8 = ppiVar20[3];
          iVar5 = (int)piVar14 >> 0x1f;
          iVar18 = (int)piVar9 >> 0x1f;
          if (piVar8 == (int *)0x100) {
            iVar6 = FUN_0c8ede1c(&iStack_54);
            if ((iVar6 == 0) ||
               ((int)((iVar5 - iVar18) - (uint)(piVar14 < piVar9)) < 0 ==
                (SBORROW4(iVar5,iVar18) != SBORROW4(iVar5 - iVar18,(uint)(piVar14 < piVar9))))) {
              lStack_60 = lStack_60 + 0x5a0;
              FUN_0ca52f8c(&lStack_60,&iStack_54);
              iVar6 = FUN_0c8ede1c(&iStack_54);
              goto joined_r0x0c60b35e;
            }
LAB_0c60b1fc:
            uVar17 = (int)piVar9 - (int)piVar14;
            iVar10 = (iVar18 - iVar5) - (uint)(piVar9 < piVar14);
LAB_0c60b17a:
            if ((int)((iVar10 - iVar22) - (uint)(uVar17 < uVar16)) < 0 ==
                (SBORROW4(iVar10,iVar22) != SBORROW4(iVar10 - iVar22,(uint)(uVar17 < uVar16))))
            goto LAB_0c60b18a;
          }
          else {
            if (piVar8 == (int *)0x200) {
              iVar6 = FUN_0c8edd04(&iStack_54);
              if ((iVar6 != 0) &&
                 ((int)((iVar5 - iVar18) - (uint)(piVar14 < piVar9)) < 0 !=
                  (SBORROW4(iVar5,iVar18) != SBORROW4(iVar5 - iVar18,(uint)(piVar14 < piVar9)))))
              goto LAB_0c60b1fc;
              lStack_60 = lStack_60 + 0x5a0;
              FUN_0ca52f8c(&lStack_60,&iStack_54);
              iVar6 = FUN_0c8edd04(&iStack_54);
joined_r0x0c60b35e:
              if (iVar6 != 0) {
                uVar17 = (int)piVar9 - (int)piVar14;
                iVar10 = (iVar18 - iVar5) - (uint)(piVar9 < piVar14);
                goto LAB_0c60b29c;
              }
              goto LAB_0c60b17a;
            }
            if (piVar8 == (int *)0x0) {
              uVar17 = (int)piVar9 - (int)piVar14;
              iVar10 = (iVar18 - iVar5) - (uint)(piVar9 < piVar14);
              if ((int)(uint)(uVar17 == 0) <= iVar10) goto LAB_0c60b17a;
LAB_0c60b29c:
              bVar23 = 0xfffffa5f < uVar17;
              uVar17 = uVar17 + 0x5a0;
              iVar10 = iVar10 + (uint)bVar23;
              goto LAB_0c60b17a;
            }
            if ((int)piVar8 << 0x1f < 0) {
              if ((int)((iVar10 - iVar22) - (uint)(uVar17 < uVar16)) < 0 !=
                  (SBORROW4(iVar10,iVar22) != SBORROW4(iVar10 - iVar22,(uint)(uVar17 < uVar16)))) {
                iVar22 = iVar10;
                uVar16 = uVar17;
                ppiStack_6c = ppiVar20;
                if ((int)piVar8 << 0x1e < 0) goto LAB_0c60b2ba;
LAB_0c60b3cc:
                iVar6 = iVar22;
                uVar4 = uVar16;
                if (-1 < (int)piVar8 << 0x1d) goto LAB_0c60b39a;
                uVar4 = uVar17;
                iVar6 = iVar10;
                ppiVar2 = ppiVar20;
                if ((int)((iVar10 - iVar22) - (uint)(uVar17 < uVar16)) < 0 ==
                    (SBORROW4(iVar10,iVar22) != SBORROW4(iVar10 - iVar22,(uint)(uVar17 < uVar16))))
                goto LAB_0c60b2be;
                goto joined_r0x0c60b3dc;
              }
              if (-1 < (int)piVar8 << 0x1e) goto LAB_0c60b3cc;
LAB_0c60b2ba:
              iVar6 = iVar22;
              uVar4 = uVar16;
              if ((int)piVar8 << 0x1d < 0) goto LAB_0c60b2be;
LAB_0c60b39a:
              if (-1 < (int)piVar8 << 0x1c) goto LAB_0c60b3e8;
LAB_0c60b39e:
              if ((int)((iVar10 - iVar6) - (uint)(uVar17 < uVar4)) < 0 ==
                  (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)(uVar17 < uVar4))))
              goto LAB_0c60b2c4;
              iVar22 = iVar10;
              uVar16 = uVar17;
              ppiStack_6c = ppiVar20;
              if (-1 < (int)piVar8 << 0x1a) goto LAB_0c60b3b6;
LAB_0c60b2cc:
              if ((int)((iVar5 - iVar18) - (uint)(piVar14 < piVar9)) < 0 !=
                  (SBORROW4(iVar5,iVar18) != SBORROW4(iVar5 - iVar18,(uint)(piVar14 < piVar9)))) {
                uVar17 = (int)piVar9 - (int)piVar14;
                iVar10 = (iVar18 - iVar5) - (uint)(piVar9 < piVar14);
              }
              if ((int)((iVar10 - iVar22) - (uint)(uVar17 < uVar16)) < 0 ==
                  (SBORROW4(iVar10,iVar22) != SBORROW4(iVar10 - iVar22,(uint)(uVar17 < uVar16)))) {
                if (((uint)piVar8 & 0x40) == 0) goto LAB_0c60b18a;
                goto LAB_0c60b2f6;
              }
              iVar22 = iVar10;
              uVar16 = uVar17;
              ppiStack_6c = ppiVar20;
              if (((uint)piVar8 & 0x40) != 0) goto LAB_0c60b2f6;
            }
            else {
              if (-1 < (int)piVar8 << 0x1e) goto LAB_0c60b3cc;
              if ((int)((iVar10 - iVar22) - (uint)(uVar17 < uVar16)) < 0 ==
                  (SBORROW4(iVar10,iVar22) != SBORROW4(iVar10 - iVar22,(uint)(uVar17 < uVar16))))
              goto LAB_0c60b2ba;
              iVar22 = iVar10;
              iVar6 = iVar10;
              uVar16 = uVar17;
              uVar4 = uVar17;
              ppiStack_6c = ppiVar20;
              if (-1 < (int)piVar8 << 0x1d) goto LAB_0c60b39a;
LAB_0c60b2be:
              uVar4 = uVar16;
              iVar6 = iVar22;
              ppiVar2 = ppiStack_6c;
joined_r0x0c60b3dc:
              ppiStack_6c = ppiVar2;
              if (-1 < (int)piVar8 << 0x1c) {
LAB_0c60b3e8:
                if ((int)piVar8 << 0x1b < 0) goto LAB_0c60b39e;
              }
LAB_0c60b2c4:
              iVar22 = iVar6;
              uVar16 = uVar4;
              if ((int)piVar8 << 0x1a < 0) goto LAB_0c60b2cc;
LAB_0c60b3b6:
              if (((uint)piVar8 & 0x40) == 0) goto LAB_0c60b17a;
LAB_0c60b2f6:
              uVar17 = ((int)piVar9 - (int)piVar14) + 0x5a0;
              iVar10 = ((iVar18 - iVar5) - (uint)(piVar9 < piVar14)) +
                       (uint)(0xfffffa5f < (uint)((int)piVar9 - (int)piVar14));
              if ((int)((iVar10 - iVar22) - (uint)(uVar17 < uVar16)) < 0 ==
                  (SBORROW4(iVar10,iVar22) != SBORROW4(iVar10 - iVar22,(uint)(uVar17 < uVar16))))
              goto LAB_0c60b18a;
            }
          }
          iVar22 = iVar10;
          uVar16 = uVar17;
          uVar17 = uVar16;
          iVar10 = iVar22;
          ppiStack_6c = ppiVar20;
        }
LAB_0c60b18a:
        bVar23 = ppiVar21 != (int **)&iRam201054e4;
        ppiVar20 = ppiVar21;
        ppiVar21 = (int **)(ppiVar21[0xb] + -0xb);
      } while (bVar23);
      goto LAB_0c60b09a;
    }
  }
  iRam201054a0 = (int *)0xffffffc3;
LAB_0c60b0ae:
  iRam20105508 = iRam201054a0;
  FUN_0c8f7474(0x42,&iRam201054a0,0);
  iVar22 = iRam201054ac;
  if (0 < iRam20105518) {
    iVar10 = 0;
    if (piRam20105510 == &piRam20105510) goto LAB_0c60b0e4;
    cVar1 = *(char *)(piRam20105510 + -9);
joined_r0x0c60b0e2:
    if (cVar1 == '\0') {
LAB_0c60b0e4:
      while (iVar18 = iVar10, iVar10 = iVar18 + 1, iRam20105518 != iVar10) {
        if (piRam20105510 != &piRam20105510) {
          iVar5 = 0;
          ppiVar21 = (int **)*piRam20105510;
          while( true ) {
            ppiVar20 = ppiVar21;
            if (ppiVar20 == &piRam20105510) break;
            bVar23 = iVar5 == iVar18;
            iVar5 = iVar5 + 1;
            ppiVar21 = (int **)*ppiVar20;
            if (bVar23) {
              cVar1 = *(char *)(ppiVar20 + -9);
              goto joined_r0x0c60b0e2;
            }
          }
        }
      }
    }
    else if ((iRam200d82b4 == 2) && ((int)iRam20105508 < 0)) {
      lVar25 = FUN_0ca4fa14(0);
      lStack_60 = lVar25;
      FUN_0ca52f8c(&lStack_60,&iStack_54);
      FUN_0c9012d4();
      FUN_0c2789f0();
      iVar22 = (0x3c - iStack_54) * 1000;
      FUN_0c280bc0(0x201054a8,_FUN_0c60b584,iVar22,iVar22 >> 0x1f,0,0);
      iVar22 = FUN_0ca4ef40(6,0,0x2cc48594,0x2cc49d08,0x2cdc6008,0x3c - iStack_54);
      return iVar22;
    }
  }
  if (-1 < (int)(uRam201054d8 << 0x1d)) {
    return 0;
  }
  uVar16 = *(uint *)(iRam201054ac + 0x14c);
  if (uVar16 != 0) {
    puVar15 = (undefined4 *)(iRam201054ac + 0x148);
    puVar7 = puVar15;
    if (uVar16 != 1) {
      iVar10 = 0;
      uVar17 = 0;
      uVar4 = uVar16;
      do {
        uVar3 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar17 = uVar3 | uVar17 << 1;
        iVar10 = iVar10 + 1;
      } while (uVar4 != 1);
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar7 = (undefined4 *)*puVar7;
        if ((int)(uVar17 << 0x1f) < 0) {
          puVar7 = puVar7 + 1;
        }
        uVar17 = uVar17 >> 1;
      }
    }
    *(uint *)(iRam201054ac + 0x14c) = uVar16 - 1;
    piVar8 = (int *)*puVar7;
    *puVar7 = 0;
    iVar10 = iRam201054e0;
    if (piVar8 != &iRam201054e0) {
      *piVar8 = iRam201054e0;
      iVar18 = iRam201054e4;
      piVar8[1] = iRam201054e4;
      piVar8[2] = (int)piRam201054e8;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar8;
        iVar18 = piVar8[1];
      }
      if (iVar18 != 0) {
        *(int **)(iVar18 + 8) = piVar8;
      }
      puVar7 = piRam201054e8;
      if (piRam201054e8 == (undefined4 *)0x0) {
        *(int **)(iVar22 + 0x148) = piVar8;
      }
      else {
        piVar14 = (int *)*piRam201054e8;
        if (piVar14 == &iRam201054e0) {
          *piRam201054e8 = piVar8;
        }
        if (piVar14 != &iRam201054e0) {
          puVar7[1] = piVar8;
        }
      }
      piVar14 = (int *)*piVar8;
      piVar9 = (int *)piVar8[1];
      if (piVar14 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar14[4];
      uVar16 = piVar8[4];
      uVar3 = piVar14[5];
      uVar17 = piVar8[5];
      uVar11 = (uVar3 - uVar17) - (uint)(uVar16 > uVar4);
      if (uVar17 < uVar3 || uVar3 - uVar17 < (uint)(uVar16 <= uVar4)) {
        if (uVar3 < uVar17 || uVar17 - uVar3 < (uint)(uVar4 <= uVar16)) {
          uVar12 = piVar8[9];
          uVar13 = piVar14[9];
          uVar11 = (uVar13 - uVar12) - (uint)((uint)piVar8[8] > (uint)piVar14[8]);
          if (uVar13 <= uVar12 && (uint)((uint)piVar8[8] <= (uint)piVar14[8]) <= uVar13 - uVar12)
          goto LAB_0c280b9e;
        }
        piVar14 = piVar8;
        if (piVar9 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar16 = uVar4;
        uVar17 = uVar3;
        if (piVar9 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar9[4];
        uVar11 = piVar9[5];
        if (uVar17 < uVar11 || uVar11 - uVar17 < (uint)(uVar16 <= uVar4)) {
          uVar3 = uVar17 - uVar11;
          bVar23 = uVar11 < uVar17;
          uVar11 = (uVar17 - uVar11) - (uint)(uVar4 > uVar16);
          if (bVar23 || uVar3 < (uVar4 <= uVar16)) {
            uVar16 = piVar9[9];
            uVar17 = piVar14[9];
            uVar11 = (uVar16 - uVar17) - (uint)((uint)piVar14[8] > (uint)piVar9[8]);
            if (uVar16 <= uVar17 && (uint)((uint)piVar14[8] <= (uint)piVar9[8]) <= uVar16 - uVar17)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar9 = piVar14;
        }
LAB_0c280b22:
        if (piVar8 == piVar9) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar8,piVar9,uVar11);
        piVar14 = (int *)*piVar8;
        piVar9 = (int *)piVar8[1];
        if (piVar14 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar9 == (int *)0x0) goto LAB_0c280b5a;
        uVar16 = piVar8[4];
        piVar14 = piVar8;
        uVar17 = piVar8[5];
      } while( true );
    }
    if (*(int **)(iVar22 + 0x148) == &iRam201054e0) {
      *(undefined4 *)(iVar22 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam201054d8 << 0x1d)) {
      return 0;
    }
  }
  uVar16 = uRam201054d8 & 0xfffffffb;
  iVar22 = uRam201054d8 << 0x1c;
  uRam201054d8 = uVar16;
  if (iVar22 < 0) {
    *(int *)(iRam201054ac + 4) = *(int *)(iRam201054ac + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar22 = piVar8[2];
  if (iVar22 == 0) goto LAB_0c280b76;
  uVar16 = piVar8[5];
  uVar17 = *(uint *)(iVar22 + 0x14);
  if (uVar17 < uVar16 || uVar16 - uVar17 < (uint)(*(uint *)(iVar22 + 0x10) <= (uint)piVar8[4])) {
    if (uVar17 <= uVar16 && (uint)((uint)piVar8[4] <= *(uint *)(iVar22 + 0x10)) <= uVar17 - uVar16)
    goto LAB_0c280b76;
    uVar16 = piVar8[9];
    uVar4 = *(uint *)(iVar22 + 0x24);
    bVar23 = *(uint *)(iVar22 + 0x20) <= (uint)piVar8[8];
    uVar17 = (uVar16 - uVar4) - (uint)!bVar23;
    if (uVar4 < uVar16 || uVar16 - uVar4 < (uint)bVar23) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar22,piVar8,uVar17);
  goto LAB_0c280b5a;
}


