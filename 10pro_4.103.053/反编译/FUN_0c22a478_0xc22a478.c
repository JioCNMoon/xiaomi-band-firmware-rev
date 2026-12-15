// FUN_0c22a478 @ 0xc22a478  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c22a9e8) */
/* WARNING: Removing unreachable block (ram,0x0c22a9f0) */
/* WARNING: Removing unreachable block (ram,0x0c22a9f4) */

longlong FUN_0c22a478(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                     int *param_6,int param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  float fVar7;
  uint uVar8;
  uint extraout_r1;
  float *pfVar9;
  ushort *puVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined1 auStack_a0 [68];
  int iStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined8 uStack_40;
  uint auStack_34 [2];
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x15U) < 9)) {
    auStack_34[0] = (uint)*(byte *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4);
    if (auStack_34[0] == 0) {
      uVar15 = *(uint *)(param_3 + 0x28);
      if (-1 < (int)uVar15) {
        if (uVar15 == 0) goto LAB_0c22a512;
        if (param_7 == 1) {
          uVar8 = uVar15 - 1;
          auStack_34[0] = uVar8;
          if (param_5 < 2) {
            uVar8 = 0xffffffff;
            iVar18 = -1;
LAB_0c22a4c2:
            uStack_40._4_4_ = param_6[1];
            iVar16 = *param_6;
            if (uStack_40._4_4_ + 0xbU < 0x12) {
              if (uStack_40._4_4_ == 0) {
                uStack_40 = FUN_0ca9d338(iVar16);
                lVar23 = (longlong)iVar16;
                uVar22 = uStack_40;
                lVar1 = (longlong)iVar16;
                lVar2 = (longlong)iVar16;
                lVar3 = (longlong)iVar16;
                lVar4 = (longlong)iVar16;
                lVar5 = (longlong)iVar16;
                switch(*(undefined2 *)(param_3 + 6)) {
                case 0x15:
                case 0x17:
                  goto code_r0x0c22a6b4;
                case 0x16:
                  goto code_r0x0c22a8d6;
                case 0x18:
                  goto code_r0x0c22a8b4;
                case 0x19:
                  goto code_r0x0c22a856;
                case 0x1a:
                  goto code_r0x0c22a7f6;
                case 0x1b:
                  goto LAB_0c22a8ea;
                case 0x1c:
                  goto FUN_0c22a76a;
                case 0x1d:
                  goto FUN_0c22a6f0;
                }
              }
            }
            else {
              uStack_40._4_4_ = uStack_40._4_4_ + 0x7ff8000c;
              uStack_40._0_4_ = iVar16;
              lVar23 = FUN_0ca9de14();
              uVar24 = FUN_0ca9d3b0();
              uVar22 = CONCAT44(uStack_40._4_4_,(int)uStack_40);
              uVar17 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar20 = (undefined4)uVar24;
              switch(*(undefined2 *)(param_3 + 6)) {
              case 0x15:
              case 0x17:
                iVar16 = FUN_0ca9d8dc(uVar20,uVar17,(int)uStack_40,uStack_40._4_4_);
                if (iVar16 != 0) {
code_r0x0c22a6b4:
                  uVar19 = (uint)((ulonglong)lVar23 >> 0x20);
                  uVar11 = (uint)lVar23;
                  iVar16 = uVar19 - (0xff >= uVar11);
                  if (uVar19 == 0 && (0xff < uVar11) <= uVar19) {
code_r0x0c22a6c0:
                    iVar13 = *(int *)(param_3 + 0x24);
                    if (iVar18 == 1) {
                      iVar18 = func_0x0c596668(auStack_34[0] + iVar13,uVar11 & 0xffff,
                                               uVar15 - auStack_34[0],iVar16);
                      if (iVar18 != 0) {
                        uVar15 = iVar18 - iVar13;
LAB_0c22a738:
                        if (param_7 == -1) goto code_r0x0c22a740;
                        goto LAB_0c22a8fc;
                      }
                    }
                    else if (uVar8 != auStack_34[0]) {
                      pbVar12 = (byte *)(iVar13 + auStack_34[0] + 1);
                      do {
                        pbVar12 = pbVar12 + -1;
                        uVar15 = auStack_34[0];
                        if ((uint)*pbVar12 == (uVar11 & 0xffff)) goto LAB_0c22a738;
                        auStack_34[0] = auStack_34[0] - 1;
                      } while (auStack_34[0] != uVar8);
                      goto LAB_0c22a8f4;
                    }
                  }
                }
                break;
              case 0x16:
                iVar16 = FUN_0ca9d8dc(uVar20,uVar17,(int)uStack_40,uStack_40._4_4_);
                lVar4 = lVar23;
                if (iVar16 != 0) {
code_r0x0c22a8d6:
                  uVar11 = (uint)lVar4;
                  iVar16 = (int)(char)lVar4;
                  if (lVar4 == CONCAT44((int)(uVar11 << 0x18) >> 0x1f,iVar16))
                  goto code_r0x0c22a6c0;
                }
                break;
              case 0x18:
                iVar16 = FUN_0ca9d8dc(uVar20,uVar17,(int)uStack_40,uStack_40._4_4_);
                lVar3 = lVar23;
                if (iVar16 != 0) {
code_r0x0c22a8b4:
                  uVar11 = (uint)lVar3;
                  if (lVar3 == CONCAT44((int)(uVar11 << 0x10) >> 0x1f,(int)(short)lVar3)) {
code_r0x0c22a862:
                    if (auStack_34[0] != uVar8) {
                      if (iVar18 == 1) {
                        puVar10 = (ushort *)
                                  (*(int *)(param_3 + 0x24) + (auStack_34[0] + 0x7fffffff) * 2);
                        do {
                          puVar10 = puVar10 + 1;
                          uVar15 = auStack_34[0];
                          if ((uint)*puVar10 == (uVar11 & 0xffff)) goto LAB_0c22a738;
                          auStack_34[0] = auStack_34[0] + 1;
                        } while (uVar8 != auStack_34[0]);
                      }
                      else {
                        do {
                          uVar15 = auStack_34[0];
                          if ((uint)*(ushort *)(*(int *)(param_3 + 0x24) + auStack_34[0] * 2) ==
                              (uVar11 & 0xffff)) goto LAB_0c22a738;
                          auStack_34[0] = auStack_34[0] - 1;
                        } while (uVar8 != auStack_34[0]);
                      }
                      goto LAB_0c22a8f4;
                    }
                  }
                }
                break;
              case 0x19:
                iVar16 = FUN_0ca9d8dc(uVar20,uVar17,(int)uStack_40,uStack_40._4_4_);
                lVar2 = lVar23;
                if (iVar16 != 0) {
code_r0x0c22a856:
                  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
                  uVar11 = (uint)lVar2;
                  if (uVar15 == 0 && (0xffff < uVar11) <= uVar15) goto code_r0x0c22a862;
                }
                break;
              case 0x1a:
                iVar16 = FUN_0ca9d8dc(uVar20,uVar17,(int)uStack_40,uStack_40._4_4_);
                lVar1 = lVar23;
                if (iVar16 != 0) {
code_r0x0c22a7f6:
                  iVar16 = (int)lVar1;
                  if ((int)((ulonglong)lVar1 >> 0x20) == iVar16 >> 0x1f) {
LAB_0c22a7fe:
                    if (auStack_34[0] != uVar8) {
                      if (iVar18 == 1) {
                        piVar6 = (int *)(*(int *)(param_3 + 0x24) + (auStack_34[0] + 0x3fffffff) * 4
                                        );
                        do {
                          piVar6 = piVar6 + 1;
                          uVar15 = auStack_34[0];
                          if (iVar16 == *piVar6) goto LAB_0c22a738;
                          auStack_34[0] = auStack_34[0] + 1;
                        } while (uVar8 != auStack_34[0]);
                      }
                      else {
                        do {
                          uVar15 = auStack_34[0];
                          if (*(int *)(*(int *)(param_3 + 0x24) + auStack_34[0] * 4) == iVar16)
                          goto LAB_0c22a738;
                          auStack_34[0] = auStack_34[0] - 1;
                        } while (uVar8 != auStack_34[0]);
                      }
                      goto LAB_0c22a8f4;
                    }
                  }
                }
                break;
              case 0x1b:
                iVar16 = FUN_0ca9d8dc(uVar20,uVar17,(int)uStack_40,uStack_40._4_4_);
                lVar5 = lVar23;
                if (iVar16 != 0) {
LAB_0c22a8ea:
                  iVar16 = (int)lVar5;
                  if ((int)((ulonglong)lVar5 >> 0x20) == 0) goto LAB_0c22a7fe;
                }
                break;
              case 0x1c:
FUN_0c22a76a:
                uStack_40._4_4_ = (int)((ulonglong)uVar22 >> 0x20);
                uStack_40._0_4_ = (int)uVar22;
                iVar16 = FUN_0ca9d940((int)uStack_40,uStack_40._4_4_,(int)uStack_40,uStack_40._4_4_)
                ;
                uStack_40 = uVar22;
                if (iVar16 != 0) {
                  if (param_7 != -1) goto LAB_0c22a518;
                  if (auStack_34[0] == uVar8) {
                    return 0x100000000;
                  }
                  pfVar9 = (float *)(*(int *)(param_3 + 0x24) + auStack_34[0] * 4);
                  if (iVar18 == 1) {
                    while (fVar7 = *pfVar9, pfVar9 = pfVar9 + 1, uVar15 = auStack_34[0], !NAN(fVar7)
                          ) {
                      auStack_34[0] = auStack_34[0] + 1;
                      if (uVar8 == auStack_34[0]) {
                        return 0x100000000;
                      }
                    }
                  }
                  else {
                    while (uVar15 = auStack_34[0], !NAN(*pfVar9)) {
                      auStack_34[0] = auStack_34[0] - 1;
                      pfVar9 = pfVar9 + -1;
                      if (uVar8 == auStack_34[0]) {
                        return 0x100000000;
                      }
                    }
                  }
code_r0x0c22a740:
                  if ((int)uVar15 < 0) {
                    return 0x100000000;
                  }
                  goto LAB_0c22a746;
                }
                fVar7 = (float)FUN_0ca9d9fc((int)uStack_40,uStack_40._4_4_);
                uVar22 = FUN_0ca9d35c();
                iVar16 = FUN_0ca9d8dc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uStack_40,
                                      uStack_40._4_4_);
                if ((iVar16 != 0) && (auStack_34[0] != uVar8)) {
                  pfVar9 = (float *)(*(int *)(param_3 + 0x24) + auStack_34[0] * 4);
                  if (iVar18 == 1) {
                    do {
                      fVar21 = *pfVar9;
                      pfVar9 = pfVar9 + 1;
                      uVar15 = auStack_34[0];
                      if (fVar7 == fVar21) goto LAB_0c22a738;
                      auStack_34[0] = auStack_34[0] + 1;
                    } while (uVar8 != auStack_34[0]);
                  }
                  else {
                    do {
                      uVar15 = auStack_34[0];
                      if (*pfVar9 == fVar7) goto LAB_0c22a738;
                      auStack_34[0] = auStack_34[0] - 1;
                      pfVar9 = pfVar9 + -1;
                    } while (uVar8 != auStack_34[0]);
                  }
LAB_0c22a8f4:
                  uVar15 = 0xffffffff;
                  if (param_7 == -1) {
                    return 0x100000000;
                  }
LAB_0c22a8fc:
                  uVar8 = 0;
                  goto LAB_0c22a51e;
                }
                break;
              case 0x1d:
FUN_0c22a6f0:
                uStack_40._4_4_ = (int)((ulonglong)uVar22 >> 0x20);
                uStack_40._0_4_ = (int)uVar22;
                iVar13 = *(int *)(param_3 + 0x24);
                iVar16 = FUN_0ca9d940((int)uStack_40,uStack_40._4_4_,(int)uStack_40,uStack_40._4_4_)
                ;
                uStack_40 = uVar22;
                uVar17 = uStack_40._4_4_;
                uVar20 = (int)uStack_40;
                uVar15 = auStack_34[0];
                if (iVar16 != 0) {
                  if (param_7 != -1) goto LAB_0c22a518;
                  if (auStack_34[0] == uVar8) {
                    return 0x100000000;
                  }
                  puVar14 = (undefined4 *)(iVar13 + auStack_34[0] * 8);
                  if (iVar18 == 1) {
                    while( true ) {
                      iVar18 = FUN_0ca9d940(*puVar14,puVar14[1]);
                      if (iVar18 != 0) break;
                      uVar15 = uVar15 + 1;
                      puVar14 = puVar14 + 2;
                      if (uVar15 == uVar8) {
                        return 0x100000000;
                      }
                    }
                  }
                  else {
                    while( true ) {
                      iVar18 = FUN_0ca9d940(*puVar14,puVar14[1]);
                      if (iVar18 != 0) break;
                      uVar15 = uVar15 - 1;
                      puVar14 = puVar14 + -2;
                      if (uVar8 == uVar15) {
                        return 0x100000000;
                      }
                    }
                  }
                  goto code_r0x0c22a740;
                }
                if (auStack_34[0] != uVar8) {
                  puVar14 = (undefined4 *)(iVar13 + auStack_34[0] * 8);
                  if (iVar18 == 1) {
                    do {
                      iVar18 = FUN_0ca9d8dc(uVar20,uVar17,*puVar14,puVar14[1]);
                      if (iVar18 != 0) goto LAB_0c22a738;
                      uVar15 = uVar15 + 1;
                      puVar14 = puVar14 + 2;
                    } while (uVar8 != uVar15);
                  }
                  else {
                    do {
                      iVar18 = FUN_0ca9d8dc(*puVar14,puVar14[1],uVar20,uVar17);
                      if (iVar18 != 0) goto LAB_0c22a738;
                      uVar15 = uVar15 - 1;
                      puVar14 = puVar14 + -2;
                    } while (uVar8 != uVar15);
                  }
                  goto LAB_0c22a8f4;
                }
              }
            }
LAB_0c22a512:
            if (param_7 == -1) {
              return 0x100000000;
            }
          }
          else {
            uVar11 = param_6[3];
            piVar6 = (int *)param_6[2];
            if (uVar11 < 0xfffffff5) {
              if (uVar11 < 3) {
LAB_0c22a5ba:
                uVar22 = FUN_0ca9d338();
              }
              else {
                if (uVar11 + 0xb < 0x12) goto LAB_0c22a59e;
                uVar22 = CONCAT44(uVar11 + 0x7ff8000c,piVar6);
              }
            }
            else {
              *piVar6 = *piVar6 + 1;
LAB_0c22a59e:
              uVar22 = FUN_0c2217d4(param_1);
              iVar18 = (int)((ulonglong)uVar22 >> 0x20);
              if (iVar18 == 6) goto LAB_0c22a576;
              if (iVar18 + 0xbU < 0x12) {
                if (iVar18 != 0) {
                  uVar20 = 0xc22a9d9;
                  iVar18 = FUN_0ca47fd4();
                  iStack_5c = param_4;
                  puStack_58 = &uStack_40;
                  uStack_54 = uVar20;
                  uVar20 = FUN_0c211018(*(int *)(iVar18 + 0x10),auStack_a0,
                                        *(undefined4 *)
                                         (*(int *)(*(int *)(iVar18 + 0x10) + 0x44) +
                                          uStack_50 * 0x18 + 4));
                  FUN_0c22687c(iVar18,0x2cbe2410,uVar20);
                  return (ulonglong)extraout_r1 << 0x20;
                }
                goto LAB_0c22a5ba;
              }
              uVar22 = CONCAT44(iVar18 + 0x7ff8000c,(int)uVar22);
            }
            uVar17 = (undefined4)((ulonglong)uVar22 >> 0x20);
            uVar20 = (undefined4)uVar22;
            iVar18 = FUN_0ca9d940(uVar20,uVar17,uVar20,uVar17);
            if (iVar18 == 0) {
              iVar18 = FUN_0ca9d918(uVar20,uVar17,0,0);
              if (iVar18 != 0) {
                uVar24 = FUN_0ca9d338(uVar8);
                iVar18 = FUN_0ca9d92c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar20,uVar17);
                if (iVar18 != 0) goto LAB_0c22a5f4;
                goto LAB_0c22a5fe;
              }
              uVar22 = FUN_0ca9d338(uVar15);
              uVar22 = FUN_0ca9d0a0((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar20,uVar17);
              iVar18 = FUN_0ca9d8f0((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0);
              if (iVar18 == 0) {
LAB_0c22a5f4:
                auStack_34[0] = FUN_0ca9d96c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                goto LAB_0c22a5fe;
              }
            }
            else {
              auStack_34[0] = 0;
LAB_0c22a5fe:
              if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) == '\0')
              {
                iVar18 = -1;
                uVar8 = 0xffffffff;
                goto LAB_0c22a4c2;
              }
            }
          }
LAB_0c22a518:
          uVar15 = 0xffffffff;
          uVar8 = 0;
        }
        else {
          if (param_5 < 2) {
LAB_0c22a4bc:
            iVar18 = 1;
            uVar8 = uVar15;
            goto LAB_0c22a4c2;
          }
          uStack_50 = auStack_34[0];
          uStack_4c = uVar15;
          uStack_48 = uVar15;
          iVar18 = FUN_0c222928(param_1,auStack_34,param_6[2],param_6[3]);
          if (iVar18 != 0) goto LAB_0c22a576;
          if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) == '\0')
          goto LAB_0c22a4bc;
          if (param_7 != -1) goto LAB_0c22a518;
          if (param_6[1] != 3) {
            return 0x100000000;
          }
LAB_0c22a746:
          uVar15 = 1;
          uVar8 = uVar15;
        }
        goto LAB_0c22a51e;
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe23f8);
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
  }
LAB_0c22a576:
  uVar15 = 0;
  uVar8 = 6;
LAB_0c22a51e:
  return CONCAT44(uVar8,uVar15);
}


