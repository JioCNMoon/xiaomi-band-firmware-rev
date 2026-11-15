/* paddingLeft @ 0xc8c388c */

void paddingLeft(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *unaff_r4;
  int *piVar13;
  uint *puVar14;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint unaff_r9;
  uint *puVar18;
  uint *puVar19;
  uint unaff_r10;
  uint *puVar20;
  short sVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  bVar22 = (param_2 >> 0x1b & 1) != 0;
  bVar23 = param_2 >> 0x1c == 0;
code_r0x0c8c388e:
  if (bVar22 && !bVar23) {
    if (0xffffffef < unaff_r9) {
code_r0x0c8c38da:
      uVar24 = func_0x0c12bd0c();
      iVar3 = (int)uVar24;
      if (*(char *)(iVar3 + 0x264) != '\x02') {
        func_0x0c908a08(1,uRam0c8c3920,uRam0c8c391c,*(char *)(iVar3 + 0x264),unaff_r4,unaff_r5);
        func_0x0ca00af4(*(undefined4 *)(iVar3 + 0x260));
      }
      func_0x0c8c30d0(iVar3,(int)((ulonglong)uVar24 >> 0x20));
      if (*(char *)(iVar3 + 0x264) == '\0') {
        func_0x0ca00484(*(undefined4 *)(iVar3 + 0x260));
        return;
      }
      return;
    }
    uVar9 = unaff_r9 + 0x10 & 0xfffffff0;
    puVar5 = (undefined1 *)func_0x0c6896b8(uVar9);
    *unaff_r6 = uVar9 | 1;
    unaff_r6[1] = unaff_r9;
    unaff_r6[2] = (uint)puVar5;
  }
  else {
    puVar5 = (undefined1 *)((int)unaff_r6 + 1);
    *(char *)unaff_r6 = (char)(unaff_r9 << 1);
  }
  func_0x0ca006d4(puVar5,unaff_r10,unaff_r9 + 1);
code_r0x0c8c372c:
  uVar9 = unaff_r7[0xc];
  unaff_r6[4] = unaff_r7[10];
  uVar12 = unaff_r7[0xb];
  unaff_r6[6] = uVar9;
  unaff_r6[5] = uVar12;
  unaff_r6[3] = unaff_r7[9];
code_r0x0c8c373c:
  puVar18 = *(uint **)(unaff_r7[3] + 0x270);
  puVar15 = *(uint **)(unaff_r7[3] + 0x274);
  puVar20 = unaff_r6 + 7;
  puVar16 = puVar15;
  puVar19 = unaff_r6;
  while (puVar18 != puVar16) {
    puVar17 = puVar16 + -7;
    uVar9 = puVar16[-6];
    uVar12 = puVar16[-5];
    puVar19[-7] = *puVar17;
    puVar19[-6] = uVar9;
    puVar19[-5] = uVar12;
    *puVar17 = 0;
    puVar16[-6] = 0;
    puVar16[-5] = 0;
    puVar19[-3] = puVar16[-3];
    puVar19[-2] = puVar16[-2];
    puVar19[-1] = puVar16[-1];
    puVar19[-4] = puVar16[-4];
    puVar16 = puVar17;
    puVar19 = puVar19 + -7;
  }
  puVar15 = unaff_r6 + (iRam0c8c384c * ((uint)((int)puVar15 - (int)puVar18) >> 2) & 0x3fffffff) * -7
  ;
  uVar9 = unaff_r7[3];
  puVar16 = *(uint **)(uVar9 + 0x274);
  puVar19 = *(uint **)(uVar9 + 0x278);
  *(uint **)(uVar9 + 0x274) = puVar20;
  *(int *)(uVar9 + 0x278) = unaff_r8;
  puVar18 = *(uint **)(uVar9 + 0x270);
  *(uint **)(uVar9 + 0x270) = puVar15;
  while (puVar17 = puVar16, puVar18 != puVar17) {
    puVar16 = puVar17 + -7;
    if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
      func_0x0c6888b8(puVar17[-5],*puVar16 & 0xfffffffe);
    }
  }
  if (puVar18 != (uint *)0x0) {
    func_0x0c6888b8(puVar18,(int)puVar19 - (int)puVar18);
  }
code_r0x0c8c3496:
  if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  }
  puVar6 = puRam0c8c350c;
  puVar16 = (uint *)(uint)*(ushort *)((int)unaff_r7 + 0x46);
  unaff_r5 = (uint *)((int)unaff_r5 + 1);
  if (puVar16 != (uint *)0x4) {
    func_0x0c1241d4(uRam0c8c3524,0x5c0,0);
    goto code_r0x0c8c34b6;
  }
  if (unaff_r5 < (uint *)unaff_r7[0xe]) {
    puVar18 = (uint *)unaff_r7[0x10];
    puVar20 = (uint *)((int)unaff_r5 * 0x10);
    puVar15 = puVar18 + (int)unaff_r5 * 4;
    if (*(short *)((int)puVar15 + 0xe) == 3) {
      puVar17 = unaff_r7 + 6;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0xc] = 0;
      puVar19 = puVar6;
      do {
        puVar19 = (uint *)((int)puVar19 + 1);
      } while (*(byte *)puVar19 != 0);
      if (*(short *)((int)puVar15 + 0xe) == 3) {
        unaff_r4 = (uint *)puVar15[2];
        uVar9 = puVar18[(int)unaff_r5 * 4];
        puVar16 = (uint *)0x3;
        puVar7 = puRam0c8c3518;
        if (unaff_r4 + uVar9 * 8 == unaff_r4) goto code_r0x0c8c3344;
        uVar12 = (int)puVar19 - (int)puVar6;
        unaff_r7[2] = (uint)unaff_r5;
        unaff_r5 = unaff_r4 + uVar9 * 8;
        puVar19 = puVar6;
        do {
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto code_r0x0c8c34b6;
          puVar6 = unaff_r4;
          if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
            if (uVar12 == 0xd - *(byte *)((int)unaff_r4 + 0xd)) goto code_r0x0c8c3302;
          }
          else if (uVar12 == *unaff_r4) goto code_r0x0c8c34c2;
code_r0x0c8c3274:
          unaff_r4 = unaff_r4 + 8;
          if (unaff_r5 == unaff_r4) {
            unaff_r5 = (uint *)unaff_r7[2];
            puVar7 = puRam0c8c3518;
code_r0x0c8c3344:
            do {
              unaff_r4 = puRam0c8c3518;
              puVar7 = (uint *)((int)puVar7 + 1);
            } while (*(byte *)puVar7 != 0);
            if (puVar16 == (uint *)0x3) {
              puVar19 = (uint *)puVar15[2];
              puVar8 = puVar19 + *(int *)((int)puVar18 + (int)puVar20) * 8;
              puVar6 = puRam0c8c351c;
              puVar14 = (uint *)0x3;
              if (puVar8 != puVar19) {
                uVar9 = (int)puVar7 - (int)puRam0c8c3518;
                unaff_r7[2] = (uint)unaff_r5;
                do {
                  uVar2 = uRam0c8c3824;
                  unaff_r5 = puVar8;
                  if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x15))
                  goto code_r0x0c8c34b6;
                  if ((int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x13) < 0) {
                    puVar6 = puVar19;
                    if (uVar9 == 0xd - *(byte *)((int)puVar19 + 0xd)) {
code_r0x0c8c353e:
                      if (puVar6 != unaff_r4) {
                        *unaff_r7 = (uint)puVar16;
                        unaff_r7[1] = uVar9;
                        iVar3 = func_0x0c130b9c(uVar2);
                        puVar16 = (uint *)*unaff_r7;
                        uVar9 = unaff_r7[1];
                        if (iVar3 != 0) goto code_r0x0c8c338c;
                      }
                      unaff_r5 = (uint *)unaff_r7[2];
                      puVar6 = puRam0c8c351c;
                      puVar14 = puVar16;
                      if (puVar8 != puVar19) {
                        uVar1 = *(ushort *)((int)puVar19 + 0x1e);
                        if ((uVar1 & 0x20) == 0) {
                          func_0x0c908a08(2,uRam0c8c3834,uRam0c8c3830);
                          unaff_r7[9] = uVar1 & 0x20;
                          puVar14 = (uint *)(uint)*(ushort *)((int)puVar15 + 0xe);
                          puVar6 = puRam0c8c351c;
                        }
                        else {
                          unaff_r7[9] = puVar19[4];
                          puVar14 = (uint *)(uint)*(ushort *)((int)puVar15 + 0xe);
                          puVar6 = puRam0c8c351c;
                        }
                      }
                      goto code_r0x0c8c339c;
                    }
                  }
                  else if (uVar9 == *puVar19) {
                    puVar6 = (uint *)puVar19[2];
                    goto code_r0x0c8c353e;
                  }
code_r0x0c8c338c:
                  puVar19 = puVar19 + 8;
                } while (puVar8 != puVar19);
                unaff_r5 = (uint *)unaff_r7[2];
                puVar6 = puRam0c8c351c;
                puVar14 = puVar16;
              }
code_r0x0c8c339c:
              do {
                unaff_r4 = puRam0c8c351c;
                puVar6 = (uint *)((int)puVar6 + 1);
              } while (*(byte *)puVar6 != 0);
              if (puVar14 == (uint *)0x3) {
                puVar16 = (uint *)puVar15[2];
                puVar19 = puVar16 + *(int *)((int)puVar18 + (int)puVar20) * 8;
                uVar9 = 3;
                puVar7 = puRam0c8c382c;
                puVar14 = unaff_r5;
                if (puVar16 != puVar19) {
                  unaff_r7[2] = (uint)unaff_r5;
                  uVar9 = (int)puVar6 - (int)unaff_r4;
                  unaff_r7[1] = 3;
                  unaff_r5 = puVar16;
                  do {
                    uVar2 = uRam0c8c3828;
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15))
                    goto code_r0x0c8c34b6;
                    puVar16 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
                    if ((int)puVar16 < 0) {
                      puVar6 = unaff_r5;
                      if (uVar9 == 0xd - *(byte *)((int)unaff_r5 + 0xd)) {
code_r0x0c8c359c:
                        if (puVar6 != unaff_r4) {
                          *unaff_r7 = uVar9;
                          iVar3 = func_0x0c130b9c(uVar2);
                          uVar9 = *unaff_r7;
                          if (iVar3 != 0) goto code_r0x0c8c33de;
                        }
                        uVar9 = unaff_r7[1];
                        puVar14 = (uint *)unaff_r7[2];
                        puVar7 = puRam0c8c382c;
                        if (unaff_r5 != puVar19) {
                          uVar1 = *(ushort *)((int)unaff_r5 + 0x1e);
                          if ((uVar1 & 0x20) == 0) {
                            func_0x0c908a08(2,uRam0c8c3834,uRam0c8c3838);
                            unaff_r7[10] = uVar1 & 0x20;
                            uVar9 = (uint)*(ushort *)((int)puVar15 + 0xe);
                            puVar7 = puRam0c8c382c;
                          }
                          else {
                            unaff_r7[10] = unaff_r5[4];
                            uVar9 = (uint)*(ushort *)((int)puVar15 + 0xe);
                            puVar7 = puRam0c8c382c;
                          }
                        }
                        goto code_r0x0c8c35ce;
                      }
                    }
                    else if (uVar9 == *unaff_r5) {
                      puVar6 = (uint *)unaff_r5[2];
                      goto code_r0x0c8c359c;
                    }
code_r0x0c8c33de:
                    unaff_r5 = unaff_r5 + 8;
                  } while (unaff_r5 != puVar19);
                  uVar9 = unaff_r7[1];
                  puVar7 = puRam0c8c382c;
                  puVar14 = (uint *)unaff_r7[2];
                }
code_r0x0c8c35ce:
                do {
                  unaff_r5 = puVar14;
                  puVar6 = puVar7;
                  puVar16 = puRam0c8c382c;
                  puVar7 = (uint *)((int)puVar6 + 1);
                  puVar14 = unaff_r5;
                } while ((byte)*puVar6 != 0);
                if (uVar9 == 3) {
                  puVar19 = (uint *)puVar15[2];
                  unaff_r7[2] = (uint)unaff_r5;
                  uVar9 = (int)puVar6 - (int)puVar16;
                  unaff_r4 = puVar19 + *(int *)((int)puVar18 + (int)puVar20) * 8;
                  for (; puVar6 = puRam0c8c382c, puVar19 != unaff_r4; puVar19 = puVar19 + 8) {
                    unaff_r5 = (uint *)0x3;
                    if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x15))
                    goto code_r0x0c8c34b6;
                    if ((int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x13) < 0) {
                      puVar7 = puVar19;
                      if (uVar9 == 0xd - *(byte *)((int)puVar19 + 0xd)) {
code_r0x0c8c3690:
                        if (puVar7 != puVar16) {
                          unaff_r7[1] = uVar9;
                          iVar3 = func_0x0c130b9c(puVar6);
                          uVar9 = unaff_r7[1];
                          puVar16 = puRam0c8c382c;
                          if (iVar3 != 0) goto code_r0x0c8c3610;
                        }
                        unaff_r5 = (uint *)unaff_r7[2];
                        unaff_r4 = (uint *)(*(ushort *)((int)puVar19 + 0x1e) & 0x20);
                        if ((*(ushort *)((int)puVar19 + 0x1e) & 0x20) == 0) {
                          func_0x0c908a08(2,uRam0c8c3834,uRam0c8c383c);
                          unaff_r7[0xb] = (uint)unaff_r4;
                          sVar21 = *(short *)((int)puVar15 + 0xe);
                          puVar16 = puRam0c8c3854;
                        }
                        else {
                          unaff_r7[0xb] = puVar19[4];
                          sVar21 = *(short *)((int)puVar15 + 0xe);
                          puVar16 = puRam0c8c3854;
                        }
                        goto code_r0x0c8c364a;
                      }
                    }
                    else if (uVar9 == *puVar19) {
                      puVar7 = (uint *)puVar19[2];
                      goto code_r0x0c8c3690;
                    }
code_r0x0c8c3610:
                  }
                  unaff_r5 = (uint *)unaff_r7[2];
                  sVar21 = 3;
                  puVar16 = puRam0c8c3854;
code_r0x0c8c364a:
                  do {
                    puVar6 = puVar16;
                    puVar19 = puRam0c8c3854;
                    puVar16 = (uint *)((int)puVar6 + 1);
                  } while ((byte)*puVar6 != 0);
                  if (sVar21 == 3) {
                    pbVar4 = (byte *)((int)puVar18 + (int)puVar20);
                    puVar15 = (uint *)puVar15[2];
                    puVar18 = (uint *)((int)puVar6 - (int)puRam0c8c3854);
                    puVar20 = puVar15 + *(int *)pbVar4 * 8;
                    do {
                      if (puVar20 == puVar15) {
code_r0x0c8c345e:
                        puVar15 = *(uint **)(unaff_r7[3] + 0x274);
                        puVar16 = *(uint **)(unaff_r7[3] + 0x278);
                        if (puVar16 == puVar15) {
                          uVar12 = (int)puVar16 - *(int *)(unaff_r7[3] + 0x270);
                          iVar3 = iRam0c8c3840 * ((int)uVar12 >> 2);
                          uVar9 = iVar3 + 1;
                          if (uRam0c8c3844 < uVar9) goto code_r0x0c8c38da;
                          uVar10 = uRam0c8c3844;
                          if (((uRam0c8c3848 < uVar12) ||
                              (uVar11 = iVar3 * 2, uVar10 = uVar9, (uint)(iVar3 * 2) < uVar9)) ||
                             (uVar10 = uVar11, uVar9 = uVar11, uVar11 != 0)) {
                            uVar11 = uVar10;
                            uVar9 = func_0x0c6896b8(uVar11 * 0x1c);
                          }
                          unaff_r8 = uVar11 * 0x1c + uVar9;
                          unaff_r6 = (uint *)(uVar9 + uVar12);
                          if (unaff_r6 == (uint *)0x0) goto code_r0x0c8c373c;
                          if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
                            unaff_r9 = unaff_r7[7];
                            unaff_r10 = unaff_r7[8];
                            bVar22 = 9 < unaff_r9;
                            bVar23 = unaff_r9 == 10;
                            goto code_r0x0c8c388e;
                          }
                          uVar9 = puVar17[1];
                          uVar12 = puVar17[2];
                          *unaff_r6 = *puVar17;
                          unaff_r6[1] = uVar9;
                          unaff_r6[2] = uVar12;
                          goto code_r0x0c8c372c;
                        }
                        puVar18 = puVar15 + 7;
                        if (puVar15 != (uint *)0x0) {
                          if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
                            puVar17 = (uint *)unaff_r7[7];
                            puVar19 = (uint *)unaff_r7[8];
                            if (puVar17 < (uint *)0xb) {
                              pbVar4 = (byte *)((int)puVar15 + 1);
                              *(byte *)puVar15 = (byte)((int)puVar17 << 1);
                            }
                            else {
                              if ((uint *)0xffffffef < puVar17) goto code_r0x0c8c38da;
                              puVar20 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
                              pbVar4 = (byte *)func_0x0c6896b8(puVar20);
                              *puVar15 = (uint)puVar20 | 1;
                              puVar15[1] = (uint)puVar17;
                              puVar15[2] = (uint)pbVar4;
                            }
                            func_0x0ca006d4(pbVar4,puVar19,(byte *)((int)puVar17 + 1));
                          }
                          else {
                            uVar9 = puVar17[1];
                            uVar12 = puVar17[2];
                            *puVar15 = *puVar17;
                            puVar15[1] = uVar9;
                            puVar15[2] = uVar12;
                          }
                          uVar12 = unaff_r7[10];
                          uVar10 = unaff_r7[0xc];
                          uVar9 = unaff_r7[9];
                          puVar15[5] = unaff_r7[0xb];
                          puVar15[6] = uVar10;
                          puVar15[3] = uVar9;
                          puVar15[4] = uVar12;
                        }
                        *(uint **)(unaff_r7[3] + 0x274) = puVar18;
                        goto code_r0x0c8c3496;
                      }
                      puVar16 = (uint *)(uint)*(ushort *)((int)puVar15 + 0xe);
                      if (-1 < (int)puVar16 << 0x15) goto code_r0x0c8c34b6;
                      unaff_r4 = (uint *)((int)puVar16 << 0x13);
                      if ((int)unaff_r4 < 0) {
                        puVar16 = puVar15;
                        if (puVar18 == (uint *)(0xd - (uint)*(byte *)((int)puVar15 + 0xd))) {
code_r0x0c8c343e:
                          if ((puVar16 == puVar19) ||
                             (iVar3 = func_0x0c130b9c(uRam0c8c3528,puVar16,puVar18), iVar3 == 0)) {
                            uVar1 = *(ushort *)((int)puVar15 + 0x1e);
                            if ((uVar1 & 0x20) == 0) {
                              func_0x0c908a08(2,uRam0c8c3834,uRam0c8c3850);
                              unaff_r7[0xc] = uVar1 & 0x20;
                            }
                            else {
                              unaff_r7[0xc] = puVar15[4];
                            }
                            goto code_r0x0c8c345e;
                          }
                        }
                      }
                      else if (puVar18 == (uint *)*puVar15) {
                        puVar16 = (uint *)puVar15[2];
                        goto code_r0x0c8c343e;
                      }
                      puVar15 = puVar15 + 8;
                    } while( true );
                  }
                }
              }
            }
            break;
          }
        } while( true );
      }
      func_0x0c1241d4(uRam0c8c3524,0x483,0);
    }
    func_0x0c908a08(2,uRam0c8c3508,uRam0c8c352c,unaff_r5);
  }
  piVar13 = (int *)unaff_r7[0x13];
  if (piVar13 != (int *)0x0) {
    iVar3 = *piVar13;
    while (iVar3 != 0) {
      if (piVar13[2] == iVar3) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      func_0x0c13904c();
      *piVar13 = iVar3;
    }
    if (piVar13[4] != 0) {
      func_0x0c6888b8(piVar13[4],1);
    }
    func_0x0c6888b8(piVar13,0x14);
  }
  func_0x0c13904c(unaff_r7[0x16]);
  if (unaff_r7[0x15] != 0) {
    func_0x0c6888b8(unaff_r7[0x15],1);
  }
  return;
code_r0x0c8c34b6:
  uVar12 = 0;
  func_0x0c1241d4(uRam0c8c3524,0x7ca);
  puVar6 = unaff_r4;
code_r0x0c8c34c2:
  unaff_r4 = (uint *)puVar6[2];
code_r0x0c8c3302:
  puVar7 = puRam0c8c350c;
  if (unaff_r4 != puVar19) {
    *unaff_r7 = (uint)puVar16;
    unaff_r7[1] = uVar12;
    iVar3 = func_0x0c130b9c(puVar7);
    puVar16 = (uint *)*unaff_r7;
    uVar12 = unaff_r7[1];
    unaff_r4 = puVar6;
    if (iVar3 != 0) goto code_r0x0c8c3274;
  }
  bVar22 = puVar6 != unaff_r5;
  unaff_r5 = (uint *)unaff_r7[2];
  puVar7 = puRam0c8c3518;
  if (bVar22) {
    if ((int)((uint)*(ushort *)((int)puVar6 + 0x1e) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)puVar6 + 0x1e) << 0x13) < 0) {
        puVar6 = puVar6 + 4;
      }
      else {
        puVar6 = (uint *)puVar6[6];
      }
      func_0x0c15d9c8(puVar17,puVar6);
      puVar16 = (uint *)(uint)*(ushort *)((int)puVar15 + 0xe);
      puVar7 = puRam0c8c3518;
    }
    else {
      func_0x0c908a08(2,uRam0c8c3508,uRam0c8c3510);
      func_0x0c15d9c8(puVar17,uRam0c8c3514);
      puVar16 = (uint *)(uint)*(ushort *)((int)puVar15 + 0xe);
      puVar7 = puRam0c8c3518;
    }
  }
  goto code_r0x0c8c3344;
}

