//  @ 0xc43d000  (thumb)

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
  undefined *puVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  undefined4 *puVar28;
  undefined2 uVar29;
  int iVar30;
  byte *pbVar31;
  char *pcVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  undefined4 *puVar36;
  int *unaff_r4;
  byte *unaff_r5;
  uint uVar37;
  int *unaff_r6;
  int iVar38;
  uint *puVar39;
  int *unaff_r7;
  uint *puVar40;
  char *unaff_r8;
  byte *pbVar41;
  uint uVar42;
  int *piVar43;
  char *unaff_r9;
  uint *puVar44;
  byte *pbVar45;
  byte *pbVar46;
  uint uVar47;
  int *piVar48;
  byte *pbVar49;
  int *piVar50;
  undefined4 *puVar51;
  byte *pbVar52;
  bool bVar53;
  undefined8 uVar54;
  longlong lVar55;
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
  iVar25 = unaff_r4[2];
  iVar30 = unaff_r4[3];
  unaff_r7[0x55] = *unaff_r4;
  unaff_r7[0x56] = iVar18;
  unaff_r7[0x57] = iVar25;
  unaff_r7[0x58] = iVar30;
  piVar48 = unaff_r7 + 0x59;
  iVar18 = unaff_r4[5];
  *piVar48 = unaff_r4[4];
  unaff_r7[0x5a] = iVar18;
  if (unaff_r8 < (char *)0x5) {
    iVar18 = 0x1e;
    pcVar12 = unaff_r9;
    pcVar13 = unaff_r9;
  }
  else {
    pbVar31 = unaff_r5 + 7;
    do {
      pbVar31 = pbVar31 + 1;
      if (*pbVar31 == 0) break;
      unaff_r9 = unaff_r9 + 1;
    } while (unaff_r8 != unaff_r9);
    unaff_r7[2] = (int)(unaff_r9 + 3);
    if (unaff_r9 + 3 < unaff_r8) {
      if (unaff_r9 + -1 < (char *)0x4f) {
        pcVar12 = (char *)func_0x0c1e8a76(unaff_r9 + 1);
        if (pcVar12 == (char *)0x0) {
          unaff_r9 = (char *)0x0;
          pcVar13 = (char *)0x0;
        }
        else {
          func_0x0c1ba740(pcVar12,unaff_r7[10],unaff_r9);
          iVar18 = unaff_r7[10];
          pcVar12[(int)unaff_r9] = '\0';
          if (unaff_r9[iVar18 + 2] != '\0') {
            unaff_r9 = (char *)0x0;
            iVar18 = 0x48;
            pcVar13 = (char *)0x0;
            goto LAB_0c43d14a;
          }
          pbVar31 = (byte *)(unaff_r9 + 10 + (int)unaff_r5);
          pcVar13 = (char *)0x0;
          do {
            pcVar32 = pcVar13;
            pcVar13 = pcVar32 + 1;
            if (pcVar13 == unaff_r8 + (-2 - (int)unaff_r9)) break;
            pbVar31 = pbVar31 + 1;
            piVar48 = (int *)(uint)*pbVar31;
          } while (piVar48 != (int *)0x0);
          *unaff_r7 = (int)pcVar32;
          unaff_r7[1] = (uint)(byte)(unaff_r9 + 1)[unaff_r7[10]];
          pcVar13 = (char *)func_0x0c1e8a76();
          if (pcVar13 == (char *)0x0) {
            unaff_r9 = (char *)0x0;
          }
          else {
            func_0x0c1ba740(pcVar13,unaff_r7[2] + unaff_r7[10],*unaff_r7);
            iVar18 = *unaff_r7;
            pcVar13[iVar18] = '\0';
            unaff_r7[2] = (int)(unaff_r9 + iVar18 + 4);
            iVar18 = 0;
            for (pcVar32 = (char *)unaff_r7[2];
                (pcVar32 < unaff_r8 && (pcVar32[unaff_r7[10]] != '\0')); pcVar32 = pcVar32 + 1) {
              iVar18 = iVar18 + 1;
            }
            *unaff_r7 = iVar18;
            unaff_r9 = (char *)func_0x0c1e8a76();
            if (unaff_r9 != (char *)0x0) {
              func_0x0c1ba740(unaff_r9,unaff_r7[10] + unaff_r7[2],*unaff_r7);
              iVar18 = *unaff_r7;
              unaff_r9[iVar18] = '\0';
              pcVar32 = (char *)(unaff_r7[2] + 1 + iVar18);
              if (pcVar32 <= unaff_r8) {
                unaff_r6 = (int *)(unaff_r8 + -(int)pcVar32);
              }
              _uStack00000000 = (uint *)(pcVar32 + unaff_r7[10]);
              if (unaff_r7[1] == 0) {
                iVar18 = func_0x0c1ee968(unaff_r7 + 0x8c,pcVar12,pcVar13,unaff_r9);
              }
              else {
                unaff_r7[0x57] = unaff_r4[0xc];
                unaff_r7[0x45] = 0;
                unaff_r7[0x4d] = 0;
                iVar18 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                if (iVar18 == 0) {
                  _uStack00000000 = (uint *)unaff_r7[0x45];
                  iVar18 = func_0x0c1ee968(unaff_r7 + 0x8c,pcVar12,pcVar13,unaff_r9);
                }
                else {
                  _uStack00000000 = (uint *)unaff_r6;
                  if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                    iVar18 = 0x70;
                  }
                }
                func_0x0c1e8abc(unaff_r7[0x45]);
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
  func_0x0c1e8abc(pcVar12);
  func_0x0c1e8abc(pcVar13);
LAB_0c43cebe:
  func_0x0c1e8abc(unaff_r9);
  unaff_r4[0x5f] = iVar18;
  iVar25 = iVar18;
  if (iVar18 == 0) {
LAB_0c43cc1e:
    if (unaff_r4[6] == 0 && iVar18 == 0) {
      iVar18 = func_0x0c1e828c(unaff_r5);
      iVar30 = func_0x0c1e828c(unaff_r5 + iVar18 + 8);
      iVar18 = func_0x0c1e8298(unaff_r5 + 4,iVar18 + 4);
      if (iVar30 == iVar18) goto LAB_0c43d57c;
      iVar18 = 0x39;
    }
    else {
LAB_0c43d57c:
      if (iVar25 != 0) goto LAB_0c43c99c;
      pbVar31 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
      if ((unaff_r5 < pbVar31) && (0xb < (int)pbVar31 - (int)unaff_r5)) {
        if ((((*unaff_r5 == 0x89) &&
             (((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)))) &&
            (((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)) && (unaff_r5[6] == 0x1a)))) &&
           (unaff_r5[7] == 10)) {
          pbVar31 = (byte *)unaff_r7[10];
        }
        else {
          uVar37 = func_0x0c1e828c(unaff_r5);
          if ((uVar37 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar37 + 0xc))) {
            pbVar31 = unaff_r5 + uVar37 + 0xc;
          }
        }
      }
      unaff_r5 = pbVar31;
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
      unaff_r8 = (char *)func_0x0c1e828c(unaff_r5);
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
      iVar18 = func_0x0c1e8332(unaff_r5,0x2c76f828);
      if (iVar18 != 0) {
        uVar37 = unaff_r7[5];
        if ((CARRY4((uint)unaff_r8,uVar37)) ||
           (iVar18 = 0, (char *)unaff_r7[0xd2] < unaff_r8 + uVar37)) {
          iVar18 = 0x5f;
          goto LAB_0c43c998;
        }
        func_0x0c1ba740(unaff_r7[5] + unaff_r7[6],unaff_r7[10],unaff_r8);
        unaff_r7[5] = (int)(unaff_r8 + uVar37);
        unaff_r7[4] = 3;
        iVar25 = iVar18;
        goto LAB_0c43cc1e;
      }
      iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f82d);
      iVar18 = 0;
      if (iVar25 != 0) {
        iVar25 = 1;
        goto LAB_0c43cc1e;
      }
      iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f832);
      if (iVar25 != 0) {
        unaff_r4[0x2c] = (uint)unaff_r8 / 3;
        if (0xff < (uint)unaff_r8 / 3 - 1) {
          iVar18 = 0x26;
          goto LAB_0c43c998;
        }
        if (unaff_r4[0x2b] == 0) {
          iVar25 = func_0x0c1e8a76(0x400);
          unaff_r4[0x2b] = iVar25;
          if (iVar25 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
          if (unaff_r4[0x2c] != 0) {
            unaff_r4[0x2c] = 0;
            goto LAB_0c43cc68;
          }
        }
        else {
LAB_0c43cbce:
          iVar25 = 0;
          do {
            *(undefined1 *)(unaff_r4[0x2b] + iVar25) = 0;
            *(undefined1 *)(unaff_r4[0x2b] + iVar25 + 1) = 0;
            *(undefined1 *)(unaff_r4[0x2b] + iVar25 + 2) = 0;
            iVar30 = unaff_r4[0x2b] + iVar25;
            iVar25 = iVar25 + 4;
            *(undefined1 *)(iVar30 + 3) = 0xff;
          } while (iVar25 != 0x400);
          if (unaff_r4[0x2b] == 0) goto LAB_0c43cc5a;
          iVar30 = 0;
          piVar48 = (int *)0xff;
          puVar23 = (undefined1 *)unaff_r7[10];
          for (iVar25 = 0; iVar25 != unaff_r4[0x2c]; iVar25 = iVar25 + 1) {
            *(undefined1 *)(unaff_r4[0x2b] + iVar30) = *puVar23;
            *(undefined1 *)(unaff_r4[0x2b] + iVar30 + 1) = puVar23[1];
            *(undefined1 *)(unaff_r4[0x2b] + iVar30 + 2) = puVar23[2];
            *(undefined1 *)(unaff_r4[0x2b] + iVar30 + 3) = 0xff;
            iVar30 = iVar30 + 4;
            puVar23 = puVar23 + 3;
          }
        }
        unaff_r4[0x5f] = 0;
        unaff_r7[4] = 2;
        iVar25 = 0;
        goto LAB_0c43cc1e;
      }
      iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f837);
      if (iVar25 == 0) {
        piVar9 = (int *)0xc43cd63;
        uVar54 = func_0x0c1e8332(unaff_r5,0x2c76f83c);
        piVar43 = (int *)((ulonglong)uVar54 >> 0x20);
        puVar40 = (uint *)uVar54;
        if (puVar40 == (uint *)0x0) {
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f841);
          if (iVar25 != 0) {
            iVar18 = unaff_r4[10];
            iVar25 = iVar18;
            if (iVar18 != 0) goto code_r0x0c43ce3e;
            goto LAB_0c43cc1e;
          }
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f846);
          if (iVar25 != 0) {
            iVar25 = 0;
            if (unaff_r4[10] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = unaff_r4[1];
              iVar30 = unaff_r4[2];
              iVar19 = unaff_r4[3];
              unaff_r7[0x55] = *unaff_r4;
              unaff_r7[0x56] = iVar18;
              unaff_r7[0x57] = iVar30;
              unaff_r7[0x58] = iVar19;
              piVar48 = unaff_r7 + 0x59;
              iVar18 = unaff_r4[5];
              *piVar48 = unaff_r4[4];
              unaff_r7[0x5a] = iVar18;
              unaff_r7[0x45] = 0;
              unaff_r7[0x4d] = 0;
              pbVar31 = unaff_r5 + 7;
              pcVar13 = (char *)0x0;
              while ((unaff_r8 != pcVar13 && (pbVar31 = pbVar31 + 1, *pbVar31 != 0))) {
                pcVar13 = pcVar13 + 1;
              }
              unaff_r7[2] = (int)(pcVar13 + 2);
              if (pcVar13 + 2 < unaff_r8) {
                if (pcVar13 + -1 < (char *)0x4f) {
                  iVar30 = func_0x0c1e8a76(pcVar13 + 1);
                  if (iVar30 == 0) {
                    iVar18 = 0x53;
                  }
                  else {
                    func_0x0c1ba740(iVar30,unaff_r7[10],pcVar13);
                    iVar18 = unaff_r7[10];
                    pcVar13[iVar30] = '\0';
                    if ((pcVar13 + 1)[iVar18] == '\0') {
                      unaff_r7[0x57] = unaff_r4[0xc];
                      _uStack00000000 = (uint *)(unaff_r8 + -unaff_r7[2]);
                      iVar18 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                               unaff_r7[2] + unaff_r7[10]);
                      if (iVar18 == 0) {
                        iVar18 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar30,unaff_r7[0x45],
                                                 unaff_r7[0x4d]);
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
                  iVar30 = 0;
                  iVar18 = 0x59;
                }
              }
              else {
                iVar30 = 0;
                iVar18 = 0x4b;
              }
              func_0x0c1e8abc(iVar30);
              func_0x0c1e8abc(unaff_r7[0x45]);
              unaff_r4[0x5f] = iVar18;
              if (iVar18 != 0) goto LAB_0c43c99c;
            }
            goto LAB_0c43cc1e;
          }
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f84b);
          if (iVar25 != 0) {
            iVar18 = unaff_r4[10];
            unaff_r6 = (int *)0x0;
            unaff_r9 = (char *)0x0;
            iVar25 = iVar18;
            if (iVar18 != 0) goto code_r0x0c43d000;
            goto LAB_0c43cc1e;
          }
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f850);
          if (iVar25 != 0) {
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
            iVar25 = 0;
            goto LAB_0c43cc1e;
          }
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f855);
          if (iVar25 != 0) {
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
            iVar25 = 0;
            goto LAB_0c43cc1e;
          }
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f85a);
          if (iVar25 != 0) {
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
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f85f);
          if (iVar25 != 0) {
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
          iVar25 = func_0x0c1e8332(unaff_r5,0x2c76f864);
          if (iVar25 != 0) {
            if (unaff_r8 == (char *)0x1) {
              unaff_r4[0x53] = 1;
              unaff_r4[0x54] = (uint)unaff_r5[8];
              goto LAB_0c43cd8c;
            }
            iVar18 = 0x62;
            goto LAB_0c43c998;
          }
          iVar18 = func_0x0c1e8332(unaff_r5,0x2c76f869);
          if (iVar18 == 0) {
            if ((unaff_r4[7] == 0) && (-1 < (int)((uint)unaff_r5[4] << 0x1a))) {
              iVar18 = 0x45;
              goto LAB_0c43c998;
            }
            if (unaff_r4[0xb] != 0) {
              iVar18 = unaff_r7[4];
              uVar37 = unaff_r4[iVar18 + 0x5b];
              if (CARRY4((uint)pcVar13,uVar37)) {
                iVar18 = 0x4d;
                goto LAB_0c43c998;
              }
              iVar25 = unaff_r4[iVar18 + 0x58];
              unaff_r7[2] = (int)(pcVar13 + uVar37);
              iVar25 = func_0x0c1e8a84(iVar25);
              iVar30 = unaff_r7[2];
              if (iVar25 == 0) goto LAB_0c43cc68;
              unaff_r4[iVar18 + 0x58] = iVar25;
              unaff_r4[iVar18 + 0x5b] = iVar30;
              pbVar31 = unaff_r5 + -1;
              pbVar10 = (byte *)(iVar25 + uVar37);
              do {
                pbVar31 = pbVar31 + 1;
                *pbVar10 = *pbVar31;
                pbVar10 = pbVar10 + 1;
              } while (unaff_r5 + 0xb + (int)unaff_r8 != pbVar31);
              unaff_r4[0x5f] = 0;
            }
            iVar18 = 1;
            iVar25 = 0;
            goto LAB_0c43cc1e;
          }
          iVar18 = unaff_r4[1];
          iVar25 = unaff_r4[2];
          iVar30 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar18;
          unaff_r7[0x57] = iVar25;
          unaff_r7[0x58] = iVar30;
          piVar48 = unaff_r7 + 0x59;
          iVar18 = unaff_r4[5];
          unaff_r4[0x55] = 1;
          iVar25 = unaff_r4[0x56];
          *piVar48 = unaff_r4[4];
          unaff_r7[0x5a] = iVar18;
          unaff_r7[0x4d] = 0;
          if (iVar25 != 0) {
            func_0x0c1e8e18(unaff_r7 + 0xbc);
            func_0x0c1e8abc(unaff_r4[0x57]);
            unaff_r4[0x57] = 0;
            unaff_r4[0x58] = 0;
            unaff_r4[0x55] = 0;
          }
          pbVar10 = unaff_r5 + 7;
          pcVar13 = (char *)0x0;
          pbVar31 = pbVar10;
          while ((unaff_r8 != pcVar13 && (pbVar31 = pbVar31 + 1, *pbVar31 != 0))) {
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
          iVar18 = func_0x0c1e8a76(pcVar13 + 1);
          unaff_r4[0x56] = iVar18;
          if (iVar18 == 0) {
LAB_0c43cc68:
            iVar18 = 0x53;
            goto LAB_0c43c998;
          }
          iVar25 = unaff_r7[2];
          pcVar13[iVar18] = '\0';
          pcVar32 = (char *)0x0;
          do {
            pbVar10 = pbVar10 + 1;
            pcVar32[unaff_r4[0x56]] = *pbVar10;
            pcVar32 = pcVar32 + 1;
          } while (pcVar13 != pcVar32);
          if (*(char *)(unaff_r7[10] + iVar25) == '\0') {
            unaff_r7[0x57] = unaff_r4[0xd];
            _uStack00000000 = (uint *)(unaff_r8 + -(int)pcVar12);
            iVar18 = func_0x0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,pcVar12 + unaff_r7[10]);
            if ((iVar18 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d])) {
              iVar18 = 0x71;
            }
            iVar25 = unaff_r7[0x4d];
            unaff_r4[0x58] = iVar25;
            if (iVar18 != 0) {
              unaff_r4[0x5f] = iVar18;
              goto LAB_0c43c99c;
            }
            if (iVar25 == 0) {
              iVar18 = 100;
              goto LAB_0c43c998;
            }
            unaff_r4[0x5f] = 0;
            iVar18 = 0;
            iVar25 = 0;
            goto LAB_0c43cc1e;
          }
          iVar18 = 0x48;
        }
        else {
          uVar37 = (uint)*(byte *)(unaff_r4 + 0x29);
          if (uVar37 != 3) {
            puVar24 = &UNK_0c43cda0;
            iVar30 = 0;
            iVar25 = 0;
            switch(uVar37) {
            case 0:
            case 4:
              unaff_r4[0x87] = (int)(uVar37 * 0xf + unaff_r4[0x16]) >> 4;
              uVar37 = unaff_r4[0x89] * 0xf;
            case 2:
            case 6:
              unaff_r4[0x89] = (int)(uVar37 + unaff_r4[0x20]) >> 4;
              unaff_r4[0x8a] = unaff_r4[0x8a] * 0x3f + unaff_r4[0x2a] >> 6;
              for (uVar37 = 0; uVar37 < 6; uVar37 = uVar37 + 1 & 0xffff) {
                unaff_r4[uVar37 + 0x32] = unaff_r4[uVar37 + 0x33];
                unaff_r4[uVar37 + 0x2b] = unaff_r4[uVar37 + 0x2c];
                unaff_r4[uVar37 + 0x39] = unaff_r4[uVar37 + 0x3a];
                unaff_r4[uVar37 + 0x40] = unaff_r4[uVar37 + 0x41];
              }
              unaff_r4[0x38] = unaff_r4[0x88];
              unaff_r4[0x31] = unaff_r4[0x87];
              unaff_r4[0x3f] = unaff_r4[0x89];
              unaff_r4[0x46] = unaff_r4[0x8a];
              iVar18 = func_0x0c4bc5ec(unaff_r4 + 0x32,7);
              iVar25 = func_0x0c4bc66e(unaff_r4 + 0x32,7);
              uVar37 = func_0x0c4bc5ec(unaff_r4 + 0x2b,7);
              uVar47 = func_0x0c4bc66e(unaff_r4 + 0x2b,7);
              uVar42 = func_0x0c4bc5ec(unaff_r4 + 0x39,7);
              uVar35 = func_0x0c4bc66e(unaff_r4 + 0x39,7);
              uVar15 = func_0x0c4bc5ec(unaff_r4 + 0x40,7);
              uVar16 = func_0x0c4bc66e(unaff_r4 + 0x40,7);
              iVar30 = unaff_r4[0x35];
              if ((iVar30 < 1) || (iVar30 != iVar18)) {
                if ((iVar30 < 0) && (iVar30 == iVar25)) {
                  iVar18 = 0;
                  for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
                    unaff_r4[uVar20 + 0x67] = unaff_r4[uVar20 + 0x68];
                    iVar18 = iVar18 + unaff_r4[uVar20 + 0x68];
                  }
                  if ((unaff_r5 < (byte *)0xc9) ||
                     (iVar25 = unaff_r4[0x7c] * 2,
                     iVar30 + unaff_r4[0x7c] * -2 < 0 == SBORROW4(iVar30,iVar25))) {
                    unaff_r4[0x6e] = iVar30;
                  }
                  else {
                    unaff_r4[0x6e] = iVar25;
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
                   (iVar25 = unaff_r4[0x78] * 2,
                   iVar30 == iVar25 || iVar30 + unaff_r4[0x78] * -2 < 0 != SBORROW4(iVar30,iVar25)))
                {
                  unaff_r4[0x56] = iVar30;
                }
                else {
                  unaff_r4[0x56] = iVar25;
                }
                puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar18) >> 3;
              }
              puVar40 = puRam200f0ad8;
              uVar20 = puRam200f0ad8[0x2e];
              if (((int)uVar20 < 1) || (uVar20 != uVar37)) {
                if (((int)uVar20 < 0) && (uVar20 == uVar47)) {
                  iVar18 = 0;
                  for (uVar37 = 0; uVar37 < 7; uVar37 = uVar37 + 1 & 0xffff) {
                    puVar40[uVar37 + 0x5f] = puVar40[uVar37 + 0x60];
                    iVar18 = iVar18 + puVar40[uVar37 + 0x60];
                  }
                  puVar40[0x66] = uVar20;
                  puVar40[0x7b] = (int)(uVar20 + iVar18) >> 3;
                }
              }
              else {
                iVar18 = 0;
                for (uVar37 = 0; uVar37 < 7; uVar37 = uVar37 + 1 & 0xffff) {
                  puVar40[uVar37 + 0x47] = puVar40[uVar37 + 0x48];
                  iVar18 = iVar18 + puVar40[uVar37 + 0x48];
                }
                puVar40[0x4e] = uVar20;
                puVar40[0x77] = (int)(uVar20 + iVar18) >> 3;
              }
              uVar37 = puVar40[0x3c];
              if (((int)uVar37 < 1) || (uVar37 != uVar42)) {
                if (((int)uVar37 < 0) && (uVar37 == uVar35)) {
                  iVar18 = 0;
                  for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
                    puVar40[uVar47 + 0x6f] = puVar40[uVar47 + 0x70];
                    iVar18 = iVar18 + puVar40[uVar47 + 0x70];
                  }
                  puVar40[0x76] = uVar37;
                  puVar40[0x7d] = (int)(uVar37 + iVar18) >> 3;
                }
              }
              else {
                iVar18 = 0;
                for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
                  puVar40[uVar47 + 0x57] = puVar40[uVar47 + 0x58];
                  iVar18 = iVar18 + puVar40[uVar47 + 0x58];
                }
                puVar40[0x5e] = uVar37;
                puVar40[0x79] = (int)(uVar37 + iVar18) >> 3;
              }
              uVar37 = puVar40[0x43];
              if (((int)uVar37 < 1) || (uVar37 != uVar15)) {
                if (((int)uVar37 < 0) && (uVar37 == uVar16)) {
                  puVar40[0x7e] = uVar37;
                }
              }
              else {
                puVar40[0x7a] = uVar37;
              }
              puVar40[0x82] =
                   (int)(puVar40[0x82] * 0x3f + (int)((puVar40[0x78] - puVar40[0x7c]) * 4) / 10) >>
                   6;
              puVar40[0x80] =
                   (int)(puVar40[0x80] * 0x3f + (int)((puVar40[0x77] - puVar40[0x7b]) * 4) / 10) >>
                   6;
              puVar40[0x85] =
                   (int)((int)((puVar40[0x79] - puVar40[0x7d]) * 4) / 10 + puVar40[0x85] * 0x3f) >>
                   6;
              uVar37 = puVar40[0x7a] - puVar40[0x7e];
              if ((int)puVar40[0x86] < (int)uVar37) {
                puVar40[0x86] = (int)(puVar40[0x86] * 0x3f + uVar37) >> 6;
              }
              else {
                puVar40[0x86] = uVar37;
              }
              puVar40 = puRam200f0ad8;
              if ((char)puRam200f0ad8[0x558] != '\0') {
                *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
              }
              uVar37 = *puVar40;
              if ((199 < uVar37) && (uVar37 == (uVar37 / 0x19) * 0x19)) {
                func_0x0c4bb7e4(puVar40 + 0xfe,(int)puVar40 + 0x155a,(int)puVar40 + 0x1555);
                func_0x0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,
                                (int)puRam200f0ad8 + 0x1556);
                func_0x0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                                (int)puRam200f0ad8 + 0x1557);
                uVar47 = 0;
                for (uVar37 = 0; puVar40 = puRam200f0ad8, uVar37 < 5; uVar37 = uVar37 + 1 & 0xffff)
                {
                  uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar37 + 0xadd) * 2 + 4);
                  *(ushort *)((int)puRam200f0ad8 + (uVar37 + 0xadc) * 2 + 4) = uVar1;
                  uVar47 = uVar1 + uVar47 & 0xffff;
                }
                uVar35 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
                uVar37 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
                uVar42 = uVar35 + uVar37 >> 1;
                *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar42;
                *(char *)((int)puVar40 + 0x15ca) = (char)((uVar42 + uVar47 & 0xffff) / 6);
                uVar47 = *puVar40;
                if (uVar47 == 200) {
                  if (uVar35 < 0x1f) {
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
                    *(undefined1 *)((int)puVar40 + 0x1553) = *(undefined1 *)((int)puVar40 + 0x1557);
                  }
                }
                else {
                  if (uVar35 < 0x29) {
                    if (uVar35 < 0x15) {
                      iVar18 = 1;
                    }
                    else {
                      iVar18 = 2;
                    }
                  }
                  else {
                    iVar18 = 3;
                  }
                  bVar21 = *(byte *)((int)puVar40 + 0x1557);
                  *(byte *)((int)puVar40 + 0x1553) = bVar21;
                  uVar42 = (uint)(byte)puVar40[0x555] + iVar18;
                  if (uVar42 < bVar21) {
                    *(char *)((int)puVar40 + 0x1553) = (char)uVar42;
                  }
                  else {
                    iVar18 = (uint)(byte)puVar40[0x555] - iVar18;
                    if ((int)(uint)bVar21 < iVar18) {
                      *(char *)((int)puVar40 + 0x1553) = (char)iVar18;
                    }
                  }
                }
                bVar21 = *(byte *)((int)puVar40 + 0x1553);
                *(byte *)(puVar40 + 0x555) = bVar21;
                uVar42 = puVar40[0x82];
                if (((((int)uVar42 < 1) || (uVar35 = puVar40[0x80], (int)uVar35 < 1)) ||
                    (uVar15 = puVar40[0x7f], (int)uVar15 < 1)) ||
                   ((((int)puVar40[0x81] < 1 || ((int)puVar40[0x85] < 1)) ||
                    ((int)puVar40[0x84] < 1)))) {
                  puVar40[0x8e] = iRam200aeda4 - 98000;
                  puVar40[0x8f] = 50000;
                }
                else {
                  puVar40[0x8e] =
                       ((int)(((uVar42 * (uRam200aeda8 / 100)) / uVar35) * uVar15) /
                       (int)puVar40[0x81]) * 100;
                  puVar40[0x8f] =
                       (int)(((int)(puVar40[0x85] * 5000) / (int)uVar35) * uVar15) /
                       (int)puVar40[0x84];
                }
                bVar3 = bRam200aeda1;
                uVar35 = (uint)bRam200aeda1;
                uVar15 = (uint)bRam200aeda1;
                if (((uVar15 < uVar37) && (uVar15 < (ushort)puVar40[0x557])) &&
                   ((35000 < (int)puVar40[0x8f] && (0x46 < bVar21)))) {
                  *(char *)((int)puVar40 + 0x15d1) = *(char *)((int)puVar40 + 0x15d1) + '\x01';
                }
                else if ((uVar35 + 0x14 < uVar37) && (uVar35 + 0x14 < (uint)(ushort)puVar40[0x557]))
                {
                  *(char *)((int)puVar40 + 0x15d1) = *(char *)((int)puVar40 + 0x15d1) + '\x01';
                }
                if ((uVar47 < 0x259) && (7 < *(byte *)((int)puVar40 + 0x15d1))) {
                  *(undefined1 *)((int)puVar40 + 0x15d2) = 1;
                }
                if (uVar47 < 0x1c3) {
                  *(short *)(puVar40 + 0x575) = (short)puVar40[0x575] + (short)puVar40[0x557];
                }
                if ((uVar47 == 0x1c2) &&
                   (uVar16 = (ushort)puVar40[0x575] / 0xb,
                   *(short *)((int)puVar40 + 0x15d6) = (short)uVar16,
                   (int)uVar16 < (int)(uVar35 - 10))) {
                  *(undefined1 *)(puVar40 + 0x576) = 1;
                }
                if ((uVar37 < (uint)((int)(uVar35 * 3) >> 2)) ||
                   ((ushort)puVar40[0x557] < (ushort)(bVar3 >> 1))) {
                  *(undefined1 *)(puVar40 + 0x558) = 0x28;
                  *(char *)((int)puVar40 + 0x1561) = *(char *)((int)puVar40 + 0x1561) + '\x01';
                }
                else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar40[0x8d]) &&
                        ((int)puVar40[0x8d] < (int)puVar40[0x8e])) {
                  if ((uVar47 < 0xc9) ||
                     ((((bVar21 < 0x4c || ((int)puVar40[0x85] < 0x3a99)) ||
                       (29999 < (int)puVar40[0x8f])) || ((int)uVar42 <= (int)puVar40[0x85])))) {
                    if (uRam200aeda8 * 5 >> 1 < puVar40[0x8e]) {
                      *(undefined1 *)(puVar40 + 0x558) = 0x28;
                    }
                  }
                  else {
                    *(undefined1 *)(puVar40 + 0x558) = 0x28;
                  }
                }
                if ((100 < uVar47) && (1 < *(byte *)((int)puVar40 + 0x15c9))) {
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
                  uVar35 = puVar40[0x8e];
                  puVar40[0x8c] = uVar35;
                  if (((uVar47 < 0x191) || (24999 < (int)puVar40[0x8f])) || ((int)uVar35 < 34000)) {
                    if (((6000 < (int)uVar42) && ((int)puVar40[0x8f] < 32000)) &&
                       ((5000 < (int)puVar40[0x85] && (33999 < (int)uVar35)))) {
                      puVar40[0x8c] = uVar35 - 0x1194;
                    }
                  }
                  else {
                    puVar40[0x8c] = uVar35 - 0x5dc;
                    if (((int)puVar40[0x8f] < 8000) && (0x14 < (int)puVar40[0x83])) {
                      puVar40[0x8c] = uVar35 - 0x445c;
                    }
                  }
                  if (uVar15 < uVar37) {
                    uVar37 = puVar40[0x8c];
                    uVar42 = puVar40[0x8d];
                    if ((int)(uVar42 + 6000) < (int)uVar37) {
                      puVar40[0x8d] = uVar42 + 0x5dc;
                    }
                    else if (((int)(uVar42 + 5999) < (int)uVar37) || (uVar47 < 0x259)) {
                      puVar40[0x8d] = (int)(uVar42 * 3 + uVar37) >> 2;
                    }
                    else {
                      puVar40[0x8d] = (int)(uVar42 * 0xf + uVar37) >> 4;
                    }
                  }
                  else if ((bVar3 >> 1 < uVar37) &&
                          (uVar37 = puVar40[0x8d],
                          uVar37 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
                    if ((int)(uVar37 + 3000) < (int)puVar40[0x8c]) {
                      puVar40[0x8d] = uVar37 + 500;
                    }
                    else {
                      puVar40[0x8d] = (int)(puVar40[0x8c] + uVar37 * 7) >> 3;
                    }
                  }
                }
                uVar37 = (iRam200aeda4 - puVar40[0x8d]) * 0x4000 >> 0x18;
                if (uVar37 < 100) {
                  if (uVar37 < 0x44) {
                    uVar37 = 0x44;
                  }
                }
                else {
                  uVar37 = 99;
                }
                uVar37 = uVar37 - 0x44 & 0xff;
                if (*(char *)((int)puVar40 + 0x15d2) == '\x01') {
                  if ((int)puVar40[0x83] < 0x10) {
                    *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar37 + 0x2c7ae9b0);
                  }
                  else {
                    *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar37 + 0x2c7ae990);
                  }
                }
                else if ((int)puVar40[0x83] < 0x10) {
                  *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar37 + 0x2c7ae9d0);
                }
                else {
                  *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(uVar37 + 0x2c7ae990);
                }
                puVar44 = puRam200f0ad8;
                puVar40 = (uint *)puRam200f0ad8[0x8e];
                puVar39 = (uint *)((uRam200aeda8 * 6) / 5);
                if (((puVar39 < puVar40) && (cRam200ed942 == '\0')) &&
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
                    uVar37 = puVar44[0x88];
                    if ((int)uVar37 < 0) {
                      uVar37 = -uVar37;
                    }
                    puVar40 = (uint *)((longlong)(int)uVar37 * 0x55555556);
                    *(char *)((int)puVar44 + 0x15ba) =
                         (char)uVar37 +
                         ((char)((ulonglong)((longlong)(int)uVar37 * 0x55555556) >> 0x20) -
                         (char)((int)uVar37 >> 0x1f)) * -3 + -1;
                    *(undefined1 *)(puVar44 + 0x56e) = 0;
                  }
                  *(char *)(puVar44 + 1) = *(char *)((int)puVar44 + 0x15ba) + 'b';
                }
                else if (((((int)puVar40 < 37000) || (34000 < (int)puVar44[0x8d])) ||
                         (*(byte *)((int)puVar44 + 0x1561) < 9)) &&
                        (((puVar40 <= puVar39 || (cRam200ed942 != '\0')) ||
                         (puVar40 = (uint *)puVar44[0x8d], 39999 < (int)puVar40)))) {
                  if ((cRam200ed942 == '\x01') && (39999 < (int)puVar44[0x8d])) {
                    uVar37 = puVar44[0x88];
                    if ((int)uVar37 < 0) {
                      uVar37 = -uVar37;
                    }
                    puVar40 = (uint *)(uVar37 * 0x55555556);
                    cVar6 = (char)uVar37 + (char)((int)uVar37 / 3) * -3;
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
                    uVar37 = puVar44[0x88];
                    if ((int)uVar37 < 0) {
                      uVar37 = -uVar37;
                    }
                    *(byte *)((int)puVar44 + 0x15bb) = (byte)uVar37 & 1;
                    *(undefined1 *)((int)puVar44 + 0x15b9) = 0;
                  }
                  *(char *)(puVar44 + 1) = *(char *)((int)puVar44 + 0x15bb) + '_';
                  puVar44[0x8d] = 36000;
                }
                puVar44 = puRam200f0ad8;
                uVar37 = *puRam200f0ad8;
                if ((uVar37 == 700) && (cRam200ed942 == '\0')) {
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
                if (700 < uVar37) {
                  if (((char)puVar44[0x574] == '\x01') &&
                     (puVar40 = (uint *)(uint)(byte)puVar44[1], puVar40 < (uint *)0x5f)) {
                    *(undefined1 *)(puVar44 + 1) = 0x5f;
                  }
                  else if (((char)puVar44[0x574] == '\x02') && (0x59 < (byte)puVar44[1])) {
                    *(undefined1 *)(puVar44 + 1) = 0x59;
                  }
                }
                if (uVar37 == 400) {
                  puVar40 = (uint *)0x2;
                  cRam200ed940 = '\x02';
                }
                if (cRam200ed940 == '\x02') {
                  if ((uVar37 < 700) || ((byte)puVar44[1] < 0x5d)) {
                    if ((0x225 < uVar37) && (0x5e < (byte)puVar44[1])) {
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
                     (int)unaff_r7 - (int)piVar48 * (*(int *)(uVar37 + iVar30 * 4) >> 3);
                *(int *)(uVar37 + ((int)piVar43 + 0x1f1) * 8) =
                     *(int *)(uVar37 + ((int)piVar43 + 0x1f1) * 8) -
                     (int)piVar9 * (*(int *)(uVar37 + (unaff_r5[uVar37] + 0x4be) * 4) >> 3);
                *(int *)(puVar24 + 0xf8c) =
                     *(int *)(puVar24 + 0xf8c) -
                     (int)piVar48 * (*(int *)(uVar37 + (unaff_r5[uVar37] + 0x4be) * 4) >> 3);
                piVar43 = (int *)((int)unaff_r4 + 1U & 0xff);
                if ((int *)0x6d < piVar43) break;
                iVar18 = uVar37 + (int)(piVar43 + 99) * 2;
                uVar47 = (int)piVar43 + *(ushort *)(iVar18 + 4) + 0x1c;
                sVar22 = (short)uVar47;
                *(short *)(iVar18 + 4) = sVar22;
                if (0x3ff < (uVar47 & 0xffff)) {
                  *(short *)(uVar37 + (int)(piVar43 + 99) * 2 + 4) = sVar22 + -0x400;
                }
                uVar47 = (uint)*(ushort *)(uVar37 + (int)(piVar43 + 99) * 2 + 4);
                if (uVar47 < 0x300) {
                  if (uVar47 < 0x200) {
                    uVar42 = uVar47;
                    if (0xff < uVar47) {
                      uVar42 = uVar47 - 0x100;
                    }
                  }
                  else {
                    uVar42 = uVar47 - 0x200;
                  }
                }
                else {
                  uVar42 = uVar47 - 0x300;
                }
                piVar50 = (int *)(uint)*(byte *)(uVar42 + 0x2c7ae9f0);
                piVar9 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar42);
                piVar48 = piVar50;
                if (0xff < uVar47) {
                  if (uVar47 < 0x200) {
                    piVar48 = piVar9;
                    piVar9 = (int *)-(int)piVar50;
                  }
                  else if (uVar47 < 0x300) {
                    piVar48 = (int *)-(int)piVar50;
                    piVar9 = (int *)-(int)piVar9;
                  }
                  else {
                    piVar48 = (int *)-(int)piVar9;
                    piVar9 = piVar50;
                  }
                }
                unaff_r5 = (byte *)0x1558;
                *(int *)(uVar37 + ((int)piVar43 + 0x7f) * 8) =
                     *(int *)(uVar37 + ((int)piVar43 + 0x7f) * 8) -
                     (int)piVar9 *
                     (*(int *)(uVar37 + (*(byte *)(uVar37 + 0x1558) + 0x1da) * 4) >> 3);
                puVar24 = (undefined *)(uVar37 + (int)piVar43 * 8);
                *(int *)(puVar24 + 0x3fc) =
                     *(int *)(puVar24 + 0x3fc) -
                     (int)piVar48 *
                     (*(int *)(uVar37 + (*(byte *)(uVar37 + 0x1558) + 0x1da) * 4) >> 3);
                *(int *)(uVar37 + (int)(piVar43 + 0x4e) * 8) =
                     *(int *)(uVar37 + (int)(piVar43 + 0x4e) * 8) -
                     (int)piVar9 *
                     (*(int *)(uVar37 + (*(byte *)(uVar37 + 0x1558) + 0x34c) * 4) >> 3);
                unaff_r7 = *(int **)(puVar24 + 0x9c4);
                iVar30 = *(byte *)(uVar37 + 0x1558) + 0x34c;
                unaff_r4 = piVar43;
              }
              if ((uint *)0x19 < puVar40) {
                *(undefined4 *)(uVar37 + (*(byte *)(uVar37 + 0x1558) + 0x1da) * 4) =
                     *(undefined4 *)(uVar37 + 0x58);
                *(undefined4 *)(uVar37 + (*(byte *)(uVar37 + 0x1558) + 0x34c) * 4) =
                     *(undefined4 *)(uVar37 + 0x30);
                puVar40 = *(uint **)(uVar37 + 0x80);
                *(uint **)(uVar37 + (*(byte *)(uVar37 + 0x1558) + 0x4be) * 4) = puVar40;
                bVar21 = *(char *)(uVar37 + 0x1558) + 1;
                *(byte *)(uVar37 + 0x1558) = bVar21;
                if (0x95 < bVar21) {
                  *(undefined1 *)(uVar37 + 0x1558) = 0;
                }
              }
              return puVar40;
            }
            goto LAB_0c43cc1e;
          }
          if (unaff_r8 == (char *)0x1) {
            uVar37 = (uint)unaff_r5[8];
            if ((uint)unaff_r4[0x2c] <= uVar37) {
              iVar18 = 0x67;
              goto LAB_0c43c998;
            }
            unaff_r4[0x31] = 1;
            unaff_r4[0x33] = uVar37;
            unaff_r4[0x34] = uVar37;
            unaff_r4[0x32] = uVar37;
LAB_0c43cd8c:
            unaff_r4[0x5f] = 0;
            iVar25 = 0;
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
          pbVar31 = unaff_r5 + 7;
          for (pcVar13 = (char *)0x0; unaff_r8 != pcVar13; pcVar13 = pcVar13 + 1) {
            pbVar31 = pbVar31 + 1;
            *(byte *)(unaff_r4[0x2b] + (int)pcVar13 * 4 + 3) = *pbVar31;
          }
LAB_0c43ccd0:
          unaff_r4[0x5f] = 0;
          iVar25 = 0;
          goto LAB_0c43cc1e;
        }
        if (cVar6 == '\0') {
          if (unaff_r8 != (char *)0x2) goto LAB_0c43c976;
          bVar21 = unaff_r5[8];
          unaff_r4[0x2d] = 1;
          iVar25 = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
          unaff_r4[0x2f] = iVar25;
          unaff_r4[0x30] = iVar25;
          unaff_r4[0x2e] = iVar25;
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
      iVar18 = func_0x0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)func_0x0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar37 = *(uint *)unaff_r7[9];
        uVar47 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar47 + 7 >> 3;
        unaff_r7[0xb] = iVar18;
        iVar18 = func_0x0c1e8404(uVar37 + 7 >> 3);
        iVar25 = unaff_r7[0xb];
        if (4 < uVar37) {
          iVar30 = func_0x0c1e8404(uVar37 + 3 >> 3,unaff_r7[10]);
          iVar25 = unaff_r7[0xb];
          iVar18 = iVar18 + iVar30;
        }
        unaff_r7[0xb] = iVar25;
        iVar25 = func_0x0c1e8404(uVar37 + 3 >> 2,uVar47 + 3 >> 3);
        iVar30 = unaff_r7[0xb];
        iVar18 = iVar18 + iVar25;
        if (2 < uVar37) {
          iVar25 = func_0x0c1e8404(uVar37 + 1 >> 2,uVar47 + 3 >> 2);
          iVar30 = unaff_r7[0xb];
          iVar18 = iVar18 + iVar25;
        }
        unaff_r7[0xb] = iVar30;
        iVar25 = func_0x0c1e8404(uVar37 + 1 >> 1,uVar47 + 1 >> 2);
        iVar30 = unaff_r7[0xb];
        iVar18 = iVar18 + iVar25;
        if (1 < uVar37) {
          iVar25 = func_0x0c1e8404(uVar37 >> 1,uVar47 + 1 >> 1,iVar30);
          iVar30 = unaff_r7[0xb];
          iVar18 = iVar18 + iVar25;
        }
        iVar25 = func_0x0c1e8404(uVar37,uVar47 >> 1,iVar30);
        unaff_r5 = (byte *)(iVar18 + iVar25);
      }
      _uStack00000000 = (uint *)unaff_r7[5];
      iVar18 = func_0x0c1eea28(unaff_r7 + 0xd,unaff_r7 + 0xe,unaff_r5,unaff_r7[6]);
      unaff_r7[0xc5] = iVar18;
      if ((iVar18 != 0) || (unaff_r5 == (byte *)unaff_r7[0xe])) goto LAB_0c43c9bc;
      iVar18 = 0x5b;
    }
    unaff_r7[0xc5] = iVar18;
  }
LAB_0c43c9bc:
  func_0x0c1e8abc(unaff_r7[6]);
  if (unaff_r7[0xc5] == 0) {
    iVar18 = func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x8f);
    unaff_r7[3] = iVar18;
    iVar18 = func_0x0c1e8a76();
    *(int *)unaff_r7[7] = iVar18;
    if (iVar18 == 0) {
      unaff_r7[0xc5] = 0x53;
    }
  }
  if (unaff_r7[0xc5] != 0) goto LAB_0c43ca70;
  func_0x0c4349c0(*(undefined4 *)unaff_r7[7],0,unaff_r7[3]);
  piVar9 = (int *)func_0x0c1e83ce(unaff_r7 + 0x8f);
  if (piVar9 == (int *)0x0) {
    unaff_r7[0xb] = 0x1f;
    goto LAB_0c43ca6a;
  }
  unaff_r5 = (byte *)unaff_r7[0xd];
  iVar18 = *(int *)unaff_r7[7];
  iVar25 = *(int *)unaff_r7[9];
  piVar43 = *(int **)unaff_r7[8];
  _uStack00000000 = (uint *)piVar9;
  if (unaff_r7[0x8e] != 0) {
    in_stack_00000008 = piVar43;
    in_stack_0000000c = piVar9;
    func_0x0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
    unaff_r7[10] = (int)(unaff_r7 + 0x35);
    iVar30 = 0;
    goto LAB_0c43d658;
  }
  if (piVar9 < (int *)0x8) {
    iVar30 = (int)piVar9 * iVar25;
    uVar37 = iVar30 + 7U & 0xfffffff8;
    if (iVar30 - uVar37 != 0) {
      iVar25 = func_0x0c1e85b8(unaff_r5,unaff_r5,iVar25,piVar43);
      unaff_r7[0xb] = iVar25;
      if (iVar25 == 0) {
        func_0x0c1e89dc(iVar18,unaff_r5,iVar30,uVar37);
        _uStack00000000 = (uint *)piVar43;
      }
      goto LAB_0c43ca6a;
    }
  }
  iVar18 = func_0x0c1e85b8(iVar18,unaff_r5,iVar25,piVar43);
  unaff_r7[0xb] = iVar18;
  goto LAB_0c43ca6a;
code_r0x0c43ce3e:
  pbVar31 = unaff_r5 + 7;
  pcVar13 = (char *)0x0;
  while ((unaff_r8 != pcVar13 && (pbVar31 = pbVar31 + 1, *pbVar31 != 0))) {
    pcVar13 = pcVar13 + 1;
  }
  if (pcVar13 + -1 < (char *)0x4f) {
    pcVar12 = pcVar13 + 1;
    iVar25 = func_0x0c1e8a76(pcVar12);
    if (iVar25 == 0) {
      unaff_r9 = (char *)0x0;
    }
    else {
      func_0x0c1ba740(iVar25,unaff_r7[10],pcVar13);
      iVar18 = 0;
      if (pcVar12 <= unaff_r8) {
        iVar18 = (int)unaff_r8 - (int)pcVar12;
      }
      pcVar13[iVar25] = '\0';
      unaff_r9 = (char *)func_0x0c1e8a76(iVar18 + 1);
      if (unaff_r9 != (char *)0x0) {
        func_0x0c1ba740(unaff_r9,pcVar12 + unaff_r7[10],iVar18);
        unaff_r9[iVar18] = '\0';
        pcVar13 = unaff_r9;
        do {
          pcVar12 = pcVar13;
          pcVar13 = pcVar12 + 1;
        } while (*pcVar12 != '\0');
        iVar18 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar25,unaff_r9,(int)pcVar12 - (int)unaff_r9);
        goto LAB_0c43ceb6;
      }
    }
    iVar18 = 0x53;
  }
  else {
    unaff_r9 = (char *)0x0;
    iVar18 = 0x59;
    iVar25 = 0;
  }
LAB_0c43ceb6:
  func_0x0c1e8abc(iVar25);
  goto LAB_0c43cebe;
code_r0x0c4be03c:
  if ((int)unaff_r5 < (int)(pbVar10 + 7)) {
    return (uint *)0x0;
  }
  func_0x0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,6,(int)&stack0x0000000c + 3)
  ;
  bVar53 = puVar39 == (uint *)0x1;
  cStack00000028 = (char)in_stack_0000003c;
  uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
  in_stack_00000024 = in_stack_00000038;
  bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
  puVar40 = (uint *)0x2;
  goto code_r0x0c4be070;
  while( true ) {
    if (piVar9 < (int *)0x8) {
      func_0x0c1e89dc(unaff_r5 + unaff_r7[iVar30 + 0x3d],unaff_r5 + iVar33,(int)piVar9 * unaff_r7[6]
                      ,(int)piVar9 * unaff_r7[6] + 7U & 0xfffffff8);
    }
    iVar30 = iVar30 + 1;
    if (iVar30 == 7) break;
LAB_0c43d658:
    iVar19 = (unaff_r7 + 0x2d)[iVar30];
    iVar33 = *(int *)unaff_r7[10];
    unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
    iVar26 = unaff_r7[iVar30 + 0x11];
    unaff_r7[5] = unaff_r7[iVar30 + 0x18];
    unaff_r7[6] = iVar26;
    iVar19 = func_0x0c1e85b8(unaff_r5 + iVar33,unaff_r5 + iVar19);
    unaff_r7[0xb] = iVar19;
    if (iVar19 != 0) goto LAB_0c43ca6a;
  }
  _uStack00000000 = (uint *)(unaff_r7 + 0x55);
  in_stack_00000008 = piVar43;
  in_stack_0000000c = piVar9;
  func_0x0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
  if (piVar9 < (int *)0x8) {
    iVar30 = 0;
    unaff_r7[4] = (int)piVar9 * iVar25;
    do {
      iVar25 = unaff_r7[iVar30 + 0x1f];
      unaff_r7[6] = iVar25;
      unaff_r7[5] = (int)piVar9 * iVar25;
      iVar25 = 0;
      iVar19 = iVar30 * 4;
      unaff_r7[3] = iVar30 * 4 + 0x2c688bb8;
      for (uVar37 = 0; uVar37 < (uint)unaff_r7[iVar30 + 0x26]; uVar37 = uVar37 + 1) {
        pcVar13 = (char *)0x0;
        for (iVar26 = 0; unaff_r7[6] != iVar26; iVar26 = iVar26 + 1) {
          unaff_r7[0x10] = (int)(pcVar13 + iVar25 + unaff_r7[iVar30 + 0x55] * 8);
          unaff_r7[0xf] =
               unaff_r7[4] * (*(int *)unaff_r7[3] * uVar37 + *(int *)(iVar19 + 0x2c688bf0)) +
               (int)piVar9 *
               (*(int *)(iVar19 + 0x2c688b9c) * iVar26 + *(int *)(iVar19 + 0x2c688bd4));
          unaff_r7[10] = 0;
          do {
            unaff_r7[2] = iVar25;
            uVar11 = func_0x0c1e82c4(unaff_r7 + 0x10,unaff_r5);
            func_0x0c1e8308(unaff_r7 + 0xf,iVar18,uVar11);
            iVar33 = unaff_r7[10];
            unaff_r7[10] = iVar33 + 1;
            iVar25 = unaff_r7[2];
          } while (piVar9 != (int *)(iVar33 + 1));
          pcVar13 = pcVar13 + (int)piVar9;
        }
        iVar25 = iVar25 + unaff_r7[5];
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 != 7);
  }
  else {
    iVar30 = 0;
    uVar37 = (uint)piVar9 >> 3;
    unaff_r7[6] = (int)(unaff_r7 + 0x26);
    do {
      unaff_r7[5] = *(int *)unaff_r7[6];
      unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
      unaff_r7[4] = iVar30 << 2;
      unaff_r7[3] = iVar30 * 4 + 0x2c688bb8;
      unaff_r7[2] = iVar30 * 4 + 0x2c688bf0;
      unaff_r7[1] = iVar30 * 4 + 0x2c688bd4;
      for (iVar19 = 0; iVar19 != unaff_r7[5]; iVar19 = iVar19 + 1) {
        iVar26 = (unaff_r7 + 0x1f)[iVar30];
        unaff_r7[10] = iVar26;
        iVar33 = unaff_r7[4];
        iVar26 = iVar19 * iVar26 * uVar37;
        for (iVar38 = 0; unaff_r7[10] != iVar38; iVar38 = iVar38 + 1) {
          iVar34 = unaff_r7[iVar30 + 0x55];
          pbVar31 = (byte *)(uVar37 * (*(int *)(iVar33 + 0x2c688b9c) * iVar38 +
                                      iVar25 * (*(int *)unaff_r7[3] * iVar19 + *(int *)unaff_r7[2])
                                      + *(int *)unaff_r7[1]) + iVar18);
          pbVar10 = unaff_r5 + iVar26 + iVar34;
          do {
            pbVar45 = pbVar10 + 1;
            piVar48 = (int *)(uint)*pbVar10;
            *pbVar31 = *pbVar10;
            pbVar31 = pbVar31 + 1;
            pbVar10 = pbVar45;
          } while (pbVar45 != unaff_r5 + iVar26 + iVar34 + uVar37);
          iVar26 = iVar26 + uVar37;
        }
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 != 7);
  }
LAB_0c43ca6a:
  unaff_r7[0xc5] = unaff_r7[0xb];
LAB_0c43ca70:
  func_0x0c1e8abc(unaff_r7[0xd]);
  unaff_r7[10] = unaff_r7[0xc5];
  if (unaff_r7[0xc5] != 0) goto LAB_0c43d8cc;
  if (unaff_r7[0x6f] == 0) {
    func_0x0c1e9164(unaff_r7 + 0x84);
    func_0x0c1ba740(unaff_r7 + 0x84,unaff_r7 + 0x8f,0x20);
    iVar18 = unaff_r7[0x91];
    if (iVar18 != 0) {
      iVar18 = func_0x0c1e8a76(0x400);
      unaff_r7[0x86] = iVar18;
      if ((iVar18 == 0) && (unaff_r7[0x92] != 0)) {
        iVar18 = 0x53;
        unaff_r7[0xc5] = 0x53;
        goto LAB_0c43d8ca;
      }
      func_0x0c1ba740(iVar18,unaff_r7[0x91],unaff_r7[0x92] << 2);
      iVar18 = 0;
    }
    unaff_r7[0xc5] = iVar18;
LAB_0c43d900:
    iVar18 = unaff_r7[0xc5];
  }
  else {
    iVar18 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
    if (iVar18 != 0) goto LAB_0c43d900;
    if (((*(byte *)(unaff_r7 + 0x84) & 0xfb) == 2) || (unaff_r7[0x85] == 8)) {
      pbVar31 = *(byte **)unaff_r7[7];
      func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar10 = (byte *)func_0x0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar10;
      if (pbVar10 == (byte *)0x0) {
        iVar18 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar18;
      }
      else {
        puVar40 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar45 = *(byte **)unaff_r7[9];
        iVar18 = *(int *)unaff_r7[8];
        if ((puVar40 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar18 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar51 = (undefined4 *)0xc43cb09;
        iVar25 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar25 == 0) {
          uVar37 = unaff_r7[0x85];
          lVar55 = (ulonglong)uVar37 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar42 = unaff_r7[0x87];
            uVar47 = 1 << (uVar37 & 0xff);
            if (uVar42 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar42 = unaff_r7[0x92];
              if ((puVar40 == (uint *)0x3) && (unaff_r7[0x90] == uVar37)) {
                uVar11 = func_0x0c1e83e0(pbVar45,iVar18,unaff_r7 + 0x8f);
                func_0x0c1ba740(pbVar10,pbVar31,uVar11);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar42 <= uVar47) {
              uVar47 = uVar42;
            }
            unaff_r7[9] = uVar47;
            puVar51 = (undefined4 *)0xc43d9c7;
            lVar55 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar11 = (undefined4)lVar55, unaff_r7[9] != unaff_r7[0xb]) {
              uVar37 = 0;
              piVar9 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar40 = (uint *)((unaff_r7[5] >> (uVar37 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar37 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar37 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar37 & 0xff) & 1U) * 2) * 2) * 2);
                lVar55 = CONCAT44(piVar9[(int)puVar40],uVar11);
                if (piVar9[(int)puVar40] == 0) {
                  unaff_r7[3] = 0;
                  iVar25 = func_0x0c1e8a76(0x44);
                  piVar9[(int)puVar40] = iVar25;
                  unaff_r7[4] = iVar25;
                  if (iVar25 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar51 = (undefined4 *)0xc43da41;
                  lVar55 = func_0x0c4349c0(iVar25,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar11 = (undefined4)lVar55;
                uVar37 = uVar37 + 1;
                piVar9 = (int *)piVar9[(int)puVar40];
              } while (uVar37 != 8);
              iVar25 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar9[0x10] = iVar25;
              unaff_r7[0xb] = iVar25 + 1;
            }
          }
          iVar30 = in_stack_00000024;
          uVar7 = uRam2c7aeb70;
          uVar11 = uRam2c7aeb6c;
          iVar25 = (int)lVar55;
          puVar39 = (uint *)unaff_r7[0x90];
          puVar44 = (uint *)(iVar18 * (int)pbVar45);
          if ((puVar39 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar31;
            unaff_r7[0xb] = (int)pbVar10;
            unaff_r7[8] = 0;
            pbVar45 = pbVar31;
            pbVar41 = pbVar31;
            pbVar46 = pbVar10;
            pbVar49 = pbVar31;
            pbVar52 = pbVar10;
            while ((int)puVar44 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar18 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar22 = (short)iVar18;
                sVar8 = sVar22;
                sVar17 = sVar22;
                if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
                  uVar29 = 0xffff;
                }
                else {
                  iVar18 = iVar18 - unaff_r7[0x94];
                  if (iVar18 != 0) {
                    iVar18 = -1;
                  }
LAB_0c43da86:
                  uVar29 = (undefined2)iVar18;
                  sVar8 = sVar22;
                  sVar17 = sVar22;
                }
              }
              else if (cVar6 == '\x02') {
                iVar18 = (uint)pbVar49[1] + (uint)*pbVar49 * 0x100;
                sVar22 = (short)iVar18;
                unaff_r7[7] = (uint)pbVar49[3] + (uint)pbVar49[2] * 0x100;
                sVar8 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar49[5] + (uint)pbVar49[4] * 0x100;
                sVar17 = (short)unaff_r7[6];
                if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar18 != unaff_r7[5]))
                   || (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
                iVar18 = unaff_r7[6] - unaff_r7[0x96];
                if (iVar18 != 0) {
                  iVar18 = -1;
                }
LAB_0c43db28:
                uVar29 = (undefined2)iVar18;
              }
              else {
                if (cVar6 == '\x04') {
                  sVar22 = (ushort)pbVar41[1] + (ushort)*pbVar41 * 0x100;
                  iVar18 = (uint)pbVar41[3] + (uint)pbVar41[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar22 = (ushort)pbVar45[1] + (ushort)*pbVar45 * 0x100;
                  sVar8 = (ushort)pbVar45[3] + (ushort)pbVar45[2] * 0x100;
                  sVar17 = (ushort)pbVar45[5] + (ushort)pbVar45[4] * 0x100;
                  iVar18 = (uint)pbVar45[7] + (uint)pbVar45[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar29 = 0;
                sVar22 = 0;
                sVar17 = 0;
                sVar8 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar22;
              bVar21 = (byte)((ushort)sVar22 >> 8);
              if (cVar6 == '\0') {
                *pbVar46 = bVar21;
                pbVar46[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar8 >> 8);
                bVar5 = (byte)((ushort)sVar17 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar52 = bVar21;
                  pbVar52[2] = bVar4;
                  pbVar52[1] = bVar3;
                  pbVar52[3] = (byte)sVar8;
                  pbVar52[4] = bVar5;
                  pbVar52[5] = (byte)sVar17;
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
                    pbVar10[3] = (byte)sVar8;
                    pbVar10[5] = (byte)sVar17;
                    pbVar10[6] = bVar2;
                    pbVar10[7] = (byte)uVar29;
                  }
                }
              }
              pbVar46 = pbVar46 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar52 = pbVar52 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar10 = pbVar10 + 8;
              pbVar41 = pbVar41 + 4;
              pbVar45 = pbVar45 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar49 = pbVar49 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar37 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar37 == 0) {
                if (puVar39 == (uint *)0x8) {
                  pbVar41 = pbVar10;
                  for (pbVar45 = pbVar31; pbVar45 != (byte *)((int)puVar44 + (int)pbVar31);
                      pbVar45 = pbVar45 + 1) {
                    bVar21 = *pbVar45;
                    pbVar41[3] = 0xff;
                    pbVar41[2] = bVar21;
                    pbVar41[1] = bVar21;
                    *pbVar41 = bVar21;
                    pbVar41 = pbVar41 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar18 = 0; (int)puVar44 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      if ((uint)pbVar10[iVar18 * 4] == unaff_r7[0x94]) {
                        pbVar10[iVar18 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar10 = pbVar10 + 4;
                  if (puVar39 == (uint *)0x10) {
                    for (iVar18 = 0; (int)puVar44 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      bVar21 = pbVar31[iVar18 * 2];
                      pbVar10[-2] = bVar21;
                      pbVar10[-3] = bVar21;
                      pbVar10[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar25 = ((uint)pbVar31[iVar18 * 2 + 1] + (uint)bVar21 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar25 != 0) {
                          iVar25 = -1;
                        }
                        bVar21 = (byte)iVar25;
                      }
                      pbVar10[-1] = bVar21;
                      pbVar10 = pbVar10 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar18 = 0; (int)puVar44 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      iVar25 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar31,puVar39);
                      bVar21 = (byte)((uint)(iVar25 * 0xff) / ((1 << ((uint)puVar39 & 0xff)) - 1U));
                      pbVar10[-2] = bVar21;
                      pbVar10[-3] = bVar21;
                      pbVar10[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar25 = unaff_r7[0x94] - iVar25;
                        if (iVar25 != 0) {
                          iVar25 = -1;
                        }
                        bVar21 = (byte)iVar25;
                      }
                      pbVar10[-1] = bVar21;
                      pbVar10 = pbVar10 + 4;
                    }
                  }
                }
              }
              else {
                pbVar41 = (byte *)(uVar37 - 2);
                puVar27 = (uint *)&UNK_0c43dd08;
                switch(pbVar41) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar41 = uRam2c7aeb68;
                  *(undefined4 *)(uVar37 + 2) = uVar11;
                  *(undefined4 *)(uVar37 + 6) = uVar7;
                  iVar18 = piVar48[(uint)pbVar10 % 3 - 0x14];
                  pbVar31 = unaff_r5 + (int)puVar39;
                  while ((int)(unaff_r5 + (int)puVar39) - (int)pbVar31 < iVar18) {
                    pbVar31 = pbVar31 + -1;
                    *pbVar31 = 0x2e;
                  }
                  return puVar39;
                case (byte *)0x1:
                  if (*(int *)(pbVar10 + 0x10) == 3) {
                    puVar40 = (uint *)0x6;
                  }
                  else {
                    puVar40 = (uint *)0x0;
                  }
                  return puVar40;
                case (byte *)0x2:
                  do {
                    uVar37 = *puVar27;
                    uVar47 = puVar27[1];
                    puVar27 = puVar27 + 2;
                    *puVar39 = uVar37;
                    puVar39[1] = uVar47;
                    puVar39 = puVar39 + 2;
                  } while (puVar27 != (uint *)&UNK_0c43dd18);
                  if (pbVar41 == (byte *)0x1) {
                    puVar39 = (uint *)0x17;
                    puVar44 = (uint *)0x8;
                    pbVar31 = (byte *)0x6;
                    bVar21 = 0x31;
                    puVar40 = (uint *)(pbVar10 + 0xc);
                    pbVar45 = pbVar10 + 0x14;
                  }
                  else {
                    puVar39 = (uint *)0x27;
                    puVar44 = (uint *)0x18;
                    pbVar31 = (byte *)0x10;
                    bVar21 = 0x30;
                    puVar40 = (uint *)(pbVar10 + 0x1c);
                    pbVar45 = pbVar10 + 0x24;
                  }
                  func_0x0c4349c0(pbVar10,0,puVar39);
                  *(short *)pbVar10 = (short)*unaff_r7;
                  pbVar41 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar10[2] = *pbVar41;
                  pbVar10[3] = bVar21;
                  func_0x0c4349c0(&stack0x00000008,0,0x10);
                  pbVar52 = (byte *)0x200aedc0;
                  pbVar46 = (byte *)&stack0x00000018;
                  pbVar49 = (byte *)&stack0x00000008;
                  do {
                    lVar55 = CONCAT44(pbVar49,pbVar52 + 1);
                    puVar27 = (uint *)(uint)*pbVar52;
                    pbVar41 = pbVar46;
code_r0x0c4bde98:
                    pbVar14 = (byte *)((ulonglong)lVar55 >> 0x20);
                    pbVar52 = (byte *)lVar55;
                    pbVar46 = pbVar41 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar49 = pbVar14 + 1;
                    *pbVar14 = (byte)puVar27 ^ *pbVar41;
                  } while (unaff_r7 != (int *)0x0);
                  func_0x0c4bdc98(&stack0x00000008,pbVar31,&stack0x00000028);
                  func_0x0c4349f0(pbVar10 + 4,&stack0x00000028,puVar44);
                  uVar11 = func_0x0c4bdad8(pbVar10,puVar44 + 1,0);
                  func_0x0c068300(&stack0x00000028,0x2c63f367,uVar11);
                  *puVar40 = CONCAT13(bStack0000002b,
                                      CONCAT12(bStack0000002a,
                                               CONCAT11(uStack00000029,cStack00000028)));
                  puVar40[1] = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  func_0x0c068300(&stack0x00000028,0x2c6954a7,(byte *)((int)puVar39 + -3),
                                  &stack0x00000030);
                  *(ushort *)pbVar45 = CONCAT11(uStack00000029,cStack00000028);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar39;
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
                if (puVar39 == (uint *)0x8) {
                  for (pbVar45 = pbVar31; pbVar45 != pbVar31 + (int)puVar44; pbVar45 = pbVar45 + 1)
                  {
                    bVar21 = *pbVar45;
                    pbVar10[2] = bVar21;
                    pbVar10[1] = bVar21;
                    *pbVar10 = bVar21;
                    pbVar10 = pbVar10 + 3;
                  }
                }
                else {
                  iVar18 = 0;
                  if (puVar39 == (uint *)0x10) {
                    for (; (int)puVar44 - iVar18 != 0; iVar18 = iVar18 + 1) {
                      bVar21 = pbVar31[iVar18 * 2];
                      pbVar10[2] = bVar21;
                      pbVar10[1] = bVar21;
                      *pbVar10 = bVar21;
                      pbVar10 = pbVar10 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar45 = pbVar10 + (int)puVar44 * 3;
                    for (; pbVar10 != pbVar45; pbVar10 = pbVar10 + 3) {
                      iVar18 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar31,puVar39);
                      bVar21 = (byte)((uint)(iVar18 * 0xff) / ((1 << ((uint)puVar39 & 0xff)) - 1U));
                      pbVar10[2] = bVar21;
                      pbVar10[1] = bVar21;
                      *pbVar10 = bVar21;
                    }
                  }
                }
              }
              else {
                puVar36 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar53 = puVar36 == (undefined4 *)0x4;
                puVar28 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar36) {
                case (undefined4 *)0x0:
                  return puVar39;
                case (undefined4 *)0x1:
code_r0x0c4be070:
                  if ((bVar53) &&
                     (iVar18 = func_0x0c06674e((int)&stack0x00000024 + 1,pbVar45,6), iVar18 == 0)) {
                    return puVar40;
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
                    puVar40 = (uint *)func_0x0c4bdc58(*(byte *)((int)unaff_r7 + (int)pbVar10),
                                                      (int)&stack0x0000000c + 3,&stack0x00000078);
                    if (puVar40 == (uint *)0x1) {
                      if ((int)(pbVar10 + 10) <= (int)unaff_r5) {
                        func_0x0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,9,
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
                        uVar37 = CONCAT13(cStack00000028,in_stack_00000024._1_3_);
                        in_stack_0000001c = in_stack_0000003c >> 8 & 0xffff;
                        uVar47 = in_stack_0000001c;
                        if (uVar37 != 0 || in_stack_0000001c != 0) {
                          _bStack00000014 =
                               (uint)CONCAT12(bStack0000002d,CONCAT11(uStack0000002c,bStack0000002b)
                                             );
                          in_stack_00000018 = uVar37;
                          in_stack_00000024 = iVar18;
                          if (puVar39 == (uint *)0x1) {
                            uVar54 = func_0x0c4bdf40();
                            uVar42 = (uint)((ulonglong)uVar54 >> 0x20);
                            bVar53 = uVar47 <= uVar42;
                            if (uVar42 == uVar47) {
                              bVar53 = uVar37 <= (uint)uVar54;
                            }
                            if (bVar53) {
                              uVar47 = uVar47 + CARRY4(uVar37,_bStack00000014);
                              bVar53 = uVar47 <= uVar42;
                              if (uVar42 == uVar47) {
                                bVar53 = uVar37 + _bStack00000014 <= (uint)uVar54;
                              }
                              if (!bVar53) {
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
                    if (puVar40 == (uint *)0x2) goto code_r0x0c4be03c;
                    if (puVar40 != (uint *)0x3) {
                      return (uint *)0xffffffff;
                    }
                    if ((int)unaff_r5 < (int)(pbVar10 + 0x11)) {
                      return (uint *)0x0;
                    }
                    func_0x0c4bdc78(pbVar10 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,0x10,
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
                    if (puVar39 == (uint *)0x0) {
                      iVar25 = func_0x0c06674e((int)&stack0x00000024 + 1,pbVar45,0x10);
                      puVar40 = (uint *)0x3;
code_r0x0c4be0cc:
                      if (iVar25 == 0) {
                        return puVar40;
                      }
                    }
                    iVar18 = 0x11;
                  } while( true );
                case (undefined4 *)0x2:
                  goto code_r0x0c4be0cc;
                case (undefined4 *)0x3:
                  goto code_r0x0c4bd94e;
                case (undefined4 *)0x4:
                  for (; puVar36 != puVar51; puVar36 = puVar36 + 2) {
                    uVar11 = puVar36[1];
                    *puVar28 = *puVar36;
                    puVar28[1] = uVar11;
                    puVar28 = puVar28 + 2;
                  }
                  if (in_stack_00000020 != 0xae862023) {
                    uVar11 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if (cStack00000028 != '\x01') {
                    uVar11 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar11 = func_0x0c4bdad8(puVar39,0xc,0);
                  in_stack_00000018 = 0x57897709;
                  uVar11 = func_0x0c4bdad8(&stack0x00000018,4,uVar11);
                  iVar25 = func_0x0c4bdad8(puVar39 + 4,iVar30 + -0x10,uVar11);
                  iVar18 = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  in_stack_0000000c =
                       (int *)(iVar18 << 0x18 | (uint)bStack0000002d << 0x10 |
                               (uStack0000002e & 0xff) << 8 | (uint)(uStack0000002e >> 8));
                  puVar44 = puVar39 + 0x11;
                  uVar47 = iVar30 - 0x44;
                  if (iVar25 != iVar18) {
                    uVar11 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar37 = (uint)bStack0000002b;
                  in_stack_0000001c = 0;
                  _uStack00000010 = CONCAT13(bStack0000002a + bStack0000002b,uStack00000010);
                  func_0x0c4bdc78(puVar39 + 0x10,&stack0x00000014,4,(int)&stack0x00000010 + 3);
                  if ((bStack0000002a != bStack00000014) ||
                     (uVar35 = _bStack00000014 >> 8 & 0xff, uVar37 != uVar35)) {
                    uVar11 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != bStack0000002a) {
                    uVar11 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = bStack0000002b;
                  *in_stack_00000060 = in_stack_0000000c;
                  puVar40 = (uint *)(_bStack00000014 >> 0x10 & 0xff);
                  if (puVar40 == (uint *)0x0) {
                    uVar11 = 0xc;
                    goto code_r0x0c4be11e;
                  }
code_r0x0c4be1d4:
                  if (puVar40 == (uint *)0x1) {
                    if (uVar37 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar18 = func_0x0c4bdf70(puVar44,uVar47);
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
                  else if ((puVar40 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar35 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar11 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar35 != 2) {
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
            uVar47 = 0;
            uVar37 = 0;
            unaff_r7[3] = (int)pbVar31;
            unaff_r7[4] = (int)pbVar31;
            unaff_r7[9] = (int)pbVar10;
            unaff_r7[6] = (int)pbVar31;
            unaff_r7[7] = (int)pbVar31;
            unaff_r7[2] = (int)pbVar10;
            unaff_r7[5] = (int)pbVar10;
            unaff_r7[8] = (int)pbVar10;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar31 + 1);
            for (uVar42 = 0; (int)puVar44 - uVar42 != 0; uVar42 = uVar42 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar35 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar40 = (uint *)&UNK_0c43e1c0;
                switch(uVar35) {
                case 0:
                  goto code_r0x0c4be1d4;
                case 1:
                  func_0x0c4bdd9c();
                  uVar42 = func_0x0c4bddd0(unaff_r5,pbVar10);
                  uVar47 = 0;
                  *puVar44 = 0;
                  iVar18 = func_0x0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar18 == -1) {
code_r0x0c4be2bc:
                    if (uVar42 == 6) {
                      in_stack_00000008 = (int *)&stack0x0000001c;
                      uVar47 = func_0x0c4be0e0(in_stack_00000018,&stack0x00000014,uRam200aedd0,
                                               uVar37 + 4);
                      *puVar44 = uVar47;
                      uVar37 = (uint)*(byte *)(uVar37 + 4) * 100 + (_uStack00000010 >> 0x18);
                      uVar47 = in_stack_0000001c;
                    }
                    else {
                      uVar37 = 0;
                      uVar47 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar37 + 0x18) + iVar18 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar37 = *(uint *)(*(int *)(uVar37 + 0x18) + iVar18 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar35 = 100;
                  iVar18 = (int)pbVar10 * 100 + *(int *)(unaff_r5 + 4);
                  break;
                case 2:
                  iVar18 = 4;
                  break;
                case 3:
                  return (uint *)0xffffffff;
                case 4:
                  goto code_r0x0c4be2ac;
                default:
                  goto LAB_0c43df3a;
                }
                puVar40 = (uint *)(iVar18 * 10000 +
                                  uVar35 * (uVar37 - uVar35 * ((int)uVar37 / (int)uVar35)));
                uVar37 = *puVar44;
                if (uVar37 == 0xfffffffe) {
code_r0x0c4be2ac:
                  puVar44 = (uint *)0x0;
                  puVar40 = (uint *)((int)puVar40 + _bStack00000014);
                }
                else if ((uVar37 == 1) || ((uVar37 & 0xfffffffd) == 0xfffffffd)) {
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
                unaff_r7[1] = uVar47;
                return puVar44;
              }
              uVar37 = unaff_r7[0x90];
              iVar18 = unaff_r7[0x93];
              if (uVar37 == 8) {
                uVar37 = (uint)pbVar31[uVar42];
                if (iVar18 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar37;
                  unaff_r5 = (byte *)0xff;
                  uVar47 = uVar37;
                  goto LAB_0c43df3a;
                }
                iVar18 = unaff_r7[0x94] - uVar37;
                bVar53 = iVar18 == 0;
LAB_0c43df2e:
                bVar21 = (byte)iVar18;
                if (!bVar53) {
                  bVar21 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar21;
              }
              else {
                if (uVar37 == 0x10) {
                  uVar37 = (uint)pbVar31[uVar42 * 2];
                  if (iVar18 == 0) goto LAB_0c43e2d8;
                  iVar18 = ((uint)*(byte *)(unaff_r7[1] + uVar42 * 2) + uVar37 * 0x100) -
                           unaff_r7[0x94];
                  bVar53 = iVar18 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar37 * uVar42;
                iVar25 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar31,uVar37);
                uVar37 = (uint)(iVar25 * 0xff) / ((1 << (uVar37 & 0xff)) - 1U) & 0xff;
                if (iVar18 != 0) {
                  iVar18 = unaff_r7[0x94] - iVar25;
                  bVar53 = iVar18 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar37;
              uVar47 = uVar37;
LAB_0c43df3a:
              iVar18 = iRam200ed944;
              uVar35 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar35 != 0) {
                piVar9 = (int *)(uVar35 - 2);
                bVar53 = piVar9 == (int *)0x4;
                piVar48 = (int *)&UNK_0c43e31c;
                switch(piVar9) {
                case (int *)0x0:
                  if (pbVar10 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar37 = 100;
                  uVar42 = 0;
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
                  iVar25 = func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar25;
                  if (iVar25 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar18 / 10000) % 100);
code_r0x0c4be3b0:
                  in_stack_0000000c =
                       (int *)((int)unaff_r7 - uVar37 * ((int)unaff_r7 / (int)uVar37));
                  iVar25 = iVar25 * 0x20;
                  unaff_r7 = (int *)(iVar25 + 0x2c7aeb74);
                  in_stack_00000008 = (int *)(uint)*(byte *)(iVar25 + 0x2c7aeb78);
                  (**(code **)(iVar25 + 0x2c7aeb80))(pbVar10 + 0x10);
                  bVar53 = uRam200ed950 == 0;
                  piVar48 = in_stack_00000008;
                  piVar9 = in_stack_0000000c;
                  uVar37 = uRam200ed950;
code_r0x0c4be3d6:
                  if (bVar53) {
                    uVar47 = unaff_r7[5];
                    while ((uVar37 < uVar47 &&
                           (((iVar18 = uVar37 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar18 + 4))) ||
                            (in_stack_00000008 = piVar48, in_stack_0000000c = piVar9,
                            iVar18 = func_0x0c4be230(iVar18,unaff_r7), piVar48 = in_stack_00000008,
                            piVar9 = in_stack_0000000c, iVar18 == 0))))) {
                      uVar37 = uVar37 + 1;
                    }
                  }
                  else {
                    in_stack_00000018 = (uint)unaff_r5 & 0xff;
                    if (in_stack_00000018 == 0) {
                      in_stack_00000018 = 0x5a;
                    }
                    in_stack_00000024 = 3;
                    _bStack00000014 = uVar37;
                    in_stack_0000001c = uVar42;
                    in_stack_00000020 = uVar42;
                    func_0x0c4be230(&stack0x00000014,unaff_r7);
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
                    iVar18 = func_0x0c4bdc54();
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
code_r0x0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto code_r0x0c4be35c;
                case (int *)0x2:
                  goto code_r0x0c4be3b0;
                case (int *)0x3:
                  _uStack00000000 =
                       (uint *)CONCAT22((ushort)((*(ushort *)(uVar35 + 0x10) & 0xff) << 8) |
                                        *(ushort *)(uVar35 + 0x10) >> 8,uStack00000000);
                  return _uStack00000000;
                case (int *)0x4:
                  goto code_r0x0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar35 = unaff_r7[0x85];
              bVar21 = (byte)uVar37;
              if (uVar35 == 8) {
                pbVar10[uVar42] = bVar21;
              }
              else if (uVar35 == 0x10) {
                pbVar10[uVar42 * 2 + 1] = bVar21;
                pbVar10[uVar42 * 2] = bVar21;
              }
              else {
                iVar25 = func_0x0c1e847e(pbVar10,uVar42,uVar35,
                                         uVar37 >> (8 - uVar35 & 0xff) & ~(-1 << (uVar35 & 0xff)) &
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
          uVar11 = func_0x0c1e83e0(pbVar45,iVar18,unaff_r7 + 0x8f);
          func_0x0c1ba740(pbVar10,pbVar31,uVar11);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      func_0x0c1e8abc(pbVar31);
      goto LAB_0c43d900;
    }
    iVar18 = 0x38;
  }
LAB_0c43d8ca:
  unaff_r7[10] = iVar18;
LAB_0c43d8cc:
  func_0x0c1e9164(unaff_r7 + 0x84);
  func_0x0c1e917a(unaff_r7 + 0x8c);
  return (uint *)unaff_r7[10];
}


