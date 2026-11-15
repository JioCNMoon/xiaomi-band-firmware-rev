//  @ 0xc4c62cc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c4c5460 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c4c62cc(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  byte bVar26;
  uint in_fpscr;
  undefined8 uVar27;
  undefined8 in_d0;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  
  sVar8 = sRam2006e330;
  iVar7 = iRam2006e32c;
  if ((param_1 == (int *)0x0) || (param_2 == (byte *)0x0)) {
    return 4;
  }
  if (((iRam2006e32c == 0) || (param_1 == (int *)0x0)) || (param_2 == (byte *)0x0)) {
    return 4;
  }
  uVar10 = FUN_0c4c4fd0(iRam2006e32c,sRam2006e330,&fRam2006e334,param_2);
  if ((sVar8 == 1) && (1 < uRam2006e344)) {
    uVar24 = FUN_0c4c4fd0(iVar7 + 0x20,uRam2006e344,&fRam2006e348,param_2);
    uVar10 = uVar10 | uVar24;
  }
  else {
    fRam2006e348 = 1.0;
    fRam2006e34c = 1.0;
    fRam2006e350 = 1.0;
  }
  uVar9 = uRam2006e36e;
  fVar29 = *(float *)(iVar7 + 0x10);
  fVar32 = *(float *)(iVar7 + 0x14);
  in_fpscr = in_fpscr & 0xfffffff;
  fVar33 = *(float *)(iVar7 + 0x18);
  if ((int)(in_fpscr | (uint)(fVar29 < 0.0) << 0x1f | (uint)(fVar29 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar29) << 0x1d) < 0) {
    fVar29 = 0.0;
  }
  uVar24 = in_fpscr | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar33) << 0x1d;
  if ((int)(in_fpscr | (uint)(fVar32 < 0.0) << 0x1f | (uint)(fVar32 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar32) << 0x1d) < 0) {
    fVar32 = 0.0;
  }
  if ((int)uVar24 < 0) {
    fVar33 = 0.0;
  }
  uVar19 = (uint)uRam2006e36c;
  fRam2006e35c = fVar29;
  fRam2006e360 = fVar32;
  fRam2006e364 = fVar33;
  if ((uVar19 == 0) ||
     (uVar21 = (uint)*(ushort *)(param_2 + 4), uVar21 <= *(ushort *)(iVar7 + 0xe0))) {
    uVar19 = FUN_0c4c4fd0(iVar7 + 0xa0,uRam2006e36e,&fRam2006e370,param_2);
  }
  else {
    if (uVar19 == 1) {
LAB_0c4c5afe:
      iVar25 = iVar7 + (uVar19 - 1) * 0x44 + 0xa0;
    }
    else {
      if (*(ushort *)(iVar7 + 0x124) < uVar21) {
        if (uVar19 == 2) goto LAB_0c4c5afe;
        if (*(ushort *)(iVar7 + 0x168) < uVar21) {
          if (uVar19 == 3) goto LAB_0c4c5afe;
          if (*(ushort *)(iVar7 + 0x1ac) < uVar21) {
            if (uVar19 == 4) goto LAB_0c4c5afe;
            if (*(ushort *)(iVar7 + 0x1f0) < uVar21) {
              if (uVar19 == 5) goto LAB_0c4c5afe;
              if (*(ushort *)(iVar7 + 0x234) < uVar21) {
                if (uVar19 == 6) goto LAB_0c4c5afe;
                if (*(ushort *)(iVar7 + 0x278) < uVar21) {
                  if (uVar19 == 7) goto LAB_0c4c5afe;
                  if (*(ushort *)(iVar7 + 700) < uVar21) {
                    if (uVar19 == 8) goto LAB_0c4c5afe;
                    if (*(ushort *)(iVar7 + 0x300) < uVar21) {
                      if (uVar19 == 9) goto LAB_0c4c5afe;
                      if (*(ushort *)(iVar7 + 0x344) < uVar21) {
                        if (uVar19 == 10) goto LAB_0c4c5afe;
                        if (*(ushort *)(iVar7 + 0x388) < uVar21) {
                          if (uVar19 == 0xb) goto LAB_0c4c5afe;
                          if (*(ushort *)(iVar7 + 0x3cc) < uVar21) {
                            if (uVar19 == 0xc) goto LAB_0c4c5afe;
                            if (*(ushort *)(iVar7 + 0x410) < uVar21) {
                              if (uVar19 == 0xd) goto LAB_0c4c5afe;
                              iVar22 = 0xd;
                            }
                            else {
                              iVar22 = 0xc;
                            }
                          }
                          else {
                            iVar22 = 0xb;
                          }
                        }
                        else {
                          iVar22 = 10;
                        }
                      }
                      else {
                        iVar22 = 9;
                      }
                    }
                    else {
                      iVar22 = 8;
                    }
                  }
                  else {
                    iVar22 = 7;
                  }
                }
                else {
                  iVar22 = 6;
                }
              }
              else {
                iVar22 = 5;
              }
            }
            else {
              iVar22 = 4;
            }
          }
          else {
            iVar22 = 3;
          }
        }
        else {
          iVar22 = 2;
        }
      }
      else {
        iVar22 = 1;
      }
      uVar23 = (uint)*(ushort *)(iVar7 + iVar22 * 0x44 + 0xe0);
      iVar25 = iVar22 * 0x44 + 0xa0 + iVar7;
      if (uVar21 != uVar23) {
        uVar19 = FUN_0c4c4fd0(iVar7 + iVar22 * 0x44 + 0x5c,uRam2006e36e,&fStack_78,param_2);
        uVar11 = FUN_0c4c4fd0(iVar25,uVar9,&fStack_68,param_2);
        uVar20 = (uint)*(ushort *)(iVar7 + (iVar22 + -1) * 0x44 + 0xe0);
        fVar28 = (float)(longlong)(int)(uVar21 - uVar20) / (float)(longlong)(int)(uVar23 - uVar20);
        fRam2006e370 = (fStack_68 - fStack_78) * fVar28 + fStack_78;
        fRam2006e374 = (fStack_64 - fStack_74) * fVar28 + fStack_74;
        fRam2006e378 = (fStack_60 - fStack_70) * fVar28 + fStack_70;
        uVar19 = uVar19 | uVar11;
        goto LAB_0c4c53da;
      }
    }
    uVar19 = FUN_0c4c4fd0(iVar25,uRam2006e36e,&fRam2006e370,param_2);
  }
LAB_0c4c53da:
  uVar24 = uVar24 & 0xfffffff;
  fVar28 = fRam2006e370;
  if ((int)(uVar24 | (uint)(fRam2006e370 < 0.0) << 0x1f | (uint)(fRam2006e370 == 0.0) << 0x1e |
           (uint)(0.0 <= fRam2006e370) << 0x1d) < 0) {
    fVar28 = 0.0;
  }
  uVar21 = uVar24 | (uint)(fRam2006e378 < 0.0) << 0x1f | (uint)(fRam2006e378 == 0.0) << 0x1e |
           (uint)(0.0 <= fRam2006e378) << 0x1d;
  bVar26 = (byte)(uVar21 >> 0x18);
  fVar30 = fRam2006e374;
  if ((int)(uVar24 | (uint)(fRam2006e374 < 0.0) << 0x1f | (uint)(fRam2006e374 == 0.0) << 0x1e |
           (uint)(0.0 <= fRam2006e374) << 0x1d) < 0) {
    fVar30 = 0.0;
  }
  fVar31 = fRam2006e378;
  if ((int)uVar21 < 0) {
    fVar31 = 0.0;
  }
  bVar2 = *param_2;
  fRam2006e370 = fVar28;
  fRam2006e374 = fVar30;
  fRam2006e378 = fVar31;
  uVar12 = func_0x0c486028(fRam2006e334 * fRam2006e348);
  uVar13 = func_0x0c486028((float)bVar2 / 255.0);
  uVar27 = func_0x0c48f2f8(uVar13,(int)((ulonglong)in_d0 >> 0x20),uVar12);
  uVar18 = (undefined4)((ulonglong)uVar27 >> 0x20);
  fVar14 = (float)func_0x0c4866c8((int)uVar27,uVar18);
  bVar1 = param_2[1];
  fRam2006e380 = fVar14;
  uVar12 = func_0x0c486028(fRam2006e338 * fRam2006e34c);
  uVar13 = func_0x0c486028((float)bVar1 / 255.0);
  uVar27 = func_0x0c48f2f8(uVar13,uVar18,uVar12);
  uVar18 = (undefined4)((ulonglong)uVar27 >> 0x20);
  fVar15 = (float)func_0x0c4866c8((int)uVar27,uVar18);
  bVar3 = param_2[2];
  fRam2006e384 = fVar15;
  uVar12 = func_0x0c486028(fRam2006e33c * fRam2006e350);
  uVar13 = func_0x0c486028((float)bVar3 / 255.0);
  uVar27 = func_0x0c48f2f8(uVar13,uVar18,uVar12);
  uVar18 = (undefined4)((ulonglong)uVar27 >> 0x20);
  fVar16 = (float)func_0x0c4866c8((int)uVar27,uVar18);
  uVar4 = *(ushort *)(param_2 + 4);
  uVar24 = (uint)uVar4;
  fRam2006e388 = fVar16;
  uVar12 = func_0x0c486028((float)uVar24 / (float)*(ushort *)(iVar7 + 0x420));
  uVar13 = func_0x0c486028(fVar28 * fVar29);
  uVar27 = func_0x0c48f2f8(uVar12,uVar18,uVar13);
  uVar18 = (undefined4)((ulonglong)uVar27 >> 0x20);
  fVar29 = (float)func_0x0c4866c8((int)uVar27,uVar18);
  fRam2006e390 = fVar29;
  uVar13 = func_0x0c486028(fVar30 * fVar32);
  uVar27 = func_0x0c48f2f8(uVar12,uVar18,uVar13);
  uVar18 = (undefined4)((ulonglong)uVar27 >> 0x20);
  fVar32 = (float)func_0x0c4866c8((int)uVar27,uVar18);
  fRam2006e394 = fVar32;
  uVar13 = func_0x0c486028(fVar31 * fVar33);
  uVar27 = func_0x0c48f2f8(uVar12,uVar18,uVar13);
  fVar33 = (float)func_0x0c4866c8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  fRam2006e398 = fVar33;
  uRam2006e3a0 = uVar4;
  if (bVar2 == 0) {
    if (bVar3 != 0) {
      if (bVar1 == 0) {
        iVar22 = 8;
      }
      else {
        iVar22 = 0xc;
      }
      goto LAB_0c4c5608;
    }
  }
  else {
    if (bVar1 == 0) {
      if (bVar3 == 0) goto LAB_0c4c5b26;
      iVar22 = 8;
    }
    else {
      iVar22 = (uint)(bVar3 == 0) << 2;
    }
LAB_0c4c5608:
    if (*(short *)param_2 != 0) {
      uVar21 = (uint)uRam2006e3e6;
      if ((uVar21 == 0) || (uVar24 <= *(ushort *)(iVar7 + 0x424))) {
        if (uRam2006e3e4 != 0) {
          func_0x0c434b28(&fRam2006e3a4,iVar7 + (iVar22 + 0x10a) * 4,(uint)uRam2006e3e4 << 2);
        }
        goto LAB_0c4c5b3a;
      }
      if (uVar21 == 1) {
LAB_0c4c5c7a:
        if (uRam2006e3e4 != 0) {
          func_0x0c434b28(&fRam2006e3a4,iVar7 + ((uVar21 - 1) * 0x11 + iVar22 + 0x10a) * 4,
                          (uint)uRam2006e3e4 << 2);
        }
      }
      else {
        if (*(ushort *)(iVar7 + 0x468) < uVar24) {
          if (uVar21 == 2) goto LAB_0c4c5c7a;
          if (*(ushort *)(iVar7 + 0x4ac) < uVar24) {
            if (uVar21 == 3) goto LAB_0c4c5c7a;
            if (*(ushort *)(iVar7 + 0x4f0) < uVar24) {
              if (uVar21 == 4) goto LAB_0c4c5c7a;
              if (*(ushort *)(iVar7 + 0x534) < uVar24) {
                if (uVar21 == 5) goto LAB_0c4c5c7a;
                if (*(ushort *)(iVar7 + 0x578) < uVar24) {
                  if (uVar21 == 6) goto LAB_0c4c5c7a;
                  if (*(ushort *)(iVar7 + 0x5bc) < uVar24) {
                    if (uVar21 == 7) goto LAB_0c4c5c7a;
                    if (*(ushort *)(iVar7 + 0x600) < uVar24) {
                      if (uVar21 == 8) goto LAB_0c4c5c7a;
                      if (*(ushort *)(iVar7 + 0x644) < uVar24) {
                        if (uVar21 == 9) goto LAB_0c4c5c7a;
                        if (*(ushort *)(iVar7 + 0x688) < uVar24) {
                          if (uVar21 == 10) goto LAB_0c4c5c7a;
                          if (*(ushort *)(iVar7 + 0x6cc) < uVar24) {
                            if (uVar21 == 0xb) goto LAB_0c4c5c7a;
                            if (*(ushort *)(iVar7 + 0x710) < uVar24) {
                              if (uVar21 == 0xc) goto LAB_0c4c5c7a;
                              if (*(ushort *)(iVar7 + 0x754) < uVar24) {
                                if (uVar21 == 0xd) goto LAB_0c4c5c7a;
                                iVar25 = 0xd;
                              }
                              else {
                                iVar25 = 0xc;
                              }
                            }
                            else {
                              iVar25 = 0xb;
                            }
                          }
                          else {
                            iVar25 = 10;
                          }
                        }
                        else {
                          iVar25 = 9;
                        }
                      }
                      else {
                        iVar25 = 8;
                      }
                    }
                    else {
                      iVar25 = 7;
                    }
                  }
                  else {
                    iVar25 = 6;
                  }
                }
                else {
                  iVar25 = 5;
                }
              }
              else {
                iVar25 = 4;
              }
            }
            else {
              iVar25 = 3;
            }
          }
          else {
            iVar25 = 2;
          }
        }
        else {
          iVar25 = 1;
        }
        uVar21 = (uint)uRam2006e3e4;
        iVar5 = iVar25 * 0x11;
        uVar23 = (uint)*(ushort *)(iVar7 + iVar25 * 0x44 + 0x424);
        if (uVar23 == uVar24) {
          if (uVar21 != 0) {
            func_0x0c434b28(&fRam2006e3a4,iVar7 + (iVar5 + iVar22 + 0x10a) * 4,uVar21 << 2);
          }
        }
        else if (uVar21 != 0) {
          iVar17 = iVar25 + -1;
          iVar6 = iVar17 * 0x11;
          uVar11 = (uint)*(ushort *)(iVar7 + iVar17 * 0x44 + 0x424);
          fRam2006e3a4 = *(float *)(iVar7 + (iVar6 + iVar22 + 0x108) * 4 + 8);
          fVar28 = (float)(longlong)(int)(uVar24 - uVar11) / (float)(longlong)(int)(uVar23 - uVar11)
          ;
          fRam2006e3a4 = (*(float *)(iVar7 + (iVar5 + iVar22 + 0x108) * 4 + 8) - fRam2006e3a4) *
                         fVar28 + fRam2006e3a4;
          if (((((uVar21 != 1) &&
                (fRam2006e3a8 = *(float *)(iVar7 + (iVar6 + iVar22 + 1 + 0x108) * 4 + 8),
                fRam2006e3a8 = (*(float *)(iVar7 + (iVar22 + 1 + iVar5 + 0x108) * 4 + 8) -
                               fRam2006e3a8) * fVar28 + fRam2006e3a8, uVar21 != 2)) &&
               (fRam2006e3ac = *(float *)(iVar7 + (iVar6 + iVar22 + 2 + 0x108) * 4 + 8),
               fRam2006e3ac = (*(float *)(iVar7 + (iVar22 + 2 + iVar5 + 0x108) * 4 + 8) -
                              fRam2006e3ac) * fVar28 + fRam2006e3ac, uVar21 != 3)) &&
              ((fRam2006e3b0 = *(float *)(iVar7 + (iVar6 + iVar22 + 3 + 0x108) * 4 + 8),
               fRam2006e3b0 = (*(float *)(iVar7 + (iVar22 + 3 + iVar5 + 0x108) * 4 + 8) -
                              fRam2006e3b0) * fVar28 + fRam2006e3b0, uVar21 != 4 &&
               (fRam2006e3b4 = *(float *)(iVar7 + (iVar6 + iVar22 + 4 + 0x108) * 4 + 8),
               fRam2006e3b4 = (*(float *)(iVar7 + (iVar22 + 4 + iVar5 + 0x108) * 4 + 8) -
                              fRam2006e3b4) * fVar28 + fRam2006e3b4, uVar21 != 5)))) &&
             ((fRam2006e3b8 = *(float *)(iVar7 + (iVar6 + iVar22 + 5 + 0x108) * 4 + 8),
              fRam2006e3b8 = (*(float *)(iVar7 + (iVar22 + 5 + iVar5 + 0x108) * 4 + 8) -
                             fRam2006e3b8) * fVar28 + fRam2006e3b8, uVar21 != 6 &&
              ((fRam2006e3bc = *(float *)(iVar7 + (iVar6 + iVar22 + 6 + 0x108) * 4 + 8),
               fRam2006e3bc = (*(float *)(iVar7 + (iVar22 + 6 + iVar5 + 0x108) * 4 + 8) -
                              fRam2006e3bc) * fVar28 + fRam2006e3bc, uVar21 != 7 &&
               (fRam2006e3c0 = *(float *)(iVar7 + (iVar6 + iVar22 + 7 + 0x108) * 4 + 8),
               fRam2006e3c0 = (*(float *)(iVar7 + (iVar5 + iVar22 + 7 + 0x108) * 4 + 8) -
                              fRam2006e3c0) * fVar28 + fRam2006e3c0, uVar21 != 8)))))) {
            iVar17 = iVar17 * 0x11;
            iVar25 = iVar25 * 0x11;
            fRam2006e3c4 = *(float *)(iVar7 + (iVar17 + iVar22 + 8 + 0x108) * 4 + 8);
            fRam2006e3c4 = (*(float *)(iVar7 + (iVar22 + 8 + iVar25 + 0x108) * 4 + 8) - fRam2006e3c4
                           ) * fVar28 + fRam2006e3c4;
            if ((uVar21 != 9) &&
               ((((fRam2006e3c8 = *(float *)(iVar7 + (iVar17 + iVar22 + 9 + 0x108) * 4 + 8),
                  fRam2006e3c8 = (*(float *)(iVar7 + (iVar22 + 9 + iVar25 + 0x108) * 4 + 8) -
                                 fRam2006e3c8) * fVar28 + fRam2006e3c8, uVar21 != 10 &&
                  (fRam2006e3cc = *(float *)(iVar7 + (iVar17 + iVar22 + 10 + 0x108) * 4 + 8),
                  fRam2006e3cc = (*(float *)(iVar7 + (iVar22 + 10 + iVar25 + 0x108) * 4 + 8) -
                                 fRam2006e3cc) * fVar28 + fRam2006e3cc, uVar21 != 0xb)) &&
                 (fRam2006e3d0 = *(float *)(iVar7 + (iVar17 + iVar22 + 0xb + 0x108) * 4 + 8),
                 fRam2006e3d0 = (*(float *)(iVar7 + (iVar22 + 0xb + iVar25 + 0x108) * 4 + 8) -
                                fRam2006e3d0) * fVar28 + fRam2006e3d0, uVar21 != 0xc)) &&
                (((fRam2006e3d4 = *(float *)(iVar7 + (iVar17 + iVar22 + 0xc + 0x108) * 4 + 8),
                  fRam2006e3d4 = (*(float *)(iVar7 + (iVar22 + 0xc + iVar25 + 0x108) * 4 + 8) -
                                 fRam2006e3d4) * fVar28 + fRam2006e3d4, uVar21 != 0xd &&
                  (fRam2006e3d8 = *(float *)(iVar7 + (iVar17 + iVar22 + 0xd + 0x108) * 4 + 8),
                  fRam2006e3d8 = (*(float *)(iVar7 + (iVar22 + 0xd + iVar25 + 0x108) * 4 + 8) -
                                 fRam2006e3d8) * fVar28 + fRam2006e3d8, uVar21 != 0xe)) &&
                 (fRam2006e3dc = *(float *)(iVar7 + (iVar17 + iVar22 + 0xe + 0x108) * 4 + 8),
                 fRam2006e3dc = (*(float *)(iVar7 + (iVar22 + 0xe + iVar25 + 0x108) * 4 + 8) -
                                fRam2006e3dc) * fVar28 + fRam2006e3dc, uVar21 != 0xf)))))) {
              fRam2006e3e0 = *(float *)(iVar7 + (iVar17 + iVar22 + 0xf + 0x108) * 4 + 8);
              fRam2006e3e0 = (*(float *)(iVar7 + (iVar25 + iVar22 + 0xf + 0x108) * 4 + 8) -
                             fRam2006e3e0) * fVar28 + fRam2006e3e0;
            }
          }
        }
      }
      goto LAB_0c4c5b3a;
    }
  }
LAB_0c4c5b26:
  if (uRam2006e3e4 != 0) {
    func_0x0c4349c0(&fRam2006e3a4,0,(uint)uRam2006e3e4 << 2);
  }
LAB_0c4c5b3a:
  fVar28 = (float)*(uint *)(iVar7 + 0x414) * fVar14 * fVar29 +
           (float)*(uint *)(iVar7 + 0x418) * fVar15 * fVar32 +
           (float)*(uint *)(iVar7 + 0x41c) * fVar16 * fVar33;
  uVar24 = (uint)(0.0 < fVar28) * (int)fVar28;
  if ((uVar24 == 0) || (iRam2006e3e8 == 0)) {
    fVar29 = 1.0;
  }
  else {
    fVar29 = fVar14 * fRam2006e3a4 * fVar29 + fVar15 * fRam2006e3a8 * fVar32 +
             fVar16 * fRam2006e3ac * fVar33 + 1.0 + fRam2006e3b0;
    if ((char)(bVar26 & 0xf | (byte)(((uint)(fVar29 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar29 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar29) << 0x1d) >> 0x18)) < '\0') {
      fVar29 = 1.0;
    }
  }
  fVar29 = (float)uVar24 / fVar29;
  *param_1 = (uint)(0.0 < fVar29) * (int)fVar29;
  return uVar10 | uVar19;
}


