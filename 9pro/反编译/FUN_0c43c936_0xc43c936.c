//  @ 0xc43c936  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c43c936(void)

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
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined4 *puVar33;
  int *piVar34;
  byte *unaff_r5;
  uint uVar35;
  int iVar36;
  uint *puVar37;
  int *unaff_r7;
  int iVar38;
  uint *puVar39;
  byte *pbVar40;
  uint uVar41;
  int *piVar42;
  uint *puVar43;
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
  undefined2 uStack00000000;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  undefined3 uStack00000010;
  byte bStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  char cStack00000028;
  undefined1 uStack00000029;
  byte bStack0000002a;
  byte bStack0000002b;
  undefined1 uStack0000002c;
  byte bStack0000002d;
  ushort uStack0000002e;
  undefined4 in_stack_00000030;
  undefined1 in_stack_00000034;
  int in_stack_00000038;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  uint in_stack_00000058;
  byte *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  byte bVar5;
  
  iVar10 = func_0x0c1e8a76();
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
    if ((unaff_r5 + (0xc - iVar10) <= (byte *)unaff_r7[0xd2]) && ((byte *)unaff_r7[0xb] <= unaff_r5)
       ) {
      uVar35 = func_0x0c1e828c(unaff_r5);
      if ((int)uVar35 < 0) {
        if (unaff_r7[0x6e] == 0) {
          iVar10 = 0x3f;
          goto LAB_0c43c998;
        }
        goto LAB_0c43c99c;
      }
      if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar10) + uVar35) ||
         (uVar47 = uVar35 + 0xc, unaff_r5 + uVar47 < (byte *)unaff_r7[0xb])) {
        unaff_r7[0xc5] = 0x40;
        goto LAB_0c43c99c;
      }
      unaff_r7[10] = (int)(unaff_r5 + 8);
      iVar10 = func_0x0c1e8332(unaff_r5,0x2c76f828);
      if (iVar10 == 0) {
        iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f82d);
        iVar10 = 0;
        if (iVar38 == 0) {
          iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f832);
          if (iVar38 == 0) {
            iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f837);
            if (iVar38 == 0) {
              piVar42 = (int *)0xc43cd63;
              uVar53 = func_0x0c1e8332(unaff_r5,0x2c76f83c);
              piVar34 = (int *)((ulonglong)uVar53 >> 0x20);
              puVar39 = (uint *)uVar53;
              if (puVar39 == (uint *)0x0) {
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f841);
                if (iVar38 != 0) {
                  iVar10 = unaff_r7[0x70];
                  iVar38 = iVar10;
                  if (iVar10 == 0) goto LAB_0c43cc1e;
                  pbVar48 = unaff_r5 + 7;
                  uVar47 = 0;
                  while ((uVar35 != uVar47 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                    uVar47 = uVar47 + 1;
                  }
                  if (uVar47 - 1 < 0x4f) {
                    uVar41 = uVar47 + 1;
                    iVar38 = func_0x0c1e8a76(uVar41);
                    if (iVar38 == 0) {
                      pcVar14 = (char *)0x0;
                    }
                    else {
                      func_0x0c1ba740(iVar38,unaff_r7[10],uVar47);
                      iVar10 = 0;
                      if (uVar41 <= uVar35) {
                        iVar10 = uVar35 - uVar41;
                      }
                      *(undefined1 *)(iVar38 + uVar47) = 0;
                      pcVar14 = (char *)func_0x0c1e8a76(iVar10 + 1);
                      if (pcVar14 != (char *)0x0) {
                        func_0x0c1ba740(pcVar14,unaff_r7[10] + uVar41,iVar10);
                        pcVar14[iVar10] = '\0';
                        pcVar8 = pcVar14;
                        do {
                          pcVar25 = pcVar8;
                          pcVar8 = pcVar25 + 1;
                        } while (*pcVar25 != '\0');
                        iVar10 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar38,pcVar14,
                                                 (int)pcVar25 - (int)pcVar14);
                        goto LAB_0c43ceb6;
                      }
                    }
                    iVar10 = 0x53;
                  }
                  else {
                    pcVar14 = (char *)0x0;
                    iVar10 = 0x59;
                    iVar38 = 0;
                  }
LAB_0c43ceb6:
                  func_0x0c1e8abc(iVar38);
LAB_0c43cebe:
                  func_0x0c1e8abc(pcVar14);
                  unaff_r7[0xc5] = iVar10;
                  iVar38 = iVar10;
joined_r0x0c43cec8:
                  if (iVar10 == 0) goto LAB_0c43cc1e;
                  goto LAB_0c43c99c;
                }
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f846);
                if (iVar38 != 0) {
                  iVar38 = 0;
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
                  uVar47 = 0;
                  while ((uVar35 != uVar47 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                    uVar47 = uVar47 + 1;
                  }
                  unaff_r7[2] = uVar47 + 2;
                  if (uVar47 + 2 < uVar35) {
                    if (uVar47 - 1 < 0x4f) {
                      iVar44 = func_0x0c1e8a76(uVar47 + 1);
                      if (iVar44 == 0) {
                        iVar10 = 0x53;
                      }
                      else {
                        func_0x0c1ba740(iVar44,unaff_r7[10],uVar47);
                        iVar10 = unaff_r7[10];
                        *(undefined1 *)(iVar44 + uVar47) = 0;
                        if (*(char *)(iVar10 + uVar47 + 1) == '\0') {
                          unaff_r7[0x57] = unaff_r7[0x72];
                          _uStack00000000 = (uint *)(uVar35 - unaff_r7[2]);
                          iVar10 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                                   unaff_r7[2] + unaff_r7[10]);
                          if (iVar10 == 0) {
                            iVar10 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar44,unaff_r7[0x45],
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
                      iVar44 = 0;
                      iVar10 = 0x59;
                    }
                  }
                  else {
                    iVar44 = 0;
                    iVar10 = 0x4b;
                  }
                  func_0x0c1e8abc(iVar44);
                  func_0x0c1e8abc(unaff_r7[0x45]);
                  unaff_r7[0xc5] = iVar10;
                  goto joined_r0x0c43cec8;
                }
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f84b);
                if (iVar38 != 0) {
                  iVar10 = unaff_r7[0x70];
                  iVar38 = iVar10;
                  if (iVar10 == 0) goto LAB_0c43cc1e;
                  unaff_r7[0x55] = *piVar11;
                  unaff_r7[0x56] = unaff_r7[0x67];
                  unaff_r7[0x57] = unaff_r7[0x68];
                  unaff_r7[0x58] = unaff_r7[0x69];
                  in_r12 = unaff_r7 + 0x59;
                  *in_r12 = unaff_r7[0x6a];
                  unaff_r7[0x5a] = unaff_r7[0x6b];
                  if (uVar35 < 5) {
                    iVar10 = 0x1e;
                    pcVar14 = (char *)0x0;
                    iVar38 = 0;
                    iVar44 = 0;
                  }
                  else {
                    pbVar48 = unaff_r5 + 7;
                    uVar47 = 0;
                    do {
                      pbVar48 = pbVar48 + 1;
                      if (*pbVar48 == 0) break;
                      uVar47 = uVar47 + 1;
                    } while (uVar35 != uVar47);
                    unaff_r7[2] = uVar47 + 3;
                    if (uVar47 + 3 < uVar35) {
                      if (uVar47 - 1 < 0x4f) {
                        iVar38 = func_0x0c1e8a76(uVar47 + 1);
                        if (iVar38 == 0) {
                          pcVar14 = (char *)0x0;
                          iVar44 = 0;
                        }
                        else {
                          func_0x0c1ba740(iVar38,unaff_r7[10],uVar47);
                          iVar10 = unaff_r7[10];
                          *(undefined1 *)(iVar38 + uVar47) = 0;
                          if (*(char *)(iVar10 + uVar47 + 2) != '\0') {
                            pcVar14 = (char *)0x0;
                            iVar44 = 0;
                            iVar10 = 0x48;
                            goto LAB_0c43d14a;
                          }
                          pbVar48 = unaff_r5 + uVar47 + 10;
                          iVar10 = 0;
                          do {
                            iVar44 = iVar10;
                            iVar10 = iVar44 + 1;
                            if (iVar10 == (uVar35 - 2) - uVar47) break;
                            pbVar48 = pbVar48 + 1;
                            in_r12 = (int *)(uint)*pbVar48;
                          } while (in_r12 != (int *)0x0);
                          *unaff_r7 = iVar44;
                          unaff_r7[1] = (uint)*(byte *)(unaff_r7[10] + uVar47 + 1);
                          iVar44 = func_0x0c1e8a76();
                          if (iVar44 == 0) {
                            pcVar14 = (char *)0x0;
                          }
                          else {
                            func_0x0c1ba740(iVar44,unaff_r7[2] + unaff_r7[10],*unaff_r7);
                            iVar10 = *unaff_r7;
                            *(undefined1 *)(iVar44 + iVar10) = 0;
                            unaff_r7[2] = iVar10 + uVar47 + 4;
                            iVar10 = 0;
                            for (uVar47 = unaff_r7[2];
                                (uVar47 < uVar35 && (*(char *)(unaff_r7[10] + uVar47) != '\0'));
                                uVar47 = uVar47 + 1) {
                              iVar10 = iVar10 + 1;
                            }
                            *unaff_r7 = iVar10;
                            pcVar14 = (char *)func_0x0c1e8a76();
                            if (pcVar14 != (char *)0x0) {
                              func_0x0c1ba740(pcVar14,unaff_r7[10] + unaff_r7[2],*unaff_r7);
                              iVar10 = *unaff_r7;
                              pcVar14[iVar10] = '\0';
                              uVar47 = unaff_r7[2] + 1 + iVar10;
                              piVar42 = (int *)0x0;
                              if (uVar47 <= uVar35) {
                                piVar42 = (int *)(uVar35 - uVar47);
                              }
                              _uStack00000000 = (uint *)(uVar47 + unaff_r7[10]);
                              if (unaff_r7[1] == 0) {
                                iVar10 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar38,iVar44,pcVar14);
                              }
                              else {
                                unaff_r7[0x57] = unaff_r7[0x72];
                                unaff_r7[0x45] = 0;
                                unaff_r7[0x4d] = 0;
                                iVar10 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                                if (iVar10 == 0) {
                                  _uStack00000000 = (uint *)unaff_r7[0x45];
                                  iVar10 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar38,iVar44,pcVar14);
                                }
                                else {
                                  _uStack00000000 = (uint *)piVar42;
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
                        iVar44 = 0;
                        iVar38 = 0;
                      }
                    }
                    else {
                      pcVar14 = (char *)0x0;
                      iVar10 = 0x4b;
                      iVar44 = 0;
                      iVar38 = 0;
                    }
                  }
LAB_0c43d14a:
                  func_0x0c1e8abc(iVar38);
                  func_0x0c1e8abc(iVar44);
                  goto LAB_0c43cebe;
                }
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f850);
                if (iVar38 != 0) {
                  if (uVar35 == 7) {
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
                    iVar38 = 0;
                    goto LAB_0c43cc1e;
                  }
                  iVar10 = 0x49;
                  goto LAB_0c43c998;
                }
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f855);
                if (iVar38 != 0) {
                  if (uVar35 == 9) {
                    bVar21 = unaff_r5[8];
                    unaff_r7[0xaa] = 1;
                    unaff_r7[0xab] =
                         (uint)unaff_r5[0xb] +
                         ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) *
                         0x100;
                    unaff_r7[0xac] =
                         (uint)unaff_r5[0xf] +
                         ((uint)unaff_r5[0xe] +
                         ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) * 0x100;
                    unaff_r7[0xad] = (uint)unaff_r5[0x10];
LAB_0c43d25c:
                    unaff_r7[0xc5] = 0;
                    iVar38 = 0;
                    goto LAB_0c43cc1e;
                  }
                  iVar10 = 0x4a;
                  goto LAB_0c43c998;
                }
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f85a);
                if (iVar38 != 0) {
                  if (uVar35 == 4) {
                    bVar21 = unaff_r5[8];
                    unaff_r7[0xae] = 1;
                    unaff_r7[0xaf] =
                         (uint)unaff_r5[0xb] +
                         ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) *
                         0x100;
                    goto LAB_0c43cd10;
                  }
                  iVar10 = 0x60;
                  goto LAB_0c43c998;
                }
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f85f);
                if (iVar38 != 0) {
                  if (uVar35 == 0x20) {
                    bVar21 = unaff_r5[8];
                    unaff_r7[0xb0] = 1;
                    unaff_r7[0xb1] =
                         (uint)unaff_r5[0xb] +
                         ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) *
                         0x100;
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
                iVar38 = func_0x0c1e8332(unaff_r5,0x2c76f864);
                if (iVar38 != 0) {
                  if (uVar35 == 1) {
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
                      uVar41 = piVar11[iVar10 + 0x5b];
                      if (CARRY4(uVar47,uVar41)) {
                        iVar10 = 0x4d;
                        goto LAB_0c43c998;
                      }
                      iVar38 = piVar11[iVar10 + 0x58];
                      unaff_r7[2] = uVar47 + uVar41;
                      iVar38 = func_0x0c1e8a84(iVar38);
                      iVar44 = unaff_r7[2];
                      if (iVar38 == 0) goto LAB_0c43cc68;
                      piVar11[iVar10 + 0x58] = iVar38;
                      piVar11[iVar10 + 0x5b] = iVar44;
                      pbVar48 = unaff_r5 + -1;
                      pbVar12 = (byte *)(iVar38 + uVar41);
                      do {
                        pbVar48 = pbVar48 + 1;
                        *pbVar12 = *pbVar48;
                        pbVar12 = pbVar12 + 1;
                      } while (unaff_r5 + uVar35 + 0xb != pbVar48);
                      unaff_r7[0xc5] = 0;
                    }
                    iVar10 = 1;
                    iVar38 = 0;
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
                uVar47 = 0;
                pbVar48 = pbVar12;
                while ((uVar35 != uVar47 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
                  uVar47 = uVar47 + 1;
                }
                uVar41 = uVar47 + 2;
                if (uVar35 <= uVar41) {
                  iVar10 = 0x4b;
                  goto LAB_0c43c998;
                }
                if (0x4e < uVar47 - 1) {
                  iVar10 = 0x59;
                  goto LAB_0c43c998;
                }
                unaff_r7[2] = uVar47 + 1;
                iVar10 = func_0x0c1e8a76(uVar47 + 1);
                unaff_r7[0xbc] = iVar10;
                if (iVar10 == 0) {
LAB_0c43cc68:
                  iVar10 = 0x53;
                  goto LAB_0c43c998;
                }
                iVar38 = unaff_r7[2];
                *(undefined1 *)(iVar10 + uVar47) = 0;
                uVar32 = 0;
                do {
                  pbVar12 = pbVar12 + 1;
                  *(byte *)(unaff_r7[0xbc] + uVar32) = *pbVar12;
                  uVar32 = uVar32 + 1;
                } while (uVar47 != uVar32);
                if (*(char *)(unaff_r7[10] + iVar38) == '\0') {
                  unaff_r7[0x57] = unaff_r7[0x73];
                  _uStack00000000 = (uint *)(uVar35 - uVar41);
                  iVar10 = func_0x0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,unaff_r7[10] + uVar41);
                  if ((iVar10 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d])) {
                    iVar10 = 0x71;
                  }
                  unaff_r7[0xbe] = unaff_r7[0x4d];
                  if (iVar10 == 0) {
                    if (unaff_r7[0x4d] != 0) {
                      unaff_r7[0xc5] = 0;
                      iVar10 = 0;
                      iVar38 = 0;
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
                uVar47 = (uint)*(byte *)(unaff_r7 + 0x8f);
                if (uVar47 != 3) {
                  puVar24 = &UNK_0c43cda0;
                  iVar44 = 0;
                  iVar38 = 0;
                  switch(uVar47) {
                  case 0:
                  case 4:
                    unaff_r7[0xed] = (int)(uVar47 * 0xf + unaff_r7[0x7c]) >> 4;
                    uVar47 = unaff_r7[0xef] * 0xf;
                  case 2:
                  case 6:
                    unaff_r7[0xef] = (int)(uVar47 + unaff_r7[0x86]) >> 4;
                    unaff_r7[0xf0] = unaff_r7[0xf0] * 0x3f + unaff_r7[0x90] >> 6;
                    for (uVar35 = 0; uVar35 < 6; uVar35 = uVar35 + 1 & 0xffff) {
                      piVar11[uVar35 + 0x32] = piVar11[uVar35 + 0x33];
                      piVar11[uVar35 + 0x2b] = piVar11[uVar35 + 0x2c];
                      piVar11[uVar35 + 0x39] = piVar11[uVar35 + 0x3a];
                      piVar11[uVar35 + 0x40] = piVar11[uVar35 + 0x41];
                    }
                    unaff_r7[0x9e] = unaff_r7[0xee];
                    unaff_r7[0x97] = unaff_r7[0xed];
                    unaff_r7[0xa5] = unaff_r7[0xef];
                    unaff_r7[0xac] = unaff_r7[0xf0];
                    iVar10 = func_0x0c4bc5ec(unaff_r7 + 0x98,7);
                    iVar38 = func_0x0c4bc66e(unaff_r7 + 0x98,7);
                    uVar35 = func_0x0c4bc5ec(unaff_r7 + 0x91,7);
                    uVar47 = func_0x0c4bc66e(unaff_r7 + 0x91,7);
                    uVar41 = func_0x0c4bc5ec(unaff_r7 + 0x9f,7);
                    uVar32 = func_0x0c4bc66e(unaff_r7 + 0x9f,7);
                    uVar16 = func_0x0c4bc5ec(unaff_r7 + 0xa6,7);
                    uVar17 = func_0x0c4bc66e(unaff_r7 + 0xa6,7);
                    iVar44 = unaff_r7[0x9b];
                    if ((iVar44 < 1) || (iVar44 != iVar10)) {
                      if ((iVar44 < 0) && (iVar44 == iVar38)) {
                        iVar10 = 0;
                        for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                          piVar11[uVar20 + 0x67] = piVar11[uVar20 + 0x68];
                          iVar10 = iVar10 + piVar11[uVar20 + 0x68];
                        }
                        if ((unaff_r5 < (byte *)0xc9) ||
                           (iVar38 = unaff_r7[0xe2] * 2,
                           iVar44 + unaff_r7[0xe2] * -2 < 0 == SBORROW4(iVar44,iVar38))) {
                          unaff_r7[0xd4] = iVar44;
                        }
                        else {
                          unaff_r7[0xd4] = iVar38;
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
                         (iVar38 = unaff_r7[0xde] * 2,
                         iVar44 == iVar38 ||
                         iVar44 + unaff_r7[0xde] * -2 < 0 != SBORROW4(iVar44,iVar38))) {
                        unaff_r7[0xbc] = iVar44;
                      }
                      else {
                        unaff_r7[0xbc] = iVar38;
                      }
                      puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar10) >> 3;
                    }
                    puVar39 = puRam200f0ad8;
                    uVar20 = puRam200f0ad8[0x2e];
                    if (((int)uVar20 < 1) || (uVar20 != uVar35)) {
                      if (((int)uVar20 < 0) && (uVar20 == uVar47)) {
                        iVar10 = 0;
                        for (uVar35 = 0; uVar35 < 7; uVar35 = uVar35 + 1 & 0xffff) {
                          puVar39[uVar35 + 0x5f] = puVar39[uVar35 + 0x60];
                          iVar10 = iVar10 + puVar39[uVar35 + 0x60];
                        }
                        puVar39[0x66] = uVar20;
                        puVar39[0x7b] = (int)(uVar20 + iVar10) >> 3;
                      }
                    }
                    else {
                      iVar10 = 0;
                      for (uVar35 = 0; uVar35 < 7; uVar35 = uVar35 + 1 & 0xffff) {
                        puVar39[uVar35 + 0x47] = puVar39[uVar35 + 0x48];
                        iVar10 = iVar10 + puVar39[uVar35 + 0x48];
                      }
                      puVar39[0x4e] = uVar20;
                      puVar39[0x77] = (int)(uVar20 + iVar10) >> 3;
                    }
                    uVar35 = puVar39[0x3c];
                    if (((int)uVar35 < 1) || (uVar35 != uVar41)) {
                      if (((int)uVar35 < 0) && (uVar35 == uVar32)) {
                        iVar10 = 0;
                        for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
                          puVar39[uVar47 + 0x6f] = puVar39[uVar47 + 0x70];
                          iVar10 = iVar10 + puVar39[uVar47 + 0x70];
                        }
                        puVar39[0x76] = uVar35;
                        puVar39[0x7d] = (int)(uVar35 + iVar10) >> 3;
                      }
                    }
                    else {
                      iVar10 = 0;
                      for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
                        puVar39[uVar47 + 0x57] = puVar39[uVar47 + 0x58];
                        iVar10 = iVar10 + puVar39[uVar47 + 0x58];
                      }
                      puVar39[0x5e] = uVar35;
                      puVar39[0x79] = (int)(uVar35 + iVar10) >> 3;
                    }
                    uVar35 = puVar39[0x43];
                    if (((int)uVar35 < 1) || (uVar35 != uVar16)) {
                      if (((int)uVar35 < 0) && (uVar35 == uVar17)) {
                        puVar39[0x7e] = uVar35;
                      }
                    }
                    else {
                      puVar39[0x7a] = uVar35;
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
                    uVar35 = puVar39[0x7a] - puVar39[0x7e];
                    if ((int)puVar39[0x86] < (int)uVar35) {
                      puVar39[0x86] = (int)(puVar39[0x86] * 0x3f + uVar35) >> 6;
                    }
                    else {
                      puVar39[0x86] = uVar35;
                    }
                    puVar39 = puRam200f0ad8;
                    if ((char)puRam200f0ad8[0x558] != '\0') {
                      *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
                    }
                    uVar35 = *puVar39;
                    if ((199 < uVar35) && (uVar35 == (uVar35 / 0x19) * 0x19)) {
                      func_0x0c4bb7e4(puVar39 + 0xfe,(int)puVar39 + 0x155a,(int)puVar39 + 0x1555);
                      func_0x0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,
                                      (int)puRam200f0ad8 + 0x1556);
                      func_0x0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                                      (int)puRam200f0ad8 + 0x1557);
                      uVar47 = 0;
                      for (uVar35 = 0; puVar39 = puRam200f0ad8, uVar35 < 5;
                          uVar35 = uVar35 + 1 & 0xffff) {
                        uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar35 + 0xadd) * 2 + 4);
                        *(ushort *)((int)puRam200f0ad8 + (uVar35 + 0xadc) * 2 + 4) = uVar1;
                        uVar47 = uVar1 + uVar47 & 0xffff;
                      }
                      uVar32 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
                      uVar35 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
                      uVar41 = uVar32 + uVar35 >> 1;
                      *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar41;
                      *(char *)((int)puVar39 + 0x15ca) = (char)((uVar41 + uVar47 & 0xffff) / 6);
                      uVar47 = *puVar39;
                      if (uVar47 == 200) {
                        if (uVar32 < 0x1f) {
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
                        if (uVar32 < 0x29) {
                          if (uVar32 < 0x15) {
                            iVar10 = 1;
                          }
                          else {
                            iVar10 = 2;
                          }
                        }
                        else {
                          iVar10 = 3;
                        }
                        bVar21 = *(byte *)((int)puVar39 + 0x1557);
                        *(byte *)((int)puVar39 + 0x1553) = bVar21;
                        uVar41 = (uint)(byte)puVar39[0x555] + iVar10;
                        if (uVar41 < bVar21) {
                          *(char *)((int)puVar39 + 0x1553) = (char)uVar41;
                        }
                        else {
                          iVar10 = (uint)(byte)puVar39[0x555] - iVar10;
                          if ((int)(uint)bVar21 < iVar10) {
                            *(char *)((int)puVar39 + 0x1553) = (char)iVar10;
                          }
                        }
                      }
                      bVar21 = *(byte *)((int)puVar39 + 0x1553);
                      *(byte *)(puVar39 + 0x555) = bVar21;
                      uVar41 = puVar39[0x82];
                      if (((((int)uVar41 < 1) || (uVar32 = puVar39[0x80], (int)uVar32 < 1)) ||
                          (uVar16 = puVar39[0x7f], (int)uVar16 < 1)) ||
                         ((((int)puVar39[0x81] < 1 || ((int)puVar39[0x85] < 1)) ||
                          ((int)puVar39[0x84] < 1)))) {
                        puVar39[0x8e] = iRam200aeda4 - 98000;
                        puVar39[0x8f] = 50000;
                      }
                      else {
                        puVar39[0x8e] =
                             ((int)(((uVar41 * (uRam200aeda8 / 100)) / uVar32) * uVar16) /
                             (int)puVar39[0x81]) * 100;
                        puVar39[0x8f] =
                             (int)(((int)(puVar39[0x85] * 5000) / (int)uVar32) * uVar16) /
                             (int)puVar39[0x84];
                      }
                      bVar3 = bRam200aeda1;
                      uVar32 = (uint)bRam200aeda1;
                      uVar16 = (uint)bRam200aeda1;
                      if (((uVar16 < uVar35) && (uVar16 < (ushort)puVar39[0x557])) &&
                         ((35000 < (int)puVar39[0x8f] && (0x46 < bVar21)))) {
                        *(char *)((int)puVar39 + 0x15d1) = *(char *)((int)puVar39 + 0x15d1) + '\x01'
                        ;
                      }
                      else if ((uVar32 + 0x14 < uVar35) &&
                              (uVar32 + 0x14 < (uint)(ushort)puVar39[0x557])) {
                        *(char *)((int)puVar39 + 0x15d1) = *(char *)((int)puVar39 + 0x15d1) + '\x01'
                        ;
                      }
                      if ((uVar47 < 0x259) && (7 < *(byte *)((int)puVar39 + 0x15d1))) {
                        *(undefined1 *)((int)puVar39 + 0x15d2) = 1;
                      }
                      if (uVar47 < 0x1c3) {
                        *(short *)(puVar39 + 0x575) = (short)puVar39[0x575] + (short)puVar39[0x557];
                      }
                      if ((uVar47 == 0x1c2) &&
                         (uVar17 = (ushort)puVar39[0x575] / 0xb,
                         *(short *)((int)puVar39 + 0x15d6) = (short)uVar17,
                         (int)uVar17 < (int)(uVar32 - 10))) {
                        *(undefined1 *)(puVar39 + 0x576) = 1;
                      }
                      if ((uVar35 < (uint)((int)(uVar32 * 3) >> 2)) ||
                         ((ushort)puVar39[0x557] < (ushort)(bVar3 >> 1))) {
                        *(undefined1 *)(puVar39 + 0x558) = 0x28;
                        *(char *)((int)puVar39 + 0x1561) = *(char *)((int)puVar39 + 0x1561) + '\x01'
                        ;
                      }
                      else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar39[0x8d])
                              && ((int)puVar39[0x8d] < (int)puVar39[0x8e])) {
                        if (((uVar47 < 0xc9) ||
                            (((bVar21 < 0x4c || ((int)puVar39[0x85] < 0x3a99)) ||
                             (29999 < (int)puVar39[0x8f])))) || ((int)uVar41 <= (int)puVar39[0x85]))
                        {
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
                      if (((0x78 < bVar21) && ((int)uVar41 >> 1 < (int)puVar39[0x85])) &&
                         ((int)(puVar39[0x80] * 3) >> 1 < (int)puVar39[0x85])) {
                        *(undefined1 *)(puVar39 + 0x558) = 0x28;
                      }
                      if ((char)puVar39[0x558] == '\0') {
                        uVar32 = puVar39[0x8e];
                        puVar39[0x8c] = uVar32;
                        if (((uVar47 < 0x191) || (24999 < (int)puVar39[0x8f])) ||
                           ((int)uVar32 < 34000)) {
                          if (((6000 < (int)uVar41) && ((int)puVar39[0x8f] < 32000)) &&
                             ((5000 < (int)puVar39[0x85] && (33999 < (int)uVar32)))) {
                            puVar39[0x8c] = uVar32 - 0x1194;
                          }
                        }
                        else {
                          puVar39[0x8c] = uVar32 - 0x5dc;
                          if (((int)puVar39[0x8f] < 8000) && (0x14 < (int)puVar39[0x83])) {
                            puVar39[0x8c] = uVar32 - 0x445c;
                          }
                        }
                        if (uVar16 < uVar35) {
                          uVar35 = puVar39[0x8c];
                          uVar41 = puVar39[0x8d];
                          if ((int)(uVar41 + 6000) < (int)uVar35) {
                            puVar39[0x8d] = uVar41 + 0x5dc;
                          }
                          else if (((int)(uVar41 + 5999) < (int)uVar35) || (uVar47 < 0x259)) {
                            puVar39[0x8d] = (int)(uVar41 * 3 + uVar35) >> 2;
                          }
                          else {
                            puVar39[0x8d] = (int)(uVar41 * 0xf + uVar35) >> 4;
                          }
                        }
                        else if ((bVar3 >> 1 < uVar35) &&
                                (uVar35 = puVar39[0x8d],
                                uVar35 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
                          if ((int)(uVar35 + 3000) < (int)puVar39[0x8c]) {
                            puVar39[0x8d] = uVar35 + 500;
                          }
                          else {
                            puVar39[0x8d] = (int)(puVar39[0x8c] + uVar35 * 7) >> 3;
                          }
                        }
                      }
                      uVar35 = (iRam200aeda4 - puVar39[0x8d]) * 0x4000 >> 0x18;
                      if (uVar35 < 100) {
                        if (uVar35 < 0x44) {
                          uVar35 = 0x44;
                        }
                      }
                      else {
                        uVar35 = 99;
                      }
                      uVar35 = uVar35 - 0x44 & 0xff;
                      if (*(char *)((int)puVar39 + 0x15d2) == '\x01') {
                        if ((int)puVar39[0x83] < 0x10) {
                          *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae9b0);
                        }
                        else {
                          *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae990);
                        }
                      }
                      else if ((int)puVar39[0x83] < 0x10) {
                        *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae9d0);
                      }
                      else {
                        *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae990);
                      }
                      puVar43 = puRam200f0ad8;
                      puVar39 = (uint *)puRam200f0ad8[0x8e];
                      puVar37 = (uint *)((uRam200aeda8 * 6) / 5);
                      if (((puVar37 < puVar39) && (cRam200ed942 == '\0')) &&
                         (39999 < (int)puRam200f0ad8[0x8d])) {
                        puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
                      }
                      if (((char)puVar43[1] == 'c') ||
                         ((((0x1c2 < *puVar43 && ((char)puVar43[1] == 'a')) &&
                           ((char)puVar43[0x558] != '\0')) ||
                          ((cRam200ed942 == '\x01' && (70000 < (int)puVar39)))))) {
                        cVar6 = (char)puVar43[0x56e] + '\x01';
                        *(char *)(puVar43 + 0x56e) = cVar6;
                        if (cVar6 == '\x05') {
                          uVar35 = puVar43[0x88];
                          if ((int)uVar35 < 0) {
                            uVar35 = -uVar35;
                          }
                          puVar39 = (uint *)((longlong)(int)uVar35 * 0x55555556);
                          *(char *)((int)puVar43 + 0x15ba) =
                               (char)uVar35 +
                               ((char)((ulonglong)((longlong)(int)uVar35 * 0x55555556) >> 0x20) -
                               (char)((int)uVar35 >> 0x1f)) * -3 + -1;
                          *(undefined1 *)(puVar43 + 0x56e) = 0;
                        }
                        *(char *)(puVar43 + 1) = *(char *)((int)puVar43 + 0x15ba) + 'b';
                      }
                      else if (((((int)puVar39 < 37000) || (34000 < (int)puVar43[0x8d])) ||
                               (*(byte *)((int)puVar43 + 0x1561) < 9)) &&
                              (((puVar39 <= puVar37 || (cRam200ed942 != '\0')) ||
                               (puVar39 = (uint *)puVar43[0x8d], 39999 < (int)puVar39)))) {
                        if ((cRam200ed942 == '\x01') && (39999 < (int)puVar43[0x8d])) {
                          uVar35 = puVar43[0x88];
                          if ((int)uVar35 < 0) {
                            uVar35 = -uVar35;
                          }
                          puVar39 = (uint *)(uVar35 * 0x55555556);
                          cVar6 = (char)uVar35 + (char)((int)uVar35 / 3) * -3;
                          *(char *)((int)puVar43 + 0x15ba) = cVar6 + -1;
                          *(char *)(puVar43 + 1) = cVar6 + '^';
                        }
                        else {
                          *(undefined1 *)(puVar43 + 0x56e) = 0;
                          *(undefined1 *)((int)puVar43 + 0x15ba) = 1;
                        }
                      }
                      else {
                        cVar6 = *(char *)((int)puVar43 + 0x15b9) + '\x01';
                        *(char *)((int)puVar43 + 0x15b9) = cVar6;
                        if (cVar6 == '\x05') {
                          uVar35 = puVar43[0x88];
                          if ((int)uVar35 < 0) {
                            uVar35 = -uVar35;
                          }
                          *(byte *)((int)puVar43 + 0x15bb) = (byte)uVar35 & 1;
                          *(undefined1 *)((int)puVar43 + 0x15b9) = 0;
                        }
                        *(char *)(puVar43 + 1) = *(char *)((int)puVar43 + 0x15bb) + '_';
                        puVar43[0x8d] = 36000;
                      }
                      puVar43 = puRam200f0ad8;
                      uVar35 = *puRam200f0ad8;
                      if ((uVar35 == 700) && (cRam200ed942 == '\0')) {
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
                      if (700 < uVar35) {
                        if (((char)puVar43[0x574] == '\x01') &&
                           (puVar39 = (uint *)(uint)(byte)puVar43[1], puVar39 < (uint *)0x5f)) {
                          *(undefined1 *)(puVar43 + 1) = 0x5f;
                        }
                        else if (((char)puVar43[0x574] == '\x02') && (0x59 < (byte)puVar43[1])) {
                          *(undefined1 *)(puVar43 + 1) = 0x59;
                        }
                      }
                      if (uVar35 == 400) {
                        puVar39 = (uint *)0x2;
                        cRam200ed940 = '\x02';
                      }
                      if (cRam200ed940 == '\x02') {
                        if ((uVar35 < 700) || ((byte)puVar43[1] < 0x5d)) {
                          if ((0x225 < uVar35) && (0x5e < (byte)puVar43[1])) {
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
                           (int)unaff_r7 - (int)in_r12 * (*(int *)(uVar47 + iVar44 * 4) >> 3);
                      *(int *)(uVar47 + ((int)piVar34 + 0x1f1) * 8) =
                           *(int *)(uVar47 + ((int)piVar34 + 0x1f1) * 8) -
                           (int)piVar42 * (*(int *)(uVar47 + (unaff_r5[uVar47] + 0x4be) * 4) >> 3);
                      *(int *)(puVar24 + 0xf8c) =
                           *(int *)(puVar24 + 0xf8c) -
                           (int)in_r12 * (*(int *)(uVar47 + (unaff_r5[uVar47] + 0x4be) * 4) >> 3);
                      piVar34 = (int *)((int)piVar11 + 1U & 0xff);
                      if ((int *)0x6d < piVar34) break;
                      iVar10 = uVar47 + (int)(piVar34 + 99) * 2;
                      uVar35 = (int)piVar34 + *(ushort *)(iVar10 + 4) + 0x1c;
                      sVar22 = (short)uVar35;
                      *(short *)(iVar10 + 4) = sVar22;
                      if (0x3ff < (uVar35 & 0xffff)) {
                        *(short *)(uVar47 + (int)(piVar34 + 99) * 2 + 4) = sVar22 + -0x400;
                      }
                      uVar35 = (uint)*(ushort *)(uVar47 + (int)(piVar34 + 99) * 2 + 4);
                      if (uVar35 < 0x300) {
                        if (uVar35 < 0x200) {
                          uVar41 = uVar35;
                          if (0xff < uVar35) {
                            uVar41 = uVar35 - 0x100;
                          }
                        }
                        else {
                          uVar41 = uVar35 - 0x200;
                        }
                      }
                      else {
                        uVar41 = uVar35 - 0x300;
                      }
                      piVar11 = (int *)(uint)*(byte *)(uVar41 + 0x2c7ae9f0);
                      piVar42 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar41);
                      in_r12 = piVar11;
                      if (0xff < uVar35) {
                        if (uVar35 < 0x200) {
                          in_r12 = piVar42;
                          piVar42 = (int *)-(int)piVar11;
                        }
                        else if (uVar35 < 0x300) {
                          in_r12 = (int *)-(int)piVar11;
                          piVar42 = (int *)-(int)piVar42;
                        }
                        else {
                          in_r12 = (int *)-(int)piVar42;
                          piVar42 = piVar11;
                        }
                      }
                      unaff_r5 = (byte *)0x1558;
                      *(int *)(uVar47 + ((int)piVar34 + 0x7f) * 8) =
                           *(int *)(uVar47 + ((int)piVar34 + 0x7f) * 8) -
                           (int)piVar42 *
                           (*(int *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x1da) * 4) >> 3);
                      puVar24 = (undefined *)(uVar47 + (int)piVar34 * 8);
                      *(int *)(puVar24 + 0x3fc) =
                           *(int *)(puVar24 + 0x3fc) -
                           (int)in_r12 *
                           (*(int *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x1da) * 4) >> 3);
                      *(int *)(uVar47 + (int)(piVar34 + 0x4e) * 8) =
                           *(int *)(uVar47 + (int)(piVar34 + 0x4e) * 8) -
                           (int)piVar42 *
                           (*(int *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x34c) * 4) >> 3);
                      unaff_r7 = *(int **)(puVar24 + 0x9c4);
                      iVar44 = *(byte *)(uVar47 + 0x1558) + 0x34c;
                      piVar11 = piVar34;
                    }
                    if ((uint *)0x19 < puVar39) {
                      *(undefined4 *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x1da) * 4) =
                           *(undefined4 *)(uVar47 + 0x58);
                      *(undefined4 *)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x34c) * 4) =
                           *(undefined4 *)(uVar47 + 0x30);
                      puVar39 = *(uint **)(uVar47 + 0x80);
                      *(uint **)(uVar47 + (*(byte *)(uVar47 + 0x1558) + 0x4be) * 4) = puVar39;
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
                if (uVar35 == 1) {
                  uVar35 = (uint)unaff_r5[8];
                  if (uVar35 < (uint)unaff_r7[0x92]) {
                    unaff_r7[0x97] = 1;
                    unaff_r7[0x99] = uVar35;
                    unaff_r7[0x9a] = uVar35;
                    unaff_r7[0x98] = uVar35;
LAB_0c43cd8c:
                    unaff_r7[0xc5] = 0;
                    iVar38 = 0;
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
                if (uVar35 <= (uint)unaff_r7[0x92]) {
                  pbVar48 = unaff_r5 + 7;
                  for (uVar47 = 0; uVar35 != uVar47; uVar47 = uVar47 + 1) {
                    pbVar48 = pbVar48 + 1;
                    *(byte *)(unaff_r7[0x91] + uVar47 * 4 + 3) = *pbVar48;
                  }
LAB_0c43ccd0:
                  unaff_r7[0xc5] = 0;
                  iVar38 = 0;
                  goto LAB_0c43cc1e;
                }
                iVar10 = 0x27;
              }
              else {
                if (cVar6 == '\0') {
                  if (uVar35 == 2) {
                    bVar21 = unaff_r5[8];
                    unaff_r7[0x93] = 1;
                    iVar38 = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
                    unaff_r7[0x95] = iVar38;
                    unaff_r7[0x96] = iVar38;
                    unaff_r7[0x94] = iVar38;
                    goto LAB_0c43cd10;
                  }
                  goto LAB_0c43c976;
                }
                if (cVar6 == '\x02') {
                  if (uVar35 == 6) {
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
          unaff_r7[0x92] = uVar35 / 3;
          if (0xff < uVar35 / 3 - 1) {
            iVar10 = 0x26;
            goto LAB_0c43c998;
          }
          if (unaff_r7[0x91] == 0) {
            iVar38 = func_0x0c1e8a76(0x400);
            unaff_r7[0x91] = iVar38;
            if (iVar38 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
            if (unaff_r7[0x92] != 0) {
              unaff_r7[0x92] = 0;
              goto LAB_0c43cc68;
            }
          }
          else {
LAB_0c43cbce:
            iVar38 = 0;
            do {
              *(undefined1 *)(unaff_r7[0x91] + iVar38) = 0;
              *(undefined1 *)(unaff_r7[0x91] + iVar38 + 1) = 0;
              *(undefined1 *)(unaff_r7[0x91] + iVar38 + 2) = 0;
              iVar44 = unaff_r7[0x91] + iVar38;
              iVar38 = iVar38 + 4;
              *(undefined1 *)(iVar44 + 3) = 0xff;
            } while (iVar38 != 0x400);
            if (unaff_r7[0x91] == 0) goto LAB_0c43cc5a;
            iVar44 = 0;
            in_r12 = (int *)0xff;
            puVar23 = (undefined1 *)unaff_r7[10];
            for (iVar38 = 0; iVar38 != unaff_r7[0x92]; iVar38 = iVar38 + 1) {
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
          iVar38 = 0;
        }
        else {
          iVar38 = 1;
        }
      }
      else {
        uVar47 = uVar35 + unaff_r7[5];
        if ((CARRY4(uVar35,unaff_r7[5])) || (iVar10 = 0, (uint)unaff_r7[0xd2] < uVar47)) {
          iVar10 = 0x5f;
          goto LAB_0c43c998;
        }
        func_0x0c1ba740(unaff_r7[5] + unaff_r7[6],unaff_r7[10],uVar35);
        unaff_r7[5] = uVar47;
        unaff_r7[4] = 3;
        iVar38 = iVar10;
      }
LAB_0c43cc1e:
      if (unaff_r7[0x6c] == 0 && iVar10 == 0) {
        iVar10 = func_0x0c1e828c(unaff_r5);
        iVar44 = func_0x0c1e828c(unaff_r5 + iVar10 + 8);
        iVar10 = func_0x0c1e8298(unaff_r5 + 4,iVar10 + 4);
        if (iVar44 != iVar10) {
          iVar10 = 0x39;
          goto LAB_0c43c998;
        }
      }
      if (iVar38 != 0) goto LAB_0c43c99c;
      pbVar48 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
      if ((unaff_r5 < pbVar48) && (0xb < (int)pbVar48 - (int)unaff_r5)) {
        if (((*unaff_r5 == 0x89) &&
            (((((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)) &&
              ((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)))) && (unaff_r5[6] == 0x1a)))) &&
           (unaff_r5[7] == 10)) {
          pbVar48 = (byte *)unaff_r7[10];
        }
        else {
          uVar35 = func_0x0c1e828c(unaff_r5);
          if ((uVar35 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar35 + 0xc))) {
            pbVar48 = unaff_r5 + uVar35 + 0xc;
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
  unaff_r7[0xc5] = 0x53;
  goto LAB_0c43ca76;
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
        uVar35 = *(uint *)unaff_r7[9];
        uVar47 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar47 + 7 >> 3;
        unaff_r7[0xb] = iVar10;
        iVar10 = func_0x0c1e8404(uVar35 + 7 >> 3);
        iVar38 = unaff_r7[0xb];
        if (4 < uVar35) {
          iVar44 = func_0x0c1e8404(uVar35 + 3 >> 3,unaff_r7[10]);
          iVar38 = unaff_r7[0xb];
          iVar10 = iVar10 + iVar44;
        }
        unaff_r7[0xb] = iVar38;
        iVar38 = func_0x0c1e8404(uVar35 + 3 >> 2,uVar47 + 3 >> 3);
        iVar44 = unaff_r7[0xb];
        iVar10 = iVar10 + iVar38;
        if (2 < uVar35) {
          iVar38 = func_0x0c1e8404(uVar35 + 1 >> 2,uVar47 + 3 >> 2);
          iVar44 = unaff_r7[0xb];
          iVar10 = iVar10 + iVar38;
        }
        unaff_r7[0xb] = iVar44;
        iVar38 = func_0x0c1e8404(uVar35 + 1 >> 1,uVar47 + 1 >> 2);
        iVar44 = unaff_r7[0xb];
        iVar10 = iVar10 + iVar38;
        if (1 < uVar35) {
          iVar38 = func_0x0c1e8404(uVar35 >> 1,uVar47 + 1 >> 1,iVar44);
          iVar44 = unaff_r7[0xb];
          iVar10 = iVar10 + iVar38;
        }
        iVar38 = func_0x0c1e8404(uVar35,uVar47 >> 1,iVar44);
        unaff_r5 = (byte *)(iVar10 + iVar38);
      }
      _uStack00000000 = (uint *)unaff_r7[5];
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
      iVar38 = *(int *)unaff_r7[9];
      piVar42 = *(int **)unaff_r7[8];
      _uStack00000000 = (uint *)piVar11;
      if (unaff_r7[0x8e] == 0) {
        if (piVar11 < (int *)0x8) {
          iVar44 = (int)piVar11 * iVar38;
          uVar35 = iVar44 + 7U & 0xfffffff8;
          if (iVar44 - uVar35 != 0) {
            iVar38 = func_0x0c1e85b8(unaff_r5,unaff_r5,iVar38,piVar42);
            unaff_r7[0xb] = iVar38;
            if (iVar38 == 0) {
              func_0x0c1e89dc(iVar10,unaff_r5,iVar44,uVar35);
              _uStack00000000 = (uint *)piVar42;
            }
            goto LAB_0c43ca6a;
          }
        }
        iVar10 = func_0x0c1e85b8(iVar10,unaff_r5,iVar38,piVar42);
        unaff_r7[0xb] = iVar10;
      }
      else {
        in_stack_00000008 = piVar42;
        in_stack_0000000c = piVar11;
        func_0x0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
        unaff_r7[10] = (int)(unaff_r7 + 0x35);
        iVar44 = 0;
        do {
          iVar19 = (unaff_r7 + 0x2d)[iVar44];
          iVar30 = *(int *)unaff_r7[10];
          unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
          iVar26 = unaff_r7[iVar44 + 0x11];
          unaff_r7[5] = unaff_r7[iVar44 + 0x18];
          unaff_r7[6] = iVar26;
          iVar19 = func_0x0c1e85b8(unaff_r5 + iVar30,unaff_r5 + iVar19);
          unaff_r7[0xb] = iVar19;
          if (iVar19 != 0) goto LAB_0c43ca6a;
          if (piVar11 < (int *)0x8) {
            func_0x0c1e89dc(unaff_r5 + unaff_r7[iVar44 + 0x3d],unaff_r5 + iVar30,
                            (int)piVar11 * unaff_r7[6],(int)piVar11 * unaff_r7[6] + 7U & 0xfffffff8)
            ;
          }
          iVar44 = iVar44 + 1;
        } while (iVar44 != 7);
        _uStack00000000 = (uint *)(unaff_r7 + 0x55);
        in_stack_00000008 = piVar42;
        in_stack_0000000c = piVar11;
        func_0x0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
        if (piVar11 < (int *)0x8) {
          iVar44 = 0;
          unaff_r7[4] = (int)piVar11 * iVar38;
          do {
            iVar38 = unaff_r7[iVar44 + 0x1f];
            unaff_r7[6] = iVar38;
            unaff_r7[5] = (int)piVar11 * iVar38;
            iVar38 = 0;
            iVar19 = iVar44 * 4;
            unaff_r7[3] = iVar44 * 4 + 0x2c688bb8;
            for (uVar35 = 0; uVar35 < (uint)unaff_r7[iVar44 + 0x26]; uVar35 = uVar35 + 1) {
              iVar26 = 0;
              for (iVar30 = 0; unaff_r7[6] != iVar30; iVar30 = iVar30 + 1) {
                unaff_r7[0x10] = iVar38 + unaff_r7[iVar44 + 0x55] * 8 + iVar26;
                unaff_r7[0xf] =
                     unaff_r7[4] * (*(int *)unaff_r7[3] * uVar35 + *(int *)(iVar19 + 0x2c688bf0)) +
                     (int)piVar11 *
                     (*(int *)(iVar19 + 0x2c688b9c) * iVar30 + *(int *)(iVar19 + 0x2c688bd4));
                unaff_r7[10] = 0;
                do {
                  unaff_r7[2] = iVar38;
                  uVar13 = func_0x0c1e82c4(unaff_r7 + 0x10,unaff_r5);
                  func_0x0c1e8308(unaff_r7 + 0xf,iVar10,uVar13);
                  iVar36 = unaff_r7[10];
                  unaff_r7[10] = iVar36 + 1;
                  iVar38 = unaff_r7[2];
                } while (piVar11 != (int *)(iVar36 + 1));
                iVar26 = iVar26 + (int)piVar11;
              }
              iVar38 = iVar38 + unaff_r7[5];
            }
            iVar44 = iVar44 + 1;
          } while (iVar44 != 7);
        }
        else {
          iVar44 = 0;
          uVar35 = (uint)piVar11 >> 3;
          unaff_r7[6] = (int)(unaff_r7 + 0x26);
          do {
            unaff_r7[5] = *(int *)unaff_r7[6];
            unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
            unaff_r7[4] = iVar44 << 2;
            unaff_r7[3] = iVar44 * 4 + 0x2c688bb8;
            unaff_r7[2] = iVar44 * 4 + 0x2c688bf0;
            unaff_r7[1] = iVar44 * 4 + 0x2c688bd4;
            for (iVar19 = 0; iVar19 != unaff_r7[5]; iVar19 = iVar19 + 1) {
              iVar26 = (unaff_r7 + 0x1f)[iVar44];
              unaff_r7[10] = iVar26;
              iVar30 = unaff_r7[4];
              iVar26 = iVar19 * iVar26 * uVar35;
              for (iVar36 = 0; unaff_r7[10] != iVar36; iVar36 = iVar36 + 1) {
                iVar31 = unaff_r7[iVar44 + 0x55];
                pbVar48 = (byte *)(uVar35 * (*(int *)(iVar30 + 0x2c688b9c) * iVar36 +
                                            iVar38 * (*(int *)unaff_r7[3] * iVar19 +
                                                     *(int *)unaff_r7[2]) + *(int *)unaff_r7[1]) +
                                  iVar10);
                pbVar12 = unaff_r5 + iVar26 + iVar31;
                do {
                  pbVar45 = pbVar12 + 1;
                  in_r12 = (int *)(uint)*pbVar12;
                  *pbVar48 = *pbVar12;
                  pbVar48 = pbVar48 + 1;
                  pbVar12 = pbVar45;
                } while (pbVar45 != unaff_r5 + iVar26 + iVar31 + uVar35);
                iVar26 = iVar26 + uVar35;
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
        puVar39 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar45 = *(byte **)unaff_r7[9];
        iVar10 = *(int *)unaff_r7[8];
        if ((puVar39 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar10 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar50 = (undefined4 *)0xc43cb09;
        iVar38 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar38 == 0) {
          uVar35 = unaff_r7[0x85];
          lVar54 = (ulonglong)uVar35 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar41 = unaff_r7[0x87];
            uVar47 = 1 << (uVar35 & 0xff);
            if (uVar41 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar41 = unaff_r7[0x92];
              if ((puVar39 == (uint *)0x3) && (unaff_r7[0x90] == uVar35)) {
                uVar13 = func_0x0c1e83e0(pbVar45,iVar10,unaff_r7 + 0x8f);
                func_0x0c1ba740(pbVar12,pbVar48,uVar13);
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
            while (uVar13 = (undefined4)lVar54, unaff_r7[9] != unaff_r7[0xb]) {
              uVar35 = 0;
              piVar11 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar39 = (uint *)((unaff_r7[5] >> (uVar35 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar35 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar35 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar35 & 0xff) & 1U) * 2) * 2) * 2);
                lVar54 = CONCAT44(piVar11[(int)puVar39],uVar13);
                if (piVar11[(int)puVar39] == 0) {
                  unaff_r7[3] = 0;
                  iVar38 = func_0x0c1e8a76(0x44);
                  piVar11[(int)puVar39] = iVar38;
                  unaff_r7[4] = iVar38;
                  if (iVar38 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar50 = (undefined4 *)0xc43da41;
                  lVar54 = func_0x0c4349c0(iVar38,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar13 = (undefined4)lVar54;
                uVar35 = uVar35 + 1;
                piVar11 = (int *)piVar11[(int)puVar39];
              } while (uVar35 != 8);
              iVar38 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar11[0x10] = iVar38;
              unaff_r7[0xb] = iVar38 + 1;
            }
          }
          iVar44 = in_stack_00000024;
          uVar7 = uRam2c7aeb70;
          uVar13 = uRam2c7aeb6c;
          iVar38 = (int)lVar54;
          puVar37 = (uint *)unaff_r7[0x90];
          puVar43 = (uint *)(iVar10 * (int)pbVar45);
          if ((puVar37 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar48;
            unaff_r7[0xb] = (int)pbVar12;
            unaff_r7[8] = 0;
            pbVar45 = pbVar48;
            pbVar40 = pbVar48;
            pbVar46 = pbVar12;
            pbVar49 = pbVar48;
            pbVar51 = pbVar12;
            while ((int)puVar43 - unaff_r7[8] != 0) {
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
                  sVar22 = (ushort)pbVar40[1] + (ushort)*pbVar40 * 0x100;
                  iVar10 = (uint)pbVar40[3] + (uint)pbVar40[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar22 = (ushort)pbVar45[1] + (ushort)*pbVar45 * 0x100;
                  sVar9 = (ushort)pbVar45[3] + (ushort)pbVar45[2] * 0x100;
                  sVar18 = (ushort)pbVar45[5] + (ushort)pbVar45[4] * 0x100;
                  iVar10 = (uint)pbVar45[7] + (uint)pbVar45[6] * 0x100;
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
                *pbVar46 = bVar21;
                pbVar46[1] = bVar3;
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
              pbVar46 = pbVar46 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar51 = pbVar51 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar12 = pbVar12 + 8;
              pbVar40 = pbVar40 + 4;
              pbVar45 = pbVar45 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar49 = pbVar49 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar35 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar35 == 0) {
                if (puVar37 == (uint *)0x8) {
                  pbVar40 = pbVar12;
                  for (pbVar45 = pbVar48; pbVar45 != (byte *)((int)puVar43 + (int)pbVar48);
                      pbVar45 = pbVar45 + 1) {
                    bVar21 = *pbVar45;
                    pbVar40[3] = 0xff;
                    pbVar40[2] = bVar21;
                    pbVar40[1] = bVar21;
                    *pbVar40 = bVar21;
                    pbVar40 = pbVar40 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar10 = 0; (int)puVar43 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      if ((uint)pbVar12[iVar10 * 4] == unaff_r7[0x94]) {
                        pbVar12[iVar10 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar12 = pbVar12 + 4;
                  if (puVar37 == (uint *)0x10) {
                    for (iVar10 = 0; (int)puVar43 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      bVar21 = pbVar48[iVar10 * 2];
                      pbVar12[-2] = bVar21;
                      pbVar12[-3] = bVar21;
                      pbVar12[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar38 = ((uint)pbVar48[iVar10 * 2 + 1] + (uint)bVar21 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar38 != 0) {
                          iVar38 = -1;
                        }
                        bVar21 = (byte)iVar38;
                      }
                      pbVar12[-1] = bVar21;
                      pbVar12 = pbVar12 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar10 = 0; (int)puVar43 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      iVar38 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar37);
                      bVar21 = (byte)((uint)(iVar38 * 0xff) / ((1 << ((uint)puVar37 & 0xff)) - 1U));
                      pbVar12[-2] = bVar21;
                      pbVar12[-3] = bVar21;
                      pbVar12[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar38 = unaff_r7[0x94] - iVar38;
                        if (iVar38 != 0) {
                          iVar38 = -1;
                        }
                        bVar21 = (byte)iVar38;
                      }
                      pbVar12[-1] = bVar21;
                      pbVar12 = pbVar12 + 4;
                    }
                  }
                }
              }
              else {
                pbVar40 = (byte *)(uVar35 - 2);
                puVar27 = (uint *)&UNK_0c43dd08;
                switch(pbVar40) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar40 = uRam2c7aeb68;
                  *(undefined4 *)(uVar35 + 2) = uVar13;
                  *(undefined4 *)(uVar35 + 6) = uVar7;
                  iVar10 = in_r12[(uint)pbVar12 % 3 - 0x14];
                  pbVar48 = unaff_r5 + (int)puVar37;
                  while ((int)(unaff_r5 + (int)puVar37) - (int)pbVar48 < iVar10) {
                    pbVar48 = pbVar48 + -1;
                    *pbVar48 = 0x2e;
                  }
                  return puVar37;
                case (byte *)0x1:
                  if (*(int *)(pbVar12 + 0x10) == 3) {
                    puVar39 = (uint *)0x6;
                  }
                  else {
                    puVar39 = (uint *)0x0;
                  }
                  return puVar39;
                case (byte *)0x2:
                  do {
                    uVar35 = *puVar27;
                    uVar47 = puVar27[1];
                    puVar27 = puVar27 + 2;
                    *puVar37 = uVar35;
                    puVar37[1] = uVar47;
                    puVar37 = puVar37 + 2;
                  } while (puVar27 != (uint *)&UNK_0c43dd18);
                  if (pbVar40 == (byte *)0x1) {
                    puVar37 = (uint *)0x17;
                    puVar43 = (uint *)0x8;
                    pbVar48 = (byte *)0x6;
                    bVar21 = 0x31;
                    puVar39 = (uint *)(pbVar12 + 0xc);
                    pbVar45 = pbVar12 + 0x14;
                  }
                  else {
                    puVar37 = (uint *)0x27;
                    puVar43 = (uint *)0x18;
                    pbVar48 = (byte *)0x10;
                    bVar21 = 0x30;
                    puVar39 = (uint *)(pbVar12 + 0x1c);
                    pbVar45 = pbVar12 + 0x24;
                  }
                  func_0x0c4349c0(pbVar12,0,puVar37);
                  *(short *)pbVar12 = (short)*unaff_r7;
                  pbVar40 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar12[2] = *pbVar40;
                  pbVar12[3] = bVar21;
                  func_0x0c4349c0(&stack0x00000008,0,0x10);
                  pbVar51 = (byte *)0x200aedc0;
                  pbVar46 = (byte *)&stack0x00000018;
                  pbVar49 = (byte *)&stack0x00000008;
                  do {
                    lVar54 = CONCAT44(pbVar49,pbVar51 + 1);
                    puVar27 = (uint *)(uint)*pbVar51;
                    pbVar40 = pbVar46;
code_r0x0c4bde98:
                    pbVar15 = (byte *)((ulonglong)lVar54 >> 0x20);
                    pbVar51 = (byte *)lVar54;
                    pbVar46 = pbVar40 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar49 = pbVar15 + 1;
                    *pbVar15 = (byte)puVar27 ^ *pbVar40;
                  } while (unaff_r7 != (int *)0x0);
                  func_0x0c4bdc98(&stack0x00000008,pbVar48,&stack0x00000028);
                  func_0x0c4349f0(pbVar12 + 4,&stack0x00000028,puVar43);
                  uVar13 = func_0x0c4bdad8(pbVar12,puVar43 + 1,0);
                  func_0x0c068300(&stack0x00000028,0x2c63f367,uVar13);
                  *puVar39 = CONCAT13(bStack0000002b,
                                      CONCAT12(bStack0000002a,
                                               CONCAT11(uStack00000029,cStack00000028)));
                  puVar39[1] = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  func_0x0c068300(&stack0x00000028,0x2c6954a7,(int)puVar37 + -3,&stack0x00000030);
                  *(ushort *)pbVar45 = CONCAT11(uStack00000029,cStack00000028);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar37;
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
                if (puVar37 == (uint *)0x8) {
                  for (pbVar45 = pbVar48; pbVar45 != pbVar48 + (int)puVar43; pbVar45 = pbVar45 + 1)
                  {
                    bVar21 = *pbVar45;
                    pbVar12[2] = bVar21;
                    pbVar12[1] = bVar21;
                    *pbVar12 = bVar21;
                    pbVar12 = pbVar12 + 3;
                  }
                }
                else {
                  iVar10 = 0;
                  if (puVar37 == (uint *)0x10) {
                    for (; (int)puVar43 - iVar10 != 0; iVar10 = iVar10 + 1) {
                      bVar21 = pbVar48[iVar10 * 2];
                      pbVar12[2] = bVar21;
                      pbVar12[1] = bVar21;
                      *pbVar12 = bVar21;
                      pbVar12 = pbVar12 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar45 = pbVar12 + (int)puVar43 * 3;
                    for (; pbVar12 != pbVar45; pbVar12 = pbVar12 + 3) {
                      iVar10 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar37);
                      bVar21 = (byte)((uint)(iVar10 * 0xff) / ((1 << ((uint)puVar37 & 0xff)) - 1U));
                      pbVar12[2] = bVar21;
                      pbVar12[1] = bVar21;
                      *pbVar12 = bVar21;
                    }
                  }
                }
              }
              else {
                puVar33 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar52 = puVar33 == (undefined4 *)0x4;
                puVar28 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar33) {
                case (undefined4 *)0x0:
                  return puVar37;
                case (undefined4 *)0x1:
                  do {
                    if ((bVar52) &&
                       (iVar10 = func_0x0c06674e((int)&stack0x00000024 + 1,pbVar45,6), iVar10 == 0))
                    {
                      return puVar39;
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
                                                 (int)&stack0x0000000c + 3,&stack0x00000078);
                        if (iVar10 != 1) break;
                        if ((int)unaff_r5 < (int)(pbVar12 + 10)) {
                          return (uint *)0x0;
                        }
                        func_0x0c4bdc78(pbVar12 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,9,
                                        (int)&stack0x0000000c + 3);
                        in_stack_00000024 = in_stack_00000038;
                        iVar10 = in_stack_00000024;
                        cStack00000028 = (char)in_stack_0000003c;
                        uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                        bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                        bStack0000002b = (byte)(in_stack_0000003c >> 0x18);
                        uStack0000002c = (undefined1)in_stack_00000040;
                        bStack0000002d = (byte)((uint)in_stack_00000040 >> 8);
                        in_stack_00000024._1_3_ = (undefined3)((uint)in_stack_00000038 >> 8);
                        uVar35 = CONCAT13(cStack00000028,in_stack_00000024._1_3_);
                        in_stack_0000001c = in_stack_0000003c >> 8 & 0xffff;
                        uVar47 = in_stack_0000001c;
                        if (uVar35 == 0 && in_stack_0000001c == 0) {
                          return (uint *)0x0;
                        }
                        _bStack00000014 =
                             (uint)CONCAT12(bStack0000002d,CONCAT11(uStack0000002c,bStack0000002b));
                        in_stack_00000018 = uVar35;
                        in_stack_00000024 = iVar10;
                        if (puVar37 == (uint *)0x1) {
                          uVar53 = func_0x0c4bdf40();
                          uVar41 = (uint)((ulonglong)uVar53 >> 0x20);
                          bVar52 = uVar47 <= uVar41;
                          if (uVar41 == uVar47) {
                            bVar52 = uVar35 <= (uint)uVar53;
                          }
                          if (bVar52) {
                            uVar47 = uVar47 + CARRY4(uVar35,_bStack00000014);
                            bVar52 = uVar47 <= uVar41;
                            if (uVar41 == uVar47) {
                              bVar52 = uVar35 + _bStack00000014 <= (uint)uVar53;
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
                      func_0x0c4bdc78(pbVar12 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,0x10,
                                      (int)&stack0x0000000c + 3);
                      in_stack_00000024 = in_stack_00000038;
                      cStack00000028 = (char)in_stack_0000003c;
                      uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                      bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                      bStack0000002b = (byte)(in_stack_0000003c >> 0x18);
                      uStack0000002c = (undefined1)in_stack_00000040;
                      bStack0000002d = (byte)((uint)in_stack_00000040 >> 8);
                      uStack0000002e = (ushort)((uint)in_stack_00000040 >> 0x10);
                      in_stack_00000030 = in_stack_00000044;
                      in_stack_00000034 = (undefined1)in_stack_00000048;
                      if (puVar37 == (uint *)0x0) {
                        iVar38 = func_0x0c06674e((int)&stack0x00000024 + 1,pbVar45,0x10);
                        puVar39 = (uint *)0x3;
code_r0x0c4be0cc:
                        if (iVar38 == 0) {
                          return puVar39;
                        }
                      }
                      iVar10 = 0x11;
                    }
                    if ((int)unaff_r5 < (int)(pbVar12 + 7)) {
                      return (uint *)0x0;
                    }
                    func_0x0c4bdc78(pbVar12 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,6,
                                    (int)&stack0x0000000c + 3);
                    bVar52 = puVar37 == (uint *)0x1;
                    cStack00000028 = (char)in_stack_0000003c;
                    uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                    in_stack_00000024 = in_stack_00000038;
                    bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                    puVar39 = (uint *)0x2;
                  } while( true );
                case (undefined4 *)0x2:
                  goto code_r0x0c4be0cc;
                case (undefined4 *)0x3:
                  goto code_r0x0c4bd94e;
                case (undefined4 *)0x4:
                  for (; puVar33 != puVar50; puVar33 = puVar33 + 2) {
                    uVar13 = puVar33[1];
                    *puVar28 = *puVar33;
                    puVar28[1] = uVar13;
                    puVar28 = puVar28 + 2;
                  }
                  if (in_stack_00000020 != 0xae862023) {
                    uVar13 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if (cStack00000028 != '\x01') {
                    uVar13 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar13 = func_0x0c4bdad8(puVar37,0xc,0);
                  in_stack_00000018 = 0x57897709;
                  uVar13 = func_0x0c4bdad8(&stack0x00000018,4,uVar13);
                  iVar38 = func_0x0c4bdad8(puVar37 + 4,iVar44 + -0x10,uVar13);
                  iVar10 = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  in_stack_0000000c =
                       (int *)(iVar10 << 0x18 | (uint)bStack0000002d << 0x10 |
                               (uStack0000002e & 0xff) << 8 | (uint)(uStack0000002e >> 8));
                  puVar43 = puVar37 + 0x11;
                  uVar47 = iVar44 - 0x44;
                  if (iVar38 != iVar10) {
                    uVar13 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar35 = (uint)bStack0000002b;
                  in_stack_0000001c = 0;
                  _uStack00000010 = CONCAT13(bStack0000002a + bStack0000002b,uStack00000010);
                  func_0x0c4bdc78(puVar37 + 0x10,&stack0x00000014,4,(int)&stack0x00000010 + 3);
                  if ((bStack0000002a != bStack00000014) ||
                     (uVar32 = _bStack00000014 >> 8 & 0xff, uVar35 != uVar32)) {
                    uVar13 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != bStack0000002a) {
                    uVar13 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = bStack0000002b;
                  *in_stack_00000060 = in_stack_0000000c;
                  puVar39 = (uint *)(_bStack00000014 >> 0x10 & 0xff);
                  if (puVar39 == (uint *)0x0) {
                    uVar13 = 0xc;
                    goto code_r0x0c4be11e;
                  }
code_r0x0c4be1d4:
                  if (puVar39 == (uint *)0x1) {
                    if (uVar35 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar10 = func_0x0c4bdf70(puVar43,uVar47);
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
                  else if ((puVar39 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar32 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar13 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar32 != 2) {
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
            uVar47 = 0;
            uVar35 = 0;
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
            for (uVar41 = 0; (int)puVar43 - uVar41 != 0; uVar41 = uVar41 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar32 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar39 = (uint *)&UNK_0c43e1c0;
                switch(uVar32) {
                case 0:
                  goto code_r0x0c4be1d4;
                case 1:
                  func_0x0c4bdd9c();
                  uVar41 = func_0x0c4bddd0(unaff_r5,pbVar12);
                  uVar47 = 0;
                  *puVar43 = 0;
                  iVar10 = func_0x0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar10 == -1) {
code_r0x0c4be2bc:
                    if (uVar41 == 6) {
                      in_stack_00000008 = (int *)&stack0x0000001c;
                      uVar47 = func_0x0c4be0e0(in_stack_00000018,&stack0x00000014,uRam200aedd0,
                                               uVar35 + 4);
                      *puVar43 = uVar47;
                      uVar35 = (uint)*(byte *)(uVar35 + 4) * 100 + (_uStack00000010 >> 0x18);
                      uVar47 = in_stack_0000001c;
                    }
                    else {
                      uVar35 = 0;
                      uVar47 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar35 + 0x18) + iVar10 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar35 = *(uint *)(*(int *)(uVar35 + 0x18) + iVar10 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar32 = 100;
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
                puVar39 = (uint *)(iVar10 * 10000 +
                                  uVar32 * (uVar35 - uVar32 * ((int)uVar35 / (int)uVar32)));
                uVar35 = *puVar43;
                if (uVar35 == 0xfffffffe) {
code_r0x0c4be2ac:
                  puVar43 = (uint *)0x0;
                  puVar39 = (uint *)((int)puVar39 + _bStack00000014);
                }
                else if ((uVar35 == 1) || ((uVar35 & 0xfffffffd) == 0xfffffffd)) {
                  if (uVar41 == 3) {
                    puVar39 = (uint *)((int)puVar39 + 2);
                  }
                  if (unaff_r7[8] == 1) {
                    puVar43 = (uint *)0x1;
                    puVar39 = puVar39 + 1;
                  }
                  else {
                    puVar43 = (uint *)0x1;
                  }
                }
                else {
                  puVar43 = (uint *)0x0;
                  puVar39 = puVar43;
                }
                *unaff_r7 = (int)puVar39;
                unaff_r7[1] = uVar47;
                return puVar43;
              }
              uVar35 = unaff_r7[0x90];
              iVar10 = unaff_r7[0x93];
              if (uVar35 == 8) {
                uVar35 = (uint)pbVar48[uVar41];
                if (iVar10 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar35;
                  unaff_r5 = (byte *)0xff;
                  uVar47 = uVar35;
                  goto LAB_0c43df3a;
                }
                iVar10 = unaff_r7[0x94] - uVar35;
                bVar52 = iVar10 == 0;
LAB_0c43df2e:
                bVar21 = (byte)iVar10;
                if (!bVar52) {
                  bVar21 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar21;
              }
              else {
                if (uVar35 == 0x10) {
                  uVar35 = (uint)pbVar48[uVar41 * 2];
                  if (iVar10 == 0) goto LAB_0c43e2d8;
                  iVar10 = ((uint)*(byte *)(unaff_r7[1] + uVar41 * 2) + uVar35 * 0x100) -
                           unaff_r7[0x94];
                  bVar52 = iVar10 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar35 * uVar41;
                iVar38 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,uVar35);
                uVar35 = (uint)(iVar38 * 0xff) / ((1 << (uVar35 & 0xff)) - 1U) & 0xff;
                if (iVar10 != 0) {
                  iVar10 = unaff_r7[0x94] - iVar38;
                  bVar52 = iVar10 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar35;
              uVar47 = uVar35;
LAB_0c43df3a:
              iVar10 = iRam200ed944;
              uVar32 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar32 != 0) {
                piVar42 = (int *)(uVar32 - 2);
                bVar52 = piVar42 == (int *)0x4;
                piVar11 = (int *)&UNK_0c43e31c;
                switch(piVar42) {
                case (int *)0x0:
                  if (pbVar12 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar35 = 100;
                  uVar41 = 0;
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
                  _uStack00000010 = 0;
                  iVar38 = func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar38;
                  if (iVar38 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar10 / 10000) % 100);
code_r0x0c4be3b0:
                  in_stack_0000000c =
                       (int *)((int)unaff_r7 - uVar35 * ((int)unaff_r7 / (int)uVar35));
                  iVar38 = iVar38 * 0x20;
                  unaff_r7 = (int *)(iVar38 + 0x2c7aeb74);
                  in_stack_00000008 = (int *)(uint)*(byte *)(iVar38 + 0x2c7aeb78);
                  (**(code **)(iVar38 + 0x2c7aeb80))(pbVar12 + 0x10);
                  bVar52 = uRam200ed950 == 0;
                  piVar11 = in_stack_00000008;
                  piVar42 = in_stack_0000000c;
                  uVar35 = uRam200ed950;
code_r0x0c4be3d6:
                  if (bVar52) {
                    uVar47 = unaff_r7[5];
                    while ((uVar35 < uVar47 &&
                           (((iVar10 = uVar35 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar10 + 4))) ||
                            (in_stack_00000008 = piVar11, in_stack_0000000c = piVar42,
                            iVar10 = func_0x0c4be230(iVar10,unaff_r7), piVar11 = in_stack_00000008,
                            piVar42 = in_stack_0000000c, iVar10 == 0))))) {
                      uVar35 = uVar35 + 1;
                    }
                  }
                  else {
                    in_stack_00000018 = (uint)unaff_r5 & 0xff;
                    if (in_stack_00000018 == 0) {
                      in_stack_00000018 = 0x5a;
                    }
                    in_stack_00000024 = 3;
                    _bStack00000014 = uVar35;
                    in_stack_0000001c = uVar41;
                    in_stack_00000020 = uVar41;
                    func_0x0c4be230(&stack0x00000014,unaff_r7);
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
                    if (_uStack00000010 != 1) {
                      if (_uStack00000010 == 0) {
                        uVar13 = 2;
                      }
                      else if (_uStack00000010 == 0xfffffffe) {
                        uVar13 = 5;
                      }
                      else if (_uStack00000010 == 0xfffffffd) {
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
                  _uStack00000000 =
                       (uint *)CONCAT22((ushort)((*(ushort *)(uVar32 + 0x10) & 0xff) << 8) |
                                        *(ushort *)(uVar32 + 0x10) >> 8,uStack00000000);
                  return _uStack00000000;
                case (int *)0x4:
                  goto code_r0x0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar32 = unaff_r7[0x85];
              bVar21 = (byte)uVar35;
              if (uVar32 == 8) {
                pbVar12[uVar41] = bVar21;
              }
              else if (uVar32 == 0x10) {
                pbVar12[uVar41 * 2 + 1] = bVar21;
                pbVar12[uVar41 * 2] = bVar21;
              }
              else {
                iVar38 = func_0x0c1e847e(pbVar12,uVar41,uVar32,
                                         uVar35 >> (8 - uVar32 & 0xff) & ~(-1 << (uVar32 & 0xff)) &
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
          uVar13 = func_0x0c1e83e0(pbVar45,iVar10,unaff_r7 + 0x8f);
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
}


