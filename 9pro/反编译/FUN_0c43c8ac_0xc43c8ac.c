//  @ 0xc43c8ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c43c8ac(int param_1,uint param_2,undefined4 param_3,int param_4,uint *param_5,
                   undefined4 param_6,int *param_7,int *param_8,uint param_9,uint param_10,
                   uint param_11,uint param_12,uint param_13,int param_14,undefined4 param_15,
                   undefined4 param_16,undefined4 param_17,undefined1 param_18,int param_19,
                   uint param_20,undefined4 param_21,undefined4 param_22,undefined4 param_23)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar6;
  undefined4 uVar7;
  char *pcVar8;
  short sVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  short sVar22;
  undefined1 *puVar23;
  undefined *puVar24;
  char *pcVar25;
  int iVar26;
  uint *puVar27;
  undefined4 *puVar28;
  undefined2 uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  undefined4 *puVar34;
  int *piVar35;
  int *piVar36;
  byte *unaff_r5;
  int unaff_r6;
  int iVar37;
  uint *puVar38;
  int *unaff_r7;
  uint *puVar39;
  byte *pbVar40;
  uint uVar41;
  uint *puVar42;
  int *piVar43;
  int iVar44;
  byte *pbVar45;
  byte *pbVar46;
  uint uVar47;
  byte *pbVar48;
  int *in_r12;
  byte *pbVar49;
  undefined4 *puVar50;
  byte *pbVar51;
  bool bVar52;
  undefined8 uVar53;
  longlong lVar54;
  uint in_stack_00000058;
  byte *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  byte bVar5;
  
  if (param_4 == 0x10) {
    unaff_r7[0xc5] = 0;
    if (unaff_r6 == 0) {
      if (param_1 == 0) {
        if (param_2 < 2) {
          if (unaff_r7[0x6c] == 0) {
            iVar30 = func_0x0c1e828c(unaff_r7[0xb] + 0x1d);
            iVar11 = func_0x0c1e8298(unaff_r7[0xb] + 0xc,0x11);
            if (iVar30 != iVar11) {
              iVar30 = 0x39;
              goto LAB_0c43c8b4;
            }
          }
          uVar33 = *(uint *)unaff_r7[9];
          uVar47 = func_0x0c1e83ce(unaff_r7 + 0x8f);
          uVar19 = func_0x0c1e83ce(unaff_r7 + 0x84);
          uVar41 = (int)unaff_r5 * uVar33;
          if ((uVar33 == 0) ||
             ((unaff_r5 == (byte *)(uVar41 / uVar33) &&
              ((uVar41 == 0 || ((uVar41 * 8) / uVar41 == 8)))))) {
            if (uVar19 < uVar47) {
              uVar19 = uVar47;
            }
            uVar41 = uVar33 >> 3;
            uVar47 = uVar41 * uVar19;
            if (((uVar41 == 0) || (uVar19 == uVar47 / uVar41)) &&
               (uVar19 = uVar19 * (uVar33 & 7) + 7 >> 3, uVar41 = uVar19 + uVar47,
               !CARRY4(uVar19,uVar47))) {
              unaff_r7[3] = (uint)(0xfffffffa < uVar41);
              if ((0xfffffffa >= uVar41) &&
                 (unaff_r5 == (byte *)(((uVar41 + 5) * (int)unaff_r5) / (uVar41 + 5)))) {
                iVar30 = func_0x0c1e8a76(unaff_r7[0xd2]);
                unaff_r7[6] = iVar30;
                if (iVar30 != 0) {
                  piVar43 = unaff_r7 + 0x66;
                  unaff_r7[5] = unaff_r7[3];
                  unaff_r7[4] = 1;
                  pbVar48 = (byte *)(unaff_r7[0xb] + 0x21);
LAB_0c43c954:
                  unaff_r5 = pbVar48;
                  if (unaff_r7[0xc5] != 0) goto LAB_0c43c99c;
                  iVar30 = unaff_r7[0xb];
                  if ((unaff_r5 + (0xc - iVar30) <= (byte *)unaff_r7[0xd2]) &&
                     ((byte *)unaff_r7[0xb] <= unaff_r5)) {
                    uVar19 = func_0x0c1e828c(unaff_r5);
                    if ((int)uVar19 < 0) {
                      if (unaff_r7[0x6e] == 0) {
                        iVar30 = 0x3f;
                        goto LAB_0c43c998;
                      }
                      goto LAB_0c43c99c;
                    }
                    if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar30) + uVar19) ||
                       (uVar47 = uVar19 + 0xc, unaff_r5 + uVar47 < (byte *)unaff_r7[0xb])) {
                      unaff_r7[0xc5] = 0x40;
                      goto LAB_0c43c99c;
                    }
                    unaff_r7[10] = (int)(unaff_r5 + 8);
                    iVar30 = func_0x0c1e8332(unaff_r5,0x2c76f828);
                    if (iVar30 == 0) {
                      iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f82d);
                      iVar30 = 0;
                      if (iVar11 == 0) {
                        iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f832);
                        if (iVar11 == 0) {
                          iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f837);
                          if (iVar11 == 0) {
                            piVar35 = (int *)0xc43cd63;
                            uVar53 = func_0x0c1e8332(unaff_r5,0x2c76f83c);
                            piVar36 = (int *)((ulonglong)uVar53 >> 0x20);
                            puVar39 = (uint *)uVar53;
                            if (puVar39 == (uint *)0x0) {
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f841);
                              if (iVar11 != 0) {
                                iVar30 = unaff_r7[0x70];
                                iVar11 = iVar30;
                                if (iVar30 == 0) goto LAB_0c43cc1e;
                                pbVar48 = unaff_r5 + 7;
                                uVar47 = 0;
                                while ((uVar19 != uVar47 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0)))
                                {
                                  uVar47 = uVar47 + 1;
                                }
                                if (uVar47 - 1 < 0x4f) {
                                  uVar41 = uVar47 + 1;
                                  iVar11 = func_0x0c1e8a76(uVar41);
                                  if (iVar11 == 0) {
                                    pcVar13 = (char *)0x0;
                                  }
                                  else {
                                    func_0x0c1ba740(iVar11,unaff_r7[10],uVar47);
                                    iVar30 = 0;
                                    if (uVar41 <= uVar19) {
                                      iVar30 = uVar19 - uVar41;
                                    }
                                    *(undefined1 *)(iVar11 + uVar47) = 0;
                                    pcVar13 = (char *)func_0x0c1e8a76(iVar30 + 1);
                                    if (pcVar13 != (char *)0x0) {
                                      func_0x0c1ba740(pcVar13,unaff_r7[10] + uVar41,iVar30);
                                      pcVar13[iVar30] = '\0';
                                      pcVar8 = pcVar13;
                                      do {
                                        pcVar25 = pcVar8;
                                        pcVar8 = pcVar25 + 1;
                                      } while (*pcVar25 != '\0');
                                      iVar30 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar11,pcVar13,
                                                               (int)pcVar25 - (int)pcVar13);
                                      goto LAB_0c43ceb6;
                                    }
                                  }
                                  iVar30 = 0x53;
                                }
                                else {
                                  pcVar13 = (char *)0x0;
                                  iVar30 = 0x59;
                                  iVar11 = 0;
                                }
LAB_0c43ceb6:
                                func_0x0c1e8abc(iVar11);
LAB_0c43cebe:
                                func_0x0c1e8abc(pcVar13);
                                unaff_r7[0xc5] = iVar30;
                                iVar11 = iVar30;
joined_r0x0c43cec8:
                                if (iVar30 == 0) goto LAB_0c43cc1e;
                                goto LAB_0c43c99c;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f846);
                              if (iVar11 != 0) {
                                iVar11 = 0;
                                if (unaff_r7[0x70] == 0) {
                                  iVar30 = 0;
                                  goto LAB_0c43cc1e;
                                }
                                unaff_r7[0x55] = *piVar43;
                                unaff_r7[0x56] = unaff_r7[0x67];
                                unaff_r7[0x57] = unaff_r7[0x68];
                                unaff_r7[0x58] = unaff_r7[0x69];
                                in_r12 = unaff_r7 + 0x59;
                                *in_r12 = unaff_r7[0x6a];
                                unaff_r7[0x5a] = unaff_r7[0x6b];
                                unaff_r7[0x45] = 0;
                                unaff_r7[0x4d] = 0;
                                pbVar48 = unaff_r5 + 7;
                                uVar47 = 0;
                                while ((uVar19 != uVar47 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0)))
                                {
                                  uVar47 = uVar47 + 1;
                                }
                                unaff_r7[2] = uVar47 + 2;
                                if (uVar47 + 2 < uVar19) {
                                  if (uVar47 - 1 < 0x4f) {
                                    iVar44 = func_0x0c1e8a76(uVar47 + 1);
                                    if (iVar44 == 0) {
                                      iVar30 = 0x53;
                                    }
                                    else {
                                      func_0x0c1ba740(iVar44,unaff_r7[10],uVar47);
                                      iVar30 = unaff_r7[10];
                                      *(undefined1 *)(iVar44 + uVar47) = 0;
                                      if (*(char *)(iVar30 + uVar47 + 1) == '\0') {
                                        unaff_r7[0x57] = unaff_r7[0x72];
                                        param_5 = (uint *)(uVar19 - unaff_r7[2]);
                                        iVar30 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                                                 unaff_r7[2] + unaff_r7[10]);
                                        if (iVar30 == 0) {
                                          iVar30 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar44,
                                                                   unaff_r7[0x45],unaff_r7[0x4d]);
                                        }
                                        else if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                                          iVar30 = 0x70;
                                        }
                                      }
                                      else {
                                        iVar30 = 0x48;
                                      }
                                    }
                                  }
                                  else {
                                    iVar44 = 0;
                                    iVar30 = 0x59;
                                  }
                                }
                                else {
                                  iVar44 = 0;
                                  iVar30 = 0x4b;
                                }
                                func_0x0c1e8abc(iVar44);
                                func_0x0c1e8abc(unaff_r7[0x45]);
                                unaff_r7[0xc5] = iVar30;
                                goto joined_r0x0c43cec8;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f84b);
                              if (iVar11 != 0) {
                                iVar30 = unaff_r7[0x70];
                                iVar11 = iVar30;
                                if (iVar30 == 0) goto LAB_0c43cc1e;
                                unaff_r7[0x55] = *piVar43;
                                unaff_r7[0x56] = unaff_r7[0x67];
                                unaff_r7[0x57] = unaff_r7[0x68];
                                unaff_r7[0x58] = unaff_r7[0x69];
                                in_r12 = unaff_r7 + 0x59;
                                *in_r12 = unaff_r7[0x6a];
                                unaff_r7[0x5a] = unaff_r7[0x6b];
                                if (uVar19 < 5) {
                                  iVar30 = 0x1e;
                                  pcVar13 = (char *)0x0;
                                  iVar11 = 0;
                                  iVar44 = 0;
                                }
                                else {
                                  pbVar48 = unaff_r5 + 7;
                                  uVar47 = 0;
                                  do {
                                    pbVar48 = pbVar48 + 1;
                                    if (*pbVar48 == 0) break;
                                    uVar47 = uVar47 + 1;
                                  } while (uVar19 != uVar47);
                                  unaff_r7[2] = uVar47 + 3;
                                  if (uVar47 + 3 < uVar19) {
                                    if (uVar47 - 1 < 0x4f) {
                                      iVar11 = func_0x0c1e8a76(uVar47 + 1);
                                      if (iVar11 == 0) {
                                        pcVar13 = (char *)0x0;
                                        iVar44 = 0;
                                      }
                                      else {
                                        func_0x0c1ba740(iVar11,unaff_r7[10],uVar47);
                                        iVar30 = unaff_r7[10];
                                        *(undefined1 *)(iVar11 + uVar47) = 0;
                                        if (*(char *)(iVar30 + uVar47 + 2) != '\0') {
                                          pcVar13 = (char *)0x0;
                                          iVar44 = 0;
                                          iVar30 = 0x48;
                                          goto LAB_0c43d14a;
                                        }
                                        pbVar48 = unaff_r5 + uVar47 + 10;
                                        iVar30 = 0;
                                        do {
                                          iVar44 = iVar30;
                                          iVar30 = iVar44 + 1;
                                          if (iVar30 == (uVar19 - 2) - uVar47) break;
                                          pbVar48 = pbVar48 + 1;
                                          in_r12 = (int *)(uint)*pbVar48;
                                        } while (in_r12 != (int *)0x0);
                                        *unaff_r7 = iVar44;
                                        unaff_r7[1] = (uint)*(byte *)(unaff_r7[10] + uVar47 + 1);
                                        iVar44 = func_0x0c1e8a76();
                                        if (iVar44 == 0) {
                                          pcVar13 = (char *)0x0;
                                        }
                                        else {
                                          func_0x0c1ba740(iVar44,unaff_r7[2] + unaff_r7[10],
                                                          *unaff_r7);
                                          iVar30 = *unaff_r7;
                                          *(undefined1 *)(iVar44 + iVar30) = 0;
                                          unaff_r7[2] = iVar30 + uVar47 + 4;
                                          iVar30 = 0;
                                          for (uVar47 = unaff_r7[2];
                                              (uVar47 < uVar19 &&
                                              (*(char *)(unaff_r7[10] + uVar47) != '\0'));
                                              uVar47 = uVar47 + 1) {
                                            iVar30 = iVar30 + 1;
                                          }
                                          *unaff_r7 = iVar30;
                                          pcVar13 = (char *)func_0x0c1e8a76();
                                          if (pcVar13 != (char *)0x0) {
                                            func_0x0c1ba740(pcVar13,unaff_r7[10] + unaff_r7[2],
                                                            *unaff_r7);
                                            iVar30 = *unaff_r7;
                                            pcVar13[iVar30] = '\0';
                                            uVar47 = unaff_r7[2] + 1 + iVar30;
                                            piVar35 = (int *)0x0;
                                            if (uVar47 <= uVar19) {
                                              piVar35 = (int *)(uVar19 - uVar47);
                                            }
                                            param_5 = (uint *)(uVar47 + unaff_r7[10]);
                                            if (unaff_r7[1] == 0) {
                                              iVar30 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar11,iVar44
                                                                       ,pcVar13);
                                            }
                                            else {
                                              unaff_r7[0x57] = unaff_r7[0x72];
                                              unaff_r7[0x45] = 0;
                                              unaff_r7[0x4d] = 0;
                                              iVar30 = func_0x0c1eea28(unaff_r7 + 0x45,
                                                                       unaff_r7 + 0x4d);
                                              if (iVar30 == 0) {
                                                param_5 = (uint *)unaff_r7[0x45];
                                                iVar30 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar11,
                                                                         iVar44,pcVar13);
                                              }
                                              else {
                                                param_5 = (uint *)piVar35;
                                                if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                                                  iVar30 = 0x70;
                                                }
                                              }
                                              func_0x0c1e8abc(unaff_r7[0x45]);
                                            }
                                            goto LAB_0c43d14a;
                                          }
                                        }
                                      }
                                      iVar30 = 0x53;
                                    }
                                    else {
                                      pcVar13 = (char *)0x0;
                                      iVar30 = 0x59;
                                      iVar44 = 0;
                                      iVar11 = 0;
                                    }
                                  }
                                  else {
                                    pcVar13 = (char *)0x0;
                                    iVar30 = 0x4b;
                                    iVar44 = 0;
                                    iVar11 = 0;
                                  }
                                }
LAB_0c43d14a:
                                func_0x0c1e8abc(iVar11);
                                func_0x0c1e8abc(iVar44);
                                goto LAB_0c43cebe;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f850);
                              if (iVar11 != 0) {
                                if (uVar19 == 7) {
                                  bVar21 = unaff_r5[8];
                                  unaff_r7[0xa3] = 1;
                                  unaff_r7[0xa4] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
                                  unaff_r7[0xa5] = (uint)unaff_r5[10];
                                  unaff_r7[0xa6] = (uint)unaff_r5[0xb];
                                  unaff_r7[0xa7] = (uint)unaff_r5[0xc];
                                  unaff_r7[0xa8] = (uint)unaff_r5[0xd];
                                  unaff_r7[0xa9] = (uint)unaff_r5[0xe];
LAB_0c43cd10:
                                  unaff_r7[0xc5] = 0;
                                  iVar11 = 0;
                                  goto LAB_0c43cc1e;
                                }
                                iVar30 = 0x49;
                                goto LAB_0c43c998;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f855);
                              if (iVar11 != 0) {
                                if (uVar19 == 9) {
                                  bVar21 = unaff_r5[8];
                                  unaff_r7[0xaa] = 1;
                                  unaff_r7[0xab] =
                                       (uint)unaff_r5[0xb] +
                                       ((uint)unaff_r5[10] +
                                       ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
                                  unaff_r7[0xac] =
                                       (uint)unaff_r5[0xf] +
                                       ((uint)unaff_r5[0xe] +
                                       ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100)
                                       * 0x100;
                                  unaff_r7[0xad] = (uint)unaff_r5[0x10];
LAB_0c43d25c:
                                  unaff_r7[0xc5] = 0;
                                  iVar11 = 0;
                                  goto LAB_0c43cc1e;
                                }
                                iVar30 = 0x4a;
                                goto LAB_0c43c998;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f85a);
                              if (iVar11 != 0) {
                                if (uVar19 == 4) {
                                  bVar21 = unaff_r5[8];
                                  unaff_r7[0xae] = 1;
                                  unaff_r7[0xaf] =
                                       (uint)unaff_r5[0xb] +
                                       ((uint)unaff_r5[10] +
                                       ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
                                  goto LAB_0c43cd10;
                                }
                                iVar30 = 0x60;
                                goto LAB_0c43c998;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f85f);
                              if (iVar11 != 0) {
                                if (uVar19 == 0x20) {
                                  bVar21 = unaff_r5[8];
                                  unaff_r7[0xb0] = 1;
                                  unaff_r7[0xb1] =
                                       (uint)unaff_r5[0xb] +
                                       ((uint)unaff_r5[10] +
                                       ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
                                  unaff_r7[0xb2] =
                                       (uint)unaff_r5[0xf] +
                                       ((uint)unaff_r5[0xe] +
                                       ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100)
                                       * 0x100;
                                  unaff_r7[0xb3] =
                                       (uint)unaff_r5[0x13] +
                                       ((uint)unaff_r5[0x12] +
                                       ((uint)unaff_r5[0x11] + (uint)unaff_r5[0x10] * 0x100) * 0x100
                                       ) * 0x100;
                                  unaff_r7[0xb4] =
                                       (uint)unaff_r5[0x17] +
                                       ((uint)unaff_r5[0x16] +
                                       ((uint)unaff_r5[0x15] + (uint)unaff_r5[0x14] * 0x100) * 0x100
                                       ) * 0x100;
                                  unaff_r7[0xb5] =
                                       (uint)unaff_r5[0x1b] +
                                       ((uint)unaff_r5[0x1a] +
                                       ((uint)unaff_r5[0x19] + (uint)unaff_r5[0x18] * 0x100) * 0x100
                                       ) * 0x100;
                                  unaff_r7[0xb6] =
                                       (uint)unaff_r5[0x1f] +
                                       ((uint)unaff_r5[0x1e] +
                                       ((uint)unaff_r5[0x1d] + (uint)unaff_r5[0x1c] * 0x100) * 0x100
                                       ) * 0x100;
                                  unaff_r7[0xb7] =
                                       (uint)unaff_r5[0x23] +
                                       ((uint)unaff_r5[0x22] +
                                       ((uint)unaff_r5[0x21] + (uint)unaff_r5[0x20] * 0x100) * 0x100
                                       ) * 0x100;
                                  unaff_r7[0xb8] =
                                       (uint)unaff_r5[0x27] +
                                       ((uint)unaff_r5[0x26] +
                                       ((uint)unaff_r5[0x25] + (uint)unaff_r5[0x24] * 0x100) * 0x100
                                       ) * 0x100;
                                  goto LAB_0c43d25c;
                                }
                                iVar30 = 0x61;
                                goto LAB_0c43c998;
                              }
                              iVar11 = func_0x0c1e8332(unaff_r5,0x2c76f864);
                              if (iVar11 != 0) {
                                if (uVar19 == 1) {
                                  unaff_r7[0xb9] = 1;
                                  unaff_r7[0xba] = (uint)unaff_r5[8];
                                  goto LAB_0c43cd8c;
                                }
                                iVar30 = 0x62;
                                goto LAB_0c43c998;
                              }
                              iVar30 = func_0x0c1e8332(unaff_r5,0x2c76f869);
                              if (iVar30 == 0) {
                                if ((unaff_r7[0x6d] != 0) || ((int)((uint)unaff_r5[4] << 0x1a) < 0))
                                {
                                  if (unaff_r7[0x71] != 0) {
                                    iVar30 = unaff_r7[4];
                                    uVar41 = piVar43[iVar30 + 0x5b];
                                    if (CARRY4(uVar47,uVar41)) {
                                      iVar30 = 0x4d;
                                      goto LAB_0c43c998;
                                    }
                                    iVar11 = piVar43[iVar30 + 0x58];
                                    unaff_r7[2] = uVar47 + uVar41;
                                    iVar11 = func_0x0c1e8a84(iVar11);
                                    iVar44 = unaff_r7[2];
                                    if (iVar11 == 0) goto LAB_0c43cc68;
                                    piVar43[iVar30 + 0x58] = iVar11;
                                    piVar43[iVar30 + 0x5b] = iVar44;
                                    pbVar48 = unaff_r5 + -1;
                                    pbVar10 = (byte *)(iVar11 + uVar41);
                                    do {
                                      pbVar48 = pbVar48 + 1;
                                      *pbVar10 = *pbVar48;
                                      pbVar10 = pbVar10 + 1;
                                    } while (unaff_r5 + uVar19 + 0xb != pbVar48);
                                    unaff_r7[0xc5] = 0;
                                  }
                                  iVar30 = 1;
                                  iVar11 = 0;
                                  goto LAB_0c43cc1e;
                                }
                                iVar30 = 0x45;
                                goto LAB_0c43c998;
                              }
                              unaff_r7[0x55] = *piVar43;
                              unaff_r7[0x56] = unaff_r7[0x67];
                              unaff_r7[0x57] = unaff_r7[0x68];
                              unaff_r7[0x58] = unaff_r7[0x69];
                              in_r12 = unaff_r7 + 0x59;
                              unaff_r7[0xbb] = 1;
                              *in_r12 = unaff_r7[0x6a];
                              unaff_r7[0x5a] = unaff_r7[0x6b];
                              unaff_r7[0x4d] = 0;
                              if (unaff_r7[0xbc] != 0) {
                                func_0x0c1e8e18(unaff_r7 + 0xbc);
                                func_0x0c1e8abc(unaff_r7[0xbd]);
                                unaff_r7[0xbd] = 0;
                                unaff_r7[0xbe] = 0;
                                unaff_r7[0xbb] = 0;
                              }
                              pbVar10 = unaff_r5 + 7;
                              uVar47 = 0;
                              pbVar48 = pbVar10;
                              while ((uVar19 != uVar47 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                                uVar47 = uVar47 + 1;
                              }
                              uVar41 = uVar47 + 2;
                              if (uVar19 <= uVar41) {
                                iVar30 = 0x4b;
                                goto LAB_0c43c998;
                              }
                              if (0x4e < uVar47 - 1) {
                                iVar30 = 0x59;
                                goto LAB_0c43c998;
                              }
                              unaff_r7[2] = uVar47 + 1;
                              iVar30 = func_0x0c1e8a76(uVar47 + 1);
                              unaff_r7[0xbc] = iVar30;
                              if (iVar30 == 0) {
LAB_0c43cc68:
                                iVar30 = 0x53;
                                goto LAB_0c43c998;
                              }
                              iVar11 = unaff_r7[2];
                              *(undefined1 *)(iVar30 + uVar47) = 0;
                              uVar33 = 0;
                              do {
                                pbVar10 = pbVar10 + 1;
                                *(byte *)(unaff_r7[0xbc] + uVar33) = *pbVar10;
                                uVar33 = uVar33 + 1;
                              } while (uVar47 != uVar33);
                              if (*(char *)(unaff_r7[10] + iVar11) == '\0') {
                                unaff_r7[0x57] = unaff_r7[0x73];
                                param_5 = (uint *)(uVar19 - uVar41);
                                iVar30 = func_0x0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,
                                                         unaff_r7[10] + uVar41);
                                if ((iVar30 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]))
                                {
                                  iVar30 = 0x71;
                                }
                                unaff_r7[0xbe] = unaff_r7[0x4d];
                                if (iVar30 == 0) {
                                  if (unaff_r7[0x4d] != 0) {
                                    unaff_r7[0xc5] = 0;
                                    iVar30 = 0;
                                    iVar11 = 0;
                                    goto LAB_0c43cc1e;
                                  }
                                  iVar30 = 100;
                                  goto LAB_0c43c998;
                                }
                                unaff_r7[0xc5] = iVar30;
                                goto LAB_0c43c99c;
                              }
                              iVar30 = 0x48;
                            }
                            else {
                              uVar47 = (uint)*(byte *)(unaff_r7 + 0x8f);
                              if (uVar47 != 3) {
                                puVar24 = &UNK_0c43cda0;
                                iVar44 = 0;
                                iVar11 = 0;
                                switch(uVar47) {
                                case 0:
                                case 4:
                                  unaff_r7[0xed] = (int)(uVar47 * 0xf + unaff_r7[0x7c]) >> 4;
                                  uVar47 = unaff_r7[0xef] * 0xf;
                                case 2:
                                case 6:
                                  unaff_r7[0xef] = (int)(uVar47 + unaff_r7[0x86]) >> 4;
                                  unaff_r7[0xf0] = unaff_r7[0xf0] * 0x3f + unaff_r7[0x90] >> 6;
                                  for (uVar19 = 0; uVar19 < 6; uVar19 = uVar19 + 1 & 0xffff) {
                                    piVar43[uVar19 + 0x32] = piVar43[uVar19 + 0x33];
                                    piVar43[uVar19 + 0x2b] = piVar43[uVar19 + 0x2c];
                                    piVar43[uVar19 + 0x39] = piVar43[uVar19 + 0x3a];
                                    piVar43[uVar19 + 0x40] = piVar43[uVar19 + 0x41];
                                  }
                                  unaff_r7[0x9e] = unaff_r7[0xee];
                                  unaff_r7[0x97] = unaff_r7[0xed];
                                  unaff_r7[0xa5] = unaff_r7[0xef];
                                  unaff_r7[0xac] = unaff_r7[0xf0];
                                  iVar30 = func_0x0c4bc5ec(unaff_r7 + 0x98,7);
                                  iVar11 = func_0x0c4bc66e(unaff_r7 + 0x98,7);
                                  uVar19 = func_0x0c4bc5ec(unaff_r7 + 0x91,7);
                                  uVar47 = func_0x0c4bc66e(unaff_r7 + 0x91,7);
                                  uVar41 = func_0x0c4bc5ec(unaff_r7 + 0x9f,7);
                                  uVar33 = func_0x0c4bc66e(unaff_r7 + 0x9f,7);
                                  uVar15 = func_0x0c4bc5ec(unaff_r7 + 0xa6,7);
                                  uVar16 = func_0x0c4bc66e(unaff_r7 + 0xa6,7);
                                  iVar44 = unaff_r7[0x9b];
                                  if ((iVar44 < 1) || (iVar44 != iVar30)) {
                                    if ((iVar44 < 0) && (iVar44 == iVar11)) {
                                      iVar30 = 0;
                                      for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                                        piVar43[uVar20 + 0x67] = piVar43[uVar20 + 0x68];
                                        iVar30 = iVar30 + piVar43[uVar20 + 0x68];
                                      }
                                      if ((unaff_r5 < (byte *)0xc9) ||
                                         (iVar11 = unaff_r7[0xe2] * 2,
                                         iVar44 + unaff_r7[0xe2] * -2 < 0 == SBORROW4(iVar44,iVar11)
                                         )) {
                                        unaff_r7[0xd4] = iVar44;
                                      }
                                      else {
                                        unaff_r7[0xd4] = iVar11;
                                      }
                                      puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar30) >> 3
                                      ;
                                    }
                                  }
                                  else {
                                    iVar30 = 0;
                                    for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                                      piVar43[uVar20 + 0x4f] = piVar43[uVar20 + 0x50];
                                      iVar30 = iVar30 + piVar43[uVar20 + 0x50];
                                    }
                                    if ((unaff_r5 < (byte *)0xc9) ||
                                       (iVar11 = unaff_r7[0xde] * 2,
                                       iVar44 == iVar11 ||
                                       iVar44 + unaff_r7[0xde] * -2 < 0 != SBORROW4(iVar44,iVar11)))
                                    {
                                      unaff_r7[0xbc] = iVar44;
                                    }
                                    else {
                                      unaff_r7[0xbc] = iVar11;
                                    }
                                    puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar30) >> 3;
                                  }
                                  puVar39 = puRam200f0ad8;
                                  uVar20 = puRam200f0ad8[0x2e];
                                  if (((int)uVar20 < 1) || (uVar20 != uVar19)) {
                                    if (((int)uVar20 < 0) && (uVar20 == uVar47)) {
                                      iVar30 = 0;
                                      for (uVar19 = 0; uVar19 < 7; uVar19 = uVar19 + 1 & 0xffff) {
                                        puVar39[uVar19 + 0x5f] = puVar39[uVar19 + 0x60];
                                        iVar30 = iVar30 + puVar39[uVar19 + 0x60];
                                      }
                                      puVar39[0x66] = uVar20;
                                      puVar39[0x7b] = (int)(uVar20 + iVar30) >> 3;
                                    }
                                  }
                                  else {
                                    iVar30 = 0;
                                    for (uVar19 = 0; uVar19 < 7; uVar19 = uVar19 + 1 & 0xffff) {
                                      puVar39[uVar19 + 0x47] = puVar39[uVar19 + 0x48];
                                      iVar30 = iVar30 + puVar39[uVar19 + 0x48];
                                    }
                                    puVar39[0x4e] = uVar20;
                                    puVar39[0x77] = (int)(uVar20 + iVar30) >> 3;
                                  }
                                  uVar19 = puVar39[0x3c];
                                  if (((int)uVar19 < 1) || (uVar19 != uVar41)) {
                                    if (((int)uVar19 < 0) && (uVar19 == uVar33)) {
                                      iVar30 = 0;
                                      for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
                                        puVar39[uVar47 + 0x6f] = puVar39[uVar47 + 0x70];
                                        iVar30 = iVar30 + puVar39[uVar47 + 0x70];
                                      }
                                      puVar39[0x76] = uVar19;
                                      puVar39[0x7d] = (int)(uVar19 + iVar30) >> 3;
                                    }
                                  }
                                  else {
                                    iVar30 = 0;
                                    for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
                                      puVar39[uVar47 + 0x57] = puVar39[uVar47 + 0x58];
                                      iVar30 = iVar30 + puVar39[uVar47 + 0x58];
                                    }
                                    puVar39[0x5e] = uVar19;
                                    puVar39[0x79] = (int)(uVar19 + iVar30) >> 3;
                                  }
                                  uVar19 = puVar39[0x43];
                                  if (((int)uVar19 < 1) || (uVar19 != uVar15)) {
                                    if (((int)uVar19 < 0) && (uVar19 == uVar16)) {
                                      puVar39[0x7e] = uVar19;
                                    }
                                  }
                                  else {
                                    puVar39[0x7a] = uVar19;
                                  }
                                  puVar39[0x82] =
                                       (int)(puVar39[0x82] * 0x3f +
                                            (int)((puVar39[0x78] - puVar39[0x7c]) * 4) / 10) >> 6;
                                  puVar39[0x80] =
                                       (int)(puVar39[0x80] * 0x3f +
                                            (int)((puVar39[0x77] - puVar39[0x7b]) * 4) / 10) >> 6;
                                  puVar39[0x85] =
                                       (int)((int)((puVar39[0x79] - puVar39[0x7d]) * 4) / 10 +
                                            puVar39[0x85] * 0x3f) >> 6;
                                  uVar19 = puVar39[0x7a] - puVar39[0x7e];
                                  if ((int)puVar39[0x86] < (int)uVar19) {
                                    puVar39[0x86] = (int)(puVar39[0x86] * 0x3f + uVar19) >> 6;
                                  }
                                  else {
                                    puVar39[0x86] = uVar19;
                                  }
                                  puVar39 = puRam200f0ad8;
                                  if ((char)puRam200f0ad8[0x558] != '\0') {
                                    *(char *)(puRam200f0ad8 + 0x558) =
                                         (char)puRam200f0ad8[0x558] + -1;
                                  }
                                  uVar19 = *puVar39;
                                  if ((199 < uVar19) && (uVar19 == (uVar19 / 0x19) * 0x19)) {
                                    func_0x0c4bb7e4(puVar39 + 0xfe,(int)puVar39 + 0x155a,
                                                    (int)puVar39 + 0x1555);
                                    func_0x0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,
                                                    (int)puRam200f0ad8 + 0x1556);
                                    func_0x0c4bb7e4(puRam200f0ad8 + 0x3e2,
                                                    (int)puRam200f0ad8 + 0x155e,
                                                    (int)puRam200f0ad8 + 0x1557);
                                    uVar47 = 0;
                                    for (uVar19 = 0; puVar39 = puRam200f0ad8, uVar19 < 5;
                                        uVar19 = uVar19 + 1 & 0xffff) {
                                      uVar1 = *(ushort *)
                                               ((int)puRam200f0ad8 + (uVar19 + 0xadd) * 2 + 4);
                                      *(ushort *)((int)puRam200f0ad8 + (uVar19 + 0xadc) * 2 + 4) =
                                           uVar1;
                                      uVar47 = uVar1 + uVar47 & 0xffff;
                                    }
                                    uVar33 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
                                    uVar19 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
                                    uVar41 = uVar33 + uVar19 >> 1;
                                    *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar41;
                                    *(char *)((int)puVar39 + 0x15ca) =
                                         (char)((uVar41 + uVar47 & 0xffff) / 6);
                                    uVar47 = *puVar39;
                                    if (uVar47 == 200) {
                                      if (uVar33 < 0x1f) {
                                        bVar21 = *(byte *)((int)puVar39 + 0x1557);
                                        *(byte *)((int)puVar39 + 0x1553) = bVar21;
                                        if (bVar21 < 0x5b) {
                                          if (bVar21 < 0x3c) {
                                            *(byte *)((int)puVar39 + 0x1553) = bVar21 % 10 + 0x3c;
                                          }
                                        }
                                        else {
                                          *(byte *)((int)puVar39 + 0x1553) = bVar21 % 10 + 0x5a;
                                        }
                                      }
                                      else {
                                        *(undefined1 *)((int)puVar39 + 0x1553) =
                                             *(undefined1 *)((int)puVar39 + 0x1557);
                                      }
                                    }
                                    else {
                                      if (uVar33 < 0x29) {
                                        if (uVar33 < 0x15) {
                                          iVar30 = 1;
                                        }
                                        else {
                                          iVar30 = 2;
                                        }
                                      }
                                      else {
                                        iVar30 = 3;
                                      }
                                      bVar21 = *(byte *)((int)puVar39 + 0x1557);
                                      *(byte *)((int)puVar39 + 0x1553) = bVar21;
                                      uVar41 = (uint)(byte)puVar39[0x555] + iVar30;
                                      if (uVar41 < bVar21) {
                                        *(char *)((int)puVar39 + 0x1553) = (char)uVar41;
                                      }
                                      else {
                                        iVar30 = (uint)(byte)puVar39[0x555] - iVar30;
                                        if ((int)(uint)bVar21 < iVar30) {
                                          *(char *)((int)puVar39 + 0x1553) = (char)iVar30;
                                        }
                                      }
                                    }
                                    bVar21 = *(byte *)((int)puVar39 + 0x1553);
                                    *(byte *)(puVar39 + 0x555) = bVar21;
                                    uVar41 = puVar39[0x82];
                                    if (((((int)uVar41 < 1) ||
                                         (uVar33 = puVar39[0x80], (int)uVar33 < 1)) ||
                                        (uVar15 = puVar39[0x7f], (int)uVar15 < 1)) ||
                                       ((((int)puVar39[0x81] < 1 || ((int)puVar39[0x85] < 1)) ||
                                        ((int)puVar39[0x84] < 1)))) {
                                      puVar39[0x8e] = iRam200aeda4 - 98000;
                                      puVar39[0x8f] = 50000;
                                    }
                                    else {
                                      puVar39[0x8e] =
                                           ((int)(((uVar41 * (uRam200aeda8 / 100)) / uVar33) *
                                                 uVar15) / (int)puVar39[0x81]) * 100;
                                      puVar39[0x8f] =
                                           (int)(((int)(puVar39[0x85] * 5000) / (int)uVar33) *
                                                uVar15) / (int)puVar39[0x84];
                                    }
                                    bVar3 = bRam200aeda1;
                                    uVar33 = (uint)bRam200aeda1;
                                    uVar15 = (uint)bRam200aeda1;
                                    if (((uVar15 < uVar19) && (uVar15 < (ushort)puVar39[0x557])) &&
                                       ((35000 < (int)puVar39[0x8f] && (0x46 < bVar21)))) {
                                      *(char *)((int)puVar39 + 0x15d1) =
                                           *(char *)((int)puVar39 + 0x15d1) + '\x01';
                                    }
                                    else if ((uVar33 + 0x14 < uVar19) &&
                                            (uVar33 + 0x14 < (uint)(ushort)puVar39[0x557])) {
                                      *(char *)((int)puVar39 + 0x15d1) =
                                           *(char *)((int)puVar39 + 0x15d1) + '\x01';
                                    }
                                    if ((uVar47 < 0x259) && (7 < *(byte *)((int)puVar39 + 0x15d1)))
                                    {
                                      *(undefined1 *)((int)puVar39 + 0x15d2) = 1;
                                    }
                                    if (uVar47 < 0x1c3) {
                                      *(short *)(puVar39 + 0x575) =
                                           (short)puVar39[0x575] + (short)puVar39[0x557];
                                    }
                                    if ((uVar47 == 0x1c2) &&
                                       (uVar16 = (ushort)puVar39[0x575] / 0xb,
                                       *(short *)((int)puVar39 + 0x15d6) = (short)uVar16,
                                       (int)uVar16 < (int)(uVar33 - 10))) {
                                      *(undefined1 *)(puVar39 + 0x576) = 1;
                                    }
                                    if ((uVar19 < (uint)((int)(uVar33 * 3) >> 2)) ||
                                       ((ushort)puVar39[0x557] < (ushort)(bVar3 >> 1))) {
                                      *(undefined1 *)(puVar39 + 0x558) = 0x28;
                                      *(char *)((int)puVar39 + 0x1561) =
                                           *(char *)((int)puVar39 + 0x1561) + '\x01';
                                    }
                                    else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 <
                                              puVar39[0x8d]) &&
                                            ((int)puVar39[0x8d] < (int)puVar39[0x8e])) {
                                      if ((uVar47 < 0xc9) ||
                                         ((((bVar21 < 0x4c || ((int)puVar39[0x85] < 0x3a99)) ||
                                           (29999 < (int)puVar39[0x8f])) ||
                                          ((int)uVar41 <= (int)puVar39[0x85])))) {
                                        if (uRam200aeda8 * 5 >> 1 < puVar39[0x8e]) {
                                          *(undefined1 *)(puVar39 + 0x558) = 0x28;
                                        }
                                      }
                                      else {
                                        *(undefined1 *)(puVar39 + 0x558) = 0x28;
                                      }
                                    }
                                    if ((100 < uVar47) && (1 < *(byte *)((int)puVar39 + 0x15c9))) {
                                      *(undefined1 *)(puVar39 + 0x558) = 0x3c;
                                    }
                                    if ((bVar21 < 0x41) && (8000 < (int)puVar39[0x85])) {
                                      puVar39[0x8c] = puVar39[0x8c] - 6000;
                                    }
                                    if (((0x78 < bVar21) && ((int)uVar41 >> 1 < (int)puVar39[0x85]))
                                       && ((int)(puVar39[0x80] * 3) >> 1 < (int)puVar39[0x85])) {
                                      *(undefined1 *)(puVar39 + 0x558) = 0x28;
                                    }
                                    if ((char)puVar39[0x558] == '\0') {
                                      uVar33 = puVar39[0x8e];
                                      puVar39[0x8c] = uVar33;
                                      if (((uVar47 < 0x191) || (24999 < (int)puVar39[0x8f])) ||
                                         ((int)uVar33 < 34000)) {
                                        if (((6000 < (int)uVar41) && ((int)puVar39[0x8f] < 32000))
                                           && ((5000 < (int)puVar39[0x85] && (33999 < (int)uVar33)))
                                           ) {
                                          puVar39[0x8c] = uVar33 - 0x1194;
                                        }
                                      }
                                      else {
                                        puVar39[0x8c] = uVar33 - 0x5dc;
                                        if (((int)puVar39[0x8f] < 8000) &&
                                           (0x14 < (int)puVar39[0x83])) {
                                          puVar39[0x8c] = uVar33 - 0x445c;
                                        }
                                      }
                                      if (uVar15 < uVar19) {
                                        uVar19 = puVar39[0x8c];
                                        uVar41 = puVar39[0x8d];
                                        if ((int)(uVar41 + 6000) < (int)uVar19) {
                                          puVar39[0x8d] = uVar41 + 0x5dc;
                                        }
                                        else if (((int)(uVar41 + 5999) < (int)uVar19) ||
                                                (uVar47 < 0x259)) {
                                          puVar39[0x8d] = (int)(uVar41 * 3 + uVar19) >> 2;
                                        }
                                        else {
                                          puVar39[0x8d] = (int)(uVar41 * 0xf + uVar19) >> 4;
                                        }
                                      }
                                      else if ((bVar3 >> 1 < uVar19) &&
                                              (uVar19 = puVar39[0x8d],
                                              uVar19 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258))
                                      {
                                        if ((int)(uVar19 + 3000) < (int)puVar39[0x8c]) {
                                          puVar39[0x8d] = uVar19 + 500;
                                        }
                                        else {
                                          puVar39[0x8d] = (int)(puVar39[0x8c] + uVar19 * 7) >> 3;
                                        }
                                      }
                                    }
                                    uVar19 = (iRam200aeda4 - puVar39[0x8d]) * 0x4000 >> 0x18;
                                    if (uVar19 < 100) {
                                      if (uVar19 < 0x44) {
                                        uVar19 = 0x44;
                                      }
                                    }
                                    else {
                                      uVar19 = 99;
                                    }
                                    uVar19 = uVar19 - 0x44 & 0xff;
                                    if (*(char *)((int)puVar39 + 0x15d2) == '\x01') {
                                      if ((int)puVar39[0x83] < 0x10) {
                                        *(undefined1 *)(puVar39 + 1) =
                                             *(undefined1 *)(uVar19 + 0x2c7ae9b0);
                                      }
                                      else {
                                        *(undefined1 *)(puVar39 + 1) =
                                             *(undefined1 *)(uVar19 + 0x2c7ae990);
                                      }
                                    }
                                    else if ((int)puVar39[0x83] < 0x10) {
                                      *(undefined1 *)(puVar39 + 1) =
                                           *(undefined1 *)(uVar19 + 0x2c7ae9d0);
                                    }
                                    else {
                                      *(undefined1 *)(puVar39 + 1) =
                                           *(undefined1 *)(uVar19 + 0x2c7ae990);
                                    }
                                    puVar42 = puRam200f0ad8;
                                    puVar39 = (uint *)puRam200f0ad8[0x8e];
                                    puVar38 = (uint *)((uRam200aeda8 * 6) / 5);
                                    if (((puVar38 < puVar39) && (cRam200ed942 == '\0')) &&
                                       (39999 < (int)puRam200f0ad8[0x8d])) {
                                      puRam200f0ad8[0x8d] =
                                           (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
                                    }
                                    if (((char)puVar42[1] == 'c') ||
                                       ((((0x1c2 < *puVar42 && ((char)puVar42[1] == 'a')) &&
                                         ((char)puVar42[0x558] != '\0')) ||
                                        ((cRam200ed942 == '\x01' && (70000 < (int)puVar39)))))) {
                                      cVar6 = (char)puVar42[0x56e] + '\x01';
                                      *(char *)(puVar42 + 0x56e) = cVar6;
                                      if (cVar6 == '\x05') {
                                        uVar19 = puVar42[0x88];
                                        if ((int)uVar19 < 0) {
                                          uVar19 = -uVar19;
                                        }
                                        puVar39 = (uint *)((longlong)(int)uVar19 * 0x55555556);
                                        *(char *)((int)puVar42 + 0x15ba) =
                                             (char)uVar19 +
                                             ((char)((ulonglong)((longlong)(int)uVar19 * 0x55555556)
                                                    >> 0x20) - (char)((int)uVar19 >> 0x1f)) * -3 +
                                             -1;
                                        *(undefined1 *)(puVar42 + 0x56e) = 0;
                                      }
                                      *(char *)(puVar42 + 1) =
                                           *(char *)((int)puVar42 + 0x15ba) + 'b';
                                    }
                                    else if (((((int)puVar39 < 37000) ||
                                              (34000 < (int)puVar42[0x8d])) ||
                                             (*(byte *)((int)puVar42 + 0x1561) < 9)) &&
                                            (((puVar39 <= puVar38 || (cRam200ed942 != '\0')) ||
                                             (puVar39 = (uint *)puVar42[0x8d], 39999 < (int)puVar39)
                                             ))) {
                                      if ((cRam200ed942 == '\x01') && (39999 < (int)puVar42[0x8d]))
                                      {
                                        uVar19 = puVar42[0x88];
                                        if ((int)uVar19 < 0) {
                                          uVar19 = -uVar19;
                                        }
                                        puVar39 = (uint *)(uVar19 * 0x55555556);
                                        cVar6 = (char)uVar19 + (char)((int)uVar19 / 3) * -3;
                                        *(char *)((int)puVar42 + 0x15ba) = cVar6 + -1;
                                        *(char *)(puVar42 + 1) = cVar6 + '^';
                                      }
                                      else {
                                        *(undefined1 *)(puVar42 + 0x56e) = 0;
                                        *(undefined1 *)((int)puVar42 + 0x15ba) = 1;
                                      }
                                    }
                                    else {
                                      cVar6 = *(char *)((int)puVar42 + 0x15b9) + '\x01';
                                      *(char *)((int)puVar42 + 0x15b9) = cVar6;
                                      if (cVar6 == '\x05') {
                                        uVar19 = puVar42[0x88];
                                        if ((int)uVar19 < 0) {
                                          uVar19 = -uVar19;
                                        }
                                        *(byte *)((int)puVar42 + 0x15bb) = (byte)uVar19 & 1;
                                        *(undefined1 *)((int)puVar42 + 0x15b9) = 0;
                                      }
                                      *(char *)(puVar42 + 1) =
                                           *(char *)((int)puVar42 + 0x15bb) + '_';
                                      puVar42[0x8d] = 36000;
                                    }
                                    puVar42 = puRam200f0ad8;
                                    uVar19 = *puRam200f0ad8;
                                    if ((uVar19 == 700) && (cRam200ed942 == '\0')) {
                                      if ((byte)puRam200f0ad8[1] < 0x5f) {
                                        if ((byte)puRam200f0ad8[1] < 0x5a) {
                                          puVar39 = (uint *)0x2;
                                          *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
                                        }
                                      }
                                      else {
                                        puVar39 = (uint *)0x1;
                                        *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
                                      }
                                    }
                                    if (700 < uVar19) {
                                      if (((char)puVar42[0x574] == '\x01') &&
                                         (puVar39 = (uint *)(uint)(byte)puVar42[1],
                                         puVar39 < (uint *)0x5f)) {
                                        *(undefined1 *)(puVar42 + 1) = 0x5f;
                                      }
                                      else if (((char)puVar42[0x574] == '\x02') &&
                                              (0x59 < (byte)puVar42[1])) {
                                        *(undefined1 *)(puVar42 + 1) = 0x59;
                                      }
                                    }
                                    if (uVar19 == 400) {
                                      puVar39 = (uint *)0x2;
                                      cRam200ed940 = '\x02';
                                    }
                                    if (cRam200ed940 == '\x02') {
                                      if ((uVar19 < 700) || ((byte)puVar42[1] < 0x5d)) {
                                        if ((0x225 < uVar19) && (0x5e < (byte)puVar42[1])) {
                                          cRam200ed940 = '\x04';
                                        }
                                      }
                                      else {
                                        cRam200ed940 = '\x04';
                                      }
                                    }
                                  }
                                  *puRam200f0ad8 = *puRam200f0ad8 + 1;
                                  return puVar39;
                                case 1:
                                case 3:
                                case 5:
                                  while( true ) {
                                    *(int *)(puVar24 + 0x9c4) =
                                         (int)unaff_r7 -
                                         (int)in_r12 * (*(int *)(uVar47 + iVar44 * 4) >> 3);
                                    *(int *)(uVar47 + ((int)piVar36 + 0x1f1) * 8) =
                                         *(int *)(uVar47 + ((int)piVar36 + 0x1f1) * 8) -
                                         (int)piVar35 *
                                         (*(int *)(uVar47 + (unaff_r5[uVar47] + 0x4be) * 4) >> 3);
                                    *(int *)(puVar24 + 0xf8c) =
                                         *(int *)(puVar24 + 0xf8c) -
                                         (int)in_r12 *
                                         (*(int *)(uVar47 + (unaff_r5[uVar47] + 0x4be) * 4) >> 3);
                                    piVar36 = (int *)((int)piVar43 + 1U & 0xff);
                                    if ((int *)0x6d < piVar36) break;
                                    iVar30 = uVar47 + (int)(piVar36 + 99) * 2;
                                    uVar19 = (int)piVar36 + *(ushort *)(iVar30 + 4) + 0x1c;
                                    sVar22 = (short)uVar19;
                                    *(short *)(iVar30 + 4) = sVar22;
                                    if (0x3ff < (uVar19 & 0xffff)) {
                                      *(short *)(uVar47 + (int)(piVar36 + 99) * 2 + 4) =
                                           sVar22 + -0x400;
                                    }
                                    uVar19 = (uint)*(ushort *)(uVar47 + (int)(piVar36 + 99) * 2 + 4)
                                    ;
                                    if (uVar19 < 0x300) {
                                      if (uVar19 < 0x200) {
                                        uVar41 = uVar19;
                                        if (0xff < uVar19) {
                                          uVar41 = uVar19 - 0x100;
                                        }
                                      }
                                      else {
                                        uVar41 = uVar19 - 0x200;
                                      }
                                    }
                                    else {
                                      uVar41 = uVar19 - 0x300;
                                    }
                                    piVar43 = (int *)(uint)*(byte *)(uVar41 + 0x2c7ae9f0);
                                    piVar35 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar41);
                                    in_r12 = piVar43;
                                    if (0xff < uVar19) {
                                      if (uVar19 < 0x200) {
                                        in_r12 = piVar35;
                                        piVar35 = (int *)-(int)piVar43;
                                      }
                                      else if (uVar19 < 0x300) {
                                        in_r12 = (int *)-(int)piVar43;
                                        piVar35 = (int *)-(int)piVar35;
                                      }
                                      else {
                                        in_r12 = (int *)-(int)piVar35;
                                        piVar35 = piVar43;
                                      }
                                    }
                                    unaff_r5 = (byte *)0x1558;
                                    *(int *)(uVar47 + ((int)piVar36 + 0x7f) * 8) =
                                         *(int *)(uVar47 + ((int)piVar36 + 0x7f) * 8) -
                                         (int)piVar35 *
                                         (*(int *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x1da) * 4
                                                  ) >> 3);
                                    puVar24 = (undefined *)(uVar47 + (int)piVar36 * 8);
                                    *(int *)(puVar24 + 0x3fc) =
                                         *(int *)(puVar24 + 0x3fc) -
                                         (int)in_r12 *
                                         (*(int *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x1da) * 4
                                                  ) >> 3);
                                    *(int *)(uVar47 + (int)(piVar36 + 0x4e) * 8) =
                                         *(int *)(uVar47 + (int)(piVar36 + 0x4e) * 8) -
                                         (int)piVar35 *
                                         (*(int *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x34c) * 4
                                                  ) >> 3);
                                    unaff_r7 = *(int **)(puVar24 + 0x9c4);
                                    iVar44 = *(byte *)(uVar47 + 0x1558) + 0x34c;
                                    piVar43 = piVar36;
                                  }
                                  if ((uint *)0x19 < puVar39) {
                                    *(undefined4 *)
                                     (uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x1da) * 4) =
                                         *(undefined4 *)(uVar47 + 0x58);
                                    *(undefined4 *)
                                     (uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x34c) * 4) =
                                         *(undefined4 *)(uVar47 + 0x30);
                                    puVar39 = *(uint **)(uVar47 + 0x80);
                                    *(uint **)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x4be) * 4) =
                                         puVar39;
                                    bVar21 = *(char *)(uVar47 + 0x1558) + 1;
                                    *(byte *)(uVar47 + 0x1558) = bVar21;
                                    if (0x95 < bVar21) {
                                      *(undefined1 *)(uVar47 + 0x1558) = 0;
                                    }
                                  }
                                  return puVar39;
                                }
                                goto LAB_0c43cc1e;
                              }
                              if (uVar19 == 1) {
                                uVar19 = (uint)unaff_r5[8];
                                if (uVar19 < (uint)unaff_r7[0x92]) {
                                  unaff_r7[0x97] = 1;
                                  unaff_r7[0x99] = uVar19;
                                  unaff_r7[0x9a] = uVar19;
                                  unaff_r7[0x98] = uVar19;
LAB_0c43cd8c:
                                  unaff_r7[0xc5] = 0;
                                  iVar11 = 0;
                                  goto LAB_0c43cc1e;
                                }
                                iVar30 = 0x67;
                              }
                              else {
                                iVar30 = 0x2b;
                              }
                            }
                          }
                          else {
                            cVar6 = (char)unaff_r7[0x8f];
                            if (cVar6 == '\x03') {
                              if (uVar19 <= (uint)unaff_r7[0x92]) {
                                pbVar48 = unaff_r5 + 7;
                                for (uVar47 = 0; uVar19 != uVar47; uVar47 = uVar47 + 1) {
                                  pbVar48 = pbVar48 + 1;
                                  *(byte *)(unaff_r7[0x91] + uVar47 * 4 + 3) = *pbVar48;
                                }
LAB_0c43ccd0:
                                unaff_r7[0xc5] = 0;
                                iVar11 = 0;
                                goto LAB_0c43cc1e;
                              }
                              iVar30 = 0x27;
                            }
                            else {
                              if (cVar6 == '\0') {
                                if (uVar19 == 2) {
                                  bVar21 = unaff_r5[8];
                                  unaff_r7[0x93] = 1;
                                  iVar11 = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
                                  unaff_r7[0x95] = iVar11;
                                  unaff_r7[0x96] = iVar11;
                                  unaff_r7[0x94] = iVar11;
                                  goto LAB_0c43cd10;
                                }
                                goto LAB_0c43c976;
                              }
                              if (cVar6 == '\x02') {
                                if (uVar19 == 6) {
                                  bVar21 = unaff_r5[8];
                                  unaff_r7[0x93] = 1;
                                  unaff_r7[0x94] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
                                  unaff_r7[0x95] = (uint)unaff_r5[0xb] + (uint)unaff_r5[10] * 0x100;
                                  unaff_r7[0x96] = (uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100
                                  ;
                                  goto LAB_0c43ccd0;
                                }
                                iVar30 = 0x29;
                              }
                              else {
                                iVar30 = 0x2a;
                              }
                            }
                          }
                          goto LAB_0c43c998;
                        }
                        unaff_r7[0x92] = uVar19 / 3;
                        if (0xff < uVar19 / 3 - 1) {
                          iVar30 = 0x26;
                          goto LAB_0c43c998;
                        }
                        if (unaff_r7[0x91] == 0) {
                          iVar11 = func_0x0c1e8a76(0x400);
                          unaff_r7[0x91] = iVar11;
                          if (iVar11 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
                          if (unaff_r7[0x92] != 0) {
                            unaff_r7[0x92] = 0;
                            goto LAB_0c43cc68;
                          }
                        }
                        else {
LAB_0c43cbce:
                          iVar11 = 0;
                          do {
                            *(undefined1 *)(unaff_r7[0x91] + iVar11) = 0;
                            *(undefined1 *)(unaff_r7[0x91] + iVar11 + 1) = 0;
                            *(undefined1 *)(unaff_r7[0x91] + iVar11 + 2) = 0;
                            iVar44 = unaff_r7[0x91] + iVar11;
                            iVar11 = iVar11 + 4;
                            *(undefined1 *)(iVar44 + 3) = 0xff;
                          } while (iVar11 != 0x400);
                          if (unaff_r7[0x91] == 0) goto LAB_0c43cc5a;
                          iVar44 = 0;
                          in_r12 = (int *)0xff;
                          puVar23 = (undefined1 *)unaff_r7[10];
                          for (iVar11 = 0; iVar11 != unaff_r7[0x92]; iVar11 = iVar11 + 1) {
                            *(undefined1 *)(unaff_r7[0x91] + iVar44) = *puVar23;
                            *(undefined1 *)(unaff_r7[0x91] + iVar44 + 1) = puVar23[1];
                            *(undefined1 *)(unaff_r7[0x91] + iVar44 + 2) = puVar23[2];
                            *(undefined1 *)(unaff_r7[0x91] + iVar44 + 3) = 0xff;
                            iVar44 = iVar44 + 4;
                            puVar23 = puVar23 + 3;
                          }
                        }
                        unaff_r7[0xc5] = 0;
                        unaff_r7[4] = 2;
                        iVar11 = 0;
                      }
                      else {
                        iVar11 = 1;
                      }
                    }
                    else {
                      uVar47 = uVar19 + unaff_r7[5];
                      if ((CARRY4(uVar19,unaff_r7[5])) ||
                         (iVar30 = 0, (uint)unaff_r7[0xd2] < uVar47)) {
                        iVar30 = 0x5f;
                        goto LAB_0c43c998;
                      }
                      func_0x0c1ba740(unaff_r7[5] + unaff_r7[6],unaff_r7[10],uVar19);
                      unaff_r7[5] = uVar47;
                      unaff_r7[4] = 3;
                      iVar11 = iVar30;
                    }
LAB_0c43cc1e:
                    if (unaff_r7[0x6c] == 0 && iVar30 == 0) {
                      iVar30 = func_0x0c1e828c(unaff_r5);
                      iVar44 = func_0x0c1e828c(unaff_r5 + iVar30 + 8);
                      iVar30 = func_0x0c1e8298(unaff_r5 + 4,iVar30 + 4);
                      if (iVar44 != iVar30) {
                        iVar30 = 0x39;
                        goto LAB_0c43c998;
                      }
                    }
                    if (iVar11 != 0) goto LAB_0c43c99c;
                    pbVar48 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
                    if ((unaff_r5 < pbVar48) && (0xb < (int)pbVar48 - (int)unaff_r5)) {
                      if (((*unaff_r5 == 0x89) &&
                          (((((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) &&
                             (unaff_r5[3] == 0x47)) && ((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)))
                            ) && (unaff_r5[6] == 0x1a)))) && (unaff_r5[7] == 10)) {
                        pbVar48 = (byte *)unaff_r7[10];
                      }
                      else {
                        uVar19 = func_0x0c1e828c(unaff_r5);
                        if ((uVar19 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar19 + 0xc))) {
                          pbVar48 = unaff_r5 + uVar19 + 0xc;
                        }
                      }
                    }
                    goto LAB_0c43c954;
                  }
                  if (unaff_r7[0x6e] != 0) goto LAB_0c43c99c;
LAB_0c43c976:
                  iVar30 = 0x1e;
LAB_0c43c998:
                  unaff_r7[0xc5] = iVar30;
                  goto LAB_0c43c99c;
                }
                iVar30 = 0x53;
                goto LAB_0c43c8b4;
              }
            }
          }
          iVar30 = 0x5c;
        }
        else {
          iVar30 = 0x22;
        }
      }
      else {
        iVar30 = 0x21;
      }
    }
    else {
      iVar30 = 0x20;
    }
  }
  else {
    iVar30 = 0x25;
  }
LAB_0c43c8b4:
  unaff_r7[0xc5] = iVar30;
  goto LAB_0c43ca76;
LAB_0c43c99c:
  if (unaff_r7[0xc5] == 0) {
    if (((char)unaff_r7[0x8f] == '\x03') && (unaff_r7[0x91] == 0)) {
      iVar30 = 0x6a;
    }
    else {
      iVar30 = func_0x0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)func_0x0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar19 = *(uint *)unaff_r7[9];
        uVar47 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar47 + 7 >> 3;
        unaff_r7[0xb] = iVar30;
        iVar30 = func_0x0c1e8404(uVar19 + 7 >> 3);
        iVar11 = unaff_r7[0xb];
        if (4 < uVar19) {
          iVar44 = func_0x0c1e8404(uVar19 + 3 >> 3,unaff_r7[10]);
          iVar11 = unaff_r7[0xb];
          iVar30 = iVar30 + iVar44;
        }
        unaff_r7[0xb] = iVar11;
        iVar11 = func_0x0c1e8404(uVar19 + 3 >> 2,uVar47 + 3 >> 3);
        iVar44 = unaff_r7[0xb];
        iVar30 = iVar30 + iVar11;
        if (2 < uVar19) {
          iVar11 = func_0x0c1e8404(uVar19 + 1 >> 2,uVar47 + 3 >> 2);
          iVar44 = unaff_r7[0xb];
          iVar30 = iVar30 + iVar11;
        }
        unaff_r7[0xb] = iVar44;
        iVar11 = func_0x0c1e8404(uVar19 + 1 >> 1,uVar47 + 1 >> 2);
        iVar44 = unaff_r7[0xb];
        iVar30 = iVar30 + iVar11;
        if (1 < uVar19) {
          iVar11 = func_0x0c1e8404(uVar19 >> 1,uVar47 + 1 >> 1,iVar44);
          iVar44 = unaff_r7[0xb];
          iVar30 = iVar30 + iVar11;
        }
        iVar11 = func_0x0c1e8404(uVar19,uVar47 >> 1,iVar44);
        unaff_r5 = (byte *)(iVar30 + iVar11);
      }
      param_5 = (uint *)unaff_r7[5];
      iVar30 = func_0x0c1eea28(unaff_r7 + 0xd,unaff_r7 + 0xe,unaff_r5,unaff_r7[6]);
      unaff_r7[0xc5] = iVar30;
      if ((iVar30 != 0) || (unaff_r5 == (byte *)unaff_r7[0xe])) goto LAB_0c43c9bc;
      iVar30 = 0x5b;
    }
    unaff_r7[0xc5] = iVar30;
  }
LAB_0c43c9bc:
  func_0x0c1e8abc(unaff_r7[6]);
  if (unaff_r7[0xc5] == 0) {
    iVar30 = func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x8f);
    unaff_r7[3] = iVar30;
    iVar30 = func_0x0c1e8a76();
    *(int *)unaff_r7[7] = iVar30;
    if (iVar30 == 0) {
      unaff_r7[0xc5] = 0x53;
    }
  }
  if (unaff_r7[0xc5] == 0) {
    func_0x0c4349c0(*(undefined4 *)unaff_r7[7],0,unaff_r7[3]);
    piVar43 = (int *)func_0x0c1e83ce(unaff_r7 + 0x8f);
    if (piVar43 == (int *)0x0) {
      unaff_r7[0xb] = 0x1f;
    }
    else {
      unaff_r5 = (byte *)unaff_r7[0xd];
      iVar30 = *(int *)unaff_r7[7];
      iVar11 = *(int *)unaff_r7[9];
      piVar35 = *(int **)unaff_r7[8];
      param_5 = (uint *)piVar43;
      if (unaff_r7[0x8e] == 0) {
        if (piVar43 < (int *)0x8) {
          iVar44 = (int)piVar43 * iVar11;
          uVar19 = iVar44 + 7U & 0xfffffff8;
          if (iVar44 - uVar19 != 0) {
            iVar11 = func_0x0c1e85b8(unaff_r5,unaff_r5,iVar11,piVar35);
            unaff_r7[0xb] = iVar11;
            if (iVar11 == 0) {
              func_0x0c1e89dc(iVar30,unaff_r5,iVar44,uVar19);
              param_5 = (uint *)piVar35;
            }
            goto LAB_0c43ca6a;
          }
        }
        iVar30 = func_0x0c1e85b8(iVar30,unaff_r5,iVar11,piVar35);
        unaff_r7[0xb] = iVar30;
      }
      else {
        param_7 = piVar35;
        param_8 = piVar43;
        func_0x0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
        unaff_r7[10] = (int)(unaff_r7 + 0x35);
        iVar44 = 0;
        do {
          iVar18 = (unaff_r7 + 0x2d)[iVar44];
          iVar31 = *(int *)unaff_r7[10];
          unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
          iVar26 = unaff_r7[iVar44 + 0x11];
          unaff_r7[5] = unaff_r7[iVar44 + 0x18];
          unaff_r7[6] = iVar26;
          iVar18 = func_0x0c1e85b8(unaff_r5 + iVar31,unaff_r5 + iVar18);
          unaff_r7[0xb] = iVar18;
          if (iVar18 != 0) goto LAB_0c43ca6a;
          if (piVar43 < (int *)0x8) {
            func_0x0c1e89dc(unaff_r5 + unaff_r7[iVar44 + 0x3d],unaff_r5 + iVar31,
                            (int)piVar43 * unaff_r7[6],(int)piVar43 * unaff_r7[6] + 7U & 0xfffffff8)
            ;
          }
          iVar44 = iVar44 + 1;
        } while (iVar44 != 7);
        param_5 = (uint *)(unaff_r7 + 0x55);
        param_7 = piVar35;
        param_8 = piVar43;
        func_0x0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
        if (piVar43 < (int *)0x8) {
          iVar44 = 0;
          unaff_r7[4] = (int)piVar43 * iVar11;
          do {
            iVar11 = unaff_r7[iVar44 + 0x1f];
            unaff_r7[6] = iVar11;
            unaff_r7[5] = (int)piVar43 * iVar11;
            iVar11 = 0;
            iVar18 = iVar44 * 4;
            unaff_r7[3] = iVar44 * 4 + 0x2c688bb8;
            for (uVar19 = 0; uVar19 < (uint)unaff_r7[iVar44 + 0x26]; uVar19 = uVar19 + 1) {
              iVar26 = 0;
              for (iVar31 = 0; unaff_r7[6] != iVar31; iVar31 = iVar31 + 1) {
                unaff_r7[0x10] = iVar11 + unaff_r7[iVar44 + 0x55] * 8 + iVar26;
                unaff_r7[0xf] =
                     unaff_r7[4] * (*(int *)unaff_r7[3] * uVar19 + *(int *)(iVar18 + 0x2c688bf0)) +
                     (int)piVar43 *
                     (*(int *)(iVar18 + 0x2c688b9c) * iVar31 + *(int *)(iVar18 + 0x2c688bd4));
                unaff_r7[10] = 0;
                do {
                  unaff_r7[2] = iVar11;
                  uVar12 = func_0x0c1e82c4(unaff_r7 + 0x10,unaff_r5);
                  func_0x0c1e8308(unaff_r7 + 0xf,iVar30,uVar12);
                  iVar37 = unaff_r7[10];
                  unaff_r7[10] = iVar37 + 1;
                  iVar11 = unaff_r7[2];
                } while (piVar43 != (int *)(iVar37 + 1));
                iVar26 = iVar26 + (int)piVar43;
              }
              iVar11 = iVar11 + unaff_r7[5];
            }
            iVar44 = iVar44 + 1;
          } while (iVar44 != 7);
        }
        else {
          iVar44 = 0;
          uVar19 = (uint)piVar43 >> 3;
          unaff_r7[6] = (int)(unaff_r7 + 0x26);
          do {
            unaff_r7[5] = *(int *)unaff_r7[6];
            unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
            unaff_r7[4] = iVar44 << 2;
            unaff_r7[3] = iVar44 * 4 + 0x2c688bb8;
            unaff_r7[2] = iVar44 * 4 + 0x2c688bf0;
            unaff_r7[1] = iVar44 * 4 + 0x2c688bd4;
            for (iVar18 = 0; iVar18 != unaff_r7[5]; iVar18 = iVar18 + 1) {
              iVar26 = (unaff_r7 + 0x1f)[iVar44];
              unaff_r7[10] = iVar26;
              iVar31 = unaff_r7[4];
              iVar26 = iVar18 * iVar26 * uVar19;
              for (iVar37 = 0; unaff_r7[10] != iVar37; iVar37 = iVar37 + 1) {
                iVar32 = unaff_r7[iVar44 + 0x55];
                pbVar48 = (byte *)(uVar19 * (*(int *)(iVar31 + 0x2c688b9c) * iVar37 +
                                            iVar11 * (*(int *)unaff_r7[3] * iVar18 +
                                                     *(int *)unaff_r7[2]) + *(int *)unaff_r7[1]) +
                                  iVar30);
                pbVar10 = unaff_r5 + iVar26 + iVar32;
                do {
                  pbVar45 = pbVar10 + 1;
                  in_r12 = (int *)(uint)*pbVar10;
                  *pbVar48 = *pbVar10;
                  pbVar48 = pbVar48 + 1;
                  pbVar10 = pbVar45;
                } while (pbVar45 != unaff_r5 + iVar26 + iVar32 + uVar19);
                iVar26 = iVar26 + uVar19;
              }
            }
            iVar44 = iVar44 + 1;
          } while (iVar44 != 7);
        }
      }
    }
LAB_0c43ca6a:
    unaff_r7[0xc5] = unaff_r7[0xb];
  }
  func_0x0c1e8abc(unaff_r7[0xd]);
LAB_0c43ca76:
  unaff_r7[10] = unaff_r7[0xc5];
  if (unaff_r7[0xc5] != 0) goto LAB_0c43d8cc;
  if (unaff_r7[0x6f] == 0) {
    func_0x0c1e9164(unaff_r7 + 0x84);
    func_0x0c1ba740(unaff_r7 + 0x84,unaff_r7 + 0x8f,0x20);
    iVar30 = unaff_r7[0x91];
    if (iVar30 != 0) {
      iVar30 = func_0x0c1e8a76(0x400);
      unaff_r7[0x86] = iVar30;
      if ((iVar30 == 0) && (unaff_r7[0x92] != 0)) {
        iVar30 = 0x53;
        unaff_r7[0xc5] = 0x53;
        goto LAB_0c43d8ca;
      }
      func_0x0c1ba740(iVar30,unaff_r7[0x91],unaff_r7[0x92] << 2);
      iVar30 = 0;
    }
    unaff_r7[0xc5] = iVar30;
LAB_0c43d900:
    iVar30 = unaff_r7[0xc5];
  }
  else {
    iVar30 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
    if (iVar30 != 0) goto LAB_0c43d900;
    if (((*(byte *)(unaff_r7 + 0x84) & 0xfb) == 2) || (unaff_r7[0x85] == 8)) {
      pbVar48 = *(byte **)unaff_r7[7];
      func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar10 = (byte *)func_0x0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar10;
      if (pbVar10 == (byte *)0x0) {
        iVar30 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar30;
      }
      else {
        puVar39 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar45 = *(byte **)unaff_r7[9];
        iVar30 = *(int *)unaff_r7[8];
        if ((puVar39 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar30 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar50 = (undefined4 *)0xc43cb09;
        iVar11 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar11 == 0) {
          uVar19 = unaff_r7[0x85];
          lVar54 = (ulonglong)uVar19 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar41 = unaff_r7[0x87];
            uVar47 = 1 << (uVar19 & 0xff);
            if (uVar41 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar41 = unaff_r7[0x92];
              if ((puVar39 == (uint *)0x3) && (unaff_r7[0x90] == uVar19)) {
                uVar12 = func_0x0c1e83e0(pbVar45,iVar30,unaff_r7 + 0x8f);
                func_0x0c1ba740(pbVar10,pbVar48,uVar12);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar41 <= uVar47) {
              uVar47 = uVar41;
            }
            unaff_r7[9] = uVar47;
            puVar50 = (undefined4 *)0xc43d9c7;
            lVar54 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar12 = (undefined4)lVar54, unaff_r7[9] != unaff_r7[0xb]) {
              uVar19 = 0;
              piVar43 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar39 = (uint *)((unaff_r7[5] >> (uVar19 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar19 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar19 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar19 & 0xff) & 1U) * 2) * 2) * 2);
                lVar54 = CONCAT44(piVar43[(int)puVar39],uVar12);
                if (piVar43[(int)puVar39] == 0) {
                  unaff_r7[3] = 0;
                  iVar11 = func_0x0c1e8a76(0x44);
                  piVar43[(int)puVar39] = iVar11;
                  unaff_r7[4] = iVar11;
                  if (iVar11 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar50 = (undefined4 *)0xc43da41;
                  lVar54 = func_0x0c4349c0(iVar11,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar12 = (undefined4)lVar54;
                uVar19 = uVar19 + 1;
                piVar43 = (int *)piVar43[(int)puVar39];
              } while (uVar19 != 8);
              iVar11 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar43[0x10] = iVar11;
              unaff_r7[0xb] = iVar11 + 1;
            }
          }
          iVar44 = param_14;
          uVar7 = uRam2c7aeb70;
          uVar12 = uRam2c7aeb6c;
          iVar11 = (int)lVar54;
          puVar38 = (uint *)unaff_r7[0x90];
          puVar42 = (uint *)(iVar30 * (int)pbVar45);
          if ((puVar38 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar48;
            unaff_r7[0xb] = (int)pbVar10;
            unaff_r7[8] = 0;
            pbVar45 = pbVar48;
            pbVar40 = pbVar48;
            pbVar46 = pbVar10;
            pbVar49 = pbVar48;
            pbVar51 = pbVar10;
            while ((int)puVar42 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar30 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar22 = (short)iVar30;
                sVar9 = sVar22;
                sVar17 = sVar22;
                if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
                  uVar29 = 0xffff;
                }
                else {
                  iVar30 = iVar30 - unaff_r7[0x94];
                  if (iVar30 != 0) {
                    iVar30 = -1;
                  }
LAB_0c43da86:
                  uVar29 = (undefined2)iVar30;
                  sVar9 = sVar22;
                  sVar17 = sVar22;
                }
              }
              else if (cVar6 == '\x02') {
                iVar30 = (uint)pbVar49[1] + (uint)*pbVar49 * 0x100;
                sVar22 = (short)iVar30;
                unaff_r7[7] = (uint)pbVar49[3] + (uint)pbVar49[2] * 0x100;
                sVar9 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar49[5] + (uint)pbVar49[4] * 0x100;
                sVar17 = (short)unaff_r7[6];
                if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar30 != unaff_r7[5]))
                   || (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
                iVar30 = unaff_r7[6] - unaff_r7[0x96];
                if (iVar30 != 0) {
                  iVar30 = -1;
                }
LAB_0c43db28:
                uVar29 = (undefined2)iVar30;
              }
              else {
                if (cVar6 == '\x04') {
                  sVar22 = (ushort)pbVar40[1] + (ushort)*pbVar40 * 0x100;
                  iVar30 = (uint)pbVar40[3] + (uint)pbVar40[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar22 = (ushort)pbVar45[1] + (ushort)*pbVar45 * 0x100;
                  sVar9 = (ushort)pbVar45[3] + (ushort)pbVar45[2] * 0x100;
                  sVar17 = (ushort)pbVar45[5] + (ushort)pbVar45[4] * 0x100;
                  iVar30 = (uint)pbVar45[7] + (uint)pbVar45[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar29 = 0;
                sVar22 = 0;
                sVar17 = 0;
                sVar9 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar22;
              bVar21 = (byte)((ushort)sVar22 >> 8);
              if (cVar6 == '\0') {
                *pbVar46 = bVar21;
                pbVar46[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar9 >> 8);
                bVar5 = (byte)((ushort)sVar17 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar51 = bVar21;
                  pbVar51[2] = bVar4;
                  pbVar51[1] = bVar3;
                  pbVar51[3] = (byte)sVar9;
                  pbVar51[4] = bVar5;
                  pbVar51[5] = (byte)sVar17;
                }
                else {
                  bVar2 = (byte)((ushort)uVar29 >> 8);
                  if (cVar6 == '\x04') {
                    pbVar14 = (byte *)unaff_r7[0xb];
                    pbVar14[1] = bVar3;
                    *pbVar14 = bVar21;
                    pbVar14[2] = bVar2;
                    pbVar14[3] = (byte)uVar29;
                  }
                  else if (cVar6 == '\x06') {
                    pbVar10[1] = bVar3;
                    pbVar10[2] = bVar4;
                    pbVar10[4] = bVar5;
                    *pbVar10 = bVar21;
                    pbVar10[3] = (byte)sVar9;
                    pbVar10[5] = (byte)sVar17;
                    pbVar10[6] = bVar2;
                    pbVar10[7] = (byte)uVar29;
                  }
                }
              }
              pbVar46 = pbVar46 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar51 = pbVar51 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar10 = pbVar10 + 8;
              pbVar40 = pbVar40 + 4;
              pbVar45 = pbVar45 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar49 = pbVar49 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar19 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar19 == 0) {
                if (puVar38 == (uint *)0x8) {
                  pbVar40 = pbVar10;
                  for (pbVar45 = pbVar48; pbVar45 != (byte *)((int)puVar42 + (int)pbVar48);
                      pbVar45 = pbVar45 + 1) {
                    bVar21 = *pbVar45;
                    pbVar40[3] = 0xff;
                    pbVar40[2] = bVar21;
                    pbVar40[1] = bVar21;
                    *pbVar40 = bVar21;
                    pbVar40 = pbVar40 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar30 = 0; (int)puVar42 - iVar30 != 0; iVar30 = iVar30 + 1) {
                      if ((uint)pbVar10[iVar30 * 4] == unaff_r7[0x94]) {
                        pbVar10[iVar30 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar10 = pbVar10 + 4;
                  if (puVar38 == (uint *)0x10) {
                    for (iVar30 = 0; (int)puVar42 - iVar30 != 0; iVar30 = iVar30 + 1) {
                      bVar21 = pbVar48[iVar30 * 2];
                      pbVar10[-2] = bVar21;
                      pbVar10[-3] = bVar21;
                      pbVar10[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar11 = ((uint)pbVar48[iVar30 * 2 + 1] + (uint)bVar21 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar11 != 0) {
                          iVar11 = -1;
                        }
                        bVar21 = (byte)iVar11;
                      }
                      pbVar10[-1] = bVar21;
                      pbVar10 = pbVar10 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar30 = 0; (int)puVar42 - iVar30 != 0; iVar30 = iVar30 + 1) {
                      iVar11 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar38);
                      bVar21 = (byte)((uint)(iVar11 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar10[-2] = bVar21;
                      pbVar10[-3] = bVar21;
                      pbVar10[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar11 = unaff_r7[0x94] - iVar11;
                        if (iVar11 != 0) {
                          iVar11 = -1;
                        }
                        bVar21 = (byte)iVar11;
                      }
                      pbVar10[-1] = bVar21;
                      pbVar10 = pbVar10 + 4;
                    }
                  }
                }
              }
              else {
                pbVar40 = (byte *)(uVar19 - 2);
                puVar27 = (uint *)&UNK_0c43dd08;
                switch(pbVar40) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar40 = uRam2c7aeb68;
                  *(undefined4 *)(uVar19 + 2) = uVar12;
                  *(undefined4 *)(uVar19 + 6) = uVar7;
                  iVar30 = in_r12[(uint)pbVar10 % 3 - 0x14];
                  pbVar48 = unaff_r5 + (int)puVar38;
                  while ((int)(unaff_r5 + (int)puVar38) - (int)pbVar48 < iVar30) {
                    pbVar48 = pbVar48 + -1;
                    *pbVar48 = 0x2e;
                  }
                  return puVar38;
                case (byte *)0x1:
                  if (*(int *)(pbVar10 + 0x10) == 3) {
                    puVar39 = (uint *)0x6;
                  }
                  else {
                    puVar39 = (uint *)0x0;
                  }
                  return puVar39;
                case (byte *)0x2:
                  do {
                    uVar19 = *puVar27;
                    uVar47 = puVar27[1];
                    puVar27 = puVar27 + 2;
                    *puVar38 = uVar19;
                    puVar38[1] = uVar47;
                    puVar38 = puVar38 + 2;
                  } while (puVar27 != (uint *)&UNK_0c43dd18);
                  if (pbVar40 == (byte *)0x1) {
                    puVar38 = (uint *)0x17;
                    puVar42 = (uint *)0x8;
                    pbVar48 = (byte *)0x6;
                    bVar21 = 0x31;
                    puVar39 = (uint *)(pbVar10 + 0xc);
                    pbVar45 = pbVar10 + 0x14;
                  }
                  else {
                    puVar38 = (uint *)0x27;
                    puVar42 = (uint *)0x18;
                    pbVar48 = (byte *)0x10;
                    bVar21 = 0x30;
                    puVar39 = (uint *)(pbVar10 + 0x1c);
                    pbVar45 = pbVar10 + 0x24;
                  }
                  func_0x0c4349c0(pbVar10,0,puVar38);
                  *(short *)pbVar10 = (short)*unaff_r7;
                  pbVar40 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar10[2] = *pbVar40;
                  pbVar10[3] = bVar21;
                  func_0x0c4349c0(&param_7,0,0x10);
                  pbVar51 = (byte *)0x200aedc0;
                  pbVar46 = (byte *)&param_11;
                  pbVar49 = (byte *)&param_7;
                  do {
                    lVar54 = CONCAT44(pbVar49,pbVar51 + 1);
                    puVar27 = (uint *)(uint)*pbVar51;
                    pbVar40 = pbVar46;
code_r0x0c4bde98:
                    pbVar14 = (byte *)((ulonglong)lVar54 >> 0x20);
                    pbVar51 = (byte *)lVar54;
                    pbVar46 = pbVar40 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar49 = pbVar14 + 1;
                    *pbVar14 = (byte)puVar27 ^ *pbVar40;
                  } while (unaff_r7 != (int *)0x0);
                  func_0x0c4bdc98(&param_7,pbVar48,&param_15);
                  func_0x0c4349f0(pbVar10 + 4,&param_15,puVar42);
                  uVar12 = func_0x0c4bdad8(pbVar10,puVar42 + 1,0);
                  func_0x0c068300(&param_15,0x2c63f367,uVar12);
                  *puVar39 = CONCAT13(param_15._3_1_,
                                      CONCAT12(param_15._2_1_,
                                               CONCAT11(param_15._1_1_,(char)param_15)));
                  puVar39[1] = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16)
                                       );
                  func_0x0c068300(&param_15,0x2c6954a7,(int)puVar38 + -3,&param_17);
                  *(ushort *)pbVar45 = CONCAT11(param_15._1_1_,(char)param_15);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar38;
                  }
                  return (uint *)0x1;
                case (byte *)0x3:
code_r0x0c4bd94e:
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                case (byte *)0x4:
                  goto code_r0x0c4bde98;
                }
              }
            }
            else {
              if ((char)unaff_r7[0x84] != '\x02') goto LAB_0c43ded8;
              if (*(byte *)(unaff_r7 + 0x8f) == 0) {
                if (puVar38 == (uint *)0x8) {
                  for (pbVar45 = pbVar48; pbVar45 != pbVar48 + (int)puVar42; pbVar45 = pbVar45 + 1)
                  {
                    bVar21 = *pbVar45;
                    pbVar10[2] = bVar21;
                    pbVar10[1] = bVar21;
                    *pbVar10 = bVar21;
                    pbVar10 = pbVar10 + 3;
                  }
                }
                else {
                  iVar30 = 0;
                  if (puVar38 == (uint *)0x10) {
                    for (; (int)puVar42 - iVar30 != 0; iVar30 = iVar30 + 1) {
                      bVar21 = pbVar48[iVar30 * 2];
                      pbVar10[2] = bVar21;
                      pbVar10[1] = bVar21;
                      *pbVar10 = bVar21;
                      pbVar10 = pbVar10 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar45 = pbVar10 + (int)puVar42 * 3;
                    for (; pbVar10 != pbVar45; pbVar10 = pbVar10 + 3) {
                      iVar30 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar38);
                      bVar21 = (byte)((uint)(iVar30 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar10[2] = bVar21;
                      pbVar10[1] = bVar21;
                      *pbVar10 = bVar21;
                    }
                  }
                }
              }
              else {
                puVar34 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar52 = puVar34 == (undefined4 *)0x4;
                puVar28 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar34) {
                case (undefined4 *)0x0:
                  return puVar38;
                case (undefined4 *)0x1:
                  do {
                    if ((bVar52) &&
                       (iVar30 = func_0x0c06674e((int)&param_14 + 1,pbVar45,6), iVar30 == 0)) {
                      return puVar39;
                    }
                    iVar30 = 7;
                    while( true ) {
                      while( true ) {
                        pbVar10 = pbVar10 + iVar30;
                        if ((int)unaff_r5 <= (int)pbVar10) {
                          return (uint *)0x0;
                        }
                        if ((int)unaff_r5 <= (int)pbVar10) {
                          return (uint *)0x0;
                        }
                        iVar30 = func_0x0c4bdc58(*(byte *)((int)unaff_r7 + (int)pbVar10),
                                                 (int)&param_8 + 3,&stack0x00000078);
                        if (iVar30 != 1) break;
                        if ((int)unaff_r5 < (int)(pbVar10 + 10)) {
                          return (uint *)0x0;
                        }
                        func_0x0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&param_19 + 1,9,
                                        (int)&param_8 + 3);
                        param_14 = param_19;
                        iVar30 = param_14;
                        param_15._0_1_ = (char)param_20;
                        param_15._1_1_ = (undefined1)(param_20 >> 8);
                        param_15._2_1_ = (byte)(param_20 >> 0x10);
                        param_15._3_1_ = (byte)(param_20 >> 0x18);
                        param_16._0_1_ = (undefined1)param_21;
                        param_16._1_1_ = (byte)((uint)param_21 >> 8);
                        param_14._1_3_ = (undefined3)((uint)param_19 >> 8);
                        uVar19 = CONCAT13((char)param_15,param_14._1_3_);
                        param_12 = param_20 >> 8 & 0xffff;
                        uVar47 = param_12;
                        if (uVar19 == 0 && param_12 == 0) {
                          return (uint *)0x0;
                        }
                        param_10 = (uint)CONCAT12(param_16._1_1_,
                                                  CONCAT11((undefined1)param_16,param_15._3_1_));
                        param_11 = uVar19;
                        param_14 = iVar30;
                        if (puVar38 == (uint *)0x1) {
                          uVar53 = func_0x0c4bdf40();
                          uVar41 = (uint)((ulonglong)uVar53 >> 0x20);
                          bVar52 = uVar47 <= uVar41;
                          if (uVar41 == uVar47) {
                            bVar52 = uVar19 <= (uint)uVar53;
                          }
                          if (bVar52) {
                            uVar47 = uVar47 + CARRY4(uVar19,param_10);
                            bVar52 = uVar47 <= uVar41;
                            if (uVar41 == uVar47) {
                              bVar52 = uVar19 + param_10 <= (uint)uVar53;
                            }
                            if (!bVar52) {
                              return (uint *)0x1;
                            }
                          }
                        }
                        iVar30 = 10;
                      }
                      if (iVar30 == 2) break;
                      if (iVar30 != 3) {
                        return (uint *)0xffffffff;
                      }
                      if ((int)unaff_r5 < (int)(pbVar10 + 0x11)) {
                        return (uint *)0x0;
                      }
                      func_0x0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&param_19 + 1,0x10,
                                      (int)&param_8 + 3);
                      param_14 = param_19;
                      param_15._0_1_ = (char)param_20;
                      param_15._1_1_ = (undefined1)(param_20 >> 8);
                      param_15._2_1_ = (byte)(param_20 >> 0x10);
                      param_15._3_1_ = (byte)(param_20 >> 0x18);
                      param_16._0_1_ = (undefined1)param_21;
                      param_16._1_1_ = (byte)((uint)param_21 >> 8);
                      param_16._2_2_ = (ushort)((uint)param_21 >> 0x10);
                      param_17 = param_22;
                      param_18 = (undefined1)param_23;
                      if (puVar38 == (uint *)0x0) {
                        iVar11 = func_0x0c06674e((int)&param_14 + 1,pbVar45,0x10);
                        puVar39 = (uint *)0x3;
code_r0x0c4be0cc:
                        if (iVar11 == 0) {
                          return puVar39;
                        }
                      }
                      iVar30 = 0x11;
                    }
                    if ((int)unaff_r5 < (int)(pbVar10 + 7)) {
                      return (uint *)0x0;
                    }
                    func_0x0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&param_19 + 1,6,
                                    (int)&param_8 + 3);
                    bVar52 = puVar38 == (uint *)0x1;
                    param_15._0_1_ = (char)param_20;
                    param_15._1_1_ = (undefined1)(param_20 >> 8);
                    param_14 = param_19;
                    param_15._2_1_ = (byte)(param_20 >> 0x10);
                    puVar39 = (uint *)0x2;
                  } while( true );
                case (undefined4 *)0x2:
                  goto code_r0x0c4be0cc;
                case (undefined4 *)0x3:
                  goto code_r0x0c4bd94e;
                case (undefined4 *)0x4:
                  for (; puVar34 != puVar50; puVar34 = puVar34 + 2) {
                    uVar12 = puVar34[1];
                    *puVar28 = *puVar34;
                    puVar28[1] = uVar12;
                    puVar28 = puVar28 + 2;
                  }
                  if (param_13 != 0xae862023) {
                    uVar12 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if ((char)param_15 != '\x01') {
                    uVar12 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar12 = func_0x0c4bdad8(puVar38,0xc,0);
                  param_11 = 0x57897709;
                  uVar12 = func_0x0c4bdad8(&param_11,4,uVar12);
                  iVar11 = func_0x0c4bdad8(puVar38 + 4,iVar44 + -0x10,uVar12);
                  iVar30 = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16));
                  param_8 = (int *)(iVar30 << 0x18 | (uint)param_16._1_1_ << 0x10 |
                                    (param_16._2_2_ & 0xff) << 8 | (uint)(param_16._2_2_ >> 8));
                  puVar42 = puVar38 + 0x11;
                  uVar47 = iVar44 - 0x44;
                  if (iVar11 != iVar30) {
                    uVar12 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar19 = (uint)param_15._3_1_;
                  param_12 = 0;
                  param_9 = CONCAT13(param_15._2_1_ + param_15._3_1_,(undefined3)param_9);
                  func_0x0c4bdc78(puVar38 + 0x10,&param_10,4,(int)&param_9 + 3);
                  if ((param_15._2_1_ != (byte)param_10) ||
                     (uVar33 = param_10 >> 8 & 0xff, uVar19 != uVar33)) {
                    uVar12 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != param_15._2_1_) {
                    uVar12 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = param_15._3_1_;
                  *in_stack_00000060 = param_8;
                  puVar39 = (uint *)(param_10 >> 0x10 & 0xff);
                  if (puVar39 == (uint *)0x0) {
                    uVar12 = 0xc;
                    goto code_r0x0c4be11e;
                  }
code_r0x0c4be1d4:
                  if (puVar39 == (uint *)0x1) {
                    if (uVar19 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar30 = func_0x0c4bdf70(puVar42,uVar47);
                      if (0 < iVar30) {
                        return (uint *)0x1;
                      }
                      if (iVar30 == 0) {
                        return (uint *)0xfffffffd;
                      }
                      uVar12 = 7;
                      goto code_r0x0c4be11e;
                    }
                  }
                  else if ((puVar39 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar33 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar12 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar33 != 2) {
                      uVar12 = 10;
                      goto code_r0x0c4be11e;
                    }
                    goto code_r0x0c4be200;
                  }
                  uVar12 = 6;
code_r0x0c4be11e:
                  *(undefined4 *)pbVar10 = uVar12;
                  return (uint *)0xfffffffe;
                }
              }
            }
          }
          else {
LAB_0c43ded8:
            unaff_r5 = (byte *)0x0;
            uVar47 = 0;
            uVar19 = 0;
            unaff_r7[3] = (int)pbVar48;
            unaff_r7[4] = (int)pbVar48;
            unaff_r7[9] = (int)pbVar10;
            unaff_r7[6] = (int)pbVar48;
            unaff_r7[7] = (int)pbVar48;
            unaff_r7[2] = (int)pbVar10;
            unaff_r7[5] = (int)pbVar10;
            unaff_r7[8] = (int)pbVar10;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar48 + 1);
            for (uVar41 = 0; (int)puVar42 - uVar41 != 0; uVar41 = uVar41 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar33 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar39 = (uint *)&UNK_0c43e1c0;
                switch(uVar33) {
                case 0:
                  goto code_r0x0c4be1d4;
                case 1:
                  func_0x0c4bdd9c();
                  uVar41 = func_0x0c4bddd0(unaff_r5,pbVar10);
                  uVar47 = 0;
                  *puVar42 = 0;
                  iVar30 = func_0x0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar30 == -1) {
code_r0x0c4be2bc:
                    if (uVar41 == 6) {
                      param_7 = (int *)&param_12;
                      uVar47 = func_0x0c4be0e0(param_11,&param_10,uRam200aedd0,uVar19 + 4);
                      *puVar42 = uVar47;
                      uVar19 = (uint)*(byte *)(uVar19 + 4) * 100 + (param_9 >> 0x18);
                      uVar47 = param_12;
                    }
                    else {
                      uVar19 = 0;
                      uVar47 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar19 + 0x18) + iVar30 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar19 = *(uint *)(*(int *)(uVar19 + 0x18) + iVar30 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar33 = 100;
                  iVar30 = (int)pbVar10 * 100 + *(int *)(unaff_r5 + 4);
                  break;
                case 2:
                  iVar30 = 4;
                  break;
                case 3:
                  return (uint *)0xffffffff;
                case 4:
                  goto code_r0x0c4be2ac;
                default:
                  goto LAB_0c43df3a;
                }
                puVar39 = (uint *)(iVar30 * 10000 +
                                  uVar33 * (uVar19 - uVar33 * ((int)uVar19 / (int)uVar33)));
                uVar19 = *puVar42;
                if (uVar19 == 0xfffffffe) {
code_r0x0c4be2ac:
                  puVar42 = (uint *)0x0;
                  puVar39 = (uint *)((int)puVar39 + param_10);
                }
                else if ((uVar19 == 1) || ((uVar19 & 0xfffffffd) == 0xfffffffd)) {
                  if (uVar41 == 3) {
                    puVar39 = (uint *)((int)puVar39 + 2);
                  }
                  if (unaff_r7[8] == 1) {
                    puVar42 = (uint *)0x1;
                    puVar39 = puVar39 + 1;
                  }
                  else {
                    puVar42 = (uint *)0x1;
                  }
                }
                else {
                  puVar42 = (uint *)0x0;
                  puVar39 = puVar42;
                }
                *unaff_r7 = (int)puVar39;
                unaff_r7[1] = uVar47;
                return puVar42;
              }
              uVar19 = unaff_r7[0x90];
              iVar30 = unaff_r7[0x93];
              if (uVar19 == 8) {
                uVar19 = (uint)pbVar48[uVar41];
                if (iVar30 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar19;
                  unaff_r5 = (byte *)0xff;
                  uVar47 = uVar19;
                  goto LAB_0c43df3a;
                }
                iVar30 = unaff_r7[0x94] - uVar19;
                bVar52 = iVar30 == 0;
LAB_0c43df2e:
                bVar21 = (byte)iVar30;
                if (!bVar52) {
                  bVar21 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar21;
              }
              else {
                if (uVar19 == 0x10) {
                  uVar19 = (uint)pbVar48[uVar41 * 2];
                  if (iVar30 == 0) goto LAB_0c43e2d8;
                  iVar30 = ((uint)*(byte *)(unaff_r7[1] + uVar41 * 2) + uVar19 * 0x100) -
                           unaff_r7[0x94];
                  bVar52 = iVar30 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar19 * uVar41;
                iVar11 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,uVar19);
                uVar19 = (uint)(iVar11 * 0xff) / ((1 << (uVar19 & 0xff)) - 1U) & 0xff;
                if (iVar30 != 0) {
                  iVar30 = unaff_r7[0x94] - iVar11;
                  bVar52 = iVar30 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar19;
              uVar47 = uVar19;
LAB_0c43df3a:
              iVar30 = iRam200ed944;
              uVar33 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar33 != 0) {
                piVar35 = (int *)(uVar33 - 2);
                bVar52 = piVar35 == (int *)0x4;
                piVar43 = (int *)&UNK_0c43e31c;
                switch(piVar35) {
                case (int *)0x0:
                  if (pbVar10 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar19 = 100;
                  uVar41 = 0;
                  uRam200aedd8 = 1;
                  pbVar10 = (byte *)0x200aedb0;
                  uRam200aedb8 = 0;
                  unaff_r7 = (int *)(iRam200ed944 / 100);
                  if (iRam200ed944 % 100 == 2) {
                    uRam200aedb8 = 4;
                    uRam200aedd8 = 1;
                    return (uint *)0x1;
                  }
                  uRam200aedb0 = 0;
                  param_9 = 0;
                  iVar11 = func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar11;
                  if (iVar11 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar30 / 10000) % 100);
code_r0x0c4be3b0:
                  param_8 = (int *)((int)unaff_r7 - uVar19 * ((int)unaff_r7 / (int)uVar19));
                  iVar11 = iVar11 * 0x20;
                  unaff_r7 = (int *)(iVar11 + 0x2c7aeb74);
                  param_7 = (int *)(uint)*(byte *)(iVar11 + 0x2c7aeb78);
                  (**(code **)(iVar11 + 0x2c7aeb80))(pbVar10 + 0x10);
                  bVar52 = uRam200ed950 == 0;
                  piVar43 = param_7;
                  piVar35 = param_8;
                  uVar19 = uRam200ed950;
code_r0x0c4be3d6:
                  if (bVar52) {
                    uVar47 = unaff_r7[5];
                    while ((uVar19 < uVar47 &&
                           (((iVar30 = uVar19 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar30 + 4))) ||
                            (param_7 = piVar43, param_8 = piVar35,
                            iVar30 = func_0x0c4be230(iVar30,unaff_r7), piVar43 = param_7,
                            piVar35 = param_8, iVar30 == 0))))) {
                      uVar19 = uVar19 + 1;
                    }
                  }
                  else {
                    param_11 = (uint)unaff_r5 & 0xff;
                    if (param_11 == 0) {
                      param_11 = 0x5a;
                    }
                    param_14 = 3;
                    param_10 = uVar19;
                    param_12 = uVar41;
                    param_13 = uVar41;
                    func_0x0c4be230(&param_10,unaff_r7);
                  }
                  if (*(int *)(pbVar10 + 0x24) == -1) {
code_r0x0c4be386:
                    uVar12 = 0;
code_r0x0c4be388:
                    *(undefined4 *)(pbVar10 + 8) = uVar12;
                    pbVar10[0x28] = 1;
                    pbVar10[0x29] = 0;
                    pbVar10[0x2a] = 0;
                    pbVar10[0x2b] = 0;
                    iVar30 = func_0x0c4bdc54();
                    if (iVar30 == 0) {
                      return (uint *)0x1;
                    }
                    *(int *)pbVar10 = *(int *)pbVar10 + 1;
                    uVar12 = 2;
                  }
                  else {
                    if (param_9 != 1) {
                      if (param_9 == 0) {
                        uVar12 = 2;
                      }
                      else if (param_9 == 0xfffffffe) {
                        uVar12 = 5;
                      }
                      else if (param_9 == 0xfffffffd) {
                        uVar12 = 6;
                      }
                      else {
                        uVar12 = 3;
                      }
                      goto code_r0x0c4be388;
                    }
                    pbVar10[8] = 1;
                    pbVar10[9] = 0;
                    pbVar10[10] = 0;
                    pbVar10[0xb] = 0;
                    uVar12 = 0x729d5b81;
                  }
                  *(undefined4 *)(pbVar10 + 0x28) = uVar12;
code_r0x0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto code_r0x0c4be35c;
                case (int *)0x2:
                  goto code_r0x0c4be3b0;
                case (int *)0x3:
                  param_5 = (uint *)CONCAT22((ushort)((*(ushort *)(uVar33 + 0x10) & 0xff) << 8) |
                                             *(ushort *)(uVar33 + 0x10) >> 8,param_5._0_2_);
                  return param_5;
                case (int *)0x4:
                  goto code_r0x0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar33 = unaff_r7[0x85];
              bVar21 = (byte)uVar19;
              if (uVar33 == 8) {
                pbVar10[uVar41] = bVar21;
              }
              else if (uVar33 == 0x10) {
                pbVar10[uVar41 * 2 + 1] = bVar21;
                pbVar10[uVar41 * 2] = bVar21;
              }
              else {
                iVar11 = func_0x0c1e847e(pbVar10,uVar41,uVar33,
                                         uVar19 >> (8 - uVar33 & 0xff) & ~(-1 << (uVar33 & 0xff)) &
                                         0xff);
              }
LAB_0c43df52:
              unaff_r7[9] = unaff_r7[9] + 8;
              unaff_r7[8] = unaff_r7[8] + 4;
              unaff_r7[5] = unaff_r7[5] + 6;
              unaff_r7[2] = unaff_r7[2] + 3;
              unaff_r7[6] = unaff_r7[6] + 6;
              unaff_r7[7] = unaff_r7[7] + 4;
              unaff_r7[4] = unaff_r7[4] + 8;
              unaff_r7[3] = unaff_r7[3] + 3;
            }
          }
LAB_0c43d94e:
          if ((char)unaff_r7[0x84] == '\x03') {
            func_0x0c1e922a(unaff_r7 + 0x55);
          }
        }
        else {
          uVar12 = func_0x0c1e83e0(pbVar45,iVar30,unaff_r7 + 0x8f);
          func_0x0c1ba740(pbVar10,pbVar48,uVar12);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      func_0x0c1e8abc(pbVar48);
      goto LAB_0c43d900;
    }
    iVar30 = 0x38;
  }
LAB_0c43d8ca:
  unaff_r7[10] = iVar30;
LAB_0c43d8cc:
  func_0x0c1e9164(unaff_r7 + 0x84);
  func_0x0c1e917a(unaff_r7 + 0x8c);
  return (uint *)unaff_r7[10];
}


