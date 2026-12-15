// FUN_0c942de0 @ 0xc942de0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c942de0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int unaff_r7;
  int iVar25;
  int iVar26;
  
  piVar13 = (int *)FUN_0c9375dc(param_2 + 3);
  func_0x0c596e18(unaff_r7 + 0x38,0,0x50);
  iVar14 = FUN_0ca4ed90(0x15,0x2cce1c80,2);
  if ((iVar14 == 0) || (iVar14 = FUN_0ca4ed90(0x15,0x2cbf6284,2), iVar14 == 0)) {
    iVar14 = 5;
    iVar24 = 5;
  }
  else {
    iVar14 = FUN_0ca4ed90(0x15,0x2cce1c84,2);
    if (iVar14 == 0) {
      iVar14 = 3;
      iVar24 = 3;
    }
    else {
      iVar14 = FUN_0ca4ed90(0x15,0x2cce1c88,2);
      if (iVar14 == 0) {
        iVar14 = 6;
        iVar24 = 6;
      }
      else {
        iVar14 = FUN_0ca4ed90(0x15,0x2cce1c8c,2);
        if ((iVar14 == 0) || (iVar14 = FUN_0ca4ed90(0x15,0x2cce1c90,2), iVar14 == 0)) {
          iVar14 = 4;
          iVar24 = 4;
        }
        else {
          iVar14 = 1;
          iVar24 = 1;
        }
      }
    }
  }
  iVar15 = FUN_0ca40360(0x14,0x2cce1c94,unaff_r7 + 8,unaff_r7 + 0x38,unaff_r7 + 0x3c,unaff_r7 + 0x40
                        ,unaff_r7 + 0x44,unaff_r7 + 0x48,unaff_r7 + 0x4c,unaff_r7 + 0x50,
                        unaff_r7 + 0x54,unaff_r7 + 0x58,unaff_r7 + 0x5c,unaff_r7 + 0x60,
                        unaff_r7 + 100,unaff_r7 + 0x68,unaff_r7 + 0x6c);
  if ((iVar15 == 0) ||
     (iVar15 = func_0x0c597140(unaff_r7 + 10,0x2cce0edc), piVar12 = _FUN_0c943d90,
     piVar17 = _FUN_0c943078, iVar15 != 0)) goto LAB_0c942bf0;
  iVar15 = *(int *)(unaff_r7 + 0x50);
  iVar20 = *(int *)(unaff_r7 + 0x60);
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  if (iVar20 != 0) {
    iVar15 = iVar15 + 1;
  }
  iVar21 = *(int *)(unaff_r7 + 0x70);
  if (iVar21 == 0) {
    iVar23 = *(int *)(unaff_r7 + 0x80);
    if (iVar23 != 0) {
LAB_0c94343c:
      iVar15 = iVar15 + 1;
      if (*(int *)(unaff_r7 + 0x84) != 0) {
        iVar23 = *(int *)(unaff_r7 + 0x84);
      }
      goto LAB_0c942f12;
    }
    iVar23 = *(int *)(unaff_r7 + 0x84);
    if (*(int *)(unaff_r7 + 0x84) == 0) {
LAB_0c942ee0:
      iVar23 = *(int *)(unaff_r7 + 0x7c);
      if (((((((*(int *)(unaff_r7 + 0x7c) == 0) &&
              (iVar23 = *(int *)(unaff_r7 + 0x78), *(int *)(unaff_r7 + 0x78) == 0)) &&
             (iVar23 = *(int *)(unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
            ((iVar23 = iVar21, iVar21 == 0 &&
             (iVar23 = *(int *)(unaff_r7 + 0x6c), *(int *)(unaff_r7 + 0x6c) == 0)))) &&
           ((iVar23 = *(int *)(unaff_r7 + 0x68), *(int *)(unaff_r7 + 0x68) == 0 &&
            ((iVar23 = *(int *)(unaff_r7 + 100), *(int *)(unaff_r7 + 100) == 0 &&
             (iVar23 = iVar20, iVar20 == 0)))))) &&
          (iVar23 = *(int *)(unaff_r7 + 0x5c), *(int *)(unaff_r7 + 0x5c) == 0)) &&
         (iVar23 = *(int *)(unaff_r7 + 0x58), *(int *)(unaff_r7 + 0x58) == 0)) {
        iVar23 = *(int *)(unaff_r7 + 0x54);
      }
    }
    if (iVar15 != 0) goto LAB_0c942f12;
  }
  else {
    iVar23 = *(int *)(unaff_r7 + 0x80);
    iVar15 = iVar15 + 1;
    if (iVar23 != 0) goto LAB_0c94343c;
    iVar23 = *(int *)(unaff_r7 + 0x84);
    if (*(int *)(unaff_r7 + 0x84) == 0) goto LAB_0c942ee0;
LAB_0c942f12:
    if (iVar24 == 1) {
      iVar20 = unaff_r7 + 0x38;
      piVar17 = piVar13;
      do {
        piVar17[6] = *(int *)(iVar20 + 0xc);
        piVar17[7] = *(int *)(iVar20 + 0x10);
        piVar17[8] = *(int *)(iVar20 + 0x14);
        iVar22 = *(int *)(iVar20 + 0x18);
        piVar17[9] = iVar22;
        iVar18 = *(int *)(iVar20 + 0xc);
        iVar21 = iRam2011b728;
        iVar25 = iRam2011b72c;
        iVar26 = iRam2011b730;
        iVar2 = iRam2011b734;
        iVar3 = iRam2011b738;
        iVar4 = iRam2011b73c;
        iVar5 = iRam2011b740;
        iVar6 = iRam2011b744;
        iVar7 = iRam2011b748;
        iVar8 = iRam2011b74c;
        iVar9 = iRam2011b750;
        iVar10 = iRam2011b754;
        if (iVar23 != 8) {
          iVar21 = iRam2011b758;
          iVar25 = iRam2011b75c;
          iVar26 = iRam2011b760;
          iVar2 = iRam2011b764;
          iVar3 = iRam2011b768;
          iVar4 = iRam2011b76c;
          iVar5 = iRam2011b770;
          iVar6 = iRam2011b774;
          iVar7 = iRam2011b778;
          iVar8 = iRam2011b77c;
          iVar9 = iRam2011b780;
          iVar10 = iRam2011b784;
        }
        if ((iVar21 != 0) &&
           ((iVar18 == iVar21 ||
            ((iVar25 != 0 &&
             ((iVar18 == iVar25 ||
              ((iVar26 != 0 &&
               ((iVar18 == iVar26 ||
                ((iVar2 != 0 &&
                 ((iVar18 == iVar2 ||
                  ((iVar3 != 0 &&
                   ((iVar18 == iVar3 ||
                    ((iVar4 != 0 &&
                     ((iVar18 == iVar4 ||
                      ((iVar5 != 0 &&
                       ((iVar18 == iVar5 ||
                        ((iVar6 != 0 &&
                         ((iVar18 == iVar6 ||
                          ((iVar7 != 0 &&
                           ((iVar18 == iVar7 ||
                            ((iVar8 != 0 &&
                             ((iVar18 == iVar8 ||
                              ((iVar9 != 0 &&
                               ((iVar18 == iVar9 || ((iVar10 != 0 && (iVar18 == iVar10))))))))))))))
                          )))))))))))))))))))))))))))))))) {
          piVar17[9] = iVar22 + 100;
        }
        piVar17 = piVar17 + 5;
        iVar20 = iVar20 + 0x10;
      } while (piVar13 + iVar15 * 5 != piVar17);
    }
    else if (iVar24 == 3) {
      iVar20 = unaff_r7 + 0x38;
      piVar17 = piVar13;
      do {
        piVar17[6] = *(int *)(iVar20 + 0xc);
        piVar17[7] = *(int *)(iVar20 + 0x10);
        piVar17[8] = *(int *)(iVar20 + 0x14);
        iVar21 = *(int *)(iVar20 + 0x18);
        piVar17[9] = iVar21;
        if ((iRam2011b6f8 != 0) &&
           ((iVar25 = *(int *)(iVar20 + 0xc), iVar25 == iRam2011b6f8 ||
            ((iRam2011b6fc != 0 &&
             ((iVar25 == iRam2011b6fc ||
              ((iRam2011b700 != 0 &&
               ((iVar25 == iRam2011b700 ||
                ((iRam2011b704 != 0 &&
                 ((iVar25 == iRam2011b704 ||
                  ((iRam2011b708 != 0 &&
                   ((iVar25 == iRam2011b708 ||
                    ((iRam2011b70c != 0 &&
                     ((iVar25 == iRam2011b70c ||
                      ((iRam2011b710 != 0 &&
                       ((iVar25 == iRam2011b710 ||
                        ((iRam2011b714 != 0 &&
                         ((iVar25 == iRam2011b714 ||
                          ((iRam2011b718 != 0 &&
                           ((iVar25 == iRam2011b718 ||
                            ((iRam2011b71c != 0 &&
                             ((iVar25 == iRam2011b71c ||
                              ((iRam2011b720 != 0 &&
                               ((iVar25 == iRam2011b720 ||
                                ((iRam2011b724 != 0 && (iVar25 == iRam2011b724))))))))))))))))))))))
                      )))))))))))))))))))))))) {
          piVar17[9] = iVar21 + 100;
        }
        piVar17 = piVar17 + 5;
        iVar20 = iVar20 + 0x10;
      } while (piVar13 + iVar15 * 5 != piVar17);
    }
    else if (iVar24 == 4) {
      iVar20 = unaff_r7 + 0x38;
      piVar17 = piVar13;
      do {
        piVar17[6] = *(int *)(iVar20 + 0xc);
        piVar17[7] = *(int *)(iVar20 + 0x10);
        piVar17[8] = *(int *)(iVar20 + 0x14);
        iVar25 = *(int *)(iVar20 + 0x18);
        piVar17[9] = iVar25;
        iVar21 = *(int *)(iVar20 + 0xc);
        if (iVar23 - 7U < 2) {
          iVar26 = 0x2011b698;
          iVar2 = iRam2011b698;
        }
        else {
          iVar26 = 0x2011b6c8;
          iVar2 = iRam2011b6c8;
        }
        if ((iVar2 != 0) &&
           ((iVar2 == iVar21 ||
            ((*(int *)(iVar26 + 4) != 0 &&
             ((*(int *)(iVar26 + 4) == iVar21 ||
              ((*(int *)(iVar26 + 8) != 0 &&
               ((*(int *)(iVar26 + 8) == iVar21 ||
                ((*(int *)(iVar26 + 0xc) != 0 &&
                 ((*(int *)(iVar26 + 0xc) == iVar21 ||
                  ((*(int *)(iVar26 + 0x10) != 0 &&
                   ((*(int *)(iVar26 + 0x10) == iVar21 ||
                    ((*(int *)(iVar26 + 0x14) != 0 &&
                     ((*(int *)(iVar26 + 0x14) == iVar21 ||
                      ((*(int *)(iVar26 + 0x18) != 0 &&
                       ((*(int *)(iVar26 + 0x18) == iVar21 ||
                        ((*(int *)(iVar26 + 0x1c) != 0 &&
                         ((*(int *)(iVar26 + 0x1c) == iVar21 ||
                          ((*(int *)(iVar26 + 0x20) != 0 &&
                           ((*(int *)(iVar26 + 0x20) == iVar21 ||
                            ((*(int *)(iVar26 + 0x24) != 0 &&
                             ((*(int *)(iVar26 + 0x24) == iVar21 ||
                              ((*(int *)(iVar26 + 0x28) != 0 &&
                               ((*(int *)(iVar26 + 0x28) == iVar21 ||
                                ((*(int *)(iVar26 + 0x2c) != 0 &&
                                 (*(int *)(iVar26 + 0x2c) == iVar21)))))))))))))))))))))))))))))))))
                 ))))))))))))) {
          piVar17[9] = iVar25 + 100;
        }
        piVar17 = piVar17 + 5;
        iVar20 = iVar20 + 0x10;
      } while (piVar13 + iVar15 * 5 != piVar17);
    }
    else if (iVar24 == 5) {
      iVar20 = unaff_r7 + 0x38;
      piVar17 = piVar13;
      do {
        piVar17[6] = *(int *)(iVar20 + 0xc);
        piVar17[7] = *(int *)(iVar20 + 0x10);
        piVar17[8] = *(int *)(iVar20 + 0x14);
        iVar18 = *(int *)(iVar20 + 0x18);
        piVar17[9] = iVar18;
        iVar22 = *(int *)(iVar20 + 0xc);
        iVar21 = iRam2011b608;
        iVar25 = iRam2011b60c;
        iVar26 = iRam2011b610;
        iVar2 = iRam2011b614;
        iVar3 = iRam2011b618;
        iVar4 = iRam2011b61c;
        iVar5 = iRam2011b620;
        iVar6 = iRam2011b624;
        iVar7 = iRam2011b628;
        iVar8 = iRam2011b62c;
        iVar9 = iRam2011b630;
        iVar10 = iRam2011b634;
        if ((iVar23 != 5) &&
           (iVar21 = iRam2011b638, iVar25 = iRam2011b63c, iVar26 = iRam2011b640,
           iVar2 = iRam2011b644, iVar3 = iRam2011b648, iVar4 = iRam2011b64c, iVar5 = iRam2011b650,
           iVar6 = iRam2011b654, iVar7 = iRam2011b658, iVar8 = iRam2011b65c, iVar9 = iRam2011b660,
           iVar10 = iRam2011b664, iVar23 != 3)) {
          iVar21 = iRam2011b668;
          iVar25 = iRam2011b66c;
          iVar26 = iRam2011b670;
          iVar2 = iRam2011b674;
          iVar3 = iRam2011b678;
          iVar4 = iRam2011b67c;
          iVar5 = iRam2011b680;
          iVar6 = iRam2011b684;
          iVar7 = iRam2011b688;
          iVar8 = iRam2011b68c;
          iVar9 = iRam2011b690;
          iVar10 = iRam2011b694;
        }
        if ((iVar21 != 0) &&
           ((iVar21 == iVar22 ||
            ((iVar25 != 0 &&
             ((iVar25 == iVar22 ||
              ((iVar26 != 0 &&
               ((iVar26 == iVar22 ||
                ((iVar2 != 0 &&
                 ((iVar2 == iVar22 ||
                  ((iVar3 != 0 &&
                   ((iVar3 == iVar22 ||
                    ((iVar4 != 0 &&
                     ((iVar4 == iVar22 ||
                      ((iVar5 != 0 &&
                       ((iVar5 == iVar22 ||
                        ((iVar6 != 0 &&
                         ((iVar6 == iVar22 ||
                          ((iVar7 != 0 &&
                           ((iVar7 == iVar22 ||
                            ((iVar8 != 0 &&
                             ((iVar8 == iVar22 ||
                              ((iVar9 != 0 &&
                               ((iVar9 == iVar22 || ((iVar10 != 0 && (iVar22 == iVar10))))))))))))))
                          )))))))))))))))))))))))))))))))) {
          piVar17[9] = iVar18 + 100;
        }
        piVar17 = piVar17 + 5;
        iVar20 = iVar20 + 0x10;
      } while (piVar17 != piVar13 + iVar15 * 5);
    }
    else {
      iVar20 = unaff_r7 + 0x38;
      piVar19 = piVar13;
      if (iVar23 == 1) {
        do {
          piVar19[6] = *(int *)(iVar20 + 0xc);
          piVar19[7] = *(int *)(iVar20 + 0x10);
          piVar19[8] = *(int *)(iVar20 + 0x14);
          iVar21 = *(int *)(iVar20 + 0x18);
          piVar19[9] = iVar21;
          if ((*piVar12 != 0) &&
             ((iVar25 = *(int *)(iVar20 + 0xc), *piVar12 == iVar25 ||
              ((piVar12[1] != 0 &&
               ((piVar12[1] == iVar25 ||
                ((piVar12[2] != 0 &&
                 ((piVar12[2] == iVar25 ||
                  ((piVar12[3] != 0 &&
                   ((piVar12[3] == iVar25 ||
                    ((piVar12[4] != 0 &&
                     ((piVar12[4] == iVar25 ||
                      ((piVar12[5] != 0 &&
                       ((piVar12[5] == iVar25 ||
                        ((piVar12[6] != 0 &&
                         ((piVar12[6] == iVar25 ||
                          ((piVar12[7] != 0 &&
                           ((piVar12[7] == iVar25 ||
                            ((piVar12[8] != 0 &&
                             ((iVar25 == piVar12[8] ||
                              ((piVar12[9] != 0 &&
                               ((iVar25 == piVar12[9] ||
                                ((piVar12[10] != 0 &&
                                 ((iVar25 == piVar12[10] ||
                                  ((piVar12[0xb] != 0 && (iVar25 == piVar12[0xb]))))))))))))))))))))
                         )))))))))))))))))))))))))) {
            piVar19[9] = iVar21 + 100;
          }
          piVar19 = piVar19 + 5;
          iVar20 = iVar20 + 0x10;
        } while (piVar13 + iVar15 * 5 != piVar19);
      }
      else {
        do {
          piVar19[6] = *(int *)(iVar20 + 0xc);
          piVar19[7] = *(int *)(iVar20 + 0x10);
          piVar19[8] = *(int *)(iVar20 + 0x14);
          iVar21 = *(int *)(iVar20 + 0x18);
          piVar19[9] = iVar21;
          if ((*piVar17 != 0) &&
             ((iVar25 = *(int *)(iVar20 + 0xc), iVar25 == *piVar17 ||
              ((piVar17[1] != 0 &&
               ((iVar25 == piVar17[1] ||
                ((piVar17[2] != 0 &&
                 ((iVar25 == piVar17[2] ||
                  ((piVar17[3] != 0 &&
                   ((iVar25 == piVar17[3] ||
                    ((piVar17[4] != 0 &&
                     ((iVar25 == piVar17[4] ||
                      ((piVar17[5] != 0 &&
                       ((iVar25 == piVar17[5] ||
                        ((piVar17[6] != 0 &&
                         ((iVar25 == piVar17[6] ||
                          ((piVar17[7] != 0 &&
                           ((iVar25 == piVar17[7] ||
                            ((piVar17[8] != 0 &&
                             ((iVar25 == piVar17[8] ||
                              ((piVar17[9] != 0 &&
                               ((iVar25 == piVar17[9] ||
                                ((piVar17[10] != 0 &&
                                 ((iVar25 == piVar17[10] ||
                                  ((piVar17[0xb] != 0 && (iVar25 == piVar17[0xb]))))))))))))))))))))
                         )))))))))))))))))))))))))) {
            piVar19[9] = iVar21 + 100;
          }
          piVar19 = piVar19 + 5;
          iVar20 = iVar20 + 0x10;
        } while (piVar13 + iVar15 * 5 != piVar19);
      }
    }
  }
  FUN_0ca61a5c(2,unaff_r7 + 8);
  uVar16 = *(uint *)(unaff_r7 + 8);
  iVar25 = *_FUN_0c943074;
  iVar15 = *(int *)(unaff_r7 + 0xc);
  *_FUN_0c943074 = iVar25 + 1;
  iVar21 = iVar15 + ((((iVar15 << 5 | uVar16 >> 0x1b) - iVar15) - (uint)(uVar16 * 0x20 < uVar16)) *
                     0x200 | uVar16 * 0x1f >> 0x17) + (uint)CARRY4(uVar16 * 0x3e00,uVar16);
  iVar20 = *(int *)(unaff_r7 + 0x10);
  piVar13[2] = iVar25;
  uVar1 = iVar20 / 1000;
  *piVar13 = uVar16 * 1000000 + uVar1;
  piVar13[1] = iVar15 + (((iVar21 * 0x40 | uVar16 * 0x3e01 >> 0x1a) - iVar21) -
                        (uint)(uVar16 * 0xf8040 < uVar16 * 0x3e01)) +
                        (uint)CARRY4(uVar16 * 999999,uVar16) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar16 * 1000000,uVar1);
  piVar13[3] = *(int *)(unaff_r7 + 0x40);
  piVar13[4] = iVar14;
  puVar11 = _FUN_0c9433c4;
  switch(iVar24) {
  case 1:
    iVar14 = (uint)(iVar23 == 8) * 0x4e8c3e67 + (uint)(iVar23 != 8) * 0x4ebbce01;
    break;
  default:
    iVar14 = 0x4ebbce01;
    break;
  case 3:
    iVar14 = (uint)(iVar23 == 0) * 0x4ebef04f + (uint)(iVar23 != 0) * 0x4ebbce01;
    break;
  case 4:
    iVar14 = 0x4e8c3e67;
    if (1 < iVar23 - 7U) {
      iVar14 = 0x4ebbce01;
    }
    break;
  case 5:
    iVar14 = (uint)(iVar23 == 5) * 0x4e8c3e67 + (uint)(iVar23 != 5) * 0x4ebbce01;
    break;
  case 6:
    iVar14 = (uint)(iVar23 == 1) * 0x4e8fe6fd + (uint)(iVar23 != 1) * 0x4ebbce01;
  }
  piVar13[5] = iVar14;
  *puVar11 = *puVar11 | 8;
LAB_0c942bf0:
  FUN_0c937450();
  return 0;
}


