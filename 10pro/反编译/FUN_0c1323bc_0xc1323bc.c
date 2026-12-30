// FUN_0c1323bc @ 0xc1323bc  (thumb)

undefined8 FUN_0c1323bc(uint *param_1,code *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  int iStack_84;
  int iStack_78;
  uint uStack_74;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_34;
  
  *param_3 = 0;
  uVar18 = param_1[2];
  uVar12 = param_1[3];
  uVar16 = param_1[4];
  uVar14 = param_1[5];
  uVar5 = *param_1;
  uStack_74 = param_1[1];
  uVar1 = param_1[8];
  if (param_4 == 0) {
LAB_0c132466:
    if (-1 < (int)uStack_74) goto LAB_0c13240e;
    uVar8 = ~(~uStack_74 / 0x3c);
    uStack_74 = uStack_74 + uVar8 * -0x3c;
    if ((int)uVar18 < 0) {
      bVar20 = (int)uVar8 < (int)(-0x80000000 - uVar18);
      goto LAB_0c132438;
    }
  }
  else {
    if ((int)uVar5 < 0) {
      uVar8 = ~(~uVar5 / 0x3c);
      uVar5 = uVar5 + uVar8 * -0x3c;
      if (((int)uStack_74 < 0) && ((int)uVar8 < (int)(-0x80000000 - uStack_74))) goto LAB_0c13243a;
LAB_0c132464:
      uStack_74 = uStack_74 + uVar8;
      goto LAB_0c132466;
    }
    uVar8 = (int)uVar5 / 0x3c;
    uVar5 = (int)uVar5 % 0x3c;
    if ((int)uStack_74 < 0) goto LAB_0c132464;
    if ((int)(0x7fffffff - uStack_74) < (int)uVar8) goto LAB_0c13243a;
    uStack_74 = uStack_74 + uVar8;
LAB_0c13240e:
    uVar8 = uStack_74 / 0x3c;
    uStack_74 = uStack_74 % 0x3c;
    if (-1 < (int)uVar18) {
      if ((int)(0x7fffffff - uVar18) < (int)uVar8) {
        bVar20 = true;
      }
      else {
        bVar20 = false;
      }
LAB_0c132438:
      if (bVar20) goto LAB_0c13243a;
    }
  }
  uVar18 = uVar18 + uVar8;
  if ((int)uVar18 < 0) {
    uVar8 = ~(~uVar18 / 0x18);
    iStack_78 = uVar18 + uVar8 * -0x18;
    if ((-1 < (int)uVar12) || ((int)(-0x80000000 - uVar12) <= (int)uVar8)) goto LAB_0c1324bc;
  }
  else {
    uVar8 = (int)uVar18 / 0x18;
    iStack_78 = (int)uVar18 % 0x18;
    if (((int)uVar12 < 0) || ((int)uVar8 <= (int)(0x7fffffff - uVar12))) {
LAB_0c1324bc:
      if ((int)uVar16 < 0) {
        uVar18 = ~(~uVar16 / 0xc);
        iVar19 = uVar16 + uVar18 * -0xc;
        if (-1 < (int)uVar14) {
          iVar9 = uVar18 + uVar14;
          if (-1 < iVar9) goto LAB_0c1324e8;
          goto LAB_0c13252e;
        }
        if ((int)(-0x80000000 - uVar14) <= (int)uVar18) goto LAB_0c13252c;
      }
      else {
        uVar18 = (int)uVar16 / 0xc;
        iVar19 = (int)uVar16 % 0xc;
        if ((int)uVar14 < 0) {
LAB_0c13252c:
          iVar9 = uVar18 + uVar14;
LAB_0c13252e:
          uVar18 = iVar9 + 0x76c;
          for (iVar13 = uVar12 + uVar8; iVar13 < 1; iVar13 = iVar13 + iVar9) {
            if (uVar18 == 0x80000000) goto LAB_0c13243a;
            uVar12 = uVar18 - 1;
            if (1 < iVar19) {
              uVar12 = uVar18;
            }
            if ((uVar12 & 3) == 0) {
              uVar14 = uVar12 * -0x3d70a3d7 + 0x51eb850;
              if ((uVar14 >> 2 | uVar12 * 0x40000000) < 0x28f5c29) {
                iVar9 = *(int *)((uint)((uVar14 >> 4 | uVar12 * -0x70000000) < 0xa3d70b) * 4 +
                                0x2ccc0b50);
              }
              else {
                iVar9 = 0x16e;
              }
            }
            else {
              iVar9 = 0x16d;
            }
            uVar18 = uVar18 - 1;
          }
          if (0x16e < iVar13) {
            uVar12 = uVar18;
            if (1 < iVar19) {
              uVar12 = uVar18 + 1;
            }
            do {
              if ((uVar12 & 3) == 0) {
                uVar14 = uVar12 * -0x3d70a3d7 + 0x51eb850;
                if ((uVar14 >> 2 | uVar12 * 0x40000000) < 0x28f5c29) {
                  iVar9 = *(int *)((uint)((uVar14 >> 4 | uVar12 * -0x70000000) < 0xa3d70b) * 4 +
                                  0x2ccc0b50);
                }
                else {
                  iVar9 = 0x16e;
                }
              }
              else {
                iVar9 = 0x16d;
              }
              bVar20 = uVar18 == 0x7fffffff;
              iVar13 = iVar13 - iVar9;
              uVar18 = uVar18 + 1;
              if (bVar20) goto LAB_0c13243a;
              uVar12 = uVar12 + 1;
            } while (0x16e < iVar13);
          }
          iVar9 = iVar19;
          if ((uVar18 & 3) == 0) goto LAB_0c132784;
LAB_0c13265e:
          iVar9 = *(int *)(iVar19 * 4 + 0x2ccc0b58);
          iVar2 = iVar19;
          if (iVar9 < iVar13) {
            iVar13 = iVar13 - iVar9;
            iVar2 = iVar19 + 1;
            if (0xb < iVar2) goto LAB_0c13276e;
            iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
            if (iVar9 < iVar13) {
              iVar13 = iVar13 - iVar9;
              iVar2 = iVar19 + 2;
              if (iVar19 == 10) goto LAB_0c13276e;
              iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
              if (iVar9 < iVar13) {
                iVar13 = iVar13 - iVar9;
                iVar2 = iVar19 + 3;
                if (iVar19 == 9) goto LAB_0c13276e;
                iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                if (iVar9 < iVar13) {
                  iVar13 = iVar13 - iVar9;
                  iVar2 = iVar19 + 4;
                  if (iVar19 == 8) goto LAB_0c13276e;
                  iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                  if (iVar9 < iVar13) {
                    iVar13 = iVar13 - iVar9;
                    iVar2 = iVar19 + 5;
                    if (iVar19 == 7) goto LAB_0c13276e;
                    iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                    if (iVar9 < iVar13) {
                      iVar13 = iVar13 - iVar9;
                      iVar2 = iVar19 + 6;
                      if (iVar19 == 6) goto LAB_0c13276e;
                      iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                      if (iVar9 < iVar13) {
                        iVar13 = iVar13 - iVar9;
                        iVar2 = iVar19 + 7;
                        if (iVar19 == 5) goto LAB_0c13276e;
                        iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                        if (iVar9 < iVar13) {
                          iVar13 = iVar13 - iVar9;
                          iVar2 = iVar19 + 8;
                          if (iVar19 == 4) goto LAB_0c13276e;
                          iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                          if (iVar9 < iVar13) {
                            iVar13 = iVar13 - iVar9;
                            iVar2 = iVar19 + 9;
                            if (iVar19 == 3) goto LAB_0c13276e;
                            iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                            if (iVar9 < iVar13) {
                              iVar13 = iVar13 - iVar9;
                              iVar2 = iVar19 + 10;
                              if (iVar19 == 2) goto LAB_0c13276e;
                              iVar9 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                              if (iVar9 < iVar13) {
                                iVar2 = iVar19 + 0xb;
                                iVar13 = iVar13 - iVar9;
                                if (iVar2 == 0xc) goto LAB_0c13276e;
                                iVar19 = *(int *)(iVar2 * 4 + 0x2ccc0b58);
                                if (iVar19 < iVar13) {
LAB_0c13276c:
                                  do {
                                    iVar13 = iVar13 - iVar19;
LAB_0c13276e:
                                    do {
                                      do {
                                        do {
                                          do {
                                            do {
                                              do {
                                                do {
                                                  do {
                                                    do {
                                                      do {
                                                        do {
                                                          while( true ) {
                                                            if (uVar18 == 0x7fffffff)
                                                            goto LAB_0c13243a;
                                                            uVar18 = uVar18 + 1;
                                                            iVar19 = 0;
                                                            iVar9 = 0;
                                                            if ((uVar18 & 3) != 0)
                                                            goto LAB_0c13265e;
LAB_0c132784:
                                                            uVar12 = uVar18 * -0x3d70a3d7 +
                                                                     0x51eb850;
                                                            iVar2 = iVar9;
                                                            if (0x28f5c28 <
                                                                (uVar12 >> 2 | uVar18 * 0x40000000))
                                                            break;
                                                            uVar12 = (uint)((uVar12 >> 4 |
                                                                            uVar18 * -0x70000000) <
                                                                           0xa3d70b);
                                                            iVar17 = *(int *)((iVar9 + uVar12 * 0xc)
                                                                              * 4 + 0x2ccc0b58);
                                                            iVar19 = uVar12 * 0xc;
                                                            if (iVar13 <= iVar17) goto LAB_0c132902;
                                                            iVar13 = iVar13 - iVar17;
                                                            iVar2 = iVar9 + 1;
                                                            if (iVar2 < 0xc) {
                                                              iVar17 = *(int *)((iVar19 + iVar2) * 4
                                                                               + 0x2ccc0b58);
                                                              if (iVar13 <= iVar17)
                                                              goto LAB_0c132902;
                                                              iVar13 = iVar13 - iVar17;
                                                              iVar2 = iVar9 + 2;
                                                              if (iVar9 != 10) {
                                                                iVar17 = *(int *)((iVar19 + iVar2) *
                                                                                  4 + 0x2ccc0b58);
                                                                if (iVar13 <= iVar17)
                                                                goto LAB_0c132902;
                                                                iVar13 = iVar13 - iVar17;
                                                                iVar2 = iVar9 + 3;
                                                                if (iVar9 != 9) {
                                                                  iVar19 = *(int *)((iVar19 + iVar2)
                                                                                    * 4 + 0x2ccc0b58
                                                                                   );
                                                                  if (iVar13 <= iVar19)
                                                                  goto LAB_0c132902;
                                                                  iVar13 = iVar13 - iVar19;
                                                                  iVar2 = iVar9 + 4;
                                                                  if (iVar9 != 8) {
                                                                    iVar17 = *(int *)((iVar2 + 
                                                  uVar12 * 0xc) * 4 + 0x2ccc0b58);
                                                  iVar19 = uVar12 * 0xc;
                                                  if (iVar13 <= iVar17) goto LAB_0c132902;
                                                  iVar13 = iVar13 - iVar17;
                                                  iVar2 = iVar9 + 5;
                                                  if (iVar9 != 7) {
                                                    iVar17 = *(int *)((iVar19 + iVar2) * 4 +
                                                                     0x2ccc0b58);
                                                    if (iVar13 <= iVar17) goto LAB_0c132902;
                                                    iVar13 = iVar13 - iVar17;
                                                    iVar2 = iVar9 + 6;
                                                    if (iVar9 != 6) {
                                                      iVar17 = *(int *)((iVar19 + iVar2) * 4 +
                                                                       0x2ccc0b58);
                                                      if (iVar13 <= iVar17) goto LAB_0c132902;
                                                      iVar13 = iVar13 - iVar17;
                                                      iVar2 = iVar9 + 7;
                                                      if (iVar9 != 5) {
                                                        iVar17 = *(int *)((iVar19 + iVar2) * 4 +
                                                                         0x2ccc0b58);
                                                        if (iVar13 <= iVar17) goto LAB_0c132902;
                                                        iVar13 = iVar13 - iVar17;
                                                        iVar2 = iVar9 + 8;
                                                        if (iVar9 != 4) {
                                                          iVar19 = *(int *)((iVar19 + iVar2) * 4 +
                                                                           0x2ccc0b58);
                                                          if (iVar13 <= iVar19) goto LAB_0c132902;
                                                          iVar13 = iVar13 - iVar19;
                                                          iVar2 = iVar9 + 9;
                                                          if (iVar9 != 3) {
                                                            iVar19 = *(int *)((iVar2 + uVar12 * 0xc)
                                                                              * 4 + 0x2ccc0b58);
                                                            if (iVar13 <= iVar19) goto LAB_0c132902;
                                                            iVar13 = iVar13 - iVar19;
                                                            iVar2 = iVar9 + 10;
                                                            if (iVar9 != 2) {
                                                              iVar19 = *(int *)((uVar12 * 0xc +
                                                                                iVar2) * 4 +
                                                                               0x2ccc0b58);
                                                              if (iVar13 <= iVar19)
                                                              goto LAB_0c132902;
                                                              iVar2 = iVar9 + 0xb;
                                                              iVar13 = iVar13 - iVar19;
                                                              if (iVar2 != 0xc) {
                                                                iVar19 = *(int *)((uVar12 * 0xc +
                                                                                  iVar2) * 4 +
                                                                                 0x2ccc0b58);
                                                                if (iVar13 <= iVar19)
                                                                goto LAB_0c132902;
                                                                goto LAB_0c13276c;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  iVar19 = *(int *)((iVar9 + 0xc) * 4 + 0x2ccc0b58);
                                                  if (iVar13 <= iVar19) goto LAB_0c132902;
                                                  iVar2 = iVar9 + 1;
                                                  iVar13 = iVar13 - iVar19;
                                                  } while (0xb < iVar2);
                                                  iVar19 = *(int *)((iVar9 + 0xd) * 4 + 0x2ccc0b58);
                                                  if (iVar13 <= iVar19) goto LAB_0c132902;
                                                  iVar13 = iVar13 - iVar19;
                                                  iVar2 = iVar9 + 2;
                                                  } while (iVar9 == 10);
                                                  iVar19 = *(int *)((iVar9 + 0xe) * 4 + 0x2ccc0b58);
                                                  if (iVar13 <= iVar19) goto LAB_0c132902;
                                                  iVar13 = iVar13 - iVar19;
                                                  iVar2 = iVar9 + 3;
                                                  } while (iVar9 == 9);
                                                  iVar19 = *(int *)((iVar9 + 0xf) * 4 + 0x2ccc0b58);
                                                  if (iVar13 <= iVar19) goto LAB_0c132902;
                                                  iVar13 = iVar13 - iVar19;
                                                  iVar2 = iVar9 + 4;
                                                  } while (iVar9 == 8);
                                                  iVar19 = *(int *)((iVar9 + 0x10) * 4 + 0x2ccc0b58)
                                                  ;
                                                  if (iVar13 <= iVar19) goto LAB_0c132902;
                                                  iVar13 = iVar13 - iVar19;
                                                  iVar2 = iVar9 + 5;
                                                } while (iVar9 == 7);
                                                iVar19 = *(int *)((iVar9 + 0x11) * 4 + 0x2ccc0b58);
                                                if (iVar13 <= iVar19) goto LAB_0c132902;
                                                iVar13 = iVar13 - iVar19;
                                                iVar2 = iVar9 + 6;
                                              } while (iVar9 == 6);
                                              iVar19 = *(int *)((iVar9 + 0x12) * 4 + 0x2ccc0b58);
                                              if (iVar13 <= iVar19) goto LAB_0c132902;
                                              iVar13 = iVar13 - iVar19;
                                              iVar2 = iVar9 + 7;
                                            } while (iVar9 == 5);
                                            iVar19 = *(int *)((iVar9 + 0x13) * 4 + 0x2ccc0b58);
                                            if (iVar13 <= iVar19) goto LAB_0c132902;
                                            iVar13 = iVar13 - iVar19;
                                            iVar2 = iVar9 + 8;
                                          } while (iVar9 == 4);
                                          iVar19 = *(int *)((iVar9 + 0x14) * 4 + 0x2ccc0b58);
                                          if (iVar13 <= iVar19) goto LAB_0c132902;
                                          iVar13 = iVar13 - iVar19;
                                          iVar2 = iVar9 + 9;
                                        } while (iVar9 == 3);
                                        iVar19 = *(int *)((iVar9 + 0x15) * 4 + 0x2ccc0b58);
                                        if (iVar13 <= iVar19) goto LAB_0c132902;
                                        iVar13 = iVar13 - iVar19;
                                        iVar2 = iVar9 + 10;
                                      } while (iVar9 == 2);
                                      iVar19 = *(int *)((iVar9 + 0x16) * 4 + 0x2ccc0b58);
                                      if (iVar13 <= iVar19) goto LAB_0c132902;
                                      iVar2 = iVar9 + 0xb;
                                      iVar13 = iVar13 - iVar19;
                                    } while (iVar2 == 0xc);
                                    iVar19 = *(int *)((iVar9 + 0x17) * 4 + 0x2ccc0b58);
                                  } while (iVar19 < iVar13);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c132902:
          if ((int)uVar18 < 0) {
            if ((int)(-0x80000000 - uVar18) < -0x76b) {
              if (0x3b < uVar5) goto LAB_0c132c74;
              goto LAB_0c132c58;
            }
          }
          else {
            if (uVar5 < 0x3c) {
LAB_0c132c58:
              uVar14 = 0;
              uVar12 = uVar5;
            }
            else if ((int)(uVar18 - 0x76c) < 0x46) {
LAB_0c132c74:
              if (((int)uVar5 < 0) &&
                 ((int)(-uVar5 + -0x7fffffc6) < 0 == SCARRY4(-uVar5 + -0x80000000,0x3a)))
              goto LAB_0c13243a;
              uVar14 = uVar5 - 0x3b;
              uVar12 = 0x3b;
            }
            else {
              uVar12 = 0;
              uVar14 = uVar5;
            }
            iStack_84 = uVar18 - 0x76c;
            uVar5 = 0;
            uVar18 = 0x80000000;
            uVar10 = 1;
            uVar16 = 0xffffffff;
            uVar8 = 0x7fffffff;
            do {
              while( true ) {
                iVar19 = uVar18 + CARRY4(uVar10,uVar5);
                iVar9 = uVar8 + CARRY4(-((int)uVar8 >> 0x1f),uVar16);
                uVar3 = uVar10 + uVar5 >> 1 | iVar19 * -0x80000000;
                uVar6 = -((int)uVar8 >> 0x1f) + uVar16 >> 1 | iVar9 * -0x80000000;
                uVar7 = uVar3 + uVar6;
                uVar3 = (iVar9 >> 1) + (iVar19 >> 1) + (uint)CARRY4(uVar3,uVar6);
                uStack_60 = uVar5;
                uStack_5c = uVar18;
                if (((int)((uVar3 - uVar18) - (uint)(uVar7 < uVar5)) < 0 ==
                     (SBORROW4(uVar3,uVar18) != SBORROW4(uVar3 - uVar18,(uint)(uVar7 < uVar5)))) &&
                   (uStack_60 = uVar16, uStack_5c = uVar8,
                   (int)((uVar3 - uVar8) - (uint)(uVar7 < uVar16)) < 0 !=
                   (SBORROW4(uVar3,uVar8) != SBORROW4(uVar3 - uVar8,(uint)(uVar7 < uVar16))))) {
                  uStack_60 = uVar7;
                  uStack_5c = uVar3;
                }
                iVar19 = (*param_2)(&uStack_60,0,&uStack_54);
                if (iVar19 == 0) break;
                if (iStack_40 == iStack_84) {
                  iVar19 = iStack_44 - iVar2;
                  if ((((iVar19 == 0) && (iVar19 = iStack_48 - iVar13, iVar19 == 0)) &&
                      (iVar19 = iStack_4c - iStack_78, iVar19 == 0)) &&
                     ((iVar19 = uStack_50 - uStack_74, iVar19 == 0 &&
                      (iVar19 = uStack_54 - uVar12, iVar19 == 0)))) {
                    uVar5 = uStack_60;
                    uVar18 = uStack_5c;
                    if (((int)uVar1 < 0) || (uVar1 == uStack_34)) goto LAB_0c132c88;
                    iVar19 = 0x200f22c8;
                    if (param_2 != (code *)&UNK_0c1f2f61) {
                      iVar19 = 0x200f0ef0;
                    }
                    iVar9 = *(int *)(iVar19 + 8) + -1;
                    if (-1 < iVar9) {
                      iVar17 = iVar19 + *(int *)(iVar19 + 8) * 0x14;
                      do {
                        if (uVar1 == *(uint *)(iVar17 + 0xd0c)) {
                          iVar15 = *(int *)(iVar19 + 8) + -1;
                          if (-1 < iVar15) {
                            iVar11 = iVar19 + *(int *)(iVar19 + 8) * 0x14;
                            do {
                              if (uVar1 != *(uint *)(iVar11 + 0xd0c)) {
                                uVar18 = *(uint *)(iVar11 + 0xd08);
                                uVar5 = *(uint *)(iVar17 + 0xd08);
                                uStack_68 = (uVar18 + uStack_60) - uVar5;
                                uStack_64 = ((uStack_5c +
                                             ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uStack_60))
                                            - ((int)uVar5 >> 0x1f)) -
                                            (uint)(uVar18 + uStack_60 < uVar5);
                                iVar4 = (*param_2)(&uStack_68,0,&uStack_54);
                                if (((iVar4 != 0) && (iStack_40 == iStack_84)) &&
                                   (((iStack_44 == iVar2 && iStack_4c == iStack_78) &&
                                     iStack_48 == iVar13 &&
                                    (((uStack_50 == uStack_74 && (uStack_54 == uVar12)) &&
                                     (uVar5 = uStack_68, uVar18 = uStack_64, uVar1 == uStack_34)))))
                                   ) goto LAB_0c132c88;
                              }
                              iVar15 = iVar15 + -1;
                              iVar11 = iVar11 + -0x14;
                            } while (iVar15 != -1);
                          }
                        }
                        iVar9 = iVar9 + -1;
                        iVar17 = iVar17 + -0x14;
                      } while (iVar9 != -1);
                    }
                    goto LAB_0c13243a;
                  }
                }
                else if (iStack_40 < iStack_84) {
                  iVar19 = -1;
                }
                else {
                  iVar19 = 1;
                }
                if (uVar18 == uStack_5c && uVar5 == uStack_60) {
LAB_0c132abc:
                  if (uStack_5c == 0x7fffffff && uStack_60 == 0xffffffff) goto LAB_0c13243a;
LAB_0c132acc:
                  bVar20 = 0xfffffffe < uStack_60;
                  uStack_60 = uStack_60 + 1;
                  uStack_5c = uStack_5c + bVar20;
                  bVar20 = 0xfffffffe < uVar5;
                  uVar5 = uVar5 + 1;
                  uVar18 = uVar18 + bVar20;
                }
                else {
LAB_0c13299e:
                  if (uVar8 == uStack_5c && uVar16 == uStack_60) {
                    if (uStack_5c == 0x80000000 && uStack_60 == 0) goto LAB_0c13243a;
LAB_0c132ae6:
                    bVar20 = uStack_60 == 0;
                    uStack_60 = uStack_60 - 1;
                    uStack_5c = uStack_5c - bVar20;
                    bVar20 = uVar16 == 0;
                    uVar16 = uVar16 - 1;
                    uVar8 = uVar8 - bVar20;
                  }
                }
                if ((int)((uVar8 - uVar18) - (uint)(uVar16 < uVar5)) < 0 !=
                    (SBORROW4(uVar8,uVar18) != SBORROW4(uVar8 - uVar18,(uint)(uVar16 < uVar5))))
                goto LAB_0c13243a;
                uVar3 = uStack_60;
                if (iVar19 < 1) {
                  uVar3 = uVar16;
                  uVar5 = uStack_60;
                  uVar18 = uStack_5c;
                  uStack_5c = uVar8;
                }
                uVar10 = uVar18 >> 0x1f;
                uVar16 = uVar3;
                uVar8 = uStack_5c;
              }
              if ((int)uStack_5c < (int)(uint)(uStack_60 == 0)) {
                iVar19 = -1;
                if (uVar18 != uStack_5c || uVar5 != uStack_60) goto LAB_0c13299e;
                goto LAB_0c132acc;
              }
              if (uVar18 == uStack_5c && uVar5 == uStack_60) {
                iVar19 = 1;
                goto LAB_0c132abc;
              }
              if (uVar8 == uStack_5c && uVar16 == uStack_60) {
                iVar19 = 1;
                goto LAB_0c132ae6;
              }
              bVar21 = uVar16 < uVar5;
              iVar19 = uVar8 - uVar18;
              bVar20 = SBORROW4(uVar8,uVar18);
              iVar9 = uVar8 - uVar18;
              uVar16 = uStack_60;
              uVar8 = uStack_5c;
            } while ((int)(iVar9 - (uint)bVar21) < 0 == (bVar20 != SBORROW4(iVar19,(uint)bVar21)));
          }
        }
        else if ((int)uVar18 <= (int)(0x7fffffff - uVar14)) {
          iVar9 = uVar18 + uVar14;
LAB_0c1324e8:
          if (0x76b < 0x7fffffff - iVar9) goto LAB_0c13252e;
        }
      }
    }
  }
  goto LAB_0c13243a;
LAB_0c132c88:
  uStack_68 = uVar14 + uVar5;
  uStack_64 = uVar18 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar5);
  if ((uint)((int)((uStack_64 - uVar18) - (uint)(uStack_68 < uVar5)) < 0 !=
            (SBORROW4(uStack_64,uVar18) != SBORROW4(uStack_64 - uVar18,(uint)(uStack_68 < uVar5))))
      == -((int)uVar14 >> 0x1f)) {
    uStack_60 = uStack_68;
    uStack_5c = uStack_64;
    iVar19 = (*param_2)(&uStack_60,0,param_1);
    if (iVar19 != 0) {
      *param_3 = 1;
    }
    goto LAB_0c132442;
  }
LAB_0c13243a:
  uStack_60 = 0xffffffff;
  uStack_5c = -1;
LAB_0c132442:
  return CONCAT44(uStack_5c,uStack_60);
}


