// FUN_0c60b584 @ 0xc60b584  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c60b584(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int **ppiVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int **ppiVar21;
  int **ppiVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  longlong lVar26;
  int **ppiStack_8c;
  int **ppiStack_88;
  longlong lStack_7c;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_58;
  
  *(char *)(unaff_r5 + param_3) = (char)(unaff_r4 >> 0x11);
  *(short *)(param_3 + 0x2c) = (short)unaff_r4;
  if (((pcRam00000124 == (char *)0x0) || (iRam00000128 == 0)) || (*pcRam00000124 != '\x02')) {
    return 0x10;
  }
  lStack_7c = FUN_0ca4fa14(0);
  iVar23 = 0xc60ae2f;
  FUN_0ca52f8c(&lStack_7c,&iStack_70);
  if (iStack_58 == 0) {
    if (piRam20105510 != &piRam20105510) {
      iVar23 = 6;
    }
    ppiVar22 = (int **)(*piRam20105510 + -0xb);
    if (piRam20105510 != &piRam20105510) {
LAB_0c60ae50:
      uVar18 = 0x5a0;
      iVar19 = 0;
      iVar11 = 0;
      uVar17 = 0x5a0;
      ppiStack_8c = (int **)0x0;
      ppiVar21 = piRam20105510 + -0xb;
      do {
        if (*(char *)(ppiVar21 + 2) != '\0') {
          piVar15 = (int *)(iStack_6c + iStack_68 * 0x3c);
          piVar9 = ppiVar21[3];
          piVar10 = *ppiVar21 + (int)ppiVar21[1] * 0xf;
          iVar5 = (int)piVar15 >> 0x1f;
          iVar6 = (int)piVar10 >> 0x1f;
          if (piVar9 == (int *)0x100) {
            iVar20 = FUN_0c8ede1c(&iStack_70);
            if ((iVar20 != 0) &&
               ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10))))) {
LAB_0c60aff4:
              uVar18 = (int)piVar10 - (int)piVar15;
              iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
              goto LAB_0c60afc4;
            }
            lStack_7c = lStack_7c + 0x5a0;
            FUN_0ca52f8c(&lStack_7c,&iStack_70);
            iVar20 = FUN_0c8ede1c(&iStack_70);
joined_r0x0c60b08c:
            if (iVar20 != 0) {
              uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
              iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                       (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
            }
LAB_0c60afc4:
            if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 ==
                (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17))))
            goto LAB_0c60af90;
          }
          else {
            if (piVar9 == (int *)0x200) {
              iVar20 = FUN_0c8edd04(&iStack_70);
              if ((iVar20 != 0) &&
                 ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                  (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10)))))
              goto LAB_0c60aff4;
              lStack_7c = lStack_7c + 0x5a0;
              FUN_0ca52f8c(&lStack_7c,&iStack_70);
              iVar20 = FUN_0c8edd04(&iStack_70);
              goto joined_r0x0c60b08c;
            }
            if (piVar9 == (int *)0x0) {
              uVar18 = (int)piVar10 - (int)piVar15;
              iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
              if (iVar19 < (int)(uint)(uVar18 == 0)) {
                bVar24 = 0xfffffa5f < uVar18;
                uVar18 = uVar18 + 0x5a0;
                iVar19 = iVar19 + (uint)bVar24;
              }
              goto LAB_0c60afc4;
            }
            if ((int)piVar9 << 0x1f < 0) {
              if (iVar23 == 0) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10)))) {
                  uVar18 = (int)piVar10 - (int)piVar15;
                  iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
                }
              }
              else if (iVar23 == 6) {
                uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
                iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
              }
              if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 !=
                  (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17)))) {
                iVar11 = iVar19;
                uVar17 = uVar18;
                ppiStack_8c = ppiVar21;
              }
            }
            if ((int)piVar9 << 0x1e < 0) {
              if (iVar23 == 1) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10)))) {
                  uVar18 = (int)piVar10 - (int)piVar15;
                  iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
                }
              }
              else if (iVar23 == 0) {
                uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
                iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
              }
              if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 !=
                  (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17)))) {
                iVar11 = iVar19;
                uVar17 = uVar18;
                ppiStack_8c = ppiVar21;
              }
            }
            if ((int)piVar9 << 0x1d < 0) {
              if (iVar23 == 2) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10)))) {
                  uVar18 = (int)piVar10 - (int)piVar15;
                  iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
                }
              }
              else if (iVar23 == 1) {
                uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
                iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
              }
              if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 !=
                  (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17)))) {
                iVar11 = iVar19;
                uVar17 = uVar18;
                ppiStack_8c = ppiVar21;
              }
            }
            if ((int)piVar9 << 0x1c < 0) {
              if (iVar23 == 3) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10)))) {
                  uVar18 = (int)piVar10 - (int)piVar15;
                  iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
                }
              }
              else if (iVar23 == 2) {
                uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
                iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
              }
              if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 !=
                  (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17)))) {
                iVar11 = iVar19;
                uVar17 = uVar18;
                ppiStack_8c = ppiVar21;
              }
            }
            if ((int)piVar9 << 0x1b < 0) {
              if (iVar23 == 4) {
                if ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10)))) {
                  uVar18 = (int)piVar10 - (int)piVar15;
                  iVar19 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
                }
              }
              else if (iVar23 == 3) {
                uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
                iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                         (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
              }
              if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 !=
                  (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17)))) {
                iVar11 = iVar19;
                uVar17 = uVar18;
                ppiStack_8c = ppiVar21;
              }
            }
            uVar4 = (uint)piVar9 & 0x40;
            if (-1 < (int)piVar9 << 0x1a) {
              uVar3 = uVar18;
              iVar20 = iVar19;
              if (uVar4 == 0) goto LAB_0c60afc4;
joined_r0x0c60af7c:
              iVar19 = iVar11;
              uVar18 = uVar17;
              if ((iVar23 == 6) &&
                 ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 !=
                  (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10))))) {
LAB_0c60b254:
                uVar3 = (int)piVar10 - (int)piVar15;
                iVar20 = (iVar6 - iVar5) - (uint)(piVar10 < piVar15);
              }
              bVar25 = uVar3 < uVar18;
              iVar5 = iVar20 - iVar19;
              bVar24 = SBORROW4(iVar20,iVar19);
              iVar6 = iVar20 - iVar19;
              iVar11 = iVar19;
              uVar17 = uVar18;
              uVar18 = uVar3;
              iVar19 = iVar20;
              if ((int)(iVar6 - (uint)bVar25) < 0 == (bVar24 != SBORROW4(iVar5,(uint)bVar25)))
              goto LAB_0c60af90;
LAB_0c60af88:
              iVar11 = iVar19;
              uVar17 = uVar18;
              uVar18 = uVar17;
              iVar19 = iVar11;
              ppiStack_8c = ppiVar21;
              goto LAB_0c60af90;
            }
            if (iVar23 != 4) {
              if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 ==
                  (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17))))
              goto LAB_0c60b23a;
              if (uVar4 != 0) {
                if (iVar23 != 6) goto LAB_0c60afcc;
                ppiStack_8c = ppiVar21;
                if ((int)((iVar5 - iVar6) - (uint)(piVar15 < piVar10)) < 0 ==
                    (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(piVar15 < piVar10))))
                goto LAB_0c60af88;
                goto LAB_0c60b254;
              }
              goto LAB_0c60af88;
            }
            uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
            iVar19 = ((iVar6 - iVar5) - (uint)(piVar10 < piVar15)) +
                     (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
            if ((int)((iVar19 - iVar11) - (uint)(uVar18 < uVar17)) < 0 ==
                (SBORROW4(iVar19,iVar11) != SBORROW4(iVar19 - iVar11,(uint)(uVar18 < uVar17)))) {
LAB_0c60b23a:
              uVar3 = uVar18;
              iVar20 = iVar19;
              if (uVar4 == 0) goto LAB_0c60af90;
              goto joined_r0x0c60af7c;
            }
            if (uVar4 == 0) goto LAB_0c60af88;
          }
LAB_0c60afcc:
          iVar11 = iVar19;
          uVar17 = uVar18;
          uVar18 = uVar17;
          iVar19 = iVar11;
          ppiStack_8c = ppiVar21;
        }
LAB_0c60af90:
        bVar24 = ppiVar22 != (int **)&iRam201054e4;
        ppiVar21 = ppiVar22;
        ppiVar22 = (int **)(ppiVar22[0xb] + -0xb);
        ppiStack_88 = ppiStack_8c;
      } while (bVar24);
LAB_0c60b09a:
      if (ppiStack_88 != (int **)0x0) {
        iRam201054a0 = *ppiStack_88 + (int)ppiStack_88[1] * 0xf;
        goto LAB_0c60b0ae;
      }
    }
  }
  else {
    iVar23 = iStack_58 + -1;
    ppiVar22 = (int **)(*piRam20105510 + -0xb);
    if (piRam20105510 != &piRam20105510) {
      if (iVar23 != 5) goto LAB_0c60ae50;
      uVar18 = 0x5a0;
      iVar11 = 0;
      iVar23 = 0;
      uVar17 = 0x5a0;
      ppiStack_88 = (int **)0x0;
      ppiVar21 = piRam20105510 + -0xb;
      do {
        if (*(char *)(ppiVar21 + 2) != '\0') {
          piVar15 = (int *)(iStack_6c + iStack_68 * 0x3c);
          piVar10 = *ppiVar21 + (int)ppiVar21[1] * 0xf;
          piVar9 = ppiVar21[3];
          iVar5 = (int)piVar15 >> 0x1f;
          iVar19 = (int)piVar10 >> 0x1f;
          if (piVar9 == (int *)0x100) {
            iVar6 = FUN_0c8ede1c(&iStack_70);
            if ((iVar6 == 0) ||
               ((int)((iVar5 - iVar19) - (uint)(piVar15 < piVar10)) < 0 ==
                (SBORROW4(iVar5,iVar19) != SBORROW4(iVar5 - iVar19,(uint)(piVar15 < piVar10))))) {
              lStack_7c = lStack_7c + 0x5a0;
              FUN_0ca52f8c(&lStack_7c,&iStack_70);
              iVar6 = FUN_0c8ede1c(&iStack_70);
              goto joined_r0x0c60b35e;
            }
LAB_0c60b1fc:
            uVar18 = (int)piVar10 - (int)piVar15;
            iVar11 = (iVar19 - iVar5) - (uint)(piVar10 < piVar15);
LAB_0c60b17a:
            if ((int)((iVar11 - iVar23) - (uint)(uVar18 < uVar17)) < 0 ==
                (SBORROW4(iVar11,iVar23) != SBORROW4(iVar11 - iVar23,(uint)(uVar18 < uVar17))))
            goto LAB_0c60b18a;
          }
          else {
            if (piVar9 == (int *)0x200) {
              iVar6 = FUN_0c8edd04(&iStack_70);
              if ((iVar6 != 0) &&
                 ((int)((iVar5 - iVar19) - (uint)(piVar15 < piVar10)) < 0 !=
                  (SBORROW4(iVar5,iVar19) != SBORROW4(iVar5 - iVar19,(uint)(piVar15 < piVar10)))))
              goto LAB_0c60b1fc;
              lStack_7c = lStack_7c + 0x5a0;
              FUN_0ca52f8c(&lStack_7c,&iStack_70);
              iVar6 = FUN_0c8edd04(&iStack_70);
joined_r0x0c60b35e:
              if (iVar6 != 0) {
                uVar18 = (int)piVar10 - (int)piVar15;
                iVar11 = (iVar19 - iVar5) - (uint)(piVar10 < piVar15);
                goto LAB_0c60b29c;
              }
              goto LAB_0c60b17a;
            }
            if (piVar9 == (int *)0x0) {
              uVar18 = (int)piVar10 - (int)piVar15;
              iVar11 = (iVar19 - iVar5) - (uint)(piVar10 < piVar15);
              if ((int)(uint)(uVar18 == 0) <= iVar11) goto LAB_0c60b17a;
LAB_0c60b29c:
              bVar24 = 0xfffffa5f < uVar18;
              uVar18 = uVar18 + 0x5a0;
              iVar11 = iVar11 + (uint)bVar24;
              goto LAB_0c60b17a;
            }
            if ((int)piVar9 << 0x1f < 0) {
              if ((int)((iVar11 - iVar23) - (uint)(uVar18 < uVar17)) < 0 ==
                  (SBORROW4(iVar11,iVar23) != SBORROW4(iVar11 - iVar23,(uint)(uVar18 < uVar17)))) {
                if ((int)piVar9 << 0x1e < 0) goto LAB_0c60b2ba;
LAB_0c60b3cc:
                iVar6 = iVar23;
                uVar4 = uVar17;
                if (-1 < (int)piVar9 << 0x1d) goto LAB_0c60b39a;
                uVar4 = uVar18;
                iVar6 = iVar11;
                ppiVar2 = ppiVar21;
                if ((int)((iVar11 - iVar23) - (uint)(uVar18 < uVar17)) < 0 ==
                    (SBORROW4(iVar11,iVar23) != SBORROW4(iVar11 - iVar23,(uint)(uVar18 < uVar17))))
                goto LAB_0c60b2be;
                goto joined_r0x0c60b3dc;
              }
              iVar23 = iVar11;
              uVar17 = uVar18;
              ppiStack_88 = ppiVar21;
              if (-1 < (int)piVar9 << 0x1e) goto LAB_0c60b3cc;
LAB_0c60b2ba:
              iVar6 = iVar23;
              uVar4 = uVar17;
              if ((int)piVar9 << 0x1d < 0) goto LAB_0c60b2be;
LAB_0c60b39a:
              if (-1 < (int)piVar9 << 0x1c) goto LAB_0c60b3e8;
LAB_0c60b39e:
              if ((int)((iVar11 - iVar6) - (uint)(uVar18 < uVar4)) < 0 ==
                  (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)(uVar18 < uVar4))))
              goto LAB_0c60b2c4;
              iVar23 = iVar11;
              uVar17 = uVar18;
              ppiStack_88 = ppiVar21;
              if (-1 < (int)piVar9 << 0x1a) goto LAB_0c60b3b6;
LAB_0c60b2cc:
              if ((int)((iVar5 - iVar19) - (uint)(piVar15 < piVar10)) < 0 !=
                  (SBORROW4(iVar5,iVar19) != SBORROW4(iVar5 - iVar19,(uint)(piVar15 < piVar10)))) {
                uVar18 = (int)piVar10 - (int)piVar15;
                iVar11 = (iVar19 - iVar5) - (uint)(piVar10 < piVar15);
              }
              if ((int)((iVar11 - iVar23) - (uint)(uVar18 < uVar17)) < 0 ==
                  (SBORROW4(iVar11,iVar23) != SBORROW4(iVar11 - iVar23,(uint)(uVar18 < uVar17)))) {
                if (((uint)piVar9 & 0x40) == 0) goto LAB_0c60b18a;
                goto LAB_0c60b2f6;
              }
              iVar23 = iVar11;
              uVar17 = uVar18;
              ppiStack_88 = ppiVar21;
              if (((uint)piVar9 & 0x40) != 0) goto LAB_0c60b2f6;
            }
            else {
              if (-1 < (int)piVar9 << 0x1e) goto LAB_0c60b3cc;
              if ((int)((iVar11 - iVar23) - (uint)(uVar18 < uVar17)) < 0 ==
                  (SBORROW4(iVar11,iVar23) != SBORROW4(iVar11 - iVar23,(uint)(uVar18 < uVar17))))
              goto LAB_0c60b2ba;
              iVar23 = iVar11;
              iVar6 = iVar11;
              uVar17 = uVar18;
              uVar4 = uVar18;
              ppiStack_88 = ppiVar21;
              if (-1 < (int)piVar9 << 0x1d) goto LAB_0c60b39a;
LAB_0c60b2be:
              uVar4 = uVar17;
              iVar6 = iVar23;
              ppiVar2 = ppiStack_88;
joined_r0x0c60b3dc:
              ppiStack_88 = ppiVar2;
              if (-1 < (int)piVar9 << 0x1c) {
LAB_0c60b3e8:
                if ((int)piVar9 << 0x1b < 0) goto LAB_0c60b39e;
              }
LAB_0c60b2c4:
              iVar23 = iVar6;
              uVar17 = uVar4;
              if ((int)piVar9 << 0x1a < 0) goto LAB_0c60b2cc;
LAB_0c60b3b6:
              if (((uint)piVar9 & 0x40) == 0) goto LAB_0c60b17a;
LAB_0c60b2f6:
              uVar18 = ((int)piVar10 - (int)piVar15) + 0x5a0;
              iVar11 = ((iVar19 - iVar5) - (uint)(piVar10 < piVar15)) +
                       (uint)(0xfffffa5f < (uint)((int)piVar10 - (int)piVar15));
              if ((int)((iVar11 - iVar23) - (uint)(uVar18 < uVar17)) < 0 ==
                  (SBORROW4(iVar11,iVar23) != SBORROW4(iVar11 - iVar23,(uint)(uVar18 < uVar17))))
              goto LAB_0c60b18a;
            }
          }
          iVar23 = iVar11;
          uVar17 = uVar18;
          uVar18 = uVar17;
          iVar11 = iVar23;
          ppiStack_88 = ppiVar21;
        }
LAB_0c60b18a:
        bVar24 = ppiVar22 != (int **)&iRam201054e4;
        ppiVar21 = ppiVar22;
        ppiVar22 = (int **)(ppiVar22[0xb] + -0xb);
      } while (bVar24);
      goto LAB_0c60b09a;
    }
  }
  iRam201054a0 = (int *)0xffffffc3;
LAB_0c60b0ae:
  iRam20105508 = iRam201054a0;
  FUN_0c8f7474(0x42,&iRam201054a0,0);
  iVar23 = iRam201054ac;
  if (0 < iRam20105518) {
    iVar11 = 0;
    if (piRam20105510 == &piRam20105510) goto LAB_0c60b0e4;
    cVar1 = *(char *)(piRam20105510 + -9);
joined_r0x0c60b0e2:
    if (cVar1 == '\0') {
LAB_0c60b0e4:
      while (iVar19 = iVar11, iVar11 = iVar19 + 1, iRam20105518 != iVar11) {
        if (piRam20105510 != &piRam20105510) {
          iVar5 = 0;
          ppiVar22 = (int **)*piRam20105510;
          while( true ) {
            ppiVar21 = ppiVar22;
            if (ppiVar21 == &piRam20105510) break;
            bVar24 = iVar5 == iVar19;
            iVar5 = iVar5 + 1;
            ppiVar22 = (int **)*ppiVar21;
            if (bVar24) {
              cVar1 = *(char *)(ppiVar21 + -9);
              goto joined_r0x0c60b0e2;
            }
          }
        }
      }
    }
    else if ((iRam200d82b4 == 2) && ((int)iRam20105508 < 0)) {
      lVar26 = FUN_0ca4fa14(0);
      lStack_7c = lVar26;
      FUN_0ca52f8c(&lStack_7c,&iStack_70);
      FUN_0c9012d4();
      FUN_0c2789f0();
      iVar23 = (0x3c - iStack_70) * 1000;
      FUN_0c280bc0(0x201054a8,_FUN_0c60b584,iVar23,iVar23 >> 0x1f,0,0);
      uVar7 = FUN_0ca4ef40(6,0,0x2cc48594,0x2cc49d08,0x2cdc6008,0x3c - iStack_70);
      return uVar7;
    }
  }
  if (-1 < (int)(uRam201054d8 << 0x1d)) {
    return 0;
  }
  uVar17 = *(uint *)(iRam201054ac + 0x14c);
  if (uVar17 != 0) {
    puVar16 = (undefined4 *)(iRam201054ac + 0x148);
    puVar8 = puVar16;
    if (uVar17 != 1) {
      iVar11 = 0;
      uVar18 = 0;
      uVar4 = uVar17;
      do {
        uVar3 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar18 = uVar3 | uVar18 << 1;
        iVar11 = iVar11 + 1;
      } while (uVar4 != 1);
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        puVar8 = (undefined4 *)*puVar8;
        if ((int)(uVar18 << 0x1f) < 0) {
          puVar8 = puVar8 + 1;
        }
        uVar18 = uVar18 >> 1;
      }
    }
    *(uint *)(iRam201054ac + 0x14c) = uVar17 - 1;
    piVar9 = (int *)*puVar8;
    *puVar8 = 0;
    iVar11 = iRam201054e0;
    if (piVar9 != &iRam201054e0) {
      *piVar9 = iRam201054e0;
      iVar19 = iRam201054e4;
      piVar9[1] = iRam201054e4;
      piVar9[2] = (int)piRam201054e8;
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar9;
        iVar19 = piVar9[1];
      }
      if (iVar19 != 0) {
        *(int **)(iVar19 + 8) = piVar9;
      }
      puVar8 = piRam201054e8;
      if (piRam201054e8 == (undefined4 *)0x0) {
        *(int **)(iVar23 + 0x148) = piVar9;
      }
      else {
        piVar15 = (int *)*piRam201054e8;
        if (piVar15 == &iRam201054e0) {
          *piRam201054e8 = piVar9;
        }
        if (piVar15 != &iRam201054e0) {
          puVar8[1] = piVar9;
        }
      }
      piVar15 = (int *)*piVar9;
      piVar10 = (int *)piVar9[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar15[4];
      uVar17 = piVar9[4];
      uVar3 = piVar15[5];
      uVar18 = piVar9[5];
      uVar12 = (uVar3 - uVar18) - (uint)(uVar17 > uVar4);
      if (uVar18 < uVar3 || uVar3 - uVar18 < (uint)(uVar17 <= uVar4)) {
        if (uVar3 < uVar18 || uVar18 - uVar3 < (uint)(uVar4 <= uVar17)) {
          uVar13 = piVar9[9];
          uVar14 = piVar15[9];
          uVar12 = (uVar14 - uVar13) - (uint)((uint)piVar9[8] > (uint)piVar15[8]);
          if (uVar14 <= uVar13 && (uint)((uint)piVar9[8] <= (uint)piVar15[8]) <= uVar14 - uVar13)
          goto LAB_0c280b9e;
        }
        piVar15 = piVar9;
        if (piVar10 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar17 = uVar4;
        uVar18 = uVar3;
        if (piVar10 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar10[4];
        uVar12 = piVar10[5];
        if (uVar18 < uVar12 || uVar12 - uVar18 < (uint)(uVar17 <= uVar4)) {
          uVar3 = uVar18 - uVar12;
          bVar24 = uVar12 < uVar18;
          uVar12 = (uVar18 - uVar12) - (uint)(uVar4 > uVar17);
          if (bVar24 || uVar3 < (uVar4 <= uVar17)) {
            uVar17 = piVar10[9];
            uVar18 = piVar15[9];
            uVar12 = (uVar17 - uVar18) - (uint)((uint)piVar15[8] > (uint)piVar10[8]);
            if (uVar17 <= uVar18 && (uint)((uint)piVar15[8] <= (uint)piVar10[8]) <= uVar17 - uVar18)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar10 = piVar15;
        }
LAB_0c280b22:
        if (piVar9 == piVar10) goto LAB_0c280b5a;
        FUN_0c280968(puVar16,piVar9,piVar10,uVar12);
        piVar15 = (int *)*piVar9;
        piVar10 = (int *)piVar9[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar10 == (int *)0x0) goto LAB_0c280b5a;
        uVar17 = piVar9[4];
        piVar15 = piVar9;
        uVar18 = piVar9[5];
      } while( true );
    }
    if (*(int **)(iVar23 + 0x148) == &iRam201054e0) {
      *(undefined4 *)(iVar23 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam201054d8 << 0x1d)) {
      return 0;
    }
  }
  uVar17 = uRam201054d8 & 0xfffffffb;
  iVar23 = uRam201054d8 << 0x1c;
  uRam201054d8 = uVar17;
  if (iVar23 < 0) {
    *(int *)(iRam201054ac + 4) = *(int *)(iRam201054ac + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar23 = piVar9[2];
  if (iVar23 == 0) goto LAB_0c280b76;
  uVar17 = piVar9[5];
  uVar18 = *(uint *)(iVar23 + 0x14);
  if (uVar18 < uVar17 || uVar17 - uVar18 < (uint)(*(uint *)(iVar23 + 0x10) <= (uint)piVar9[4])) {
    if (uVar18 <= uVar17 && (uint)((uint)piVar9[4] <= *(uint *)(iVar23 + 0x10)) <= uVar18 - uVar17)
    goto LAB_0c280b76;
    uVar17 = piVar9[9];
    uVar4 = *(uint *)(iVar23 + 0x24);
    bVar24 = *(uint *)(iVar23 + 0x20) <= (uint)piVar9[8];
    uVar18 = (uVar17 - uVar4) - (uint)!bVar24;
    if (uVar4 < uVar17 || uVar17 - uVar4 < (uint)bVar24) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar16,iVar23,piVar9,uVar18);
  goto LAB_0c280b5a;
}


