//  @ 0xc43c900  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c43c900(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,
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
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  int iVar19;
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
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  undefined4 *puVar35;
  uint unaff_r4;
  int *piVar36;
  byte *unaff_r5;
  int iVar37;
  uint *puVar38;
  int *unaff_r7;
  int iVar39;
  uint *puVar40;
  byte *pbVar41;
  uint uVar42;
  int *piVar43;
  uint *puVar44;
  int iVar45;
  byte *pbVar46;
  byte *pbVar47;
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
  
  if ((param_1 != param_4) ||
     (uVar30 = param_1 * (unaff_r4 & 7) + 7 >> 3, uVar31 = uVar30 + param_3, CARRY4(uVar30,param_3))
     ) {
LAB_0c43d888:
    iVar10 = 0x5c;
  }
  else {
    unaff_r7[3] = (uint)(0xfffffffa < uVar31);
    if ((0xfffffffa < uVar31) ||
       (unaff_r5 != (byte *)(((uVar31 + 5) * (int)unaff_r5) / (uVar31 + 5)))) goto LAB_0c43d888;
    iVar10 = func_0x0c1e8a76(unaff_r7[0xd2]);
    unaff_r7[6] = iVar10;
    if (iVar10 != 0) {
      piVar11 = unaff_r7 + 0x66;
      unaff_r7[5] = unaff_r7[3];
      unaff_r7[4] = 1;
      pbVar48 = (byte *)(unaff_r7[0xb] + 0x21);
LAB_0c43c954:
      unaff_r5 = pbVar48;
      if (unaff_r7[0xc5] != 0) goto LAB_0c43c99c;
      iVar10 = unaff_r7[0xb];
      if ((unaff_r5 + (0xc - iVar10) <= (byte *)unaff_r7[0xd2]) &&
         ((byte *)unaff_r7[0xb] <= unaff_r5)) {
        uVar30 = func_0x0c1e828c(unaff_r5);
        if ((int)uVar30 < 0) {
          if (unaff_r7[0x6e] == 0) {
            iVar10 = 0x3f;
            goto LAB_0c43c998;
          }
          goto LAB_0c43c99c;
        }
        if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar10) + uVar30) ||
           (uVar31 = uVar30 + 0xc, unaff_r5 + uVar31 < (byte *)unaff_r7[0xb])) {
          unaff_r7[0xc5] = 0x40;
          goto LAB_0c43c99c;
        }
        unaff_r7[10] = (int)(unaff_r5 + 8);
        iVar10 = func_0x0c1e8332(unaff_r5,0x2c76f828);
        if (iVar10 == 0) {
          iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f82d);
          iVar10 = 0;
          if (iVar39 == 0) {
            iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f832);
            if (iVar39 == 0) {
              iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f837);
              if (iVar39 == 0) {
                piVar43 = (int *)0xc43cd63;
                uVar53 = func_0x0c1e8332(unaff_r5,0x2c76f83c);
                piVar36 = (int *)((ulonglong)uVar53 >> 0x20);
                puVar40 = (uint *)uVar53;
                if (puVar40 == (uint *)0x0) {
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f841);
                  if (iVar39 != 0) {
                    iVar10 = unaff_r7[0x70];
                    iVar39 = iVar10;
                    if (iVar10 == 0) goto LAB_0c43cc1e;
                    pbVar48 = unaff_r5 + 7;
                    uVar31 = 0;
                    while ((uVar30 != uVar31 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                      uVar31 = uVar31 + 1;
                    }
                    if (uVar31 - 1 < 0x4f) {
                      uVar42 = uVar31 + 1;
                      iVar39 = func_0x0c1e8a76(uVar42);
                      if (iVar39 == 0) {
                        pcVar14 = (char *)0x0;
                      }
                      else {
                        func_0x0c1ba740(iVar39,unaff_r7[10],uVar31);
                        iVar10 = 0;
                        if (uVar42 <= uVar30) {
                          iVar10 = uVar30 - uVar42;
                        }
                        *(undefined1 *)(iVar39 + uVar31) = 0;
                        pcVar14 = (char *)func_0x0c1e8a76(iVar10 + 1);
                        if (pcVar14 != (char *)0x0) {
                          func_0x0c1ba740(pcVar14,unaff_r7[10] + uVar42,iVar10);
                          pcVar14[iVar10] = '\0';
                          pcVar8 = pcVar14;
                          do {
                            pcVar25 = pcVar8;
                            pcVar8 = pcVar25 + 1;
                          } while (*pcVar25 != '\0');
                          iVar10 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar39,pcVar14,
                                                   (int)pcVar25 - (int)pcVar14);
                          goto LAB_0c43ceb6;
                        }
                      }
                      iVar10 = 0x53;
                    }
                    else {
                      pcVar14 = (char *)0x0;
                      iVar10 = 0x59;
                      iVar39 = 0;
                    }
LAB_0c43ceb6:
                    func_0x0c1e8abc(iVar39);
LAB_0c43cebe:
                    func_0x0c1e8abc(pcVar14);
                    unaff_r7[0xc5] = iVar10;
                    iVar39 = iVar10;
joined_r0x0c43cec8:
                    if (iVar10 == 0) goto LAB_0c43cc1e;
                    goto LAB_0c43c99c;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f846);
                  if (iVar39 != 0) {
                    iVar39 = 0;
                    if (unaff_r7[0x70] == 0) {
                      iVar10 = 0;
                      goto LAB_0c43cc1e;
                    }
                    unaff_r7[0x55] = *piVar11;
                    unaff_r7[0x56] = unaff_r7[0x67];
                    unaff_r7[0x57] = unaff_r7[0x68];
                    unaff_r7[0x58] = unaff_r7[0x69];
                    in_r12 = unaff_r7 + 0x59;
                    *in_r12 = unaff_r7[0x6a];
                    unaff_r7[0x5a] = unaff_r7[0x6b];
                    unaff_r7[0x45] = 0;
                    unaff_r7[0x4d] = 0;
                    pbVar48 = unaff_r5 + 7;
                    uVar31 = 0;
                    while ((uVar30 != uVar31 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                      uVar31 = uVar31 + 1;
                    }
                    unaff_r7[2] = uVar31 + 2;
                    if (uVar31 + 2 < uVar30) {
                      if (uVar31 - 1 < 0x4f) {
                        iVar45 = func_0x0c1e8a76(uVar31 + 1);
                        if (iVar45 == 0) {
                          iVar10 = 0x53;
                        }
                        else {
                          func_0x0c1ba740(iVar45,unaff_r7[10],uVar31);
                          iVar10 = unaff_r7[10];
                          *(undefined1 *)(iVar45 + uVar31) = 0;
                          if (*(char *)(iVar10 + uVar31 + 1) == '\0') {
                            unaff_r7[0x57] = unaff_r7[0x72];
                            param_5 = (uint *)(uVar30 - unaff_r7[2]);
                            iVar10 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                                     unaff_r7[2] + unaff_r7[10]);
                            if (iVar10 == 0) {
                              iVar10 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar45,unaff_r7[0x45],
                                                       unaff_r7[0x4d]);
                            }
                            else if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                              iVar10 = 0x70;
                            }
                          }
                          else {
                            iVar10 = 0x48;
                          }
                        }
                      }
                      else {
                        iVar45 = 0;
                        iVar10 = 0x59;
                      }
                    }
                    else {
                      iVar45 = 0;
                      iVar10 = 0x4b;
                    }
                    func_0x0c1e8abc(iVar45);
                    func_0x0c1e8abc(unaff_r7[0x45]);
                    unaff_r7[0xc5] = iVar10;
                    goto joined_r0x0c43cec8;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f84b);
                  if (iVar39 != 0) {
                    iVar10 = unaff_r7[0x70];
                    iVar39 = iVar10;
                    if (iVar10 == 0) goto LAB_0c43cc1e;
                    unaff_r7[0x55] = *piVar11;
                    unaff_r7[0x56] = unaff_r7[0x67];
                    unaff_r7[0x57] = unaff_r7[0x68];
                    unaff_r7[0x58] = unaff_r7[0x69];
                    in_r12 = unaff_r7 + 0x59;
                    *in_r12 = unaff_r7[0x6a];
                    unaff_r7[0x5a] = unaff_r7[0x6b];
                    if (uVar30 < 5) {
                      iVar10 = 0x1e;
                      pcVar14 = (char *)0x0;
                      iVar39 = 0;
                      iVar45 = 0;
                    }
                    else {
                      pbVar48 = unaff_r5 + 7;
                      uVar31 = 0;
                      do {
                        pbVar48 = pbVar48 + 1;
                        if (*pbVar48 == 0) break;
                        uVar31 = uVar31 + 1;
                      } while (uVar30 != uVar31);
                      unaff_r7[2] = uVar31 + 3;
                      if (uVar31 + 3 < uVar30) {
                        if (uVar31 - 1 < 0x4f) {
                          iVar39 = func_0x0c1e8a76(uVar31 + 1);
                          if (iVar39 == 0) {
                            pcVar14 = (char *)0x0;
                            iVar45 = 0;
                          }
                          else {
                            func_0x0c1ba740(iVar39,unaff_r7[10],uVar31);
                            iVar10 = unaff_r7[10];
                            *(undefined1 *)(iVar39 + uVar31) = 0;
                            if (*(char *)(iVar10 + uVar31 + 2) != '\0') {
                              pcVar14 = (char *)0x0;
                              iVar45 = 0;
                              iVar10 = 0x48;
                              goto LAB_0c43d14a;
                            }
                            pbVar48 = unaff_r5 + uVar31 + 10;
                            iVar10 = 0;
                            do {
                              iVar45 = iVar10;
                              iVar10 = iVar45 + 1;
                              if (iVar10 == (uVar30 - 2) - uVar31) break;
                              pbVar48 = pbVar48 + 1;
                              in_r12 = (int *)(uint)*pbVar48;
                            } while (in_r12 != (int *)0x0);
                            *unaff_r7 = iVar45;
                            unaff_r7[1] = (uint)*(byte *)(unaff_r7[10] + uVar31 + 1);
                            iVar45 = func_0x0c1e8a76();
                            if (iVar45 == 0) {
                              pcVar14 = (char *)0x0;
                            }
                            else {
                              func_0x0c1ba740(iVar45,unaff_r7[2] + unaff_r7[10],*unaff_r7);
                              iVar10 = *unaff_r7;
                              *(undefined1 *)(iVar45 + iVar10) = 0;
                              unaff_r7[2] = iVar10 + uVar31 + 4;
                              iVar10 = 0;
                              for (uVar31 = unaff_r7[2];
                                  (uVar31 < uVar30 && (*(char *)(unaff_r7[10] + uVar31) != '\0'));
                                  uVar31 = uVar31 + 1) {
                                iVar10 = iVar10 + 1;
                              }
                              *unaff_r7 = iVar10;
                              pcVar14 = (char *)func_0x0c1e8a76();
                              if (pcVar14 != (char *)0x0) {
                                func_0x0c1ba740(pcVar14,unaff_r7[10] + unaff_r7[2],*unaff_r7);
                                iVar10 = *unaff_r7;
                                pcVar14[iVar10] = '\0';
                                uVar31 = unaff_r7[2] + 1 + iVar10;
                                piVar43 = (int *)0x0;
                                if (uVar31 <= uVar30) {
                                  piVar43 = (int *)(uVar30 - uVar31);
                                }
                                param_5 = (uint *)(uVar31 + unaff_r7[10]);
                                if (unaff_r7[1] == 0) {
                                  iVar10 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar39,iVar45,pcVar14);
                                }
                                else {
                                  unaff_r7[0x57] = unaff_r7[0x72];
                                  unaff_r7[0x45] = 0;
                                  unaff_r7[0x4d] = 0;
                                  iVar10 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                                  if (iVar10 == 0) {
                                    param_5 = (uint *)unaff_r7[0x45];
                                    iVar10 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar39,iVar45,pcVar14);
                                  }
                                  else {
                                    param_5 = (uint *)piVar43;
                                    if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                                      iVar10 = 0x70;
                                    }
                                  }
                                  func_0x0c1e8abc(unaff_r7[0x45]);
                                }
                                goto LAB_0c43d14a;
                              }
                            }
                          }
                          iVar10 = 0x53;
                        }
                        else {
                          pcVar14 = (char *)0x0;
                          iVar10 = 0x59;
                          iVar45 = 0;
                          iVar39 = 0;
                        }
                      }
                      else {
                        pcVar14 = (char *)0x0;
                        iVar10 = 0x4b;
                        iVar45 = 0;
                        iVar39 = 0;
                      }
                    }
LAB_0c43d14a:
                    func_0x0c1e8abc(iVar39);
                    func_0x0c1e8abc(iVar45);
                    goto LAB_0c43cebe;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f850);
                  if (iVar39 != 0) {
                    if (uVar30 == 7) {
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
                      iVar39 = 0;
                      goto LAB_0c43cc1e;
                    }
                    iVar10 = 0x49;
                    goto LAB_0c43c998;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f855);
                  if (iVar39 != 0) {
                    if (uVar30 == 9) {
                      bVar21 = unaff_r5[8];
                      unaff_r7[0xaa] = 1;
                      unaff_r7[0xab] =
                           (uint)unaff_r5[0xb] +
                           ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100)
                           * 0x100;
                      unaff_r7[0xac] =
                           (uint)unaff_r5[0xf] +
                           ((uint)unaff_r5[0xe] +
                           ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xad] = (uint)unaff_r5[0x10];
LAB_0c43d25c:
                      unaff_r7[0xc5] = 0;
                      iVar39 = 0;
                      goto LAB_0c43cc1e;
                    }
                    iVar10 = 0x4a;
                    goto LAB_0c43c998;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f85a);
                  if (iVar39 != 0) {
                    if (uVar30 == 4) {
                      bVar21 = unaff_r5[8];
                      unaff_r7[0xae] = 1;
                      unaff_r7[0xaf] =
                           (uint)unaff_r5[0xb] +
                           ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100)
                           * 0x100;
                      goto LAB_0c43cd10;
                    }
                    iVar10 = 0x60;
                    goto LAB_0c43c998;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f85f);
                  if (iVar39 != 0) {
                    if (uVar30 == 0x20) {
                      bVar21 = unaff_r5[8];
                      unaff_r7[0xb0] = 1;
                      unaff_r7[0xb1] =
                           (uint)unaff_r5[0xb] +
                           ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100)
                           * 0x100;
                      unaff_r7[0xb2] =
                           (uint)unaff_r5[0xf] +
                           ((uint)unaff_r5[0xe] +
                           ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xb3] =
                           (uint)unaff_r5[0x13] +
                           ((uint)unaff_r5[0x12] +
                           ((uint)unaff_r5[0x11] + (uint)unaff_r5[0x10] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xb4] =
                           (uint)unaff_r5[0x17] +
                           ((uint)unaff_r5[0x16] +
                           ((uint)unaff_r5[0x15] + (uint)unaff_r5[0x14] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xb5] =
                           (uint)unaff_r5[0x1b] +
                           ((uint)unaff_r5[0x1a] +
                           ((uint)unaff_r5[0x19] + (uint)unaff_r5[0x18] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xb6] =
                           (uint)unaff_r5[0x1f] +
                           ((uint)unaff_r5[0x1e] +
                           ((uint)unaff_r5[0x1d] + (uint)unaff_r5[0x1c] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xb7] =
                           (uint)unaff_r5[0x23] +
                           ((uint)unaff_r5[0x22] +
                           ((uint)unaff_r5[0x21] + (uint)unaff_r5[0x20] * 0x100) * 0x100) * 0x100;
                      unaff_r7[0xb8] =
                           (uint)unaff_r5[0x27] +
                           ((uint)unaff_r5[0x26] +
                           ((uint)unaff_r5[0x25] + (uint)unaff_r5[0x24] * 0x100) * 0x100) * 0x100;
                      goto LAB_0c43d25c;
                    }
                    iVar10 = 0x61;
                    goto LAB_0c43c998;
                  }
                  iVar39 = func_0x0c1e8332(unaff_r5,0x2c76f864);
                  if (iVar39 != 0) {
                    if (uVar30 == 1) {
                      unaff_r7[0xb9] = 1;
                      unaff_r7[0xba] = (uint)unaff_r5[8];
                      goto LAB_0c43cd8c;
                    }
                    iVar10 = 0x62;
                    goto LAB_0c43c998;
                  }
                  iVar10 = func_0x0c1e8332(unaff_r5,0x2c76f869);
                  if (iVar10 == 0) {
                    if ((unaff_r7[0x6d] != 0) || ((int)((uint)unaff_r5[4] << 0x1a) < 0)) {
                      if (unaff_r7[0x71] != 0) {
                        iVar10 = unaff_r7[4];
                        uVar42 = piVar11[iVar10 + 0x5b];
                        if (CARRY4(uVar31,uVar42)) {
                          iVar10 = 0x4d;
                          goto LAB_0c43c998;
                        }
                        iVar39 = piVar11[iVar10 + 0x58];
                        unaff_r7[2] = uVar31 + uVar42;
                        iVar39 = func_0x0c1e8a84(iVar39);
                        iVar45 = unaff_r7[2];
                        if (iVar39 == 0) goto LAB_0c43cc68;
                        piVar11[iVar10 + 0x58] = iVar39;
                        piVar11[iVar10 + 0x5b] = iVar45;
                        pbVar48 = unaff_r5 + -1;
                        pbVar12 = (byte *)(iVar39 + uVar42);
                        do {
                          pbVar48 = pbVar48 + 1;
                          *pbVar12 = *pbVar48;
                          pbVar12 = pbVar12 + 1;
                        } while (unaff_r5 + uVar30 + 0xb != pbVar48);
                        unaff_r7[0xc5] = 0;
                      }
                      iVar10 = 1;
                      iVar39 = 0;
                      goto LAB_0c43cc1e;
                    }
                    iVar10 = 0x45;
                    goto LAB_0c43c998;
                  }
                  unaff_r7[0x55] = *piVar11;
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
                  pbVar12 = unaff_r5 + 7;
                  uVar31 = 0;
                  pbVar48 = pbVar12;
                  while ((uVar30 != uVar31 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                    uVar31 = uVar31 + 1;
                  }
                  uVar42 = uVar31 + 2;
                  if (uVar30 <= uVar42) {
                    iVar10 = 0x4b;
                    goto LAB_0c43c998;
                  }
                  if (0x4e < uVar31 - 1) {
                    iVar10 = 0x59;
                    goto LAB_0c43c998;
                  }
                  unaff_r7[2] = uVar31 + 1;
                  iVar10 = func_0x0c1e8a76(uVar31 + 1);
                  unaff_r7[0xbc] = iVar10;
                  if (iVar10 == 0) {
LAB_0c43cc68:
                    iVar10 = 0x53;
                    goto LAB_0c43c998;
                  }
                  iVar39 = unaff_r7[2];
                  *(undefined1 *)(iVar10 + uVar31) = 0;
                  uVar34 = 0;
                  do {
                    pbVar12 = pbVar12 + 1;
                    *(byte *)(unaff_r7[0xbc] + uVar34) = *pbVar12;
                    uVar34 = uVar34 + 1;
                  } while (uVar31 != uVar34);
                  if (*(char *)(unaff_r7[10] + iVar39) == '\0') {
                    unaff_r7[0x57] = unaff_r7[0x73];
                    param_5 = (uint *)(uVar30 - uVar42);
                    iVar10 = func_0x0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,unaff_r7[10] + uVar42
                                            );
                    if ((iVar10 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d])) {
                      iVar10 = 0x71;
                    }
                    unaff_r7[0xbe] = unaff_r7[0x4d];
                    if (iVar10 == 0) {
                      if (unaff_r7[0x4d] != 0) {
                        unaff_r7[0xc5] = 0;
                        iVar10 = 0;
                        iVar39 = 0;
                        goto LAB_0c43cc1e;
                      }
                      iVar10 = 100;
                      goto LAB_0c43c998;
                    }
                    unaff_r7[0xc5] = iVar10;
                    goto LAB_0c43c99c;
                  }
                  iVar10 = 0x48;
                }
                else {
                  uVar31 = (uint)*(byte *)(unaff_r7 + 0x8f);
                  if (uVar31 != 3) {
                    puVar24 = &UNK_0c43cda0;
                    iVar45 = 0;
                    iVar39 = 0;
                    switch(uVar31) {
                    case 0:
                    case 4:
                      unaff_r7[0xed] = (int)(uVar31 * 0xf + unaff_r7[0x7c]) >> 4;
                      uVar31 = unaff_r7[0xef] * 0xf;
                    case 2:
                    case 6:
                      unaff_r7[0xef] = (int)(uVar31 + unaff_r7[0x86]) >> 4;
                      unaff_r7[0xf0] = unaff_r7[0xf0] * 0x3f + unaff_r7[0x90] >> 6;
                      for (uVar30 = 0; uVar30 < 6; uVar30 = uVar30 + 1 & 0xffff) {
                        piVar11[uVar30 + 0x32] = piVar11[uVar30 + 0x33];
                        piVar11[uVar30 + 0x2b] = piVar11[uVar30 + 0x2c];
                        piVar11[uVar30 + 0x39] = piVar11[uVar30 + 0x3a];
                        piVar11[uVar30 + 0x40] = piVar11[uVar30 + 0x41];
                      }
                      unaff_r7[0x9e] = unaff_r7[0xee];
                      unaff_r7[0x97] = unaff_r7[0xed];
                      unaff_r7[0xa5] = unaff_r7[0xef];
                      unaff_r7[0xac] = unaff_r7[0xf0];
                      iVar10 = func_0x0c4bc5ec(unaff_r7 + 0x98,7);
                      iVar39 = func_0x0c4bc66e(unaff_r7 + 0x98,7);
                      uVar30 = func_0x0c4bc5ec(unaff_r7 + 0x91,7);
                      uVar31 = func_0x0c4bc66e(unaff_r7 + 0x91,7);
                      uVar42 = func_0x0c4bc5ec(unaff_r7 + 0x9f,7);
                      uVar34 = func_0x0c4bc66e(unaff_r7 + 0x9f,7);
                      uVar16 = func_0x0c4bc5ec(unaff_r7 + 0xa6,7);
                      uVar17 = func_0x0c4bc66e(unaff_r7 + 0xa6,7);
                      iVar45 = unaff_r7[0x9b];
                      if ((iVar45 < 1) || (iVar45 != iVar10)) {
                        if ((iVar45 < 0) && (iVar45 == iVar39)) {
                          iVar10 = 0;
                          for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                            piVar11[uVar20 + 0x67] = piVar11[uVar20 + 0x68];
                            iVar10 = iVar10 + piVar11[uVar20 + 0x68];
                          }
                          if ((unaff_r5 < (byte *)0xc9) ||
                             (iVar39 = unaff_r7[0xe2] * 2,
                             iVar45 + unaff_r7[0xe2] * -2 < 0 == SBORROW4(iVar45,iVar39))) {
                            unaff_r7[0xd4] = iVar45;
                          }
                          else {
                            unaff_r7[0xd4] = iVar39;
                          }
                          puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar10) >> 3;
                        }
                      }
                      else {
                        iVar10 = 0;
                        for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                          piVar11[uVar20 + 0x4f] = piVar11[uVar20 + 0x50];
                          iVar10 = iVar10 + piVar11[uVar20 + 0x50];
                        }
                        if ((unaff_r5 < (byte *)0xc9) ||
                           (iVar39 = unaff_r7[0xde] * 2,
                           iVar45 == iVar39 ||
                           iVar45 + unaff_r7[0xde] * -2 < 0 != SBORROW4(iVar45,iVar39))) {
                          unaff_r7[0xbc] = iVar45;
                        }
                        else {
                          unaff_r7[0xbc] = iVar39;
                        }
                        puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar10) >> 3;
                      }
                      puVar40 = puRam200f0ad8;
                      uVar20 = puRam200f0ad8[0x2e];
                      if (((int)uVar20 < 1) || (uVar20 != uVar30)) {
                        if (((int)uVar20 < 0) && (uVar20 == uVar31)) {
                          iVar10 = 0;
                          for (uVar30 = 0; uVar30 < 7; uVar30 = uVar30 + 1 & 0xffff) {
                            puVar40[uVar30 + 0x5f] = puVar40[uVar30 + 0x60];
                            iVar10 = iVar10 + puVar40[uVar30 + 0x60];
                          }
                          puVar40[0x66] = uVar20;
                          puVar40[0x7b] = (int)(uVar20 + iVar10) >> 3;
                        }
                      }
                      else {
                        iVar10 = 0;
                        for (uVar30 = 0; uVar30 < 7; uVar30 = uVar30 + 1 & 0xffff) {
                          puVar40[uVar30 + 0x47] = puVar40[uVar30 + 0x48];
                          iVar10 = iVar10 + puVar40[uVar30 + 0x48];
                        }
                        puVar40[0x4e] = uVar20;
                        puVar40[0x77] = (int)(uVar20 + iVar10) >> 3;
                      }
                      uVar30 = puVar40[0x3c];
                      if (((int)uVar30 < 1) || (uVar30 != uVar42)) {
                        if (((int)uVar30 < 0) && (uVar30 == uVar34)) {
                          iVar10 = 0;
                          for (uVar31 = 0; uVar31 < 7; uVar31 = uVar31 + 1 & 0xffff) {
                            puVar40[uVar31 + 0x6f] = puVar40[uVar31 + 0x70];
                            iVar10 = iVar10 + puVar40[uVar31 + 0x70];
                          }
                          puVar40[0x76] = uVar30;
                          puVar40[0x7d] = (int)(uVar30 + iVar10) >> 3;
                        }
                      }
                      else {
                        iVar10 = 0;
                        for (uVar31 = 0; uVar31 < 7; uVar31 = uVar31 + 1 & 0xffff) {
                          puVar40[uVar31 + 0x57] = puVar40[uVar31 + 0x58];
                          iVar10 = iVar10 + puVar40[uVar31 + 0x58];
                        }
                        puVar40[0x5e] = uVar30;
                        puVar40[0x79] = (int)(uVar30 + iVar10) >> 3;
                      }
                      uVar30 = puVar40[0x43];
                      if (((int)uVar30 < 1) || (uVar30 != uVar16)) {
                        if (((int)uVar30 < 0) && (uVar30 == uVar17)) {
                          puVar40[0x7e] = uVar30;
                        }
                      }
                      else {
                        puVar40[0x7a] = uVar30;
                      }
                      puVar40[0x82] =
                           (int)(puVar40[0x82] * 0x3f +
                                (int)((puVar40[0x78] - puVar40[0x7c]) * 4) / 10) >> 6;
                      puVar40[0x80] =
                           (int)(puVar40[0x80] * 0x3f +
                                (int)((puVar40[0x77] - puVar40[0x7b]) * 4) / 10) >> 6;
                      puVar40[0x85] =
                           (int)((int)((puVar40[0x79] - puVar40[0x7d]) * 4) / 10 +
                                puVar40[0x85] * 0x3f) >> 6;
                      uVar30 = puVar40[0x7a] - puVar40[0x7e];
                      if ((int)puVar40[0x86] < (int)uVar30) {
                        puVar40[0x86] = (int)(puVar40[0x86] * 0x3f + uVar30) >> 6;
                      }
                      else {
                        puVar40[0x86] = uVar30;
                      }
                      puVar40 = puRam200f0ad8;
                      if ((char)puRam200f0ad8[0x558] != '\0') {
                        *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
                      }
                      uVar30 = *puVar40;
                      if ((199 < uVar30) && (uVar30 == (uVar30 / 0x19) * 0x19)) {
                        func_0x0c4bb7e4(puVar40 + 0xfe,(int)puVar40 + 0x155a,(int)puVar40 + 0x1555);
                        func_0x0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,
                                        (int)puRam200f0ad8 + 0x1556);
                        func_0x0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                                        (int)puRam200f0ad8 + 0x1557);
                        uVar31 = 0;
                        for (uVar30 = 0; puVar40 = puRam200f0ad8, uVar30 < 5;
                            uVar30 = uVar30 + 1 & 0xffff) {
                          uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar30 + 0xadd) * 2 + 4);
                          *(ushort *)((int)puRam200f0ad8 + (uVar30 + 0xadc) * 2 + 4) = uVar1;
                          uVar31 = uVar1 + uVar31 & 0xffff;
                        }
                        uVar34 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
                        uVar30 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
                        uVar42 = uVar34 + uVar30 >> 1;
                        *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar42;
                        *(char *)((int)puVar40 + 0x15ca) = (char)((uVar42 + uVar31 & 0xffff) / 6);
                        uVar31 = *puVar40;
                        if (uVar31 == 200) {
                          if (uVar34 < 0x1f) {
                            bVar21 = *(byte *)((int)puVar40 + 0x1557);
                            *(byte *)((int)puVar40 + 0x1553) = bVar21;
                            if (bVar21 < 0x5b) {
                              if (bVar21 < 0x3c) {
                                *(byte *)((int)puVar40 + 0x1553) = bVar21 % 10 + 0x3c;
                              }
                            }
                            else {
                              *(byte *)((int)puVar40 + 0x1553) = bVar21 % 10 + 0x5a;
                            }
                          }
                          else {
                            *(undefined1 *)((int)puVar40 + 0x1553) =
                                 *(undefined1 *)((int)puVar40 + 0x1557);
                          }
                        }
                        else {
                          if (uVar34 < 0x29) {
                            if (uVar34 < 0x15) {
                              iVar10 = 1;
                            }
                            else {
                              iVar10 = 2;
                            }
                          }
                          else {
                            iVar10 = 3;
                          }
                          bVar21 = *(byte *)((int)puVar40 + 0x1557);
                          *(byte *)((int)puVar40 + 0x1553) = bVar21;
                          uVar42 = (uint)(byte)puVar40[0x555] + iVar10;
                          if (uVar42 < bVar21) {
                            *(char *)((int)puVar40 + 0x1553) = (char)uVar42;
                          }
                          else {
                            iVar10 = (uint)(byte)puVar40[0x555] - iVar10;
                            if ((int)(uint)bVar21 < iVar10) {
                              *(char *)((int)puVar40 + 0x1553) = (char)iVar10;
                            }
                          }
                        }
                        bVar21 = *(byte *)((int)puVar40 + 0x1553);
                        *(byte *)(puVar40 + 0x555) = bVar21;
                        uVar42 = puVar40[0x82];
                        if (((((int)uVar42 < 1) || (uVar34 = puVar40[0x80], (int)uVar34 < 1)) ||
                            (uVar16 = puVar40[0x7f], (int)uVar16 < 1)) ||
                           ((((int)puVar40[0x81] < 1 || ((int)puVar40[0x85] < 1)) ||
                            ((int)puVar40[0x84] < 1)))) {
                          puVar40[0x8e] = iRam200aeda4 - 98000;
                          puVar40[0x8f] = 50000;
                        }
                        else {
                          puVar40[0x8e] =
                               ((int)(((uVar42 * (uRam200aeda8 / 100)) / uVar34) * uVar16) /
                               (int)puVar40[0x81]) * 100;
                          puVar40[0x8f] =
                               (int)(((int)(puVar40[0x85] * 5000) / (int)uVar34) * uVar16) /
                               (int)puVar40[0x84];
                        }
                        bVar3 = bRam200aeda1;
                        uVar34 = (uint)bRam200aeda1;
                        uVar16 = (uint)bRam200aeda1;
                        if (((uVar16 < uVar30) && (uVar16 < (ushort)puVar40[0x557])) &&
                           ((35000 < (int)puVar40[0x8f] && (0x46 < bVar21)))) {
                          *(char *)((int)puVar40 + 0x15d1) =
                               *(char *)((int)puVar40 + 0x15d1) + '\x01';
                        }
                        else if ((uVar34 + 0x14 < uVar30) &&
                                (uVar34 + 0x14 < (uint)(ushort)puVar40[0x557])) {
                          *(char *)((int)puVar40 + 0x15d1) =
                               *(char *)((int)puVar40 + 0x15d1) + '\x01';
                        }
                        if ((uVar31 < 0x259) && (7 < *(byte *)((int)puVar40 + 0x15d1))) {
                          *(undefined1 *)((int)puVar40 + 0x15d2) = 1;
                        }
                        if (uVar31 < 0x1c3) {
                          *(short *)(puVar40 + 0x575) =
                               (short)puVar40[0x575] + (short)puVar40[0x557];
                        }
                        if ((uVar31 == 0x1c2) &&
                           (uVar17 = (ushort)puVar40[0x575] / 0xb,
                           *(short *)((int)puVar40 + 0x15d6) = (short)uVar17,
                           (int)uVar17 < (int)(uVar34 - 10))) {
                          *(undefined1 *)(puVar40 + 0x576) = 1;
                        }
                        if ((uVar30 < (uint)((int)(uVar34 * 3) >> 2)) ||
                           ((ushort)puVar40[0x557] < (ushort)(bVar3 >> 1))) {
                          *(undefined1 *)(puVar40 + 0x558) = 0x28;
                          *(char *)((int)puVar40 + 0x1561) =
                               *(char *)((int)puVar40 + 0x1561) + '\x01';
                        }
                        else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 <
                                  puVar40[0x8d]) && ((int)puVar40[0x8d] < (int)puVar40[0x8e])) {
                          if (((uVar31 < 0xc9) ||
                              (((bVar21 < 0x4c || ((int)puVar40[0x85] < 0x3a99)) ||
                               (29999 < (int)puVar40[0x8f])))) ||
                             ((int)uVar42 <= (int)puVar40[0x85])) {
                            if (uRam200aeda8 * 5 >> 1 < puVar40[0x8e]) {
                              *(undefined1 *)(puVar40 + 0x558) = 0x28;
                            }
                          }
                          else {
                            *(undefined1 *)(puVar40 + 0x558) = 0x28;
                          }
                        }
                        if ((100 < uVar31) && (1 < *(byte *)((int)puVar40 + 0x15c9))) {
                          *(undefined1 *)(puVar40 + 0x558) = 0x3c;
                        }
                        if ((bVar21 < 0x41) && (8000 < (int)puVar40[0x85])) {
                          puVar40[0x8c] = puVar40[0x8c] - 6000;
                        }
                        if (((0x78 < bVar21) && ((int)uVar42 >> 1 < (int)puVar40[0x85])) &&
                           ((int)(puVar40[0x80] * 3) >> 1 < (int)puVar40[0x85])) {
                          *(undefined1 *)(puVar40 + 0x558) = 0x28;
                        }
                        if ((char)puVar40[0x558] == '\0') {
                          uVar34 = puVar40[0x8e];
                          puVar40[0x8c] = uVar34;
                          if (((uVar31 < 0x191) || (24999 < (int)puVar40[0x8f])) ||
                             ((int)uVar34 < 34000)) {
                            if (((6000 < (int)uVar42) && ((int)puVar40[0x8f] < 32000)) &&
                               ((5000 < (int)puVar40[0x85] && (33999 < (int)uVar34)))) {
                              puVar40[0x8c] = uVar34 - 0x1194;
                            }
                          }
                          else {
                            puVar40[0x8c] = uVar34 - 0x5dc;
                            if (((int)puVar40[0x8f] < 8000) && (0x14 < (int)puVar40[0x83])) {
                              puVar40[0x8c] = uVar34 - 0x445c;
                            }
                          }
                          if (uVar16 < uVar30) {
                            uVar30 = puVar40[0x8c];
                            uVar42 = puVar40[0x8d];
                            if ((int)(uVar42 + 6000) < (int)uVar30) {
                              puVar40[0x8d] = uVar42 + 0x5dc;
                            }
                            else if (((int)(uVar42 + 5999) < (int)uVar30) || (uVar31 < 0x259)) {
                              puVar40[0x8d] = (int)(uVar42 * 3 + uVar30) >> 2;
                            }
                            else {
                              puVar40[0x8d] = (int)(uVar42 * 0xf + uVar30) >> 4;
                            }
                          }
                          else if ((bVar3 >> 1 < uVar30) &&
                                  (uVar30 = puVar40[0x8d],
                                  uVar30 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
                            if ((int)(uVar30 + 3000) < (int)puVar40[0x8c]) {
                              puVar40[0x8d] = uVar30 + 500;
                            }
                            else {
                              puVar40[0x8d] = (int)(puVar40[0x8c] + uVar30 * 7) >> 3;
                            }
                          }
                        }
                        uVar30 = (iRam200aeda4 - puVar40[0x8d]) * 0x4000 >> 0x18;
                        if (uVar30 < 100) {
                          if (uVar30 < 0x44) {
                            uVar30 = 0x44;
                          }
                        }
                        else {
                          uVar30 = 99;
                        }
                        uVar30 = uVar30 - 0x44 & 0xff;
                        if (*(char *)((int)puVar40 + 0x15d2) == '\x01') {
                          if ((int)puVar40[0x83] < 0x10) {
                            *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar30 + 0x2c7ae9b0);
                          }
                          else {
                            *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar30 + 0x2c7ae990);
                          }
                        }
                        else if ((int)puVar40[0x83] < 0x10) {
                          *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar30 + 0x2c7ae9d0);
                        }
                        else {
                          *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar30 + 0x2c7ae990);
                        }
                        puVar44 = puRam200f0ad8;
                        puVar40 = (uint *)puRam200f0ad8[0x8e];
                        puVar38 = (uint *)((uRam200aeda8 * 6) / 5);
                        if (((puVar38 < puVar40) && (cRam200ed942 == '\0')) &&
                           (39999 < (int)puRam200f0ad8[0x8d])) {
                          puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
                        }
                        if (((char)puVar44[1] == 'c') ||
                           ((((0x1c2 < *puVar44 && ((char)puVar44[1] == 'a')) &&
                             ((char)puVar44[0x558] != '\0')) ||
                            ((cRam200ed942 == '\x01' && (70000 < (int)puVar40)))))) {
                          cVar6 = (char)puVar44[0x56e] + '\x01';
                          *(char *)(puVar44 + 0x56e) = cVar6;
                          if (cVar6 == '\x05') {
                            uVar30 = puVar44[0x88];
                            if ((int)uVar30 < 0) {
                              uVar30 = -uVar30;
                            }
                            puVar40 = (uint *)((longlong)(int)uVar30 * 0x55555556);
                            *(char *)((int)puVar44 + 0x15ba) =
                                 (char)uVar30 +
                                 ((char)((ulonglong)((longlong)(int)uVar30 * 0x55555556) >> 0x20) -
                                 (char)((int)uVar30 >> 0x1f)) * -3 + -1;
                            *(undefined1 *)(puVar44 + 0x56e) = 0;
                          }
                          *(char *)(puVar44 + 1) = *(char *)((int)puVar44 + 0x15ba) + 'b';
                        }
                        else if (((((int)puVar40 < 37000) || (34000 < (int)puVar44[0x8d])) ||
                                 (*(byte *)((int)puVar44 + 0x1561) < 9)) &&
                                (((puVar40 <= puVar38 || (cRam200ed942 != '\0')) ||
                                 (puVar40 = (uint *)puVar44[0x8d], 39999 < (int)puVar40)))) {
                          if ((cRam200ed942 == '\x01') && (39999 < (int)puVar44[0x8d])) {
                            uVar30 = puVar44[0x88];
                            if ((int)uVar30 < 0) {
                              uVar30 = -uVar30;
                            }
                            puVar40 = (uint *)(uVar30 * 0x55555556);
                            cVar6 = (char)uVar30 + (char)((int)uVar30 / 3) * -3;
                            *(char *)((int)puVar44 + 0x15ba) = cVar6 + -1;
                            *(char *)(puVar44 + 1) = cVar6 + '^';
                          }
                          else {
                            *(undefined1 *)(puVar44 + 0x56e) = 0;
                            *(undefined1 *)((int)puVar44 + 0x15ba) = 1;
                          }
                        }
                        else {
                          cVar6 = *(char *)((int)puVar44 + 0x15b9) + '\x01';
                          *(char *)((int)puVar44 + 0x15b9) = cVar6;
                          if (cVar6 == '\x05') {
                            uVar30 = puVar44[0x88];
                            if ((int)uVar30 < 0) {
                              uVar30 = -uVar30;
                            }
                            *(byte *)((int)puVar44 + 0x15bb) = (byte)uVar30 & 1;
                            *(undefined1 *)((int)puVar44 + 0x15b9) = 0;
                          }
                          *(char *)(puVar44 + 1) = *(char *)((int)puVar44 + 0x15bb) + '_';
                          puVar44[0x8d] = 36000;
                        }
                        puVar44 = puRam200f0ad8;
                        uVar30 = *puRam200f0ad8;
                        if ((uVar30 == 700) && (cRam200ed942 == '\0')) {
                          if ((byte)puRam200f0ad8[1] < 0x5f) {
                            if ((byte)puRam200f0ad8[1] < 0x5a) {
                              puVar40 = (uint *)0x2;
                              *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
                            }
                          }
                          else {
                            puVar40 = (uint *)0x1;
                            *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
                          }
                        }
                        if (700 < uVar30) {
                          if (((char)puVar44[0x574] == '\x01') &&
                             (puVar40 = (uint *)(uint)(byte)puVar44[1], puVar40 < (uint *)0x5f)) {
                            *(undefined1 *)(puVar44 + 1) = 0x5f;
                          }
                          else if (((char)puVar44[0x574] == '\x02') && (0x59 < (byte)puVar44[1])) {
                            *(undefined1 *)(puVar44 + 1) = 0x59;
                          }
                        }
                        if (uVar30 == 400) {
                          puVar40 = (uint *)0x2;
                          cRam200ed940 = '\x02';
                        }
                        if (cRam200ed940 == '\x02') {
                          if ((uVar30 < 700) || ((byte)puVar44[1] < 0x5d)) {
                            if ((0x225 < uVar30) && (0x5e < (byte)puVar44[1])) {
                              cRam200ed940 = '\x04';
                            }
                          }
                          else {
                            cRam200ed940 = '\x04';
                          }
                        }
                      }
                      *puRam200f0ad8 = *puRam200f0ad8 + 1;
                      return puVar40;
                    case 1:
                    case 3:
                    case 5:
                      while( true ) {
                        *(int *)(puVar24 + 0x9c4) =
                             (int)unaff_r7 - (int)in_r12 * (*(int *)(uVar31 + iVar45 * 4) >> 3);
                        *(int *)(uVar31 + ((int)piVar36 + 0x1f1) * 8) =
                             *(int *)(uVar31 + ((int)piVar36 + 0x1f1) * 8) -
                             (int)piVar43 * (*(int *)(uVar31 + (unaff_r5[uVar31] + 0x4be) * 4) >> 3)
                        ;
                        *(int *)(puVar24 + 0xf8c) =
                             *(int *)(puVar24 + 0xf8c) -
                             (int)in_r12 * (*(int *)(uVar31 + (unaff_r5[uVar31] + 0x4be) * 4) >> 3);
                        piVar36 = (int *)((int)piVar11 + 1U & 0xff);
                        if ((int *)0x6d < piVar36) break;
                        iVar10 = uVar31 + (int)(piVar36 + 99) * 2;
                        uVar30 = (int)piVar36 + *(ushort *)(iVar10 + 4) + 0x1c;
                        sVar22 = (short)uVar30;
                        *(short *)(iVar10 + 4) = sVar22;
                        if (0x3ff < (uVar30 & 0xffff)) {
                          *(short *)(uVar31 + (int)(piVar36 + 99) * 2 + 4) = sVar22 + -0x400;
                        }
                        uVar30 = (uint)*(ushort *)(uVar31 + (int)(piVar36 + 99) * 2 + 4);
                        if (uVar30 < 0x300) {
                          if (uVar30 < 0x200) {
                            uVar42 = uVar30;
                            if (0xff < uVar30) {
                              uVar42 = uVar30 - 0x100;
                            }
                          }
                          else {
                            uVar42 = uVar30 - 0x200;
                          }
                        }
                        else {
                          uVar42 = uVar30 - 0x300;
                        }
                        piVar11 = (int *)(uint)*(byte *)(uVar42 + 0x2c7ae9f0);
                        piVar43 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar42);
                        in_r12 = piVar11;
                        if (0xff < uVar30) {
                          if (uVar30 < 0x200) {
                            in_r12 = piVar43;
                            piVar43 = (int *)-(int)piVar11;
                          }
                          else if (uVar30 < 0x300) {
                            in_r12 = (int *)-(int)piVar11;
                            piVar43 = (int *)-(int)piVar43;
                          }
                          else {
                            in_r12 = (int *)-(int)piVar43;
                            piVar43 = piVar11;
                          }
                        }
                        unaff_r5 = (byte *)0x1558;
                        *(int *)(uVar31 + ((int)piVar36 + 0x7f) * 8) =
                             *(int *)(uVar31 + ((int)piVar36 + 0x7f) * 8) -
                             (int)piVar43 *
                             (*(int *)(uVar31 + (*(byte *)(uVar31 + 0x1558) + 0x1da) * 4) >> 3);
                        puVar24 = (undefined *)(uVar31 + (int)piVar36 * 8);
                        *(int *)(puVar24 + 0x3fc) =
                             *(int *)(puVar24 + 0x3fc) -
                             (int)in_r12 *
                             (*(int *)(uVar31 + (*(byte *)(uVar31 + 0x1558) + 0x1da) * 4) >> 3);
                        *(int *)(uVar31 + (int)(piVar36 + 0x4e) * 8) =
                             *(int *)(uVar31 + (int)(piVar36 + 0x4e) * 8) -
                             (int)piVar43 *
                             (*(int *)(uVar31 + (*(byte *)(uVar31 + 0x1558) + 0x34c) * 4) >> 3);
                        unaff_r7 = *(int **)(puVar24 + 0x9c4);
                        iVar45 = *(byte *)(uVar31 + 0x1558) + 0x34c;
                        piVar11 = piVar36;
                      }
                      if ((uint *)0x19 < puVar40) {
                        *(undefined4 *)(uVar31 + (*(byte *)(uVar31 + 0x1558) + 0x1da) * 4) =
                             *(undefined4 *)(uVar31 + 0x58);
                        *(undefined4 *)(uVar31 + (*(byte *)(uVar31 + 0x1558) + 0x34c) * 4) =
                             *(undefined4 *)(uVar31 + 0x30);
                        puVar40 = *(uint **)(uVar31 + 0x80);
                        *(uint **)(uVar31 + (*(byte *)(uVar31 + 0x1558) + 0x4be) * 4) = puVar40;
                        bVar21 = *(char *)(uVar31 + 0x1558) + 1;
                        *(byte *)(uVar31 + 0x1558) = bVar21;
                        if (0x95 < bVar21) {
                          *(undefined1 *)(uVar31 + 0x1558) = 0;
                        }
                      }
                      return puVar40;
                    }
                    goto LAB_0c43cc1e;
                  }
                  if (uVar30 == 1) {
                    uVar30 = (uint)unaff_r5[8];
                    if (uVar30 < (uint)unaff_r7[0x92]) {
                      unaff_r7[0x97] = 1;
                      unaff_r7[0x99] = uVar30;
                      unaff_r7[0x9a] = uVar30;
                      unaff_r7[0x98] = uVar30;
LAB_0c43cd8c:
                      unaff_r7[0xc5] = 0;
                      iVar39 = 0;
                      goto LAB_0c43cc1e;
                    }
                    iVar10 = 0x67;
                  }
                  else {
                    iVar10 = 0x2b;
                  }
                }
              }
              else {
                cVar6 = (char)unaff_r7[0x8f];
                if (cVar6 == '\x03') {
                  if (uVar30 <= (uint)unaff_r7[0x92]) {
                    pbVar48 = unaff_r5 + 7;
                    for (uVar31 = 0; uVar30 != uVar31; uVar31 = uVar31 + 1) {
                      pbVar48 = pbVar48 + 1;
                      *(byte *)(unaff_r7[0x91] + uVar31 * 4 + 3) = *pbVar48;
                    }
LAB_0c43ccd0:
                    unaff_r7[0xc5] = 0;
                    iVar39 = 0;
                    goto LAB_0c43cc1e;
                  }
                  iVar10 = 0x27;
                }
                else {
                  if (cVar6 == '\0') {
                    if (uVar30 == 2) {
                      bVar21 = unaff_r5[8];
                      unaff_r7[0x93] = 1;
                      iVar39 = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
                      unaff_r7[0x95] = iVar39;
                      unaff_r7[0x96] = iVar39;
                      unaff_r7[0x94] = iVar39;
                      goto LAB_0c43cd10;
                    }
                    goto LAB_0c43c976;
                  }
                  if (cVar6 == '\x02') {
                    if (uVar30 == 6) {
                      bVar21 = unaff_r5[8];
                      unaff_r7[0x93] = 1;
                      unaff_r7[0x94] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
                      unaff_r7[0x95] = (uint)unaff_r5[0xb] + (uint)unaff_r5[10] * 0x100;
                      unaff_r7[0x96] = (uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100;
                      goto LAB_0c43ccd0;
                    }
                    iVar10 = 0x29;
                  }
                  else {
                    iVar10 = 0x2a;
                  }
                }
              }
              goto LAB_0c43c998;
            }
            unaff_r7[0x92] = uVar30 / 3;
            if (0xff < uVar30 / 3 - 1) {
              iVar10 = 0x26;
              goto LAB_0c43c998;
            }
            if (unaff_r7[0x91] == 0) {
              iVar39 = func_0x0c1e8a76(0x400);
              unaff_r7[0x91] = iVar39;
              if (iVar39 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
              if (unaff_r7[0x92] != 0) {
                unaff_r7[0x92] = 0;
                goto LAB_0c43cc68;
              }
            }
            else {
LAB_0c43cbce:
              iVar39 = 0;
              do {
                *(undefined1 *)(unaff_r7[0x91] + iVar39) = 0;
                *(undefined1 *)(unaff_r7[0x91] + iVar39 + 1) = 0;
                *(undefined1 *)(unaff_r7[0x91] + iVar39 + 2) = 0;
                iVar45 = unaff_r7[0x91] + iVar39;
                iVar39 = iVar39 + 4;
                *(undefined1 *)(iVar45 + 3) = 0xff;
              } while (iVar39 != 0x400);
              if (unaff_r7[0x91] == 0) goto LAB_0c43cc5a;
              iVar45 = 0;
              in_r12 = (int *)0xff;
              puVar23 = (undefined1 *)unaff_r7[10];
              for (iVar39 = 0; iVar39 != unaff_r7[0x92]; iVar39 = iVar39 + 1) {
                *(undefined1 *)(unaff_r7[0x91] + iVar45) = *puVar23;
                *(undefined1 *)(unaff_r7[0x91] + iVar45 + 1) = puVar23[1];
                *(undefined1 *)(unaff_r7[0x91] + iVar45 + 2) = puVar23[2];
                *(undefined1 *)(unaff_r7[0x91] + iVar45 + 3) = 0xff;
                iVar45 = iVar45 + 4;
                puVar23 = puVar23 + 3;
              }
            }
            unaff_r7[0xc5] = 0;
            unaff_r7[4] = 2;
            iVar39 = 0;
          }
          else {
            iVar39 = 1;
          }
        }
        else {
          uVar31 = uVar30 + unaff_r7[5];
          if ((CARRY4(uVar30,unaff_r7[5])) || (iVar10 = 0, (uint)unaff_r7[0xd2] < uVar31)) {
            iVar10 = 0x5f;
            goto LAB_0c43c998;
          }
          func_0x0c1ba740(unaff_r7[5] + unaff_r7[6],unaff_r7[10],uVar30);
          unaff_r7[5] = uVar31;
          unaff_r7[4] = 3;
          iVar39 = iVar10;
        }
LAB_0c43cc1e:
        if (unaff_r7[0x6c] == 0 && iVar10 == 0) {
          iVar10 = func_0x0c1e828c(unaff_r5);
          iVar45 = func_0x0c1e828c(unaff_r5 + iVar10 + 8);
          iVar10 = func_0x0c1e8298(unaff_r5 + 4,iVar10 + 4);
          if (iVar45 != iVar10) {
            iVar10 = 0x39;
            goto LAB_0c43c998;
          }
        }
        if (iVar39 != 0) goto LAB_0c43c99c;
        pbVar48 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
        if ((unaff_r5 < pbVar48) && (0xb < (int)pbVar48 - (int)unaff_r5)) {
          if (((*unaff_r5 == 0x89) &&
              (((((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)) &&
                ((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)))) && (unaff_r5[6] == 0x1a)))) &&
             (unaff_r5[7] == 10)) {
            pbVar48 = (byte *)unaff_r7[10];
          }
          else {
            uVar30 = func_0x0c1e828c(unaff_r5);
            if ((uVar30 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar30 + 0xc))) {
              pbVar48 = unaff_r5 + uVar30 + 0xc;
            }
          }
        }
        goto LAB_0c43c954;
      }
      if (unaff_r7[0x6e] != 0) goto LAB_0c43c99c;
LAB_0c43c976:
      iVar10 = 0x1e;
LAB_0c43c998:
      unaff_r7[0xc5] = iVar10;
      goto LAB_0c43c99c;
    }
    iVar10 = 0x53;
  }
  unaff_r7[0xc5] = iVar10;
LAB_0c43ca76:
  unaff_r7[10] = unaff_r7[0xc5];
  if (unaff_r7[0xc5] != 0) goto LAB_0c43d8cc;
  if (unaff_r7[0x6f] == 0) {
    func_0x0c1e9164(unaff_r7 + 0x84);
    func_0x0c1ba740(unaff_r7 + 0x84,unaff_r7 + 0x8f,0x20);
    iVar10 = unaff_r7[0x91];
    if (iVar10 != 0) {
      iVar10 = func_0x0c1e8a76(0x400);
      unaff_r7[0x86] = iVar10;
      if ((iVar10 == 0) && (unaff_r7[0x92] != 0)) {
        iVar10 = 0x53;
        unaff_r7[0xc5] = 0x53;
        goto LAB_0c43d8ca;
      }
      func_0x0c1ba740(iVar10,unaff_r7[0x91],unaff_r7[0x92] << 2);
      iVar10 = 0;
    }
    unaff_r7[0xc5] = iVar10;
LAB_0c43d900:
    iVar10 = unaff_r7[0xc5];
  }
  else {
    iVar10 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
    if (iVar10 != 0) goto LAB_0c43d900;
    if (((*(byte *)(unaff_r7 + 0x84) & 0xfb) == 2) || (unaff_r7[0x85] == 8)) {
      pbVar48 = *(byte **)unaff_r7[7];
      func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar12 = (byte *)func_0x0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar12;
      if (pbVar12 == (byte *)0x0) {
        iVar10 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar10;
      }
      else {
        puVar40 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar46 = *(byte **)unaff_r7[9];
        iVar10 = *(int *)unaff_r7[8];
        if ((puVar40 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar10 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar50 = (undefined4 *)0xc43cb09;
        iVar39 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar39 == 0) {
          uVar30 = unaff_r7[0x85];
          lVar54 = (ulonglong)uVar30 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar42 = unaff_r7[0x87];
            uVar31 = 1 << (uVar30 & 0xff);
            if (uVar42 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar42 = unaff_r7[0x92];
              if ((puVar40 == (uint *)0x3) && (unaff_r7[0x90] == uVar30)) {
                uVar13 = func_0x0c1e83e0(pbVar46,iVar10,unaff_r7 + 0x8f);
                func_0x0c1ba740(pbVar12,pbVar48,uVar13);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar42 <= uVar31) {
              uVar31 = uVar42;
            }
            unaff_r7[9] = uVar31;
            puVar50 = (undefined4 *)0xc43d9c7;
            lVar54 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar13 = (undefined4)lVar54, unaff_r7[9] != unaff_r7[0xb]) {
              uVar30 = 0;
              piVar11 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar40 = (uint *)((unaff_r7[5] >> (uVar30 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar30 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar30 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar30 & 0xff) & 1U) * 2) * 2) * 2);
                lVar54 = CONCAT44(piVar11[(int)puVar40],uVar13);
                if (piVar11[(int)puVar40] == 0) {
                  unaff_r7[3] = 0;
                  iVar39 = func_0x0c1e8a76(0x44);
                  piVar11[(int)puVar40] = iVar39;
                  unaff_r7[4] = iVar39;
                  if (iVar39 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar50 = (undefined4 *)0xc43da41;
                  lVar54 = func_0x0c4349c0(iVar39,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar13 = (undefined4)lVar54;
                uVar30 = uVar30 + 1;
                piVar11 = (int *)piVar11[(int)puVar40];
              } while (uVar30 != 8);
              iVar39 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar11[0x10] = iVar39;
              unaff_r7[0xb] = iVar39 + 1;
            }
          }
          iVar45 = param_14;
          uVar7 = uRam2c7aeb70;
          uVar13 = uRam2c7aeb6c;
          iVar39 = (int)lVar54;
          puVar38 = (uint *)unaff_r7[0x90];
          puVar44 = (uint *)(iVar10 * (int)pbVar46);
          if ((puVar38 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar48;
            unaff_r7[0xb] = (int)pbVar12;
            unaff_r7[8] = 0;
            pbVar46 = pbVar48;
            pbVar41 = pbVar48;
            pbVar47 = pbVar12;
            pbVar49 = pbVar48;
            pbVar51 = pbVar12;
            while ((int)puVar44 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar10 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar22 = (short)iVar10;
                sVar9 = sVar22;
                sVar18 = sVar22;
                if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
                  uVar29 = 0xffff;
                }
                else {
                  iVar10 = iVar10 - unaff_r7[0x94];
                  if (iVar10 != 0) {
                    iVar10 = -1;
                  }
LAB_0c43da86:
                  uVar29 = (undefined2)iVar10;
                  sVar9 = sVar22;
                  sVar18 = sVar22;
                }
              }
              else if (cVar6 == '\x02') {
                iVar10 = (uint)pbVar49[1] + (uint)*pbVar49 * 0x100;
                sVar22 = (short)iVar10;
                unaff_r7[7] = (uint)pbVar49[3] + (uint)pbVar49[2] * 0x100;
                sVar9 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar49[5] + (uint)pbVar49[4] * 0x100;
                sVar18 = (short)unaff_r7[6];
                if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar10 != unaff_r7[5]))
                   || (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
                iVar10 = unaff_r7[6] - unaff_r7[0x96];
                if (iVar10 != 0) {
                  iVar10 = -1;
                }
LAB_0c43db28:
                uVar29 = (undefined2)iVar10;
              }
              else {
                if (cVar6 == '\x04') {
                  sVar22 = (ushort)pbVar41[1] + (ushort)*pbVar41 * 0x100;
                  iVar10 = (uint)pbVar41[3] + (uint)pbVar41[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar22 = (ushort)pbVar46[1] + (ushort)*pbVar46 * 0x100;
                  sVar9 = (ushort)pbVar46[3] + (ushort)pbVar46[2] * 0x100;
                  sVar18 = (ushort)pbVar46[5] + (ushort)pbVar46[4] * 0x100;
                  iVar10 = (uint)pbVar46[7] + (uint)pbVar46[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar29 = 0;
                sVar22 = 0;
                sVar18 = 0;
                sVar9 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar22;
              bVar21 = (byte)((ushort)sVar22 >> 8);
              if (cVar6 == '\0') {
                *pbVar47 = bVar21;
                pbVar47[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar9 >> 8);
                bVar5 = (byte)((ushort)sVar18 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar51 = bVar21;
                  pbVar51[2] = bVar4;
                  pbVar51[1] = bVar3;
                  pbVar51[3] = (byte)sVar9;
                  pbVar51[4] = bVar5;
                  pbVar51[5] = (byte)sVar18;
                }
                else {
                  bVar2 = (byte)((ushort)uVar29 >> 8);
                  if (cVar6 == '\x04') {
                    pbVar15 = (byte *)unaff_r7[0xb];
                    pbVar15[1] = bVar3;
                    *pbVar15 = bVar21;
                    pbVar15[2] = bVar2;
                    pbVar15[3] = (byte)uVar29;
                  }
                  else if (cVar6 == '\x06') {
                    pbVar12[1] = bVar3;
                    pbVar12[2] = bVar4;
                    pbVar12[4] = bVar5;
                    *pbVar12 = bVar21;
                    pbVar12[3] = (byte)sVar9;
                    pbVar12[5] = (byte)sVar18;
                    pbVar12[6] = bVar2;
                    pbVar12[7] = (byte)uVar29;
                  }
                }
              }
              pbVar47 = pbVar47 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar51 = pbVar51 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar12 = pbVar12 + 8;
              pbVar41 = pbVar41 + 4;
              pbVar46 = pbVar46 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar49 = pbVar49 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar30 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar30 == 0) {
                if (puVar38 == (uint *)0x8) {
                  pbVar41 = pbVar12;
                  for (pbVar46 = pbVar48; pbVar46 != (byte *)((int)puVar44 + (int)pbVar48);
                      pbVar46 = pbVar46 + 1) {
                    bVar21 = *pbVar46;
                    pbVar41[3] = 0xff;
                    pbVar41[2] = bVar21;
                    pbVar41[1] = bVar21;
                    *pbVar41 = bVar21;
                    pbVar41 = pbVar41 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar10 = 0; (int)puVar44 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      if ((uint)pbVar12[iVar10 * 4] == unaff_r7[0x94]) {
                        pbVar12[iVar10 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar12 = pbVar12 + 4;
                  if (puVar38 == (uint *)0x10) {
                    for (iVar10 = 0; (int)puVar44 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      bVar21 = pbVar48[iVar10 * 2];
                      pbVar12[-2] = bVar21;
                      pbVar12[-3] = bVar21;
                      pbVar12[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar39 = ((uint)pbVar48[iVar10 * 2 + 1] + (uint)bVar21 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar39 != 0) {
                          iVar39 = -1;
                        }
                        bVar21 = (byte)iVar39;
                      }
                      pbVar12[-1] = bVar21;
                      pbVar12 = pbVar12 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar10 = 0; (int)puVar44 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      iVar39 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar38);
                      bVar21 = (byte)((uint)(iVar39 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar12[-2] = bVar21;
                      pbVar12[-3] = bVar21;
                      pbVar12[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar39 = unaff_r7[0x94] - iVar39;
                        if (iVar39 != 0) {
                          iVar39 = -1;
                        }
                        bVar21 = (byte)iVar39;
                      }
                      pbVar12[-1] = bVar21;
                      pbVar12 = pbVar12 + 4;
                    }
                  }
                }
              }
              else {
                pbVar41 = (byte *)(uVar30 - 2);
                puVar27 = (uint *)&UNK_0c43dd08;
                switch(pbVar41) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar41 = uRam2c7aeb68;
                  *(undefined4 *)(uVar30 + 2) = uVar13;
                  *(undefined4 *)(uVar30 + 6) = uVar7;
                  iVar10 = in_r12[(uint)pbVar12 % 3 - 0x14];
                  pbVar48 = unaff_r5 + (int)puVar38;
                  while ((int)(unaff_r5 + (int)puVar38) - (int)pbVar48 < iVar10) {
                    pbVar48 = pbVar48 + -1;
                    *pbVar48 = 0x2e;
                  }
                  return puVar38;
                case (byte *)0x1:
                  if (*(int *)(pbVar12 + 0x10) == 3) {
                    puVar40 = (uint *)0x6;
                  }
                  else {
                    puVar40 = (uint *)0x0;
                  }
                  return puVar40;
                case (byte *)0x2:
                  do {
                    uVar30 = *puVar27;
                    uVar31 = puVar27[1];
                    puVar27 = puVar27 + 2;
                    *puVar38 = uVar30;
                    puVar38[1] = uVar31;
                    puVar38 = puVar38 + 2;
                  } while (puVar27 != (uint *)&UNK_0c43dd18);
                  if (pbVar41 == (byte *)0x1) {
                    puVar38 = (uint *)0x17;
                    puVar44 = (uint *)0x8;
                    pbVar48 = (byte *)0x6;
                    bVar21 = 0x31;
                    puVar40 = (uint *)(pbVar12 + 0xc);
                    pbVar46 = pbVar12 + 0x14;
                  }
                  else {
                    puVar38 = (uint *)0x27;
                    puVar44 = (uint *)0x18;
                    pbVar48 = (byte *)0x10;
                    bVar21 = 0x30;
                    puVar40 = (uint *)(pbVar12 + 0x1c);
                    pbVar46 = pbVar12 + 0x24;
                  }
                  func_0x0c4349c0(pbVar12,0,puVar38);
                  *(short *)pbVar12 = (short)*unaff_r7;
                  pbVar41 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar12[2] = *pbVar41;
                  pbVar12[3] = bVar21;
                  func_0x0c4349c0(&param_7,0,0x10);
                  pbVar51 = (byte *)0x200aedc0;
                  pbVar47 = (byte *)&param_11;
                  pbVar49 = (byte *)&param_7;
                  do {
                    lVar54 = CONCAT44(pbVar49,pbVar51 + 1);
                    puVar27 = (uint *)(uint)*pbVar51;
                    pbVar41 = pbVar47;
code_r0x0c4bde98:
                    pbVar15 = (byte *)((ulonglong)lVar54 >> 0x20);
                    pbVar51 = (byte *)lVar54;
                    pbVar47 = pbVar41 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar49 = pbVar15 + 1;
                    *pbVar15 = (byte)puVar27 ^ *pbVar41;
                  } while (unaff_r7 != (int *)0x0);
                  func_0x0c4bdc98(&param_7,pbVar48,&param_15);
                  func_0x0c4349f0(pbVar12 + 4,&param_15,puVar44);
                  uVar13 = func_0x0c4bdad8(pbVar12,puVar44 + 1,0);
                  func_0x0c068300(&param_15,0x2c63f367,uVar13);
                  *puVar40 = CONCAT13(param_15._3_1_,
                                      CONCAT12(param_15._2_1_,
                                               CONCAT11(param_15._1_1_,(char)param_15)));
                  puVar40[1] = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16)
                                       );
                  func_0x0c068300(&param_15,0x2c6954a7,(int)puVar38 + -3,&param_17);
                  *(ushort *)pbVar46 = CONCAT11(param_15._1_1_,(char)param_15);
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
                  for (pbVar46 = pbVar48; pbVar46 != pbVar48 + (int)puVar44; pbVar46 = pbVar46 + 1)
                  {
                    bVar21 = *pbVar46;
                    pbVar12[2] = bVar21;
                    pbVar12[1] = bVar21;
                    *pbVar12 = bVar21;
                    pbVar12 = pbVar12 + 3;
                  }
                }
                else {
                  iVar10 = 0;
                  if (puVar38 == (uint *)0x10) {
                    for (; (int)puVar44 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      bVar21 = pbVar48[iVar10 * 2];
                      pbVar12[2] = bVar21;
                      pbVar12[1] = bVar21;
                      *pbVar12 = bVar21;
                      pbVar12 = pbVar12 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar46 = pbVar12 + (int)puVar44 * 3;
                    for (; pbVar12 != pbVar46; pbVar12 = pbVar12 + 3) {
                      iVar10 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar38);
                      bVar21 = (byte)((uint)(iVar10 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar12[2] = bVar21;
                      pbVar12[1] = bVar21;
                      *pbVar12 = bVar21;
                    }
                  }
                }
              }
              else {
                puVar35 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar52 = puVar35 == (undefined4 *)0x4;
                puVar28 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar35) {
                case (undefined4 *)0x0:
                  return puVar38;
                case (undefined4 *)0x1:
                  do {
                    if ((bVar52) &&
                       (iVar10 = func_0x0c06674e((int)&param_14 + 1,pbVar46,6), iVar10 == 0)) {
                      return puVar40;
                    }
                    iVar10 = 7;
                    while( true ) {
                      while( true ) {
                        pbVar12 = pbVar12 + iVar10;
                        if ((int)unaff_r5 <= (int)pbVar12) {
                          return (uint *)0x0;
                        }
                        if ((int)unaff_r5 <= (int)pbVar12) {
                          return (uint *)0x0;
                        }
                        iVar10 = func_0x0c4bdc58(*(byte *)((int)unaff_r7 + (int)pbVar12),
                                                 (int)&param_8 + 3,&stack0x00000078);
                        if (iVar10 != 1) break;
                        if ((int)unaff_r5 < (int)(pbVar12 + 10)) {
                          return (uint *)0x0;
                        }
                        func_0x0c4bdc78(pbVar12 + 1 + (int)unaff_r7,(int)&param_19 + 1,9,
                                        (int)&param_8 + 3);
                        param_14 = param_19;
                        iVar10 = param_14;
                        param_15._0_1_ = (char)param_20;
                        param_15._1_1_ = (undefined1)(param_20 >> 8);
                        param_15._2_1_ = (byte)(param_20 >> 0x10);
                        param_15._3_1_ = (byte)(param_20 >> 0x18);
                        param_16._0_1_ = (undefined1)param_21;
                        param_16._1_1_ = (byte)((uint)param_21 >> 8);
                        param_14._1_3_ = (undefined3)((uint)param_19 >> 8);
                        uVar30 = CONCAT13((char)param_15,param_14._1_3_);
                        param_12 = param_20 >> 8 & 0xffff;
                        uVar31 = param_12;
                        if (uVar30 == 0 && param_12 == 0) {
                          return (uint *)0x0;
                        }
                        param_10 = (uint)CONCAT12(param_16._1_1_,
                                                  CONCAT11((undefined1)param_16,param_15._3_1_));
                        param_11 = uVar30;
                        param_14 = iVar10;
                        if (puVar38 == (uint *)0x1) {
                          uVar53 = func_0x0c4bdf40();
                          uVar42 = (uint)((ulonglong)uVar53 >> 0x20);
                          bVar52 = uVar31 <= uVar42;
                          if (uVar42 == uVar31) {
                            bVar52 = uVar30 <= (uint)uVar53;
                          }
                          if (bVar52) {
                            uVar31 = uVar31 + CARRY4(uVar30,param_10);
                            bVar52 = uVar31 <= uVar42;
                            if (uVar42 == uVar31) {
                              bVar52 = uVar30 + param_10 <= (uint)uVar53;
                            }
                            if (!bVar52) {
                              return (uint *)0x1;
                            }
                          }
                        }
                        iVar10 = 10;
                      }
                      if (iVar10 == 2) break;
                      if (iVar10 != 3) {
                        return (uint *)0xffffffff;
                      }
                      if ((int)unaff_r5 < (int)(pbVar12 + 0x11)) {
                        return (uint *)0x0;
                      }
                      func_0x0c4bdc78(pbVar12 + 1 + (int)unaff_r7,(int)&param_19 + 1,0x10,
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
                        iVar39 = func_0x0c06674e((int)&param_14 + 1,pbVar46,0x10);
                        puVar40 = (uint *)0x3;
code_r0x0c4be0cc:
                        if (iVar39 == 0) {
                          return puVar40;
                        }
                      }
                      iVar10 = 0x11;
                    }
                    if ((int)unaff_r5 < (int)(pbVar12 + 7)) {
                      return (uint *)0x0;
                    }
                    func_0x0c4bdc78(pbVar12 + 1 + (int)unaff_r7,(int)&param_19 + 1,6,
                                    (int)&param_8 + 3);
                    bVar52 = puVar38 == (uint *)0x1;
                    param_15._0_1_ = (char)param_20;
                    param_15._1_1_ = (undefined1)(param_20 >> 8);
                    param_14 = param_19;
                    param_15._2_1_ = (byte)(param_20 >> 0x10);
                    puVar40 = (uint *)0x2;
                  } while( true );
                case (undefined4 *)0x2:
                  goto code_r0x0c4be0cc;
                case (undefined4 *)0x3:
                  goto code_r0x0c4bd94e;
                case (undefined4 *)0x4:
                  for (; puVar35 != puVar50; puVar35 = puVar35 + 2) {
                    uVar13 = puVar35[1];
                    *puVar28 = *puVar35;
                    puVar28[1] = uVar13;
                    puVar28 = puVar28 + 2;
                  }
                  if (param_13 != 0xae862023) {
                    uVar13 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if ((char)param_15 != '\x01') {
                    uVar13 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar13 = func_0x0c4bdad8(puVar38,0xc,0);
                  param_11 = 0x57897709;
                  uVar13 = func_0x0c4bdad8(&param_11,4,uVar13);
                  iVar39 = func_0x0c4bdad8(puVar38 + 4,iVar45 + -0x10,uVar13);
                  iVar10 = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16));
                  param_8 = (int *)(iVar10 << 0x18 | (uint)param_16._1_1_ << 0x10 |
                                    (param_16._2_2_ & 0xff) << 8 | (uint)(param_16._2_2_ >> 8));
                  puVar44 = puVar38 + 0x11;
                  uVar31 = iVar45 - 0x44;
                  if (iVar39 != iVar10) {
                    uVar13 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar30 = (uint)param_15._3_1_;
                  param_12 = 0;
                  param_9 = CONCAT13(param_15._2_1_ + param_15._3_1_,(undefined3)param_9);
                  func_0x0c4bdc78(puVar38 + 0x10,&param_10,4,(int)&param_9 + 3);
                  if ((param_15._2_1_ != (byte)param_10) ||
                     (uVar34 = param_10 >> 8 & 0xff, uVar30 != uVar34)) {
                    uVar13 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != param_15._2_1_) {
                    uVar13 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = param_15._3_1_;
                  *in_stack_00000060 = param_8;
                  puVar40 = (uint *)(param_10 >> 0x10 & 0xff);
                  if (puVar40 == (uint *)0x0) {
                    uVar13 = 0xc;
                    goto code_r0x0c4be11e;
                  }
code_r0x0c4be1d4:
                  if (puVar40 == (uint *)0x1) {
                    if (uVar30 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar10 = func_0x0c4bdf70(puVar44,uVar31);
                      if (0 < iVar10) {
                        return (uint *)0x1;
                      }
                      if (iVar10 == 0) {
                        return (uint *)0xfffffffd;
                      }
                      uVar13 = 7;
                      goto code_r0x0c4be11e;
                    }
                  }
                  else if ((puVar40 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar34 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar13 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar34 != 2) {
                      uVar13 = 10;
                      goto code_r0x0c4be11e;
                    }
                    goto code_r0x0c4be200;
                  }
                  uVar13 = 6;
code_r0x0c4be11e:
                  *(undefined4 *)pbVar12 = uVar13;
                  return (uint *)0xfffffffe;
                }
              }
            }
          }
          else {
LAB_0c43ded8:
            unaff_r5 = (byte *)0x0;
            uVar31 = 0;
            uVar30 = 0;
            unaff_r7[3] = (int)pbVar48;
            unaff_r7[4] = (int)pbVar48;
            unaff_r7[9] = (int)pbVar12;
            unaff_r7[6] = (int)pbVar48;
            unaff_r7[7] = (int)pbVar48;
            unaff_r7[2] = (int)pbVar12;
            unaff_r7[5] = (int)pbVar12;
            unaff_r7[8] = (int)pbVar12;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar48 + 1);
            for (uVar42 = 0; (int)puVar44 - uVar42 != 0; uVar42 = uVar42 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar34 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar40 = (uint *)&UNK_0c43e1c0;
                switch(uVar34) {
                case 0:
                  goto code_r0x0c4be1d4;
                case 1:
                  func_0x0c4bdd9c();
                  uVar42 = func_0x0c4bddd0(unaff_r5,pbVar12);
                  uVar31 = 0;
                  *puVar44 = 0;
                  iVar10 = func_0x0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar10 == -1) {
code_r0x0c4be2bc:
                    if (uVar42 == 6) {
                      param_7 = (int *)&param_12;
                      uVar31 = func_0x0c4be0e0(param_11,&param_10,uRam200aedd0,uVar30 + 4);
                      *puVar44 = uVar31;
                      uVar30 = (uint)*(byte *)(uVar30 + 4) * 100 + (param_9 >> 0x18);
                      uVar31 = param_12;
                    }
                    else {
                      uVar30 = 0;
                      uVar31 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar30 + 0x18) + iVar10 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar30 = *(uint *)(*(int *)(uVar30 + 0x18) + iVar10 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar34 = 100;
                  iVar10 = (int)pbVar12 * 100 + *(int *)(unaff_r5 + 4);
                  break;
                case 2:
                  iVar10 = 4;
                  break;
                case 3:
                  return (uint *)0xffffffff;
                case 4:
                  goto code_r0x0c4be2ac;
                default:
                  goto LAB_0c43df3a;
                }
                puVar40 = (uint *)(iVar10 * 10000 +
                                  uVar34 * (uVar30 - uVar34 * ((int)uVar30 / (int)uVar34)));
                uVar30 = *puVar44;
                if (uVar30 == 0xfffffffe) {
code_r0x0c4be2ac:
                  puVar44 = (uint *)0x0;
                  puVar40 = (uint *)((int)puVar40 + param_10);
                }
                else if ((uVar30 == 1) || ((uVar30 & 0xfffffffd) == 0xfffffffd)) {
                  if (uVar42 == 3) {
                    puVar40 = (uint *)((int)puVar40 + 2);
                  }
                  if (unaff_r7[8] == 1) {
                    puVar44 = (uint *)0x1;
                    puVar40 = puVar40 + 1;
                  }
                  else {
                    puVar44 = (uint *)0x1;
                  }
                }
                else {
                  puVar44 = (uint *)0x0;
                  puVar40 = puVar44;
                }
                *unaff_r7 = (int)puVar40;
                unaff_r7[1] = uVar31;
                return puVar44;
              }
              uVar30 = unaff_r7[0x90];
              iVar10 = unaff_r7[0x93];
              if (uVar30 == 8) {
                uVar30 = (uint)pbVar48[uVar42];
                if (iVar10 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar30;
                  unaff_r5 = (byte *)0xff;
                  uVar31 = uVar30;
                  goto LAB_0c43df3a;
                }
                iVar10 = unaff_r7[0x94] - uVar30;
                bVar52 = iVar10 == 0;
LAB_0c43df2e:
                bVar21 = (byte)iVar10;
                if (!bVar52) {
                  bVar21 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar21;
              }
              else {
                if (uVar30 == 0x10) {
                  uVar30 = (uint)pbVar48[uVar42 * 2];
                  if (iVar10 == 0) goto LAB_0c43e2d8;
                  iVar10 = ((uint)*(byte *)(unaff_r7[1] + uVar42 * 2) + uVar30 * 0x100) -
                           unaff_r7[0x94];
                  bVar52 = iVar10 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar30 * uVar42;
                iVar39 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,uVar30);
                uVar30 = (uint)(iVar39 * 0xff) / ((1 << (uVar30 & 0xff)) - 1U) & 0xff;
                if (iVar10 != 0) {
                  iVar10 = unaff_r7[0x94] - iVar39;
                  bVar52 = iVar10 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar30;
              uVar31 = uVar30;
LAB_0c43df3a:
              iVar10 = iRam200ed944;
              uVar34 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar34 != 0) {
                piVar43 = (int *)(uVar34 - 2);
                bVar52 = piVar43 == (int *)0x4;
                piVar11 = (int *)&UNK_0c43e31c;
                switch(piVar43) {
                case (int *)0x0:
                  if (pbVar12 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar30 = 100;
                  uVar42 = 0;
                  uRam200aedd8 = 1;
                  pbVar12 = (byte *)0x200aedb0;
                  uRam200aedb8 = 0;
                  unaff_r7 = (int *)(iRam200ed944 / 100);
                  if (iRam200ed944 % 100 == 2) {
                    uRam200aedb8 = 4;
                    uRam200aedd8 = 1;
                    return (uint *)0x1;
                  }
                  uRam200aedb0 = 0;
                  param_9 = 0;
                  iVar39 = func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar39;
                  if (iVar39 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar10 / 10000) % 100);
code_r0x0c4be3b0:
                  param_8 = (int *)((int)unaff_r7 - uVar30 * ((int)unaff_r7 / (int)uVar30));
                  iVar39 = iVar39 * 0x20;
                  unaff_r7 = (int *)(iVar39 + 0x2c7aeb74);
                  param_7 = (int *)(uint)*(byte *)(iVar39 + 0x2c7aeb78);
                  (**(code **)(iVar39 + 0x2c7aeb80))(pbVar12 + 0x10);
                  bVar52 = uRam200ed950 == 0;
                  piVar11 = param_7;
                  piVar43 = param_8;
                  uVar30 = uRam200ed950;
code_r0x0c4be3d6:
                  if (bVar52) {
                    uVar31 = unaff_r7[5];
                    while ((uVar30 < uVar31 &&
                           (((iVar10 = uVar30 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar10 + 4))) ||
                            (param_7 = piVar11, param_8 = piVar43,
                            iVar10 = func_0x0c4be230(iVar10,unaff_r7), piVar11 = param_7,
                            piVar43 = param_8, iVar10 == 0))))) {
                      uVar30 = uVar30 + 1;
                    }
                  }
                  else {
                    param_11 = (uint)unaff_r5 & 0xff;
                    if (param_11 == 0) {
                      param_11 = 0x5a;
                    }
                    param_14 = 3;
                    param_10 = uVar30;
                    param_12 = uVar42;
                    param_13 = uVar42;
                    func_0x0c4be230(&param_10,unaff_r7);
                  }
                  if (*(int *)(pbVar12 + 0x24) == -1) {
code_r0x0c4be386:
                    uVar13 = 0;
code_r0x0c4be388:
                    *(undefined4 *)(pbVar12 + 8) = uVar13;
                    pbVar12[0x28] = 1;
                    pbVar12[0x29] = 0;
                    pbVar12[0x2a] = 0;
                    pbVar12[0x2b] = 0;
                    iVar10 = func_0x0c4bdc54();
                    if (iVar10 == 0) {
                      return (uint *)0x1;
                    }
                    *(int *)pbVar12 = *(int *)pbVar12 + 1;
                    uVar13 = 2;
                  }
                  else {
                    if (param_9 != 1) {
                      if (param_9 == 0) {
                        uVar13 = 2;
                      }
                      else if (param_9 == 0xfffffffe) {
                        uVar13 = 5;
                      }
                      else if (param_9 == 0xfffffffd) {
                        uVar13 = 6;
                      }
                      else {
                        uVar13 = 3;
                      }
                      goto code_r0x0c4be388;
                    }
                    pbVar12[8] = 1;
                    pbVar12[9] = 0;
                    pbVar12[10] = 0;
                    pbVar12[0xb] = 0;
                    uVar13 = 0x729d5b81;
                  }
                  *(undefined4 *)(pbVar12 + 0x28) = uVar13;
code_r0x0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto code_r0x0c4be35c;
                case (int *)0x2:
                  goto code_r0x0c4be3b0;
                case (int *)0x3:
                  param_5 = (uint *)CONCAT22((ushort)((*(ushort *)(uVar34 + 0x10) & 0xff) << 8) |
                                             *(ushort *)(uVar34 + 0x10) >> 8,param_5._0_2_);
                  return param_5;
                case (int *)0x4:
                  goto code_r0x0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar34 = unaff_r7[0x85];
              bVar21 = (byte)uVar30;
              if (uVar34 == 8) {
                pbVar12[uVar42] = bVar21;
              }
              else if (uVar34 == 0x10) {
                pbVar12[uVar42 * 2 + 1] = bVar21;
                pbVar12[uVar42 * 2] = bVar21;
              }
              else {
                iVar39 = func_0x0c1e847e(pbVar12,uVar42,uVar34,
                                         uVar30 >> (8 - uVar34 & 0xff) & ~(-1 << (uVar34 & 0xff)) &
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
          uVar13 = func_0x0c1e83e0(pbVar46,iVar10,unaff_r7 + 0x8f);
          func_0x0c1ba740(pbVar12,pbVar48,uVar13);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      func_0x0c1e8abc(pbVar48);
      goto LAB_0c43d900;
    }
    iVar10 = 0x38;
  }
LAB_0c43d8ca:
  unaff_r7[10] = iVar10;
LAB_0c43d8cc:
  func_0x0c1e9164(unaff_r7 + 0x84);
  func_0x0c1e917a(unaff_r7 + 0x8c);
  return (uint *)unaff_r7[10];
LAB_0c43c99c:
  if (unaff_r7[0xc5] == 0) {
    if (((char)unaff_r7[0x8f] == '\x03') && (unaff_r7[0x91] == 0)) {
      iVar10 = 0x6a;
    }
    else {
      iVar10 = func_0x0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)func_0x0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar30 = *(uint *)unaff_r7[9];
        uVar31 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar31 + 7 >> 3;
        unaff_r7[0xb] = iVar10;
        iVar10 = func_0x0c1e8404(uVar30 + 7 >> 3);
        iVar39 = unaff_r7[0xb];
        if (4 < uVar30) {
          iVar45 = func_0x0c1e8404(uVar30 + 3 >> 3,unaff_r7[10]);
          iVar39 = unaff_r7[0xb];
          iVar10 = iVar10 + iVar45;
        }
        unaff_r7[0xb] = iVar39;
        iVar39 = func_0x0c1e8404(uVar30 + 3 >> 2,uVar31 + 3 >> 3);
        iVar45 = unaff_r7[0xb];
        iVar10 = iVar10 + iVar39;
        if (2 < uVar30) {
          iVar39 = func_0x0c1e8404(uVar30 + 1 >> 2,uVar31 + 3 >> 2);
          iVar45 = unaff_r7[0xb];
          iVar10 = iVar10 + iVar39;
        }
        unaff_r7[0xb] = iVar45;
        iVar39 = func_0x0c1e8404(uVar30 + 1 >> 1,uVar31 + 1 >> 2);
        iVar45 = unaff_r7[0xb];
        iVar10 = iVar10 + iVar39;
        if (1 < uVar30) {
          iVar39 = func_0x0c1e8404(uVar30 >> 1,uVar31 + 1 >> 1,iVar45);
          iVar45 = unaff_r7[0xb];
          iVar10 = iVar10 + iVar39;
        }
        iVar39 = func_0x0c1e8404(uVar30,uVar31 >> 1,iVar45);
        unaff_r5 = (byte *)(iVar10 + iVar39);
      }
      param_5 = (uint *)unaff_r7[5];
      iVar10 = func_0x0c1eea28(unaff_r7 + 0xd,unaff_r7 + 0xe,unaff_r5,unaff_r7[6]);
      unaff_r7[0xc5] = iVar10;
      if ((iVar10 != 0) || (unaff_r5 == (byte *)unaff_r7[0xe])) goto LAB_0c43c9bc;
      iVar10 = 0x5b;
    }
    unaff_r7[0xc5] = iVar10;
  }
LAB_0c43c9bc:
  func_0x0c1e8abc(unaff_r7[6]);
  if (unaff_r7[0xc5] == 0) {
    iVar10 = func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x8f);
    unaff_r7[3] = iVar10;
    iVar10 = func_0x0c1e8a76();
    *(int *)unaff_r7[7] = iVar10;
    if (iVar10 == 0) {
      unaff_r7[0xc5] = 0x53;
    }
  }
  if (unaff_r7[0xc5] == 0) {
    func_0x0c4349c0(*(undefined4 *)unaff_r7[7],0,unaff_r7[3]);
    piVar11 = (int *)func_0x0c1e83ce(unaff_r7 + 0x8f);
    if (piVar11 == (int *)0x0) {
      unaff_r7[0xb] = 0x1f;
    }
    else {
      unaff_r5 = (byte *)unaff_r7[0xd];
      iVar10 = *(int *)unaff_r7[7];
      iVar39 = *(int *)unaff_r7[9];
      piVar43 = *(int **)unaff_r7[8];
      param_5 = (uint *)piVar11;
      if (unaff_r7[0x8e] == 0) {
        if (piVar11 < (int *)0x8) {
          iVar45 = (int)piVar11 * iVar39;
          uVar30 = iVar45 + 7U & 0xfffffff8;
          if (iVar45 - uVar30 != 0) {
            iVar39 = func_0x0c1e85b8(unaff_r5,unaff_r5,iVar39,piVar43);
            unaff_r7[0xb] = iVar39;
            if (iVar39 == 0) {
              func_0x0c1e89dc(iVar10,unaff_r5,iVar45,uVar30);
              param_5 = (uint *)piVar43;
            }
            goto LAB_0c43ca6a;
          }
        }
        iVar10 = func_0x0c1e85b8(iVar10,unaff_r5,iVar39,piVar43);
        unaff_r7[0xb] = iVar10;
      }
      else {
        param_7 = piVar43;
        param_8 = piVar11;
        func_0x0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
        unaff_r7[10] = (int)(unaff_r7 + 0x35);
        iVar45 = 0;
        do {
          iVar19 = (unaff_r7 + 0x2d)[iVar45];
          iVar32 = *(int *)unaff_r7[10];
          unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
          iVar26 = unaff_r7[iVar45 + 0x11];
          unaff_r7[5] = unaff_r7[iVar45 + 0x18];
          unaff_r7[6] = iVar26;
          iVar19 = func_0x0c1e85b8(unaff_r5 + iVar32,unaff_r5 + iVar19);
          unaff_r7[0xb] = iVar19;
          if (iVar19 != 0) goto LAB_0c43ca6a;
          if (piVar11 < (int *)0x8) {
            func_0x0c1e89dc(unaff_r5 + unaff_r7[iVar45 + 0x3d],unaff_r5 + iVar32,
                            (int)piVar11 * unaff_r7[6],(int)piVar11 * unaff_r7[6] + 7U & 0xfffffff8)
            ;
          }
          iVar45 = iVar45 + 1;
        } while (iVar45 != 7);
        param_5 = (uint *)(unaff_r7 + 0x55);
        param_7 = piVar43;
        param_8 = piVar11;
        func_0x0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
        if (piVar11 < (int *)0x8) {
          iVar45 = 0;
          unaff_r7[4] = (int)piVar11 * iVar39;
          do {
            iVar39 = unaff_r7[iVar45 + 0x1f];
            unaff_r7[6] = iVar39;
            unaff_r7[5] = (int)piVar11 * iVar39;
            iVar39 = 0;
            iVar19 = iVar45 * 4;
            unaff_r7[3] = iVar45 * 4 + 0x2c688bb8;
            for (uVar30 = 0; uVar30 < (uint)unaff_r7[iVar45 + 0x26]; uVar30 = uVar30 + 1) {
              iVar26 = 0;
              for (iVar32 = 0; unaff_r7[6] != iVar32; iVar32 = iVar32 + 1) {
                unaff_r7[0x10] = iVar39 + unaff_r7[iVar45 + 0x55] * 8 + iVar26;
                unaff_r7[0xf] =
                     unaff_r7[4] * (*(int *)unaff_r7[3] * uVar30 + *(int *)(iVar19 + 0x2c688bf0)) +
                     (int)piVar11 *
                     (*(int *)(iVar19 + 0x2c688b9c) * iVar32 + *(int *)(iVar19 + 0x2c688bd4));
                unaff_r7[10] = 0;
                do {
                  unaff_r7[2] = iVar39;
                  uVar13 = func_0x0c1e82c4(unaff_r7 + 0x10,unaff_r5);
                  func_0x0c1e8308(unaff_r7 + 0xf,iVar10,uVar13);
                  iVar37 = unaff_r7[10];
                  unaff_r7[10] = iVar37 + 1;
                  iVar39 = unaff_r7[2];
                } while (piVar11 != (int *)(iVar37 + 1));
                iVar26 = iVar26 + (int)piVar11;
              }
              iVar39 = iVar39 + unaff_r7[5];
            }
            iVar45 = iVar45 + 1;
          } while (iVar45 != 7);
        }
        else {
          iVar45 = 0;
          uVar30 = (uint)piVar11 >> 3;
          unaff_r7[6] = (int)(unaff_r7 + 0x26);
          do {
            unaff_r7[5] = *(int *)unaff_r7[6];
            unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
            unaff_r7[4] = iVar45 << 2;
            unaff_r7[3] = iVar45 * 4 + 0x2c688bb8;
            unaff_r7[2] = iVar45 * 4 + 0x2c688bf0;
            unaff_r7[1] = iVar45 * 4 + 0x2c688bd4;
            for (iVar19 = 0; iVar19 != unaff_r7[5]; iVar19 = iVar19 + 1) {
              iVar26 = (unaff_r7 + 0x1f)[iVar45];
              unaff_r7[10] = iVar26;
              iVar32 = unaff_r7[4];
              iVar26 = iVar19 * iVar26 * uVar30;
              for (iVar37 = 0; unaff_r7[10] != iVar37; iVar37 = iVar37 + 1) {
                iVar33 = unaff_r7[iVar45 + 0x55];
                pbVar48 = (byte *)(uVar30 * (*(int *)(iVar32 + 0x2c688b9c) * iVar37 +
                                            iVar39 * (*(int *)unaff_r7[3] * iVar19 +
                                                     *(int *)unaff_r7[2]) + *(int *)unaff_r7[1]) +
                                  iVar10);
                pbVar12 = unaff_r5 + iVar26 + iVar33;
                do {
                  pbVar46 = pbVar12 + 1;
                  in_r12 = (int *)(uint)*pbVar12;
                  *pbVar48 = *pbVar12;
                  pbVar48 = pbVar48 + 1;
                  pbVar12 = pbVar46;
                } while (pbVar46 != unaff_r5 + iVar26 + iVar33 + uVar30);
                iVar26 = iVar26 + uVar30;
              }
            }
            iVar45 = iVar45 + 1;
          } while (iVar45 != 7);
        }
      }
    }
LAB_0c43ca6a:
    unaff_r7[0xc5] = unaff_r7[0xb];
  }
  func_0x0c1e8abc(unaff_r7[0xd]);
  goto LAB_0c43ca76;
}


