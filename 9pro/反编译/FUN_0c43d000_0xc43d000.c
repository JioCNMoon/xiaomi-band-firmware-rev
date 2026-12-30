// FUN_0c43d000 @ 0xc43d000  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c43d000(void)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar6;
  undefined4 uVar7;
  short sVar8;
  int *piVar9;
  byte *pbVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  short sVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  undefined4 *puVar27;
  undefined2 uVar28;
  int iVar29;
  byte *pbVar30;
  char *pcVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  undefined4 *puVar35;
  int *unaff_r4;
  byte *unaff_r5;
  uint uVar36;
  int *unaff_r6;
  int iVar37;
  uint *puVar38;
  int *unaff_r7;
  uint *puVar39;
  char *unaff_r8;
  byte *pbVar40;
  uint uVar41;
  int *piVar42;
  char *unaff_r9;
  uint *puVar43;
  byte *pbVar44;
  byte *pbVar45;
  uint uVar46;
  int *piVar47;
  byte *pbVar48;
  int *piVar49;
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
  
code_r0x0c43d000:
  iVar18 = unaff_r4[1];
  iVar24 = unaff_r4[2];
  iVar29 = unaff_r4[3];
  unaff_r7[0x55] = *unaff_r4;
  unaff_r7[0x56] = iVar18;
  unaff_r7[0x57] = iVar24;
  unaff_r7[0x58] = iVar29;
  piVar47 = unaff_r7 + 0x59;
  iVar18 = unaff_r4[5];
  *piVar47 = unaff_r4[4];
  unaff_r7[0x5a] = iVar18;
  if (unaff_r8 < (char *)0x5) {
    iVar18 = 0x1e;
    pcVar12 = unaff_r9;
    pcVar13 = unaff_r9;
  }
  else {
    pbVar30 = unaff_r5 + 7;
    do {
      pbVar30 = pbVar30 + 1;
      if (*pbVar30 == 0) break;
      unaff_r9 = unaff_r9 + 1;
    } while (unaff_r8 != unaff_r9);
    unaff_r7[2] = (int)(unaff_r9 + 3);
    if (unaff_r9 + 3 < unaff_r8) {
      if (unaff_r9 + -1 < (char *)0x4f) {
        pcVar12 = (char *)FUN_0c1e8a76(unaff_r9 + 1);
        if (pcVar12 == (char *)0x0) {
          unaff_r9 = (char *)0x0;
          pcVar13 = (char *)0x0;
        }
        else {
          watch_breath(pcVar12,unaff_r7[10],unaff_r9);
          iVar18 = unaff_r7[10];
          pcVar12[(int)unaff_r9] = '\0';
          if (unaff_r9[iVar18 + 2] != '\0') {
            unaff_r9 = (char *)0x0;
            iVar18 = 0x48;
            pcVar13 = (char *)0x0;
            goto LAB_0c43d14a;
          }
          pbVar30 = (byte *)(unaff_r9 + 10 + (int)unaff_r5);
          pcVar13 = (char *)0x0;
          do {
            pcVar31 = pcVar13;
            pcVar13 = pcVar31 + 1;
            if (pcVar13 == unaff_r8 + (-2 - (int)unaff_r9)) break;
            pbVar30 = pbVar30 + 1;
            piVar47 = (int *)(uint)*pbVar30;
          } while (piVar47 != (int *)0x0);
          *unaff_r7 = (int)pcVar31;
          unaff_r7[1] = (uint)(byte)(unaff_r9 + 1)[unaff_r7[10]];
          pcVar13 = (char *)FUN_0c1e8a76();
          if (pcVar13 == (char *)0x0) {
            unaff_r9 = (char *)0x0;
          }
          else {
            watch_breath(pcVar13,unaff_r7[2] + unaff_r7[10],*unaff_r7);
            iVar18 = *unaff_r7;
            pcVar13[iVar18] = '\0';
            unaff_r7[2] = (int)(unaff_r9 + iVar18 + 4);
            iVar18 = 0;
            for (pcVar31 = (char *)unaff_r7[2];
                (pcVar31 < unaff_r8 && (pcVar31[unaff_r7[10]] != '\0')); pcVar31 = pcVar31 + 1) {
              iVar18 = iVar18 + 1;
            }
            *unaff_r7 = iVar18;
            unaff_r9 = (char *)FUN_0c1e8a76();
            if (unaff_r9 != (char *)0x0) {
              watch_breath(unaff_r9,unaff_r7[10] + unaff_r7[2],*unaff_r7);
              iVar18 = *unaff_r7;
              unaff_r9[iVar18] = '\0';
              pcVar31 = (char *)(unaff_r7[2] + 1 + iVar18);
              if (pcVar31 <= unaff_r8) {
                unaff_r6 = (int *)(unaff_r8 + -(int)pcVar31);
              }
              _uStack00000000 = (uint *)(pcVar31 + unaff_r7[10]);
              if (unaff_r7[1] == 0) {
                iVar18 = FUN_0c1ee968(unaff_r7 + 0x8c,pcVar12,pcVar13,unaff_r9);
              }
              else {
                unaff_r7[0x57] = unaff_r4[0xc];
                unaff_r7[0x45] = 0;
                unaff_r7[0x4d] = 0;
                iVar18 = FUN_0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                if (iVar18 == 0) {
                  _uStack00000000 = (uint *)unaff_r7[0x45];
                  iVar18 = FUN_0c1ee968(unaff_r7 + 0x8c,pcVar12,pcVar13,unaff_r9);
                }
                else {
                  _uStack00000000 = (uint *)unaff_r6;
                  if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                    iVar18 = 0x70;
                  }
                }
                FUN_0c1e8abc(unaff_r7[0x45]);
              }
              goto LAB_0c43d14a;
            }
          }
        }
        iVar18 = 0x53;
      }
      else {
        unaff_r9 = (char *)0x0;
        iVar18 = 0x59;
        pcVar12 = (char *)0x0;
        pcVar13 = (char *)0x0;
      }
    }
    else {
      unaff_r9 = (char *)0x0;
      iVar18 = 0x4b;
      pcVar12 = (char *)0x0;
      pcVar13 = (char *)0x0;
    }
  }
LAB_0c43d14a:
  FUN_0c1e8abc(pcVar12);
  FUN_0c1e8abc(pcVar13);
LAB_0c43cebe:
  FUN_0c1e8abc(unaff_r9);
  unaff_r4[0x5f] = iVar18;
  iVar24 = iVar18;
  if (iVar18 == 0) {
LAB_0c43cc1e:
    if (unaff_r4[6] == 0 && iVar18 == 0) {
      iVar18 = FUN_0c1e828c(unaff_r5);
      iVar29 = FUN_0c1e828c(unaff_r5 + iVar18 + 8);
      iVar18 = FUN_0c1e8298(unaff_r5 + 4,iVar18 + 4);
      if (iVar29 == iVar18) goto LAB_0c43d57c;
      iVar18 = 0x39;
    }
    else {
LAB_0c43d57c:
      if (iVar24 != 0) goto LAB_0c43c99c;
      pbVar30 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
      if ((unaff_r5 < pbVar30) && (0xb < (int)pbVar30 - (int)unaff_r5)) {
        if ((((*unaff_r5 == 0x89) &&
             (((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)))) &&
            (((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)) && (unaff_r5[6] == 0x1a)))) &&
           (unaff_r5[7] == 10)) {
          pbVar30 = (byte *)unaff_r7[10];
        }
        else {
          uVar36 = FUN_0c1e828c(unaff_r5);
          if ((uVar36 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar36 + 0xc))) {
            pbVar30 = unaff_r5 + uVar36 + 0xc;
          }
        }
      }
      unaff_r5 = pbVar30;
      if (unaff_r4[0x5f] != 0) goto LAB_0c43c99c;
      iVar18 = unaff_r7[0xb];
      if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar18)) || (unaff_r5 < (byte *)unaff_r7[0xb])
         ) {
        if (unaff_r4[8] == 0) {
LAB_0c43c976:
          iVar18 = 0x1e;
          goto LAB_0c43c998;
        }
        goto LAB_0c43c99c;
      }
      unaff_r8 = (char *)FUN_0c1e828c(unaff_r5);
      if ((int)unaff_r8 < 0) {
        if (unaff_r4[8] == 0) {
          iVar18 = 0x3f;
          goto LAB_0c43c998;
        }
        goto LAB_0c43c99c;
      }
      if (((char *)unaff_r7[0xd2] < unaff_r8 + (int)(unaff_r5 + (0xc - iVar18))) ||
         (pcVar13 = unaff_r8 + 0xc, unaff_r5 + (int)pcVar13 < (byte *)unaff_r7[0xb])) {
        unaff_r7[0xc5] = 0x40;
        goto LAB_0c43c99c;
      }
      unaff_r7[10] = (int)(unaff_r5 + 8);
      iVar18 = FUN_0c1e8332(unaff_r5,0x2c76f828);
      if (iVar18 != 0) {
        uVar36 = unaff_r7[5];
        if ((CARRY4((uint)unaff_r8,uVar36)) ||
           (iVar18 = 0, (char *)unaff_r7[0xd2] < unaff_r8 + uVar36)) {
          iVar18 = 0x5f;
          goto LAB_0c43c998;
        }
        watch_breath(unaff_r7[5] + unaff_r7[6],unaff_r7[10],unaff_r8);
        unaff_r7[5] = (int)(unaff_r8 + uVar36);
        unaff_r7[4] = 3;
        iVar24 = iVar18;
        goto LAB_0c43cc1e;
      }
      iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f82d);
      iVar18 = 0;
      if (iVar24 != 0) {
        iVar24 = 1;
        goto LAB_0c43cc1e;
      }
      iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f832);
      if (iVar24 != 0) {
        unaff_r4[0x2c] = (uint)unaff_r8 / 3;
        if (0xff < (uint)unaff_r8 / 3 - 1) {
          iVar18 = 0x26;
          goto LAB_0c43c998;
        }
        if (unaff_r4[0x2b] == 0) {
          iVar24 = FUN_0c1e8a76(0x400);
          unaff_r4[0x2b] = iVar24;
          if (iVar24 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
          if (unaff_r4[0x2c] != 0) {
            unaff_r4[0x2c] = 0;
            goto LAB_0c43cc68;
          }
        }
        else {
LAB_0c43cbce:
          iVar24 = 0;
          do {
            *(undefined1 *)(unaff_r4[0x2b] + iVar24) = 0;
            *(undefined1 *)(unaff_r4[0x2b] + iVar24 + 1) = 0;
            *(undefined1 *)(unaff_r4[0x2b] + iVar24 + 2) = 0;
            iVar29 = unaff_r4[0x2b] + iVar24;
            iVar24 = iVar24 + 4;
            *(undefined1 *)(iVar29 + 3) = 0xff;
          } while (iVar24 != 0x400);
          if (unaff_r4[0x2b] == 0) goto LAB_0c43cc5a;
          iVar29 = 0;
          piVar47 = (int *)0xff;
          puVar23 = (undefined1 *)unaff_r7[10];
          for (iVar24 = 0; iVar24 != unaff_r4[0x2c]; iVar24 = iVar24 + 1) {
            *(undefined1 *)(unaff_r4[0x2b] + iVar29) = *puVar23;
            *(undefined1 *)(unaff_r4[0x2b] + iVar29 + 1) = puVar23[1];
            *(undefined1 *)(unaff_r4[0x2b] + iVar29 + 2) = puVar23[2];
            *(undefined1 *)(unaff_r4[0x2b] + iVar29 + 3) = 0xff;
            iVar29 = iVar29 + 4;
            puVar23 = puVar23 + 3;
          }
        }
        unaff_r4[0x5f] = 0;
        unaff_r7[4] = 2;
        iVar24 = 0;
        goto LAB_0c43cc1e;
      }
      iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f837);
      if (iVar24 == 0) {
        piVar9 = (int *)0xc43cd63;
        uVar53 = FUN_0c1e8332(unaff_r5,0x2c76f83c);
        piVar42 = (int *)((ulonglong)uVar53 >> 0x20);
        puVar39 = (uint *)uVar53;
        if (puVar39 == (uint *)0x0) {
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f841);
          if (iVar24 != 0) {
            iVar18 = unaff_r4[10];
            iVar24 = iVar18;
            if (iVar18 != 0) goto code_r0x0c43ce3e;
            goto LAB_0c43cc1e;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f846);
          if (iVar24 != 0) {
            iVar24 = 0;
            if (unaff_r4[10] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = unaff_r4[1];
              iVar29 = unaff_r4[2];
              iVar19 = unaff_r4[3];
              unaff_r7[0x55] = *unaff_r4;
              unaff_r7[0x56] = iVar18;
              unaff_r7[0x57] = iVar29;
              unaff_r7[0x58] = iVar19;
              piVar47 = unaff_r7 + 0x59;
              iVar18 = unaff_r4[5];
              *piVar47 = unaff_r4[4];
              unaff_r7[0x5a] = iVar18;
              unaff_r7[0x45] = 0;
              unaff_r7[0x4d] = 0;
              pbVar30 = unaff_r5 + 7;
              pcVar13 = (char *)0x0;
              while ((unaff_r8 != pcVar13 && (pbVar30 = pbVar30 + 1, *pbVar30 != 0))) {
                pcVar13 = pcVar13 + 1;
              }
              unaff_r7[2] = (int)(pcVar13 + 2);
              if (pcVar13 + 2 < unaff_r8) {
                if (pcVar13 + -1 < (char *)0x4f) {
                  iVar29 = FUN_0c1e8a76(pcVar13 + 1);
                  if (iVar29 == 0) {
                    iVar18 = 0x53;
                  }
                  else {
                    watch_breath(iVar29,unaff_r7[10],pcVar13);
                    iVar18 = unaff_r7[10];
                    pcVar13[iVar29] = '\0';
                    if ((pcVar13 + 1)[iVar18] == '\0') {
                      unaff_r7[0x57] = unaff_r4[0xc];
                      _uStack00000000 = (uint *)(unaff_r8 + -unaff_r7[2]);
                      iVar18 = FUN_0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                            unaff_r7[2] + unaff_r7[10]);
                      if (iVar18 == 0) {
                        iVar18 = ResultType_ERROR_AUTH
                                           (unaff_r7 + 0x8c,iVar29,unaff_r7[0x45],unaff_r7[0x4d]);
                      }
                      else if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                        iVar18 = 0x70;
                      }
                    }
                    else {
                      iVar18 = 0x48;
                    }
                  }
                }
                else {
                  iVar29 = 0;
                  iVar18 = 0x59;
                }
              }
              else {
                iVar29 = 0;
                iVar18 = 0x4b;
              }
              FUN_0c1e8abc(iVar29);
              FUN_0c1e8abc(unaff_r7[0x45]);
              unaff_r4[0x5f] = iVar18;
              if (iVar18 != 0) goto LAB_0c43c99c;
            }
            goto LAB_0c43cc1e;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f84b);
          if (iVar24 != 0) {
            iVar18 = unaff_r4[10];
            unaff_r6 = (int *)0x0;
            unaff_r9 = (char *)0x0;
            iVar24 = iVar18;
            if (iVar18 != 0) goto code_r0x0c43d000;
            goto LAB_0c43cc1e;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f850);
          if (iVar24 != 0) {
            if (unaff_r8 != (char *)0x7) {
              iVar18 = 0x49;
              goto LAB_0c43c998;
            }
            bVar21 = unaff_r5[8];
            unaff_r4[0x3d] = 1;
            unaff_r4[0x3e] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
            unaff_r4[0x3f] = (uint)unaff_r5[10];
            unaff_r4[0x40] = (uint)unaff_r5[0xb];
            unaff_r4[0x41] = (uint)unaff_r5[0xc];
            unaff_r4[0x42] = (uint)unaff_r5[0xd];
            unaff_r4[0x43] = (uint)unaff_r5[0xe];
LAB_0c43cd10:
            unaff_r4[0x5f] = 0;
            iVar24 = 0;
            goto LAB_0c43cc1e;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f855);
          if (iVar24 != 0) {
            if (unaff_r8 != (char *)0x9) {
              iVar18 = 0x4a;
              goto LAB_0c43c998;
            }
            bVar21 = unaff_r5[8];
            unaff_r4[0x44] = 1;
            unaff_r4[0x45] =
                 (uint)unaff_r5[0xb] +
                 ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
            unaff_r4[0x46] =
                 (uint)unaff_r5[0xf] +
                 ((uint)unaff_r5[0xe] + ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100)
                 * 0x100;
            unaff_r4[0x47] = (uint)unaff_r5[0x10];
LAB_0c43d25c:
            unaff_r4[0x5f] = 0;
            iVar24 = 0;
            goto LAB_0c43cc1e;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f85a);
          if (iVar24 != 0) {
            if (unaff_r8 == (char *)0x4) {
              bVar21 = unaff_r5[8];
              unaff_r4[0x48] = 1;
              unaff_r4[0x49] =
                   (uint)unaff_r5[0xb] +
                   ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100
              ;
              goto LAB_0c43cd10;
            }
            iVar18 = 0x60;
            goto LAB_0c43c998;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f85f);
          if (iVar24 != 0) {
            if (unaff_r8 == (char *)0x20) {
              bVar21 = unaff_r5[8];
              unaff_r4[0x4a] = 1;
              unaff_r4[0x4b] =
                   (uint)unaff_r5[0xb] +
                   ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100
              ;
              unaff_r4[0x4c] =
                   (uint)unaff_r5[0xf] +
                   ((uint)unaff_r5[0xe] +
                   ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) * 0x100;
              unaff_r4[0x4d] =
                   (uint)unaff_r5[0x13] +
                   ((uint)unaff_r5[0x12] +
                   ((uint)unaff_r5[0x11] + (uint)unaff_r5[0x10] * 0x100) * 0x100) * 0x100;
              unaff_r4[0x4e] =
                   (uint)unaff_r5[0x17] +
                   ((uint)unaff_r5[0x16] +
                   ((uint)unaff_r5[0x15] + (uint)unaff_r5[0x14] * 0x100) * 0x100) * 0x100;
              unaff_r4[0x4f] =
                   (uint)unaff_r5[0x1b] +
                   ((uint)unaff_r5[0x1a] +
                   ((uint)unaff_r5[0x19] + (uint)unaff_r5[0x18] * 0x100) * 0x100) * 0x100;
              unaff_r4[0x50] =
                   (uint)unaff_r5[0x1f] +
                   ((uint)unaff_r5[0x1e] +
                   ((uint)unaff_r5[0x1d] + (uint)unaff_r5[0x1c] * 0x100) * 0x100) * 0x100;
              unaff_r4[0x51] =
                   (uint)unaff_r5[0x23] +
                   ((uint)unaff_r5[0x22] +
                   ((uint)unaff_r5[0x21] + (uint)unaff_r5[0x20] * 0x100) * 0x100) * 0x100;
              unaff_r4[0x52] =
                   (uint)unaff_r5[0x27] +
                   ((uint)unaff_r5[0x26] +
                   ((uint)unaff_r5[0x25] + (uint)unaff_r5[0x24] * 0x100) * 0x100) * 0x100;
              goto LAB_0c43d25c;
            }
            iVar18 = 0x61;
            goto LAB_0c43c998;
          }
          iVar24 = FUN_0c1e8332(unaff_r5,0x2c76f864);
          if (iVar24 != 0) {
            if (unaff_r8 == (char *)0x1) {
              unaff_r4[0x53] = 1;
              unaff_r4[0x54] = (uint)unaff_r5[8];
              goto LAB_0c43cd8c;
            }
            iVar18 = 0x62;
            goto LAB_0c43c998;
          }
          iVar18 = FUN_0c1e8332(unaff_r5,0x2c76f869);
          if (iVar18 == 0) {
            if ((unaff_r4[7] == 0) && (-1 < (int)((uint)unaff_r5[4] << 0x1a))) {
              iVar18 = 0x45;
              goto LAB_0c43c998;
            }
            if (unaff_r4[0xb] != 0) {
              iVar18 = unaff_r7[4];
              uVar36 = unaff_r4[iVar18 + 0x5b];
              if (CARRY4((uint)pcVar13,uVar36)) {
                iVar18 = 0x4d;
                goto LAB_0c43c998;
              }
              iVar24 = unaff_r4[iVar18 + 0x58];
              unaff_r7[2] = (int)(pcVar13 + uVar36);
              iVar24 = FUN_0c1e8a84(iVar24);
              iVar29 = unaff_r7[2];
              if (iVar24 == 0) goto LAB_0c43cc68;
              unaff_r4[iVar18 + 0x58] = iVar24;
              unaff_r4[iVar18 + 0x5b] = iVar29;
              pbVar30 = unaff_r5 + -1;
              pbVar10 = (byte *)(iVar24 + uVar36);
              do {
                pbVar30 = pbVar30 + 1;
                *pbVar10 = *pbVar30;
                pbVar10 = pbVar10 + 1;
              } while (unaff_r5 + 0xb + (int)unaff_r8 != pbVar30);
              unaff_r4[0x5f] = 0;
            }
            iVar18 = 1;
            iVar24 = 0;
            goto LAB_0c43cc1e;
          }
          iVar18 = unaff_r4[1];
          iVar24 = unaff_r4[2];
          iVar29 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar18;
          unaff_r7[0x57] = iVar24;
          unaff_r7[0x58] = iVar29;
          piVar47 = unaff_r7 + 0x59;
          iVar18 = unaff_r4[5];
          unaff_r4[0x55] = 1;
          iVar24 = unaff_r4[0x56];
          *piVar47 = unaff_r4[4];
          unaff_r7[0x5a] = iVar18;
          unaff_r7[0x4d] = 0;
          if (iVar24 != 0) {
            FUN_0c1e8e18(unaff_r7 + 0xbc);
            FUN_0c1e8abc(unaff_r4[0x57]);
            unaff_r4[0x57] = 0;
            unaff_r4[0x58] = 0;
            unaff_r4[0x55] = 0;
          }
          pbVar10 = unaff_r5 + 7;
          pcVar13 = (char *)0x0;
          pbVar30 = pbVar10;
          while ((unaff_r8 != pcVar13 && (pbVar30 = pbVar30 + 1, *pbVar30 != 0))) {
            pcVar13 = pcVar13 + 1;
          }
          pcVar12 = pcVar13 + 2;
          if (unaff_r8 <= pcVar12) {
            iVar18 = 0x4b;
            goto LAB_0c43c998;
          }
          if ((char *)0x4e < pcVar13 + -1) {
            iVar18 = 0x59;
            goto LAB_0c43c998;
          }
          unaff_r7[2] = (int)(pcVar13 + 1);
          iVar18 = FUN_0c1e8a76(pcVar13 + 1);
          unaff_r4[0x56] = iVar18;
          if (iVar18 == 0) {
LAB_0c43cc68:
            iVar18 = 0x53;
            goto LAB_0c43c998;
          }
          iVar24 = unaff_r7[2];
          pcVar13[iVar18] = '\0';
          pcVar31 = (char *)0x0;
          do {
            pbVar10 = pbVar10 + 1;
            pcVar31[unaff_r4[0x56]] = *pbVar10;
            pcVar31 = pcVar31 + 1;
          } while (pcVar13 != pcVar31);
          if (*(char *)(unaff_r7[10] + iVar24) == '\0') {
            unaff_r7[0x57] = unaff_r4[0xd];
            _uStack00000000 = (uint *)(unaff_r8 + -(int)pcVar12);
            iVar18 = FUN_0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,pcVar12 + unaff_r7[10]);
            if ((iVar18 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d])) {
              iVar18 = 0x71;
            }
            iVar24 = unaff_r7[0x4d];
            unaff_r4[0x58] = iVar24;
            if (iVar18 != 0) {
              unaff_r4[0x5f] = iVar18;
              goto LAB_0c43c99c;
            }
            if (iVar24 == 0) {
              iVar18 = 100;
              goto LAB_0c43c998;
            }
            unaff_r4[0x5f] = 0;
            iVar18 = 0;
            iVar24 = 0;
            goto LAB_0c43cc1e;
          }
          iVar18 = 0x48;
        }
        else {
          uVar36 = (uint)*(byte *)(unaff_r4 + 0x29);
          if (uVar36 != 3) {
            iVar19 = 0xc43cda0;
            iVar29 = 0;
            iVar24 = 0;
            switch(uVar36) {
            case 0:
            case 4:
              unaff_r4[0x87] = (int)(uVar36 * 0xf + unaff_r4[0x16]) >> 4;
              uVar36 = unaff_r4[0x89] * 0xf;
            case 2:
            case 6:
              unaff_r4[0x89] = (int)(uVar36 + unaff_r4[0x20]) >> 4;
              unaff_r4[0x8a] = unaff_r4[0x8a] * 0x3f + unaff_r4[0x2a] >> 6;
              for (uVar36 = 0; uVar36 < 6; uVar36 = uVar36 + 1 & 0xffff) {
                unaff_r4[uVar36 + 0x32] = unaff_r4[uVar36 + 0x33];
                unaff_r4[uVar36 + 0x2b] = unaff_r4[uVar36 + 0x2c];
                unaff_r4[uVar36 + 0x39] = unaff_r4[uVar36 + 0x3a];
                unaff_r4[uVar36 + 0x40] = unaff_r4[uVar36 + 0x41];
              }
              unaff_r4[0x38] = unaff_r4[0x88];
              unaff_r4[0x31] = unaff_r4[0x87];
              unaff_r4[0x3f] = unaff_r4[0x89];
              unaff_r4[0x46] = unaff_r4[0x8a];
              iVar18 = FUN_0c4bc5ec(unaff_r4 + 0x32,7);
              iVar24 = fast_idle_timeout(unaff_r4 + 0x32,7);
              uVar36 = FUN_0c4bc5ec(unaff_r4 + 0x2b,7);
              uVar46 = fast_idle_timeout(unaff_r4 + 0x2b,7);
              uVar41 = FUN_0c4bc5ec(unaff_r4 + 0x39,7);
              uVar34 = fast_idle_timeout(unaff_r4 + 0x39,7);
              uVar15 = FUN_0c4bc5ec(unaff_r4 + 0x40,7);
              uVar16 = fast_idle_timeout(unaff_r4 + 0x40,7);
              iVar29 = unaff_r4[0x35];
              if ((iVar29 < 1) || (iVar29 != iVar18)) {
                if ((iVar29 < 0) && (iVar29 == iVar24)) {
                  iVar18 = 0;
                  for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                    unaff_r4[uVar20 + 0x67] = unaff_r4[uVar20 + 0x68];
                    iVar18 = iVar18 + unaff_r4[uVar20 + 0x68];
                  }
                  if ((unaff_r5 < (byte *)0xc9) ||
                     (iVar24 = unaff_r4[0x7c] * 2,
                     iVar29 + unaff_r4[0x7c] * -2 < 0 == SBORROW4(iVar29,iVar24))) {
                    unaff_r4[0x6e] = iVar29;
                  }
                  else {
                    unaff_r4[0x6e] = iVar24;
                  }
                  puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar18) >> 3;
                }
              }
              else {
                iVar18 = 0;
                for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                  unaff_r4[uVar20 + 0x4f] = unaff_r4[uVar20 + 0x50];
                  iVar18 = iVar18 + unaff_r4[uVar20 + 0x50];
                }
                if ((unaff_r5 < (byte *)0xc9) ||
                   (iVar24 = unaff_r4[0x78] * 2,
                   iVar29 == iVar24 || iVar29 + unaff_r4[0x78] * -2 < 0 != SBORROW4(iVar29,iVar24)))
                {
                  unaff_r4[0x56] = iVar29;
                }
                else {
                  unaff_r4[0x56] = iVar24;
                }
                puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar18) >> 3;
              }
              puVar39 = puRam200f0ad8;
              uVar20 = puRam200f0ad8[0x2e];
              if (((int)uVar20 < 1) || (uVar20 != uVar36)) {
                if (((int)uVar20 < 0) && (uVar20 == uVar46)) {
                  iVar18 = 0;
                  for (uVar36 = 0; uVar36 < 7; uVar36 = uVar36 + 1 & 0xffff) {
                    puVar39[uVar36 + 0x5f] = puVar39[uVar36 + 0x60];
                    iVar18 = iVar18 + puVar39[uVar36 + 0x60];
                  }
                  puVar39[0x66] = uVar20;
                  puVar39[0x7b] = (int)(uVar20 + iVar18) >> 3;
                }
              }
              else {
                iVar18 = 0;
                for (uVar36 = 0; uVar36 < 7; uVar36 = uVar36 + 1 & 0xffff) {
                  puVar39[uVar36 + 0x47] = puVar39[uVar36 + 0x48];
                  iVar18 = iVar18 + puVar39[uVar36 + 0x48];
                }
                puVar39[0x4e] = uVar20;
                puVar39[0x77] = (int)(uVar20 + iVar18) >> 3;
              }
              uVar36 = puVar39[0x3c];
              if (((int)uVar36 < 1) || (uVar36 != uVar41)) {
                if (((int)uVar36 < 0) && (uVar36 == uVar34)) {
                  iVar18 = 0;
                  for (uVar46 = 0; uVar46 < 7; uVar46 = uVar46 + 1 & 0xffff) {
                    puVar39[uVar46 + 0x6f] = puVar39[uVar46 + 0x70];
                    iVar18 = iVar18 + puVar39[uVar46 + 0x70];
                  }
                  puVar39[0x76] = uVar36;
                  puVar39[0x7d] = (int)(uVar36 + iVar18) >> 3;
                }
              }
              else {
                iVar18 = 0;
                for (uVar46 = 0; uVar46 < 7; uVar46 = uVar46 + 1 & 0xffff) {
                  puVar39[uVar46 + 0x57] = puVar39[uVar46 + 0x58];
                  iVar18 = iVar18 + puVar39[uVar46 + 0x58];
                }
                puVar39[0x5e] = uVar36;
                puVar39[0x79] = (int)(uVar36 + iVar18) >> 3;
              }
              uVar36 = puVar39[0x43];
              if (((int)uVar36 < 1) || (uVar36 != uVar15)) {
                if (((int)uVar36 < 0) && (uVar36 == uVar16)) {
                  puVar39[0x7e] = uVar36;
                }
              }
              else {
                puVar39[0x7a] = uVar36;
              }
              puVar39[0x82] =
                   (int)(puVar39[0x82] * 0x3f + (int)((puVar39[0x78] - puVar39[0x7c]) * 4) / 10) >>
                   6;
              puVar39[0x80] =
                   (int)(puVar39[0x80] * 0x3f + (int)((puVar39[0x77] - puVar39[0x7b]) * 4) / 10) >>
                   6;
              puVar39[0x85] =
                   (int)((int)((puVar39[0x79] - puVar39[0x7d]) * 4) / 10 + puVar39[0x85] * 0x3f) >>
                   6;
              uVar36 = puVar39[0x7a] - puVar39[0x7e];
              if ((int)puVar39[0x86] < (int)uVar36) {
                puVar39[0x86] = (int)(puVar39[0x86] * 0x3f + uVar36) >> 6;
              }
              else {
                puVar39[0x86] = uVar36;
              }
              puVar39 = puRam200f0ad8;
              if ((char)puRam200f0ad8[0x558] != '\0') {
                *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
              }
              uVar36 = *puVar39;
              if ((199 < uVar36) && (uVar36 == (uVar36 / 0x19) * 0x19)) {
                FUN_0c4bb7e4(puVar39 + 0xfe,(int)puVar39 + 0x155a,(int)puVar39 + 0x1555);
                FUN_0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,(int)puRam200f0ad8 + 0x1556
                            );
                FUN_0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                             (int)puRam200f0ad8 + 0x1557);
                uVar46 = 0;
                for (uVar36 = 0; puVar39 = puRam200f0ad8, uVar36 < 5; uVar36 = uVar36 + 1 & 0xffff)
                {
                  uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar36 + 0xadd) * 2 + 4);
                  *(ushort *)((int)puRam200f0ad8 + (uVar36 + 0xadc) * 2 + 4) = uVar1;
                  uVar46 = uVar1 + uVar46 & 0xffff;
                }
                uVar34 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
                uVar36 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
                uVar41 = uVar34 + uVar36 >> 1;
                *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar41;
                *(char *)((int)puVar39 + 0x15ca) = (char)((uVar41 + uVar46 & 0xffff) / 6);
                uVar46 = *puVar39;
                if (uVar46 == 200) {
                  if (uVar34 < 0x1f) {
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
                    *(undefined1 *)((int)puVar39 + 0x1553) = *(undefined1 *)((int)puVar39 + 0x1557);
                  }
                }
                else {
                  if (uVar34 < 0x29) {
                    if (uVar34 < 0x15) {
                      iVar18 = 1;
                    }
                    else {
                      iVar18 = 2;
                    }
                  }
                  else {
                    iVar18 = 3;
                  }
                  bVar21 = *(byte *)((int)puVar39 + 0x1557);
                  *(byte *)((int)puVar39 + 0x1553) = bVar21;
                  uVar41 = (uint)(byte)puVar39[0x555] + iVar18;
                  if (uVar41 < bVar21) {
                    *(char *)((int)puVar39 + 0x1553) = (char)uVar41;
                  }
                  else {
                    iVar18 = (uint)(byte)puVar39[0x555] - iVar18;
                    if ((int)(uint)bVar21 < iVar18) {
                      *(char *)((int)puVar39 + 0x1553) = (char)iVar18;
                    }
                  }
                }
                bVar21 = *(byte *)((int)puVar39 + 0x1553);
                *(byte *)(puVar39 + 0x555) = bVar21;
                uVar41 = puVar39[0x82];
                if (((((int)uVar41 < 1) || (uVar34 = puVar39[0x80], (int)uVar34 < 1)) ||
                    (uVar15 = puVar39[0x7f], (int)uVar15 < 1)) ||
                   ((((int)puVar39[0x81] < 1 || ((int)puVar39[0x85] < 1)) ||
                    ((int)puVar39[0x84] < 1)))) {
                  puVar39[0x8e] = iRam200aeda4 - 98000;
                  puVar39[0x8f] = 50000;
                }
                else {
                  puVar39[0x8e] =
                       ((int)(((uVar41 * (uRam200aeda8 / 100)) / uVar34) * uVar15) /
                       (int)puVar39[0x81]) * 100;
                  puVar39[0x8f] =
                       (int)(((int)(puVar39[0x85] * 5000) / (int)uVar34) * uVar15) /
                       (int)puVar39[0x84];
                }
                bVar3 = bRam200aeda1;
                uVar34 = (uint)bRam200aeda1;
                uVar15 = (uint)bRam200aeda1;
                if (((uVar15 < uVar36) && (uVar15 < (ushort)puVar39[0x557])) &&
                   ((35000 < (int)puVar39[0x8f] && (0x46 < bVar21)))) {
                  *(char *)((int)puVar39 + 0x15d1) = *(char *)((int)puVar39 + 0x15d1) + '\x01';
                }
                else if ((uVar34 + 0x14 < uVar36) && (uVar34 + 0x14 < (uint)(ushort)puVar39[0x557]))
                {
                  *(char *)((int)puVar39 + 0x15d1) = *(char *)((int)puVar39 + 0x15d1) + '\x01';
                }
                if ((uVar46 < 0x259) && (7 < *(byte *)((int)puVar39 + 0x15d1))) {
                  *(undefined1 *)((int)puVar39 + 0x15d2) = 1;
                }
                if (uVar46 < 0x1c3) {
                  *(short *)(puVar39 + 0x575) = (short)puVar39[0x575] + (short)puVar39[0x557];
                }
                if ((uVar46 == 0x1c2) &&
                   (uVar16 = (ushort)puVar39[0x575] / 0xb,
                   *(short *)((int)puVar39 + 0x15d6) = (short)uVar16,
                   (int)uVar16 < (int)(uVar34 - 10))) {
                  *(undefined1 *)(puVar39 + 0x576) = 1;
                }
                if ((uVar36 < (uint)((int)(uVar34 * 3) >> 2)) ||
                   ((ushort)puVar39[0x557] < (ushort)(bVar3 >> 1))) {
                  *(undefined1 *)(puVar39 + 0x558) = 0x28;
                  *(char *)((int)puVar39 + 0x1561) = *(char *)((int)puVar39 + 0x1561) + '\x01';
                }
                else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar39[0x8d]) &&
                        ((int)puVar39[0x8d] < (int)puVar39[0x8e])) {
                  if ((uVar46 < 0xc9) ||
                     ((((bVar21 < 0x4c || ((int)puVar39[0x85] < 0x3a99)) ||
                       (29999 < (int)puVar39[0x8f])) || ((int)uVar41 <= (int)puVar39[0x85])))) {
                    if (uRam200aeda8 * 5 >> 1 < puVar39[0x8e]) {
                      *(undefined1 *)(puVar39 + 0x558) = 0x28;
                    }
                  }
                  else {
                    *(undefined1 *)(puVar39 + 0x558) = 0x28;
                  }
                }
                if ((100 < uVar46) && (1 < *(byte *)((int)puVar39 + 0x15c9))) {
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
                  uVar34 = puVar39[0x8e];
                  puVar39[0x8c] = uVar34;
                  if (((uVar46 < 0x191) || (24999 < (int)puVar39[0x8f])) || ((int)uVar34 < 34000)) {
                    if (((6000 < (int)uVar41) && ((int)puVar39[0x8f] < 32000)) &&
                       ((5000 < (int)puVar39[0x85] && (33999 < (int)uVar34)))) {
                      puVar39[0x8c] = uVar34 - 0x1194;
                    }
                  }
                  else {
                    puVar39[0x8c] = uVar34 - 0x5dc;
                    if (((int)puVar39[0x8f] < 8000) && (0x14 < (int)puVar39[0x83])) {
                      puVar39[0x8c] = uVar34 - 0x445c;
                    }
                  }
                  if (uVar15 < uVar36) {
                    uVar36 = puVar39[0x8c];
                    uVar41 = puVar39[0x8d];
                    if ((int)(uVar41 + 6000) < (int)uVar36) {
                      puVar39[0x8d] = uVar41 + 0x5dc;
                    }
                    else if (((int)(uVar41 + 5999) < (int)uVar36) || (uVar46 < 0x259)) {
                      puVar39[0x8d] = (int)(uVar41 * 3 + uVar36) >> 2;
                    }
                    else {
                      puVar39[0x8d] = (int)(uVar41 * 0xf + uVar36) >> 4;
                    }
                  }
                  else if ((bVar3 >> 1 < uVar36) &&
                          (uVar36 = puVar39[0x8d],
                          uVar36 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
                    if ((int)(uVar36 + 3000) < (int)puVar39[0x8c]) {
                      puVar39[0x8d] = uVar36 + 500;
                    }
                    else {
                      puVar39[0x8d] = (int)(puVar39[0x8c] + uVar36 * 7) >> 3;
                    }
                  }
                }
                uVar36 = (iRam200aeda4 - puVar39[0x8d]) * 0x4000 >> 0x18;
                if (uVar36 < 100) {
                  if (uVar36 < 0x44) {
                    uVar36 = 0x44;
                  }
                }
                else {
                  uVar36 = 99;
                }
                uVar36 = uVar36 - 0x44 & 0xff;
                if (*(char *)((int)puVar39 + 0x15d2) == '\x01') {
                  if ((int)puVar39[0x83] < 0x10) {
                    *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae9b0);
                  }
                  else {
                    *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae990);
                  }
                }
                else if ((int)puVar39[0x83] < 0x10) {
                  *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae9d0);
                }
                else {
                  *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae990);
                }
                puVar43 = puRam200f0ad8;
                puVar39 = (uint *)puRam200f0ad8[0x8e];
                puVar38 = (uint *)((uRam200aeda8 * 6) / 5);
                if (((puVar38 < puVar39) && (cRam200ed942 == '\0')) &&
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
                    uVar36 = puVar43[0x88];
                    if ((int)uVar36 < 0) {
                      uVar36 = -uVar36;
                    }
                    puVar39 = (uint *)((longlong)(int)uVar36 * 0x55555556);
                    *(char *)((int)puVar43 + 0x15ba) =
                         (char)uVar36 +
                         ((char)((ulonglong)((longlong)(int)uVar36 * 0x55555556) >> 0x20) -
                         (char)((int)uVar36 >> 0x1f)) * -3 + -1;
                    *(undefined1 *)(puVar43 + 0x56e) = 0;
                  }
                  *(char *)(puVar43 + 1) = *(char *)((int)puVar43 + 0x15ba) + 'b';
                }
                else if (((((int)puVar39 < 37000) || (34000 < (int)puVar43[0x8d])) ||
                         (*(byte *)((int)puVar43 + 0x1561) < 9)) &&
                        (((puVar39 <= puVar38 || (cRam200ed942 != '\0')) ||
                         (puVar39 = (uint *)puVar43[0x8d], 39999 < (int)puVar39)))) {
                  if ((cRam200ed942 == '\x01') && (39999 < (int)puVar43[0x8d])) {
                    uVar36 = puVar43[0x88];
                    if ((int)uVar36 < 0) {
                      uVar36 = -uVar36;
                    }
                    puVar39 = (uint *)(uVar36 * 0x55555556);
                    cVar6 = (char)uVar36 + (char)((int)uVar36 / 3) * -3;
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
                    uVar36 = puVar43[0x88];
                    if ((int)uVar36 < 0) {
                      uVar36 = -uVar36;
                    }
                    *(byte *)((int)puVar43 + 0x15bb) = (byte)uVar36 & 1;
                    *(undefined1 *)((int)puVar43 + 0x15b9) = 0;
                  }
                  *(char *)(puVar43 + 1) = *(char *)((int)puVar43 + 0x15bb) + '_';
                  puVar43[0x8d] = 36000;
                }
                puVar43 = puRam200f0ad8;
                uVar36 = *puRam200f0ad8;
                if ((uVar36 == 700) && (cRam200ed942 == '\0')) {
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
                if (700 < uVar36) {
                  if (((char)puVar43[0x574] == '\x01') &&
                     (puVar39 = (uint *)(uint)(byte)puVar43[1], puVar39 < (uint *)0x5f)) {
                    *(undefined1 *)(puVar43 + 1) = 0x5f;
                  }
                  else if (((char)puVar43[0x574] == '\x02') && (0x59 < (byte)puVar43[1])) {
                    *(undefined1 *)(puVar43 + 1) = 0x59;
                  }
                }
                if (uVar36 == 400) {
                  puVar39 = (uint *)0x2;
                  cRam200ed940 = '\x02';
                }
                if (cRam200ed940 == '\x02') {
                  if ((uVar36 < 700) || ((byte)puVar43[1] < 0x5d)) {
                    if ((0x225 < uVar36) && (0x5e < (byte)puVar43[1])) {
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
                *(int *)(iVar19 + 0x9c4) =
                     (int)unaff_r7 - (int)piVar47 * (*(int *)(uVar36 + iVar29 * 4) >> 3);
                *(int *)(uVar36 + ((int)piVar42 + 0x1f1) * 8) =
                     *(int *)(uVar36 + ((int)piVar42 + 0x1f1) * 8) -
                     (int)piVar9 * (*(int *)(uVar36 + (unaff_r5[uVar36] + 0x4be) * 4) >> 3);
                *(int *)(iVar19 + 0xf8c) =
                     *(int *)(iVar19 + 0xf8c) -
                     (int)piVar47 * (*(int *)(uVar36 + (unaff_r5[uVar36] + 0x4be) * 4) >> 3);
                piVar42 = (int *)((int)unaff_r4 + 1U & 0xff);
                if ((int *)0x6d < piVar42) break;
                iVar18 = uVar36 + (int)(piVar42 + 99) * 2;
                uVar46 = (int)piVar42 + *(ushort *)(iVar18 + 4) + 0x1c;
                sVar22 = (short)uVar46;
                *(short *)(iVar18 + 4) = sVar22;
                if (0x3ff < (uVar46 & 0xffff)) {
                  *(short *)(uVar36 + (int)(piVar42 + 99) * 2 + 4) = sVar22 + -0x400;
                }
                uVar46 = (uint)*(ushort *)(uVar36 + (int)(piVar42 + 99) * 2 + 4);
                if (uVar46 < 0x300) {
                  if (uVar46 < 0x200) {
                    uVar41 = uVar46;
                    if (0xff < uVar46) {
                      uVar41 = uVar46 - 0x100;
                    }
                  }
                  else {
                    uVar41 = uVar46 - 0x200;
                  }
                }
                else {
                  uVar41 = uVar46 - 0x300;
                }
                piVar49 = (int *)(uint)*(byte *)(uVar41 + 0x2c7ae9f0);
                piVar9 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar41);
                piVar47 = piVar49;
                if (0xff < uVar46) {
                  if (uVar46 < 0x200) {
                    piVar47 = piVar9;
                    piVar9 = (int *)-(int)piVar49;
                  }
                  else if (uVar46 < 0x300) {
                    piVar47 = (int *)-(int)piVar49;
                    piVar9 = (int *)-(int)piVar9;
                  }
                  else {
                    piVar47 = (int *)-(int)piVar9;
                    piVar9 = piVar49;
                  }
                }
                unaff_r5 = (byte *)0x1558;
                *(int *)(uVar36 + ((int)piVar42 + 0x7f) * 8) =
                     *(int *)(uVar36 + ((int)piVar42 + 0x7f) * 8) -
                     (int)piVar9 *
                     (*(int *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x1da) * 4) >> 3);
                iVar19 = uVar36 + (int)piVar42 * 8;
                *(int *)(iVar19 + 0x3fc) =
                     *(int *)(iVar19 + 0x3fc) -
                     (int)piVar47 *
                     (*(int *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x1da) * 4) >> 3);
                *(int *)(uVar36 + (int)(piVar42 + 0x4e) * 8) =
                     *(int *)(uVar36 + (int)(piVar42 + 0x4e) * 8) -
                     (int)piVar9 *
                     (*(int *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x34c) * 4) >> 3);
                unaff_r7 = *(int **)(iVar19 + 0x9c4);
                iVar29 = *(byte *)(uVar36 + 0x1558) + 0x34c;
                unaff_r4 = piVar42;
              }
              if ((uint *)0x19 < puVar39) {
                *(undefined4 *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x1da) * 4) =
                     *(undefined4 *)(uVar36 + 0x58);
                *(undefined4 *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x34c) * 4) =
                     *(undefined4 *)(uVar36 + 0x30);
                puVar39 = *(uint **)(uVar36 + 0x80);
                *(uint **)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x4be) * 4) = puVar39;
                bVar21 = *(char *)(uVar36 + 0x1558) + 1;
                *(byte *)(uVar36 + 0x1558) = bVar21;
                if (0x95 < bVar21) {
                  *(undefined1 *)(uVar36 + 0x1558) = 0;
                }
              }
              return puVar39;
            }
            goto LAB_0c43cc1e;
          }
          if (unaff_r8 == (char *)0x1) {
            uVar36 = (uint)unaff_r5[8];
            if ((uint)unaff_r4[0x2c] <= uVar36) {
              iVar18 = 0x67;
              goto LAB_0c43c998;
            }
            unaff_r4[0x31] = 1;
            unaff_r4[0x33] = uVar36;
            unaff_r4[0x34] = uVar36;
            unaff_r4[0x32] = uVar36;
LAB_0c43cd8c:
            unaff_r4[0x5f] = 0;
            iVar24 = 0;
            goto LAB_0c43cc1e;
          }
          iVar18 = 0x2b;
        }
      }
      else {
        cVar6 = (char)unaff_r4[0x29];
        if (cVar6 == '\x03') {
          if ((char *)unaff_r4[0x2c] < unaff_r8) {
            iVar18 = 0x27;
            goto LAB_0c43c998;
          }
          pbVar30 = unaff_r5 + 7;
          for (pcVar13 = (char *)0x0; unaff_r8 != pcVar13; pcVar13 = pcVar13 + 1) {
            pbVar30 = pbVar30 + 1;
            *(byte *)(unaff_r4[0x2b] + (int)pcVar13 * 4 + 3) = *pbVar30;
          }
LAB_0c43ccd0:
          unaff_r4[0x5f] = 0;
          iVar24 = 0;
          goto LAB_0c43cc1e;
        }
        if (cVar6 == '\0') {
          if (unaff_r8 != (char *)0x2) goto LAB_0c43c976;
          bVar21 = unaff_r5[8];
          unaff_r4[0x2d] = 1;
          iVar24 = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
          unaff_r4[0x2f] = iVar24;
          unaff_r4[0x30] = iVar24;
          unaff_r4[0x2e] = iVar24;
          goto LAB_0c43cd10;
        }
        if (cVar6 == '\x02') {
          if (unaff_r8 == (char *)0x6) {
            bVar21 = unaff_r5[8];
            unaff_r4[0x2d] = 1;
            unaff_r4[0x2e] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
            unaff_r4[0x2f] = (uint)unaff_r5[0xb] + (uint)unaff_r5[10] * 0x100;
            unaff_r4[0x30] = (uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100;
            goto LAB_0c43ccd0;
          }
          iVar18 = 0x29;
        }
        else {
          iVar18 = 0x2a;
        }
      }
    }
LAB_0c43c998:
    unaff_r4[0x5f] = iVar18;
  }
LAB_0c43c99c:
  if (unaff_r7[0xc5] == 0) {
    if (((char)unaff_r7[0x8f] == '\x03') && (unaff_r7[0x91] == 0)) {
      iVar18 = 0x6a;
    }
    else {
      iVar18 = FUN_0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)FUN_0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar36 = *(uint *)unaff_r7[9];
        uVar46 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar46 + 7 >> 3;
        unaff_r7[0xb] = iVar18;
        iVar18 = FUN_0c1e8404(uVar36 + 7 >> 3);
        iVar24 = unaff_r7[0xb];
        if (4 < uVar36) {
          iVar29 = FUN_0c1e8404(uVar36 + 3 >> 3,unaff_r7[10]);
          iVar24 = unaff_r7[0xb];
          iVar18 = iVar18 + iVar29;
        }
        unaff_r7[0xb] = iVar24;
        iVar24 = FUN_0c1e8404(uVar36 + 3 >> 2,uVar46 + 3 >> 3);
        iVar29 = unaff_r7[0xb];
        iVar18 = iVar18 + iVar24;
        if (2 < uVar36) {
          iVar24 = FUN_0c1e8404(uVar36 + 1 >> 2,uVar46 + 3 >> 2);
          iVar29 = unaff_r7[0xb];
          iVar18 = iVar18 + iVar24;
        }
        unaff_r7[0xb] = iVar29;
        iVar24 = FUN_0c1e8404(uVar36 + 1 >> 1,uVar46 + 1 >> 2);
        iVar29 = unaff_r7[0xb];
        iVar18 = iVar18 + iVar24;
        if (1 < uVar36) {
          iVar24 = FUN_0c1e8404(uVar36 >> 1,uVar46 + 1 >> 1,iVar29);
          iVar29 = unaff_r7[0xb];
          iVar18 = iVar18 + iVar24;
        }
        iVar24 = FUN_0c1e8404(uVar36,uVar46 >> 1,iVar29);
        unaff_r5 = (byte *)(iVar18 + iVar24);
      }
      _uStack00000000 = (uint *)unaff_r7[5];
      iVar18 = FUN_0c1eea28(unaff_r7 + 0xd,unaff_r7 + 0xe,unaff_r5,unaff_r7[6]);
      unaff_r7[0xc5] = iVar18;
      if ((iVar18 != 0) || (unaff_r5 == (byte *)unaff_r7[0xe])) goto LAB_0c43c9bc;
      iVar18 = 0x5b;
    }
    unaff_r7[0xc5] = iVar18;
  }
LAB_0c43c9bc:
  FUN_0c1e8abc(unaff_r7[6]);
  if (unaff_r7[0xc5] == 0) {
    iVar18 = FUN_0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x8f);
    unaff_r7[3] = iVar18;
    iVar18 = FUN_0c1e8a76();
    *(int *)unaff_r7[7] = iVar18;
    if (iVar18 == 0) {
      unaff_r7[0xc5] = 0x53;
    }
  }
  if (unaff_r7[0xc5] != 0) goto LAB_0c43ca70;
  func_0x0c4349c0(*(undefined4 *)unaff_r7[7],0,unaff_r7[3]);
  piVar9 = (int *)FUN_0c1e83ce(unaff_r7 + 0x8f);
  if (piVar9 == (int *)0x0) {
    unaff_r7[0xb] = 0x1f;
    goto LAB_0c43ca6a;
  }
  unaff_r5 = (byte *)unaff_r7[0xd];
  iVar18 = *(int *)unaff_r7[7];
  iVar24 = *(int *)unaff_r7[9];
  piVar42 = *(int **)unaff_r7[8];
  _uStack00000000 = (uint *)piVar9;
  if (unaff_r7[0x8e] != 0) {
    in_stack_00000008 = piVar42;
    in_stack_0000000c = piVar9;
    FUN_0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
    unaff_r7[10] = (int)(unaff_r7 + 0x35);
    iVar29 = 0;
    goto LAB_0c43d658;
  }
  if (piVar9 < (int *)0x8) {
    iVar29 = (int)piVar9 * iVar24;
    uVar36 = iVar29 + 7U & 0xfffffff8;
    if (iVar29 - uVar36 != 0) {
      iVar24 = FUN_0c1e85b8(unaff_r5,unaff_r5,iVar24,piVar42);
      unaff_r7[0xb] = iVar24;
      if (iVar24 == 0) {
        FUN_0c1e89dc(iVar18,unaff_r5,iVar29,uVar36);
        _uStack00000000 = (uint *)piVar42;
      }
      goto LAB_0c43ca6a;
    }
  }
  iVar18 = FUN_0c1e85b8(iVar18,unaff_r5,iVar24,piVar42);
  unaff_r7[0xb] = iVar18;
  goto LAB_0c43ca6a;
code_r0x0c43ce3e:
  pbVar30 = unaff_r5 + 7;
  pcVar13 = (char *)0x0;
  while ((unaff_r8 != pcVar13 && (pbVar30 = pbVar30 + 1, *pbVar30 != 0))) {
    pcVar13 = pcVar13 + 1;
  }
  if (pcVar13 + -1 < (char *)0x4f) {
    pcVar12 = pcVar13 + 1;
    iVar24 = FUN_0c1e8a76(pcVar12);
    if (iVar24 == 0) {
      unaff_r9 = (char *)0x0;
    }
    else {
      watch_breath(iVar24,unaff_r7[10],pcVar13);
      iVar18 = 0;
      if (pcVar12 <= unaff_r8) {
        iVar18 = (int)unaff_r8 - (int)pcVar12;
      }
      pcVar13[iVar24] = '\0';
      unaff_r9 = (char *)FUN_0c1e8a76(iVar18 + 1);
      if (unaff_r9 != (char *)0x0) {
        watch_breath(unaff_r9,pcVar12 + unaff_r7[10],iVar18);
        unaff_r9[iVar18] = '\0';
        pcVar13 = unaff_r9;
        do {
          pcVar12 = pcVar13;
          pcVar13 = pcVar12 + 1;
        } while (*pcVar12 != '\0');
        iVar18 = ResultType_ERROR_AUTH(unaff_r7 + 0x8c,iVar24,unaff_r9,(int)pcVar12 - (int)unaff_r9)
        ;
        goto LAB_0c43ceb6;
      }
    }
    iVar18 = 0x53;
  }
  else {
    unaff_r9 = (char *)0x0;
    iVar18 = 0x59;
    iVar24 = 0;
  }
LAB_0c43ceb6:
  FUN_0c1e8abc(iVar24);
  goto LAB_0c43cebe;
code_r0x0c4be03c:
  if ((int)unaff_r5 < (int)(pbVar10 + 7)) {
    return (uint *)0x0;
  }
  FUN_0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,6,(int)&stack0x0000000c + 3);
  bVar52 = puVar38 == (uint *)0x1;
  cStack00000028 = (char)in_stack_0000003c;
  uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
  in_stack_00000024 = in_stack_00000038;
  bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
  puVar39 = (uint *)0x2;
  goto miwear_gap_conn_updated_callback;
  while( true ) {
    if (piVar9 < (int *)0x8) {
      FUN_0c1e89dc(unaff_r5 + unaff_r7[iVar29 + 0x3d],unaff_r5 + iVar32,(int)piVar9 * unaff_r7[6],
                   (int)piVar9 * unaff_r7[6] + 7U & 0xfffffff8);
    }
    iVar29 = iVar29 + 1;
    if (iVar29 == 7) break;
LAB_0c43d658:
    iVar19 = (unaff_r7 + 0x2d)[iVar29];
    iVar32 = *(int *)unaff_r7[10];
    unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
    iVar25 = unaff_r7[iVar29 + 0x11];
    unaff_r7[5] = unaff_r7[iVar29 + 0x18];
    unaff_r7[6] = iVar25;
    iVar19 = FUN_0c1e85b8(unaff_r5 + iVar32,unaff_r5 + iVar19);
    unaff_r7[0xb] = iVar19;
    if (iVar19 != 0) goto LAB_0c43ca6a;
  }
  _uStack00000000 = (uint *)(unaff_r7 + 0x55);
  in_stack_00000008 = piVar42;
  in_stack_0000000c = piVar9;
  FUN_0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
  if (piVar9 < (int *)0x8) {
    iVar29 = 0;
    unaff_r7[4] = (int)piVar9 * iVar24;
    do {
      iVar24 = unaff_r7[iVar29 + 0x1f];
      unaff_r7[6] = iVar24;
      unaff_r7[5] = (int)piVar9 * iVar24;
      iVar24 = 0;
      iVar19 = iVar29 * 4;
      unaff_r7[3] = iVar29 * 4 + 0x2c688bb8;
      for (uVar36 = 0; uVar36 < (uint)unaff_r7[iVar29 + 0x26]; uVar36 = uVar36 + 1) {
        pcVar13 = (char *)0x0;
        for (iVar25 = 0; unaff_r7[6] != iVar25; iVar25 = iVar25 + 1) {
          unaff_r7[0x10] = (int)(pcVar13 + iVar24 + unaff_r7[iVar29 + 0x55] * 8);
          unaff_r7[0xf] =
               unaff_r7[4] * (*(int *)unaff_r7[3] * uVar36 + *(int *)(iVar19 + 0x2c688bf0)) +
               (int)piVar9 *
               (*(int *)(iVar19 + 0x2c688b9c) * iVar25 + *(int *)(iVar19 + 0x2c688bd4));
          unaff_r7[10] = 0;
          do {
            unaff_r7[2] = iVar24;
            uVar11 = FUN_0c1e82c4(unaff_r7 + 0x10,unaff_r5);
            FUN_0c1e8308(unaff_r7 + 0xf,iVar18,uVar11);
            iVar32 = unaff_r7[10];
            unaff_r7[10] = iVar32 + 1;
            iVar24 = unaff_r7[2];
          } while (piVar9 != (int *)(iVar32 + 1));
          pcVar13 = pcVar13 + (int)piVar9;
        }
        iVar24 = iVar24 + unaff_r7[5];
      }
      iVar29 = iVar29 + 1;
    } while (iVar29 != 7);
  }
  else {
    iVar29 = 0;
    uVar36 = (uint)piVar9 >> 3;
    unaff_r7[6] = (int)(unaff_r7 + 0x26);
    do {
      unaff_r7[5] = *(int *)unaff_r7[6];
      unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
      unaff_r7[4] = iVar29 << 2;
      unaff_r7[3] = iVar29 * 4 + 0x2c688bb8;
      unaff_r7[2] = iVar29 * 4 + 0x2c688bf0;
      unaff_r7[1] = iVar29 * 4 + 0x2c688bd4;
      for (iVar19 = 0; iVar19 != unaff_r7[5]; iVar19 = iVar19 + 1) {
        iVar25 = (unaff_r7 + 0x1f)[iVar29];
        unaff_r7[10] = iVar25;
        iVar32 = unaff_r7[4];
        iVar25 = iVar19 * iVar25 * uVar36;
        for (iVar37 = 0; unaff_r7[10] != iVar37; iVar37 = iVar37 + 1) {
          iVar33 = unaff_r7[iVar29 + 0x55];
          pbVar30 = (byte *)(uVar36 * (*(int *)(iVar32 + 0x2c688b9c) * iVar37 +
                                      iVar24 * (*(int *)unaff_r7[3] * iVar19 + *(int *)unaff_r7[2])
                                      + *(int *)unaff_r7[1]) + iVar18);
          pbVar10 = unaff_r5 + iVar25 + iVar33;
          do {
            pbVar44 = pbVar10 + 1;
            piVar47 = (int *)(uint)*pbVar10;
            *pbVar30 = *pbVar10;
            pbVar30 = pbVar30 + 1;
            pbVar10 = pbVar44;
          } while (pbVar44 != unaff_r5 + iVar25 + iVar33 + uVar36);
          iVar25 = iVar25 + uVar36;
        }
      }
      iVar29 = iVar29 + 1;
    } while (iVar29 != 7);
  }
LAB_0c43ca6a:
  unaff_r7[0xc5] = unaff_r7[0xb];
LAB_0c43ca70:
  FUN_0c1e8abc(unaff_r7[0xd]);
  unaff_r7[10] = unaff_r7[0xc5];
  if (unaff_r7[0xc5] != 0) goto LAB_0c43d8cc;
  if (unaff_r7[0x6f] == 0) {
    FUN_0c1e9164(unaff_r7 + 0x84);
    watch_breath(unaff_r7 + 0x84,unaff_r7 + 0x8f,0x20);
    iVar18 = unaff_r7[0x91];
    if (iVar18 != 0) {
      iVar18 = FUN_0c1e8a76(0x400);
      unaff_r7[0x86] = iVar18;
      if ((iVar18 == 0) && (unaff_r7[0x92] != 0)) {
        iVar18 = 0x53;
        unaff_r7[0xc5] = 0x53;
        goto LAB_0c43d8ca;
      }
      watch_breath(iVar18,unaff_r7[0x91],unaff_r7[0x92] << 2);
      iVar18 = 0;
    }
    unaff_r7[0xc5] = iVar18;
LAB_0c43d900:
    iVar18 = unaff_r7[0xc5];
  }
  else {
    iVar18 = FUN_0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
    if (iVar18 != 0) goto LAB_0c43d900;
    if (((*(byte *)(unaff_r7 + 0x84) & 0xfb) == 2) || (unaff_r7[0x85] == 8)) {
      pbVar30 = *(byte **)unaff_r7[7];
      FUN_0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar10 = (byte *)FUN_0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar10;
      if (pbVar10 == (byte *)0x0) {
        iVar18 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar18;
      }
      else {
        puVar39 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar44 = *(byte **)unaff_r7[9];
        iVar18 = *(int *)unaff_r7[8];
        if ((puVar39 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar18 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar50 = (undefined4 *)0xc43cb09;
        iVar24 = FUN_0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar24 == 0) {
          uVar36 = unaff_r7[0x85];
          lVar54 = (ulonglong)uVar36 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar41 = unaff_r7[0x87];
            uVar46 = 1 << (uVar36 & 0xff);
            if (uVar41 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar41 = unaff_r7[0x92];
              if ((puVar39 == (uint *)0x3) && (unaff_r7[0x90] == uVar36)) {
                uVar11 = FUN_0c1e83e0(pbVar44,iVar18,unaff_r7 + 0x8f);
                watch_breath(pbVar10,pbVar30,uVar11);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar41 <= uVar46) {
              uVar46 = uVar41;
            }
            unaff_r7[9] = uVar46;
            puVar50 = (undefined4 *)0xc43d9c7;
            lVar54 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar11 = (undefined4)lVar54, unaff_r7[9] != unaff_r7[0xb]) {
              uVar36 = 0;
              piVar9 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar39 = (uint *)((unaff_r7[5] >> (uVar36 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar36 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar36 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar36 & 0xff) & 1U) * 2) * 2) * 2);
                lVar54 = CONCAT44(piVar9[(int)puVar39],uVar11);
                if (piVar9[(int)puVar39] == 0) {
                  unaff_r7[3] = 0;
                  iVar24 = FUN_0c1e8a76(0x44);
                  piVar9[(int)puVar39] = iVar24;
                  unaff_r7[4] = iVar24;
                  if (iVar24 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar50 = (undefined4 *)0xc43da41;
                  lVar54 = func_0x0c4349c0(iVar24,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar11 = (undefined4)lVar54;
                uVar36 = uVar36 + 1;
                piVar9 = (int *)piVar9[(int)puVar39];
              } while (uVar36 != 8);
              iVar24 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar9[0x10] = iVar24;
              unaff_r7[0xb] = iVar24 + 1;
            }
          }
          iVar29 = in_stack_00000024;
          uVar7 = uRam2c7aeb70;
          uVar11 = uRam2c7aeb6c;
          iVar24 = (int)lVar54;
          puVar38 = (uint *)unaff_r7[0x90];
          puVar43 = (uint *)(iVar18 * (int)pbVar44);
          if ((puVar38 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar30;
            unaff_r7[0xb] = (int)pbVar10;
            unaff_r7[8] = 0;
            pbVar44 = pbVar30;
            pbVar40 = pbVar30;
            pbVar45 = pbVar10;
            pbVar48 = pbVar30;
            pbVar51 = pbVar10;
            while ((int)puVar43 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar18 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar22 = (short)iVar18;
                sVar8 = sVar22;
                sVar17 = sVar22;
                if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
                  uVar28 = 0xffff;
                }
                else {
                  iVar18 = iVar18 - unaff_r7[0x94];
                  if (iVar18 != 0) {
                    iVar18 = -1;
                  }
LAB_0c43da86:
                  uVar28 = (undefined2)iVar18;
                  sVar8 = sVar22;
                  sVar17 = sVar22;
                }
              }
              else if (cVar6 == '\x02') {
                iVar18 = (uint)pbVar48[1] + (uint)*pbVar48 * 0x100;
                sVar22 = (short)iVar18;
                unaff_r7[7] = (uint)pbVar48[3] + (uint)pbVar48[2] * 0x100;
                sVar8 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar48[5] + (uint)pbVar48[4] * 0x100;
                sVar17 = (short)unaff_r7[6];
                if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar18 != unaff_r7[5]))
                   || (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
                iVar18 = unaff_r7[6] - unaff_r7[0x96];
                if (iVar18 != 0) {
                  iVar18 = -1;
                }
LAB_0c43db28:
                uVar28 = (undefined2)iVar18;
              }
              else {
                if (cVar6 == '\x04') {
                  sVar22 = (ushort)pbVar40[1] + (ushort)*pbVar40 * 0x100;
                  iVar18 = (uint)pbVar40[3] + (uint)pbVar40[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar22 = (ushort)pbVar44[1] + (ushort)*pbVar44 * 0x100;
                  sVar8 = (ushort)pbVar44[3] + (ushort)pbVar44[2] * 0x100;
                  sVar17 = (ushort)pbVar44[5] + (ushort)pbVar44[4] * 0x100;
                  iVar18 = (uint)pbVar44[7] + (uint)pbVar44[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar28 = 0;
                sVar22 = 0;
                sVar17 = 0;
                sVar8 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar22;
              bVar21 = (byte)((ushort)sVar22 >> 8);
              if (cVar6 == '\0') {
                *pbVar45 = bVar21;
                pbVar45[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar8 >> 8);
                bVar5 = (byte)((ushort)sVar17 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar51 = bVar21;
                  pbVar51[2] = bVar4;
                  pbVar51[1] = bVar3;
                  pbVar51[3] = (byte)sVar8;
                  pbVar51[4] = bVar5;
                  pbVar51[5] = (byte)sVar17;
                }
                else {
                  bVar2 = (byte)((ushort)uVar28 >> 8);
                  if (cVar6 == '\x04') {
                    pbVar14 = (byte *)unaff_r7[0xb];
                    pbVar14[1] = bVar3;
                    *pbVar14 = bVar21;
                    pbVar14[2] = bVar2;
                    pbVar14[3] = (byte)uVar28;
                  }
                  else if (cVar6 == '\x06') {
                    pbVar10[1] = bVar3;
                    pbVar10[2] = bVar4;
                    pbVar10[4] = bVar5;
                    *pbVar10 = bVar21;
                    pbVar10[3] = (byte)sVar8;
                    pbVar10[5] = (byte)sVar17;
                    pbVar10[6] = bVar2;
                    pbVar10[7] = (byte)uVar28;
                  }
                }
              }
              pbVar45 = pbVar45 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar51 = pbVar51 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar10 = pbVar10 + 8;
              pbVar40 = pbVar40 + 4;
              pbVar44 = pbVar44 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar48 = pbVar48 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar36 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar36 == 0) {
                if (puVar38 == (uint *)0x8) {
                  pbVar40 = pbVar10;
                  for (pbVar44 = pbVar30; pbVar44 != (byte *)((int)puVar43 + (int)pbVar30);
                      pbVar44 = pbVar44 + 1) {
                    bVar21 = *pbVar44;
                    pbVar40[3] = 0xff;
                    pbVar40[2] = bVar21;
                    pbVar40[1] = bVar21;
                    *pbVar40 = bVar21;
                    pbVar40 = pbVar40 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar18 = 0; (int)puVar43 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      if ((uint)pbVar10[iVar18 * 4] == unaff_r7[0x94]) {
                        pbVar10[iVar18 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar10 = pbVar10 + 4;
                  if (puVar38 == (uint *)0x10) {
                    for (iVar18 = 0; (int)puVar43 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      bVar21 = pbVar30[iVar18 * 2];
                      pbVar10[-2] = bVar21;
                      pbVar10[-3] = bVar21;
                      pbVar10[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar24 = ((uint)pbVar30[iVar18 * 2 + 1] + (uint)bVar21 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar24 != 0) {
                          iVar24 = -1;
                        }
                        bVar21 = (byte)iVar24;
                      }
                      pbVar10[-1] = bVar21;
                      pbVar10 = pbVar10 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar18 = 0; (int)puVar43 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      iVar24 = FUN_0c1e82e0(unaff_r7 + 0x4d,pbVar30,puVar38);
                      bVar21 = (byte)((uint)(iVar24 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar10[-2] = bVar21;
                      pbVar10[-3] = bVar21;
                      pbVar10[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar24 = unaff_r7[0x94] - iVar24;
                        if (iVar24 != 0) {
                          iVar24 = -1;
                        }
                        bVar21 = (byte)iVar24;
                      }
                      pbVar10[-1] = bVar21;
                      pbVar10 = pbVar10 + 4;
                    }
                  }
                }
              }
              else {
                pbVar40 = (byte *)(uVar36 - 2);
                puVar26 = (uint *)&UNK_0c43dd08;
                switch(pbVar40) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar40 = uRam2c7aeb68;
                  *(undefined4 *)(uVar36 + 2) = uVar11;
                  *(undefined4 *)(uVar36 + 6) = uVar7;
                  iVar18 = piVar47[(uint)pbVar10 % 3 - 0x14];
                  pbVar30 = unaff_r5 + (int)puVar38;
                  while ((int)(unaff_r5 + (int)puVar38) - (int)pbVar30 < iVar18) {
                    pbVar30 = pbVar30 + -1;
                    *pbVar30 = 0x2e;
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
                    uVar36 = *puVar26;
                    uVar46 = puVar26[1];
                    puVar26 = puVar26 + 2;
                    *puVar38 = uVar36;
                    puVar38[1] = uVar46;
                    puVar38 = puVar38 + 2;
                  } while (puVar26 != (uint *)&UNK_0c43dd18);
                  if (pbVar40 == (byte *)0x1) {
                    puVar38 = (uint *)0x17;
                    puVar43 = (uint *)0x8;
                    pbVar30 = (byte *)0x6;
                    bVar21 = 0x31;
                    puVar39 = (uint *)(pbVar10 + 0xc);
                    pbVar44 = pbVar10 + 0x14;
                  }
                  else {
                    puVar38 = (uint *)0x27;
                    puVar43 = (uint *)0x18;
                    pbVar30 = (byte *)0x10;
                    bVar21 = 0x30;
                    puVar39 = (uint *)(pbVar10 + 0x1c);
                    pbVar44 = pbVar10 + 0x24;
                  }
                  func_0x0c4349c0(pbVar10,0,puVar38);
                  *(short *)pbVar10 = (short)*unaff_r7;
                  pbVar40 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar10[2] = *pbVar40;
                  pbVar10[3] = bVar21;
                  func_0x0c4349c0(&stack0x00000008,0,0x10);
                  pbVar51 = (byte *)0x200aedc0;
                  pbVar45 = (byte *)&stack0x00000018;
                  pbVar48 = (byte *)&stack0x00000008;
                  do {
                    lVar54 = CONCAT44(pbVar48,pbVar51 + 1);
                    puVar26 = (uint *)(uint)*pbVar51;
                    pbVar40 = pbVar45;
FUN_0c4bde98:
                    pbVar14 = (byte *)((ulonglong)lVar54 >> 0x20);
                    pbVar51 = (byte *)lVar54;
                    pbVar45 = pbVar40 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar48 = pbVar14 + 1;
                    *pbVar14 = (byte)puVar26 ^ *pbVar40;
                  } while (unaff_r7 != (int *)0x0);
                  FUN_0c4bdc98(&stack0x00000008,pbVar30,&stack0x00000028);
                  func_0x0c4349f0(pbVar10 + 4,&stack0x00000028,puVar43);
                  uVar11 = FUN_0c4bdad8(pbVar10,puVar43 + 1,0);
                  FUN_0c068300(&stack0x00000028,0x2c63f367,uVar11);
                  *puVar39 = CONCAT13(bStack0000002b,
                                      CONCAT12(bStack0000002a,
                                               CONCAT11(uStack00000029,cStack00000028)));
                  puVar39[1] = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  FUN_0c068300(&stack0x00000028,0x2c6954a7,(byte *)((int)puVar38 + -3),
                               &stack0x00000030);
                  *(ushort *)pbVar44 = CONCAT11(uStack00000029,cStack00000028);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar38;
                  }
                  return (uint *)0x1;
                case (byte *)0x3:
mid_idle_timeout:
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                case (byte *)0x4:
                  goto FUN_0c4bde98;
                }
              }
            }
            else {
              if ((char)unaff_r7[0x84] != '\x02') goto LAB_0c43ded8;
              if (*(byte *)(unaff_r7 + 0x8f) == 0) {
                if (puVar38 == (uint *)0x8) {
                  for (pbVar44 = pbVar30; pbVar44 != pbVar30 + (int)puVar43; pbVar44 = pbVar44 + 1)
                  {
                    bVar21 = *pbVar44;
                    pbVar10[2] = bVar21;
                    pbVar10[1] = bVar21;
                    *pbVar10 = bVar21;
                    pbVar10 = pbVar10 + 3;
                  }
                }
                else {
                  iVar18 = 0;
                  if (puVar38 == (uint *)0x10) {
                    for (; (int)puVar43 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      bVar21 = pbVar30[iVar18 * 2];
                      pbVar10[2] = bVar21;
                      pbVar10[1] = bVar21;
                      *pbVar10 = bVar21;
                      pbVar10 = pbVar10 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar44 = pbVar10 + (int)puVar43 * 3;
                    for (; pbVar10 != pbVar44; pbVar10 = pbVar10 + 3) {
                      iVar18 = FUN_0c1e82e0(unaff_r7 + 0x4d,pbVar30,puVar38);
                      bVar21 = (byte)((uint)(iVar18 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar10[2] = bVar21;
                      pbVar10[1] = bVar21;
                      *pbVar10 = bVar21;
                    }
                  }
                }
              }
              else {
                puVar35 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar52 = puVar35 == (undefined4 *)0x4;
                puVar27 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar35) {
                case (undefined4 *)0x0:
                  return puVar38;
                case (undefined4 *)0x1:
miwear_gap_conn_updated_callback:
                  if ((bVar52) &&
                     (iVar18 = FUN_0c06674e((int)&stack0x00000024 + 1,pbVar44,6), iVar18 == 0)) {
                    return puVar39;
                  }
                  iVar18 = 7;
code_r0x0c4be024:
                  do {
                    pbVar10 = pbVar10 + iVar18;
                    if ((int)unaff_r5 <= (int)pbVar10) {
                      return (uint *)0x0;
                    }
                    if ((int)unaff_r5 <= (int)pbVar10) {
                      return (uint *)0x0;
                    }
                    puVar39 = (uint *)FUN_0c4bdc58(*(byte *)((int)unaff_r7 + (int)pbVar10),
                                                   (int)&stack0x0000000c + 3,&stack0x00000078);
                    if (puVar39 == (uint *)0x1) {
                      if ((int)(pbVar10 + 10) <= (int)unaff_r5) {
                        FUN_0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,9,
                                     (int)&stack0x0000000c + 3);
                        in_stack_00000024 = in_stack_00000038;
                        iVar18 = in_stack_00000024;
                        cStack00000028 = (char)in_stack_0000003c;
                        uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                        bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                        bStack0000002b = (byte)(in_stack_0000003c >> 0x18);
                        uStack0000002c = (undefined1)in_stack_00000040;
                        bStack0000002d = (byte)((uint)in_stack_00000040 >> 8);
                        in_stack_00000024._1_3_ = (undefined3)((uint)in_stack_00000038 >> 8);
                        uVar36 = CONCAT13(cStack00000028,in_stack_00000024._1_3_);
                        in_stack_0000001c = in_stack_0000003c >> 8 & 0xffff;
                        uVar46 = in_stack_0000001c;
                        if (uVar36 != 0 || in_stack_0000001c != 0) {
                          _bStack00000014 =
                               (uint)CONCAT12(bStack0000002d,CONCAT11(uStack0000002c,bStack0000002b)
                                             );
                          in_stack_00000018 = uVar36;
                          in_stack_00000024 = iVar18;
                          if (puVar38 == (uint *)0x1) {
                            uVar53 = FUN_0c4bdf40();
                            uVar41 = (uint)((ulonglong)uVar53 >> 0x20);
                            bVar52 = uVar46 <= uVar41;
                            if (uVar41 == uVar46) {
                              bVar52 = uVar36 <= (uint)uVar53;
                            }
                            if (bVar52) {
                              uVar46 = uVar46 + CARRY4(uVar36,_bStack00000014);
                              bVar52 = uVar46 <= uVar41;
                              if (uVar41 == uVar46) {
                                bVar52 = uVar36 + _bStack00000014 <= (uint)uVar53;
                              }
                              if (!bVar52) {
                                return (uint *)0x1;
                              }
                            }
                          }
                          iVar18 = 10;
                          goto code_r0x0c4be024;
                        }
                      }
                      return (uint *)0x0;
                    }
                    if (puVar39 == (uint *)0x2) goto code_r0x0c4be03c;
                    if (puVar39 != (uint *)0x3) {
                      return (uint *)0xffffffff;
                    }
                    if ((int)unaff_r5 < (int)(pbVar10 + 0x11)) {
                      return (uint *)0x0;
                    }
                    FUN_0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,0x10,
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
                    if (puVar38 == (uint *)0x0) {
                      iVar24 = FUN_0c06674e((int)&stack0x00000024 + 1,pbVar44,0x10);
                      puVar39 = (uint *)0x3;
FUN_0c4be0cc:
                      if (iVar24 == 0) {
                        return puVar39;
                      }
                    }
                    iVar18 = 0x11;
                  } while( true );
                case (undefined4 *)0x2:
                  goto FUN_0c4be0cc;
                case (undefined4 *)0x3:
                  goto mid_idle_timeout;
                case (undefined4 *)0x4:
                  for (; puVar35 != puVar50; puVar35 = puVar35 + 2) {
                    uVar11 = puVar35[1];
                    *puVar27 = *puVar35;
                    puVar27[1] = uVar11;
                    puVar27 = puVar27 + 2;
                  }
                  if (in_stack_00000020 != 0xae862023) {
                    uVar11 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if (cStack00000028 != '\x01') {
                    uVar11 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar11 = FUN_0c4bdad8(puVar38,0xc,0);
                  in_stack_00000018 = 0x57897709;
                  uVar11 = FUN_0c4bdad8(&stack0x00000018,4,uVar11);
                  iVar24 = FUN_0c4bdad8(puVar38 + 4,iVar29 + -0x10,uVar11);
                  iVar18 = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  in_stack_0000000c =
                       (int *)(iVar18 << 0x18 | (uint)bStack0000002d << 0x10 |
                               (uStack0000002e & 0xff) << 8 | (uint)(uStack0000002e >> 8));
                  puVar43 = puVar38 + 0x11;
                  uVar46 = iVar29 - 0x44;
                  if (iVar24 != iVar18) {
                    uVar11 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar36 = (uint)bStack0000002b;
                  in_stack_0000001c = 0;
                  _uStack00000010 = CONCAT13(bStack0000002a + bStack0000002b,uStack00000010);
                  FUN_0c4bdc78(puVar38 + 0x10,&stack0x00000014,4,(int)&stack0x00000010 + 3);
                  if ((bStack0000002a != bStack00000014) ||
                     (uVar34 = _bStack00000014 >> 8 & 0xff, uVar36 != uVar34)) {
                    uVar11 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != bStack0000002a) {
                    uVar11 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = bStack0000002b;
                  *in_stack_00000060 = in_stack_0000000c;
                  puVar39 = (uint *)(_bStack00000014 >> 0x10 & 0xff);
                  if (puVar39 == (uint *)0x0) {
                    uVar11 = 0xc;
                    goto code_r0x0c4be11e;
                  }
FUN_0c4be1d4:
                  if (puVar39 == (uint *)0x1) {
                    if (uVar36 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar18 = FUN_0c4bdf70(puVar43,uVar46);
                      if (0 < iVar18) {
                        return (uint *)0x1;
                      }
                      if (iVar18 == 0) {
                        return (uint *)0xfffffffd;
                      }
                      uVar11 = 7;
                      goto code_r0x0c4be11e;
                    }
                  }
                  else if ((puVar39 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar34 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar11 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar34 != 2) {
                      uVar11 = 10;
                      goto code_r0x0c4be11e;
                    }
                    goto code_r0x0c4be200;
                  }
                  uVar11 = 6;
code_r0x0c4be11e:
                  *(undefined4 *)pbVar10 = uVar11;
                  return (uint *)0xfffffffe;
                }
              }
            }
          }
          else {
LAB_0c43ded8:
            unaff_r5 = (byte *)0x0;
            uVar46 = 0;
            uVar36 = 0;
            unaff_r7[3] = (int)pbVar30;
            unaff_r7[4] = (int)pbVar30;
            unaff_r7[9] = (int)pbVar10;
            unaff_r7[6] = (int)pbVar30;
            unaff_r7[7] = (int)pbVar30;
            unaff_r7[2] = (int)pbVar10;
            unaff_r7[5] = (int)pbVar10;
            unaff_r7[8] = (int)pbVar10;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar30 + 1);
            for (uVar41 = 0; (int)puVar43 - uVar41 != 0; uVar41 = uVar41 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar34 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar39 = (uint *)&UNK_0c43e1c0;
                switch(uVar34) {
                case 0:
                  goto FUN_0c4be1d4;
                case 1:
                  FUN_0c4bdd9c();
                  uVar41 = FUN_0c4bddd0(unaff_r5,pbVar10);
                  uVar46 = 0;
                  *puVar43 = 0;
                  iVar18 = FUN_0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar18 == -1) {
code_r0x0c4be2bc:
                    if (uVar41 == 6) {
                      in_stack_00000008 = (int *)&stack0x0000001c;
                      uVar46 = FUN_0c4be0e0(in_stack_00000018,&stack0x00000014,uRam200aedd0,
                                            uVar36 + 4);
                      *puVar43 = uVar46;
                      uVar36 = (uint)*(byte *)(uVar36 + 4) * 100 + (_uStack00000010 >> 0x18);
                      uVar46 = in_stack_0000001c;
                    }
                    else {
                      uVar36 = 0;
                      uVar46 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar36 + 0x18) + iVar18 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar36 = *(uint *)(*(int *)(uVar36 + 0x18) + iVar18 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar34 = 100;
                  iVar18 = (int)pbVar10 * 100 + *(int *)(unaff_r5 + 4);
                  break;
                case 2:
                  iVar18 = 4;
                  break;
                case 3:
                  return (uint *)0xffffffff;
                case 4:
                  goto FUN_0c4be2ac;
                default:
                  goto LAB_0c43df3a;
                }
                puVar39 = (uint *)(iVar18 * 10000 +
                                  uVar34 * (uVar36 - uVar34 * ((int)uVar36 / (int)uVar34)));
                uVar36 = *puVar43;
                if (uVar36 == 0xfffffffe) {
FUN_0c4be2ac:
                  puVar43 = (uint *)0x0;
                  puVar39 = (uint *)((int)puVar39 + _bStack00000014);
                }
                else if ((uVar36 == 1) || ((uVar36 & 0xfffffffd) == 0xfffffffd)) {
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
                unaff_r7[1] = uVar46;
                return puVar43;
              }
              uVar36 = unaff_r7[0x90];
              iVar18 = unaff_r7[0x93];
              if (uVar36 == 8) {
                uVar36 = (uint)pbVar30[uVar41];
                if (iVar18 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar36;
                  unaff_r5 = (byte *)0xff;
                  uVar46 = uVar36;
                  goto LAB_0c43df3a;
                }
                iVar18 = unaff_r7[0x94] - uVar36;
                bVar52 = iVar18 == 0;
LAB_0c43df2e:
                bVar21 = (byte)iVar18;
                if (!bVar52) {
                  bVar21 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar21;
              }
              else {
                if (uVar36 == 0x10) {
                  uVar36 = (uint)pbVar30[uVar41 * 2];
                  if (iVar18 == 0) goto LAB_0c43e2d8;
                  iVar18 = ((uint)*(byte *)(unaff_r7[1] + uVar41 * 2) + uVar36 * 0x100) -
                           unaff_r7[0x94];
                  bVar52 = iVar18 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar36 * uVar41;
                iVar24 = FUN_0c1e82e0(unaff_r7 + 0x4d,pbVar30,uVar36);
                uVar36 = (uint)(iVar24 * 0xff) / ((1 << (uVar36 & 0xff)) - 1U) & 0xff;
                if (iVar18 != 0) {
                  iVar18 = unaff_r7[0x94] - iVar24;
                  bVar52 = iVar18 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar36;
              uVar46 = uVar36;
LAB_0c43df3a:
              iVar18 = iRam200ed944;
              uVar34 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar34 != 0) {
                piVar9 = (int *)(uVar34 - 2);
                bVar52 = piVar9 == (int *)0x4;
                piVar47 = (int *)&UNK_0c43e31c;
                switch(piVar9) {
                case (int *)0x0:
                  if (pbVar10 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar36 = 100;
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
                  _uStack00000010 = 0;
                  iVar24 = FUN_0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar24;
                  if (iVar24 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar18 / 10000) % 100);
FUN_0c4be3b0:
                  in_stack_0000000c =
                       (int *)((int)unaff_r7 - uVar36 * ((int)unaff_r7 / (int)uVar36));
                  iVar24 = iVar24 * 0x20;
                  unaff_r7 = (int *)(iVar24 + 0x2c7aeb74);
                  in_stack_00000008 = (int *)(uint)*(byte *)(iVar24 + 0x2c7aeb78);
                  (**(code **)(iVar24 + 0x2c7aeb80))(pbVar10 + 0x10);
                  bVar52 = uRam200ed950 == 0;
                  piVar47 = in_stack_00000008;
                  piVar9 = in_stack_0000000c;
                  uVar36 = uRam200ed950;
FUN_0c4be3d6:
                  if (bVar52) {
                    uVar46 = unaff_r7[5];
                    while ((uVar36 < uVar46 &&
                           (((iVar18 = uVar36 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar18 + 4))) ||
                            (in_stack_00000008 = piVar47, in_stack_0000000c = piVar9,
                            iVar18 = FUN_0c4be230(iVar18,unaff_r7), piVar47 = in_stack_00000008,
                            piVar9 = in_stack_0000000c, iVar18 == 0))))) {
                      uVar36 = uVar36 + 1;
                    }
                  }
                  else {
                    in_stack_00000018 = (uint)unaff_r5 & 0xff;
                    if (in_stack_00000018 == 0) {
                      in_stack_00000018 = 0x5a;
                    }
                    in_stack_00000024 = 3;
                    _bStack00000014 = uVar36;
                    in_stack_0000001c = uVar41;
                    in_stack_00000020 = uVar41;
                    FUN_0c4be230(&stack0x00000014,unaff_r7);
                  }
                  if (*(int *)(pbVar10 + 0x24) == -1) {
code_r0x0c4be386:
                    uVar11 = 0;
code_r0x0c4be388:
                    *(undefined4 *)(pbVar10 + 8) = uVar11;
                    pbVar10[0x28] = 1;
                    pbVar10[0x29] = 0;
                    pbVar10[0x2a] = 0;
                    pbVar10[0x2b] = 0;
                    iVar18 = FUN_0c4bdc54();
                    if (iVar18 == 0) {
                      return (uint *)0x1;
                    }
                    *(int *)pbVar10 = *(int *)pbVar10 + 1;
                    uVar11 = 2;
                  }
                  else {
                    if (_uStack00000010 != 1) {
                      if (_uStack00000010 == 0) {
                        uVar11 = 2;
                      }
                      else if (_uStack00000010 == 0xfffffffe) {
                        uVar11 = 5;
                      }
                      else if (_uStack00000010 == 0xfffffffd) {
                        uVar11 = 6;
                      }
                      else {
                        uVar11 = 3;
                      }
                      goto code_r0x0c4be388;
                    }
                    pbVar10[8] = 1;
                    pbVar10[9] = 0;
                    pbVar10[10] = 0;
                    pbVar10[0xb] = 0;
                    uVar11 = 0x729d5b81;
                  }
                  *(undefined4 *)(pbVar10 + 0x28) = uVar11;
FUN_0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto FUN_0c4be35c;
                case (int *)0x2:
                  goto FUN_0c4be3b0;
                case (int *)0x3:
                  _uStack00000000 =
                       (uint *)CONCAT22((ushort)((*(ushort *)(uVar34 + 0x10) & 0xff) << 8) |
                                        *(ushort *)(uVar34 + 0x10) >> 8,uStack00000000);
                  return _uStack00000000;
                case (int *)0x4:
                  goto FUN_0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar34 = unaff_r7[0x85];
              bVar21 = (byte)uVar36;
              if (uVar34 == 8) {
                pbVar10[uVar41] = bVar21;
              }
              else if (uVar34 == 0x10) {
                pbVar10[uVar41 * 2 + 1] = bVar21;
                pbVar10[uVar41 * 2] = bVar21;
              }
              else {
                iVar24 = FUN_0c1e847e(pbVar10,uVar41,uVar34,
                                      uVar36 >> (8 - uVar34 & 0xff) & ~(-1 << (uVar34 & 0xff)) &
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
            FUN_0c1e922a(unaff_r7 + 0x55);
          }
        }
        else {
          uVar11 = FUN_0c1e83e0(pbVar44,iVar18,unaff_r7 + 0x8f);
          watch_breath(pbVar10,pbVar30,uVar11);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      FUN_0c1e8abc(pbVar30);
      goto LAB_0c43d900;
    }
    iVar18 = 0x38;
  }
LAB_0c43d8ca:
  unaff_r7[10] = iVar18;
LAB_0c43d8cc:
  FUN_0c1e9164(unaff_r7 + 0x84);
  FUN_0c1e917a(unaff_r7 + 0x8c);
  return (uint *)unaff_r7[10];
}


