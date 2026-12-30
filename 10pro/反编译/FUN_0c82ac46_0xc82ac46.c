// FUN_0c82ac46 @ 0xc82ac46  (thumb)

int FUN_0c82ac46(code *param_1,undefined4 param_2,code *param_3)

{
  uint *puVar1;
  code cVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined4 uVar16;
  uint uVar17;
  code *pcVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  code *pcVar22;
  int iVar23;
  code *pcVar24;
  code *unaff_r4;
  code *pcVar25;
  uint *puVar26;
  code *unaff_r5;
  char *pcVar27;
  char *pcVar28;
  uint *puVar29;
  undefined4 *puVar30;
  int unaff_r6;
  char *pcVar31;
  int *unaff_r7;
  code *unaff_r8;
  code *unaff_r9;
  code *unaff_r10;
  code *pcVar32;
  code *pcVar33;
  bool bVar34;
  undefined8 unaff_d8;
  undefined8 uVar35;
  
  do {
    pcVar25 = (code *)0x0;
    piVar9 = (int *)unaff_r7[0xc];
    do {
      pcVar25 = pcVar25 + 1;
      *(code **)param_3 = unaff_r5 + (*piVar9 - unaff_r6);
      *(code **)(param_3 + 4) = unaff_r5 + (piVar9[1] - unaff_r6);
      param_3[8] = *(code *)(piVar9 + 2);
      piVar9 = piVar9 + 3;
      param_3 = param_3 + 0xc;
    } while (pcVar25 < unaff_r4);
    param_3 = unaff_r10;
    if (param_1 <= pcVar25) goto LAB_0c82acd8;
    do {
      iVar10 = unaff_r7[0x50];
      iVar12 = unaff_r7[0x4f];
      cVar2 = *(code *)(unaff_r7 + 0x51);
      pcVar18 = param_3 + (int)pcVar25 * 0xc;
      do {
        pcVar25 = pcVar25 + 1;
        *(code **)pcVar18 = unaff_r5 + (iVar12 - unaff_r6);
        *(code **)(pcVar18 + 4) = unaff_r5 + (iVar10 - unaff_r6);
        pcVar18[8] = cVar2;
        pcVar18 = pcVar18 + 0xc;
      } while (pcVar25 < param_1);
LAB_0c82acd8:
      do {
        *(char *)(unaff_r7 + 0x43) = (char)unaff_r9;
        unaff_r7[0x41] = unaff_r7[8];
        unaff_r7[0x42] = unaff_r7[8];
        unaff_r7[0x44] = (int)unaff_r5;
        unaff_r7[0x45] = (int)(unaff_r5 + (unaff_r7[0x53] - unaff_r6));
        unaff_r7[0x4b] = (int)unaff_r5;
        unaff_r7[0x47] = (int)(unaff_r5 + (unaff_r7[0x55] - unaff_r6));
        unaff_r7[0x48] = (int)(unaff_r5 + (unaff_r7[0x56] - unaff_r6));
        *(char *)(unaff_r7 + 0x46) = (char)unaff_r7[0x54];
        *(char *)(unaff_r7 + 0x49) = (char)unaff_r7[0x57];
        *(char *)(unaff_r7 + 0x4a) = (char)unaff_r7[0x58];
        iVar10 = unaff_r7[0xc];
        if (iVar10 != 0) {
          FUN_0c688864(iVar10,unaff_r7[0x4e] - iVar10);
        }
        if (unaff_r7[9] == 0) {
          uVar19 = (uint)(byte)unaff_r8[-1];
          bVar34 = (int)(uVar19 << 0x1f) < 0;
          if (bVar34) {
            uVar19 = *(uint *)(unaff_r8 + 7);
          }
          if (bVar34) {
            unaff_r7[10] = uVar19;
          }
          FUN_0c85475c(3,0x2cca0294,0x2cca01e4,0x65);
          if ((code *)unaff_r7[7] == unaff_r8 + 0xb) goto LAB_0c82b402;
        }
        else {
          puVar29 = (uint *)(unaff_r7 + 0x2c);
          FUN_0c14d9c0(puVar29,unaff_r7 + 0x5c);
          if ((byte)*puVar29 != 0) {
            iVar12 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            uVar19 = *(uint *)(iVar12 + 0x4c);
            bVar34 = (*(uint *)(iVar12 + 4) & 0xb0) != 0x20;
            piVar9 = *(int **)(iVar12 + 0x18);
            iVar10 = 0x2cb5aaf4;
            if (!bVar34) {
              iVar10 = 0x2cb5aaf5;
            }
            unaff_r7[9] = iVar10;
            uVar17 = (uint)!bVar34;
            unaff_r7[0xc] = (uint)bVar34;
            if (uVar19 == 0xffffffff) {
              unaff_r7[5] = uVar17;
              FUN_0c14bd84(unaff_r7 + 0x4c,iVar12);
              piVar8 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
              iVar10 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
              unaff_r7[8] = iVar10;
              FUN_0c150fa0(unaff_r7 + 0x4c);
              uVar17 = unaff_r7[5];
              *(int *)(iVar12 + 0x4c) = iVar10;
            }
            else {
              unaff_r7[8] = uVar19 & 0xff;
            }
            if (piVar9 != (int *)0x0) {
              iVar10 = *(int *)(iVar12 + 0xc);
              if (iVar10 < 2) {
                if ((uVar17 == 0) ||
                   (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,uVar17), iVar10 == 1))
                {
LAB_0c82b90a:
                  if ((unaff_r7[0xc] == 0) ||
                     (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,unaff_r7[9]), iVar10 == 1)) {
                    *(undefined4 *)(iVar12 + 0xc) = 0;
                    goto LAB_0c82ae6c;
                  }
                }
              }
              else if ((uVar17 == 0) ||
                      (iVar5 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,uVar17), iVar5 == 1))
              {
                iVar5 = iVar10 + -1;
                if (iVar5 < 0xb) {
                  *(char *)(unaff_r7 + 0x4c) = (char)iVar5 * '\x02';
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                else {
                  uVar19 = iVar10 + 0xfU & 0xfffffff0;
                  unaff_r7[5] = iVar5;
                  iVar10 = FUN_0c689664(uVar19);
                  iVar5 = unaff_r7[5];
                  unaff_r7[0x4d] = iVar5;
                  unaff_r7[0x4e] = iVar10;
                  unaff_r7[0x4c] = uVar19 | 1;
                }
                iVar23 = unaff_r7[8];
                unaff_r7[8] = iVar5;
                iVar10 = func_0x0c4c8980(iVar10,iVar23);
                iVar5 = unaff_r7[8];
                *(undefined1 *)(iVar10 + iVar5) = 0;
                unaff_r7[8] = iVar5;
                iVar10 = (uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f;
                bVar34 = iVar10 < 0;
                if (bVar34) {
                  iVar10 = unaff_r7[0x4e];
                }
                if (!bVar34) {
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar10);
                if (unaff_r7[8] == iVar10) {
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                  }
                  goto LAB_0c82b90a;
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                }
              }
            }
            iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
          }
LAB_0c82ae6c:
          Nfc_NfcID_OPEN_TAI(puVar29);
          if ((uint)unaff_r7[0xb] < 0xd) {
            unaff_r7[8] = (int)(unaff_r7 + 0x41);
LAB_0c82b652:
            *puVar29 = (uint)unaff_r9;
            unaff_r7[0x2d] = (int)unaff_r9;
            unaff_r7[0x24] = (int)unaff_r9;
            unaff_r7[0x25] = (int)unaff_r9;
            pbVar20 = (byte *)(unaff_r7 + 0x24);
            unaff_r7[0x2e] = (int)unaff_r9;
            unaff_r7[0xc] = (int)pbVar20;
            unaff_r7[0x26] = (int)unaff_r9;
LAB_0c82b668:
            uVar19 = (uint)(*pbVar20 >> 1);
            unaff_r7[9] = 0;
            pcVar27 = (char *)((int)unaff_r7 + 0x91);
          }
          else {
            pcVar18 = (code *)(uint)(byte)param_3[0x14];
            unaff_r7[8] = (int)(param_3 + 0xc);
            if (pcVar18 == (code *)0x0) goto LAB_0c82b652;
            pcVar25 = *(code **)(param_3 + 0xc);
            pcVar32 = *(code **)(param_3 + 0x10);
            unaff_r5 = pcVar32 + -(int)pcVar25;
            if ((code *)0xffffffef < unaff_r5) goto LAB_0c82ad84;
            if (unaff_r5 < (code *)0xb) {
              unaff_r7[0xc] = (int)(unaff_r7 + 0x24);
              *(char *)(unaff_r7 + 0x24) = (char)unaff_r5 * '\x02';
              pcVar18 = (code *)((int)unaff_r7 + 0x91);
            }
            else {
              unaff_r7[0xc] = (uint)(unaff_r5 + 0x10) & 0xfffffff0;
              pcVar18 = (code *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
              unaff_r7[0x24] = unaff_r7[0xc] | 1;
              unaff_r7[0x25] = (int)unaff_r5;
              unaff_r7[0xc] = (int)(unaff_r7 + 0x24);
              unaff_r7[0x26] = (int)pcVar18;
            }
            if (pcVar32 != pcVar25) {
              if ((unaff_r5 + -1 < (code *)0x6) || ((uint)((int)pcVar18 - (int)(pcVar25 + 1)) < 3))
              {
                pcVar25 = pcVar25 + -1;
                pcVar32 = pcVar18;
                do {
                  pcVar25 = pcVar25 + 1;
                  pcVar22 = pcVar32 + 1;
                  *pcVar32 = *pcVar25;
                  pcVar32 = pcVar22;
                } while (pcVar22 != unaff_r5 + (int)pcVar18);
              }
              else {
                pcVar33 = (code *)((uint)unaff_r5 & 0xfffffffc);
                unaff_r7[9] = (uint)unaff_r5 >> 2;
                pcVar15 = pcVar18 + (int)pcVar33;
                pcVar22 = pcVar25;
                pcVar6 = pcVar18;
                do {
                  pcVar24 = pcVar6 + 4;
                  *(undefined4 *)pcVar6 = *(undefined4 *)pcVar22;
                  pcVar22 = pcVar22 + 4;
                  pcVar6 = pcVar24;
                } while (pcVar15 != pcVar24);
                pcVar22 = pcVar25 + (int)pcVar33;
                if (((unaff_r5 != pcVar33) &&
                    (*pcVar15 = pcVar25[unaff_r7[9] * 4], pcVar32 != pcVar22 + 1)) &&
                   (pcVar15[1] = pcVar22[1], pcVar32 != pcVar22 + 2)) {
                  pcVar15[2] = pcVar22[2];
                }
              }
              pcVar18 = unaff_r5 + (int)pcVar18;
            }
            *pcVar18 = (code)0x0;
            *puVar29 = 0;
            unaff_r7[0x2d] = 0;
            unaff_r7[0x2e] = 0;
            bVar3 = *(byte *)unaff_r7[0xc];
            unaff_r7[9] = bVar3 & 1;
            pbVar20 = (byte *)unaff_r7[0xc];
            if ((bVar3 & 1) == 0) goto LAB_0c82b668;
            uVar19 = *(uint *)(pbVar20 + 4);
            pcVar27 = *(char **)(pbVar20 + 8);
          }
          pcVar31 = pcVar27 + uVar19;
          if (pcVar27 == pcVar31) {
LAB_0c82b676:
            pcVar25 = (code *)((int)unaff_r7 + 0xb1);
            unaff_r5 = (code *)(uint)(byte)((byte)*puVar29 >> 1);
          }
          else {
            do {
              while (pcVar28 = pcVar27 + 1, *pcVar27 == '\"') {
                FUN_0c15dc40(puVar29,0x2cb4cf2c);
                pcVar27 = pcVar28;
                if (pcVar31 == pcVar28) goto LAB_0c82af36;
              }
              FUN_0c15d6e0(puVar29);
              pcVar27 = pcVar28;
            } while (pcVar31 != pcVar28);
LAB_0c82af36:
            if (-1 < (int)((uint)(byte)*puVar29 << 0x1f)) goto LAB_0c82b676;
            unaff_r5 = (code *)unaff_r7[0x2d];
            pcVar25 = (code *)unaff_r7[0x2e];
          }
          FUN_0c14d9c0(unaff_r7 + 0x1c,unaff_r7 + 0x5c);
          pcVar18 = pcVar25;
          if ((char)unaff_r7[0x1c] != '\0') {
            iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            uVar19 = *(uint *)(iVar10 + 4);
            unaff_r7[3] = (int)(pcVar25 + (int)unaff_r5);
            pcVar32 = pcVar25 + (int)unaff_r5;
            if ((uVar19 & 0xb0) != 0x20) {
              pcVar32 = pcVar25;
            }
            uVar19 = *(uint *)(iVar10 + 0x4c);
            iVar12 = *(int *)(iVar10 + 0x18);
            unaff_r7[4] = (int)pcVar32;
            unaff_r7[5] = iVar12;
            if (uVar19 == 0xffffffff) {
              FUN_0c14bd84(unaff_r7 + 0x4c,iVar10);
              piVar9 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
              iVar12 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
              unaff_r7[2] = iVar12;
              FUN_0c150fa0(unaff_r7 + 0x4c);
              *(int *)(iVar10 + 0x4c) = unaff_r7[2];
            }
            else {
              unaff_r7[2] = uVar19 & 0xff;
            }
            if (unaff_r7[5] != 0) {
              iVar5 = *(int *)(iVar10 + 0xc);
              iVar12 = unaff_r7[4] - (int)pcVar25;
              if ((int)unaff_r5 < iVar5) {
                if (0 < iVar12) {
                  *unaff_r7 = iVar5;
                  iVar5 = *(int *)unaff_r7[5];
                  unaff_r7[1] = iVar12;
                  pcVar18 = *(code **)(iVar5 + 0x30);
                  iVar12 = (*pcVar18)((int *)unaff_r7[5],pcVar25);
                  iVar5 = *unaff_r7;
                  if (iVar12 != unaff_r7[1]) goto LAB_0c82afb4;
                }
                pcVar18 = (code *)(iVar5 - (int)unaff_r5);
                if ((int)pcVar18 < 0xb) {
                  *(char *)(unaff_r7 + 0x4c) = (char)pcVar18 * '\x02';
                  iVar12 = (int)unaff_r7 + 0x131;
                }
                else {
                  iVar12 = FUN_0c689664((uint)(pcVar18 + 0x10) & 0xfffffff0);
                  unaff_r5 = (code *)((uint)(pcVar18 + 0x10) & 0xfffffff0 | 1);
                  unaff_r7[0x4d] = (int)pcVar18;
                  unaff_r7[0x4e] = iVar12;
                  unaff_r7[0x4c] = (int)unaff_r5;
                }
                uVar35 = func_0x0c4c8980(iVar12,unaff_r7[2],pcVar18);
                iVar12 = (int)((ulonglong)uVar35 >> 0x20);
                pcVar18[(int)uVar35] = (code)0x0;
                bVar34 = (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0;
                if (bVar34) {
                  iVar12 = unaff_r7[0x4e];
                }
                if (!bVar34) {
                  iVar12 = (int)unaff_r7 + 0x131;
                }
                pcVar25 = (code *)(**(code **)(*(int *)unaff_r7[5] + 0x30))
                                            ((int *)unaff_r7[5],iVar12,pcVar18);
                if (pcVar25 != pcVar18) {
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                  }
                  goto LAB_0c82afb4;
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                }
              }
              else if (0 < iVar12) {
                unaff_r7[2] = iVar12;
                iVar12 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],pcVar25);
                if (iVar12 != unaff_r7[2]) goto LAB_0c82afb4;
              }
              unaff_r5 = (code *)(unaff_r7[3] - unaff_r7[4]);
              if (((int)unaff_r5 < 1) ||
                 (pcVar25 = (code *)(**(code **)(*(int *)unaff_r7[5] + 0x30))
                                              ((int *)unaff_r7[5],unaff_r7[4],unaff_r5),
                 unaff_r5 == pcVar25)) {
                *(undefined4 *)(iVar10 + 0xc) = 0;
                goto LAB_0c82afcc;
              }
            }
LAB_0c82afb4:
            iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
          }
LAB_0c82afcc:
          Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
          FUN_0c14d9c0(unaff_r7 + 0x1c,unaff_r7 + 0x5c);
          if ((char)unaff_r7[0x1c] != '\0') {
            iVar12 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            uVar19 = *(uint *)(iVar12 + 0x4c);
            bVar34 = (*(uint *)(iVar12 + 4) & 0xb0) != 0x20;
            unaff_r5 = *(code **)(iVar12 + 0x18);
            iVar10 = 0x2cb5aaf4;
            if (!bVar34) {
              iVar10 = 0x2cb5aaf5;
            }
            unaff_r7[4] = iVar10;
            uVar17 = (uint)!bVar34;
            unaff_r7[5] = (uint)bVar34;
            if (uVar19 == 0xffffffff) {
              unaff_r7[2] = uVar17;
              FUN_0c14bd84(unaff_r7 + 0x4c,iVar12);
              piVar9 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
              pcVar18 = (code *)(**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
              unaff_r7[3] = (int)pcVar18;
              FUN_0c150fa0(unaff_r7 + 0x4c);
              uVar17 = unaff_r7[2];
              *(code **)(iVar12 + 0x4c) = pcVar18;
            }
            else {
              unaff_r7[3] = uVar19 & 0xff;
            }
            if (unaff_r5 != (code *)0x0) {
              pcVar18 = *(code **)(iVar12 + 0xc);
              if ((int)pcVar18 < 2) {
                if ((uVar17 == 0) ||
                   (iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,0x2cb5aaf4,uVar17),
                   iVar10 == 1)) {
LAB_0c82b8da:
                  if ((unaff_r7[5] == 0) ||
                     (iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,unaff_r7[4]),
                     iVar10 == 1)) {
                    *(undefined4 *)(iVar12 + 0xc) = 0;
                    goto LAB_0c82b05e;
                  }
                }
              }
              else if ((uVar17 == 0) ||
                      (iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,0x2cb5aaf4,uVar17),
                      iVar10 == 1)) {
                pcVar25 = pcVar18 + -1;
                if ((int)pcVar25 < 0xb) {
                  *(char *)(unaff_r7 + 0x4c) = (char)pcVar25 * '\x02';
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                else {
                  unaff_r7[2] = (int)pcVar25;
                  iVar10 = FUN_0c689664((uint)(pcVar18 + 0xf) & 0xfffffff0);
                  pcVar25 = (code *)unaff_r7[2];
                  pcVar18 = (code *)((uint)(pcVar18 + 0xf) & 0xfffffff0 | 1);
                  unaff_r7[0x4d] = (int)pcVar25;
                  unaff_r7[0x4e] = iVar10;
                  unaff_r7[0x4c] = (int)pcVar18;
                }
                iVar5 = unaff_r7[3];
                unaff_r7[3] = (int)pcVar25;
                iVar10 = func_0x0c4c8980(iVar10,iVar5);
                iVar5 = unaff_r7[3];
                *(undefined1 *)(iVar10 + iVar5) = 0;
                unaff_r7[3] = iVar5;
                iVar10 = (uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f;
                bVar34 = iVar10 < 0;
                if (bVar34) {
                  iVar10 = unaff_r7[0x4e];
                }
                if (!bVar34) {
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,iVar10);
                if (unaff_r7[3] == iVar10) {
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                  }
                  goto LAB_0c82b8da;
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                }
              }
            }
            iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
          }
LAB_0c82b05e:
          Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
          FUN_0c14d9c0(unaff_r7 + 0x1c,unaff_r7 + 0x5c);
          if ((char)unaff_r7[0x1c] != '\0') {
            iVar12 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            uVar19 = *(uint *)(iVar12 + 0x4c);
            bVar34 = (*(uint *)(iVar12 + 4) & 0xb0) != 0x20;
            unaff_r5 = *(code **)(iVar12 + 0x18);
            iVar10 = 0x2cb343d8;
            if (!bVar34) {
              iVar10 = 0x2cb343d9;
            }
            unaff_r7[4] = iVar10;
            uVar17 = (uint)!bVar34;
            unaff_r7[5] = (uint)bVar34;
            if (uVar19 == 0xffffffff) {
              unaff_r7[2] = uVar17;
              FUN_0c14bd84(unaff_r7 + 0x4c,iVar12);
              piVar9 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
              pcVar18 = (code *)(**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
              unaff_r7[3] = (int)pcVar18;
              FUN_0c150fa0(unaff_r7 + 0x4c);
              uVar17 = unaff_r7[2];
              *(code **)(iVar12 + 0x4c) = pcVar18;
            }
            else {
              unaff_r7[3] = uVar19 & 0xff;
            }
            if (unaff_r5 != (code *)0x0) {
              pcVar18 = *(code **)(iVar12 + 0xc);
              if ((int)pcVar18 < 2) {
                if ((uVar17 == 0) ||
                   (iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,0x2cb343d8,uVar17),
                   iVar10 == 1)) {
LAB_0c82b880:
                  if ((unaff_r7[5] == 0) ||
                     (iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,unaff_r7[4]),
                     iVar10 == 1)) {
                    *(undefined4 *)(iVar12 + 0xc) = 0;
                    goto LAB_0c82b0f0;
                  }
                }
              }
              else if ((uVar17 == 0) ||
                      (iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,0x2cb343d8,uVar17),
                      iVar10 == 1)) {
                pcVar25 = pcVar18 + -1;
                if ((int)pcVar25 < 0xb) {
                  *(char *)(unaff_r7 + 0x4c) = (char)pcVar25 * '\x02';
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                else {
                  unaff_r7[2] = (int)pcVar25;
                  iVar10 = FUN_0c689664((uint)(pcVar18 + 0xf) & 0xfffffff0);
                  pcVar25 = (code *)unaff_r7[2];
                  pcVar18 = (code *)((uint)(pcVar18 + 0xf) & 0xfffffff0 | 1);
                  unaff_r7[0x4d] = (int)pcVar25;
                  unaff_r7[0x4e] = iVar10;
                  unaff_r7[0x4c] = (int)pcVar18;
                }
                iVar5 = unaff_r7[3];
                unaff_r7[3] = (int)pcVar25;
                iVar10 = func_0x0c4c8980(iVar10,iVar5);
                iVar5 = unaff_r7[3];
                *(undefined1 *)(iVar10 + iVar5) = 0;
                unaff_r7[3] = iVar5;
                iVar10 = (uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f;
                bVar34 = iVar10 < 0;
                if (bVar34) {
                  iVar10 = unaff_r7[0x4e];
                }
                if (!bVar34) {
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                iVar10 = (**(code **)(*(int *)unaff_r5 + 0x30))(unaff_r5,iVar10);
                if (unaff_r7[3] == iVar10) {
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                  }
                  goto LAB_0c82b880;
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                }
              }
            }
            iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
          }
LAB_0c82b0f0:
          Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
          if ((int)((uint)(byte)*puVar29 << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2e],*puVar29 & 0xfffffffe);
          }
          if (unaff_r7[9] != 0) {
            FUN_0c688864(((uint *)unaff_r7[0xc])[2],*(uint *)unaff_r7[0xc] & 0xfffffffe);
          }
          if ((uint)unaff_r7[0xb] < 0x19) goto LAB_0c82b152;
          if (param_3[0x20] == (code)0x0) {
LAB_0c82b122:
            if (0x30 < (uint)unaff_r7[0xb]) {
              if (param_3[0x38] != (code)0x0) {
                pcVar25 = *(code **)(param_3 + 0x30);
                pcVar18 = *(code **)(param_3 + 0x34);
                unaff_r5 = pcVar18 + -(int)pcVar25;
                if (0 < (int)unaff_r5) {
                  if (unaff_r5 < (code *)0xb) {
                    *(char *)(unaff_r7 + 0x4c) = (char)unaff_r5 * '\x02';
                    pcVar32 = (code *)((int)unaff_r7 + 0x131);
                  }
                  else {
                    unaff_r7[0xb] = (uint)(unaff_r5 + 0x10) & 0xfffffff0;
                    pcVar32 = (code *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
                    unaff_r7[0x4e] = (int)pcVar32;
                    unaff_r7[0x4c] = unaff_r7[0xb] | 1;
                    unaff_r7[0x4d] = (int)unaff_r5;
                  }
                  pcVar22 = pcVar32;
                  if (pcVar25 != pcVar18) {
                    if ((unaff_r5 + -1 < (code *)0x6) ||
                       ((uint)((int)pcVar32 - (int)(pcVar25 + 1)) < 3)) {
                      pcVar25 = pcVar25 + -1;
                      pcVar22 = pcVar32 + (int)unaff_r5;
                      do {
                        pcVar25 = pcVar25 + 1;
                        pcVar18 = pcVar32 + 1;
                        *pcVar32 = *pcVar25;
                        pcVar32 = pcVar18;
                      } while (pcVar22 != pcVar18);
                    }
                    else {
                      unaff_r7[0xb] = (uint)unaff_r5 >> 2;
                      pcVar22 = (code *)((uint)unaff_r5 & 0xfffffffc);
                      pcVar6 = pcVar25;
                      pcVar15 = pcVar32;
                      do {
                        pcVar33 = pcVar15;
                        pcVar15 = pcVar33 + 4;
                        *(undefined4 *)pcVar33 = *(undefined4 *)pcVar6;
                        pcVar6 = pcVar6 + 4;
                      } while (pcVar15 != pcVar32 + (int)pcVar22);
                      pcVar6 = pcVar25 + (int)pcVar22;
                      if (pcVar22 == unaff_r5) {
                        pcVar22 = pcVar22 + (int)pcVar32;
                      }
                      else {
                        *pcVar15 = pcVar25[unaff_r7[0xb] * 4];
                        if (pcVar18 == pcVar6 + 1) {
                          pcVar22 = pcVar32 + (int)unaff_r5;
                        }
                        else {
                          pcVar33[5] = pcVar6[1];
                          pcVar25 = pcVar6 + 2;
                          if (pcVar18 != pcVar25) {
                            pcVar6 = (code *)(uint)(byte)pcVar6[2];
                          }
                          pcVar22 = pcVar32 + (int)unaff_r5;
                          if (pcVar18 != pcVar25) {
                            pcVar33[6] = SUB41(pcVar6,0);
                          }
                        }
                      }
                    }
                  }
                  *pcVar22 = (code)0x0;
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    iVar10 = unaff_r7[0x4e];
                    unaff_r7[0xb] = unaff_r7[0x4d];
                  }
                  else {
                    unaff_r7[0xb] = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                    iVar10 = (int)unaff_r7 + 0x131;
                  }
                  pcVar27 = (char *)unaff_r7[0xc];
                  FUN_0c14d9c0(pcVar27,unaff_r7 + 0x5c);
                  if (*pcVar27 == '\0') goto LAB_0c82b808;
                  iVar5 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                  uVar19 = *(uint *)(iVar5 + 4);
                  unaff_r7[8] = iVar10 + unaff_r7[0xb];
                  iVar12 = iVar10 + unaff_r7[0xb];
                  if ((uVar19 & 0xb0) != 0x20) {
                    iVar12 = iVar10;
                  }
                  uVar19 = *(uint *)(iVar5 + 0x4c);
                  unaff_r7[10] = iVar12;
                  piVar9 = *(int **)(iVar5 + 0x18);
                  if (uVar19 == 0xffffffff) {
                    FUN_0c14bd84(puVar29,iVar5);
                    piVar8 = (int *)FUN_0c151908(puVar29,0x200f7174);
                    iVar12 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
                    unaff_r7[9] = iVar12;
                    FUN_0c150fa0(puVar29);
                    *(int *)(iVar5 + 0x4c) = unaff_r7[9];
                  }
                  else {
                    unaff_r7[9] = uVar19 & 0xff;
                  }
                  if (piVar9 != (int *)0x0) {
                    iVar23 = *(int *)(iVar5 + 0xc);
                    iVar12 = unaff_r7[10] - iVar10;
                    if (unaff_r7[0xb] < iVar23) {
                      if (0 < iVar12) {
                        iVar7 = *piVar9;
                        unaff_r7[4] = iVar23;
                        pcVar25 = *(code **)(iVar7 + 0x30);
                        unaff_r7[5] = iVar12;
                        iVar10 = (*pcVar25)(piVar9,iVar10);
                        iVar23 = unaff_r7[4];
                        if (iVar10 != unaff_r7[5]) goto LAB_0c82b7f0;
                      }
                      iVar23 = iVar23 - unaff_r7[0xb];
                      if (iVar23 < 0xb) {
                        *(char *)puVar29 = (char)iVar23 * '\x02';
                        iVar10 = (int)unaff_r7 + 0xb1;
                      }
                      else {
                        uVar19 = iVar23 + 0x10U & 0xfffffff0;
                        unaff_r7[0xb] = uVar19;
                        iVar10 = FUN_0c689664(uVar19);
                        unaff_r7[0x2d] = iVar23;
                        unaff_r7[0x2e] = iVar10;
                        *puVar29 = unaff_r7[0xb] | 1;
                      }
                      uVar35 = func_0x0c4c8980(iVar10,unaff_r7[9],iVar23);
                      iVar10 = (int)((ulonglong)uVar35 >> 0x20);
                      *(undefined1 *)((int)uVar35 + iVar23) = 0;
                      bVar34 = (int)((uint)(byte)*puVar29 << 0x1f) < 0;
                      if (bVar34) {
                        iVar10 = unaff_r7[0x2e];
                      }
                      if (!bVar34) {
                        iVar10 = (int)unaff_r7 + 0xb1;
                      }
                      iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar10,iVar23);
                      uVar19 = (uint)(byte)*puVar29;
                      if (iVar10 != iVar23) goto LAB_0c82b7dc;
                      if ((int)(uVar19 << 0x1f) < 0) {
                        FUN_0c688864(unaff_r7[0x2e],*puVar29 & 0xfffffffe);
                      }
                    }
                    else if (0 < iVar12) {
                      iVar23 = *piVar9;
                      unaff_r7[0xb] = iVar12;
                      iVar10 = (**(code **)(iVar23 + 0x30))(piVar9,iVar10);
                      if (iVar10 != unaff_r7[0xb]) goto LAB_0c82b7f0;
                    }
                    iVar10 = unaff_r7[8] - unaff_r7[10];
                    if ((iVar10 < 1) ||
                       (iVar12 = (**(code **)(*piVar9 + 0x30))(piVar9,unaff_r7[10],iVar10),
                       iVar10 == iVar12)) {
                      *(undefined4 *)(iVar5 + 0xc) = 0;
                      goto LAB_0c82b808;
                    }
                  }
                  goto LAB_0c82b7f0;
                }
              }
              if (((0x3c < (uint)unaff_r7[0xb]) && (param_3[0x44] != (code)0x0)) &&
                 (0 < *(int *)(param_3 + 0x40) - *(int *)(param_3 + 0x3c))) {
                FUN_0c14d9c0(puVar29,unaff_r7 + 0x5c);
                if ((byte)*puVar29 != 0) {
                  unaff_r5 = (code *)((int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170);
                  uVar19 = *(uint *)(unaff_r5 + 0x4c);
                  bVar34 = (*(uint *)(unaff_r5 + 4) & 0xb0) == 0x20;
                  if (bVar34) {
                    pcVar18 = (code *)0x1;
                  }
                  iVar10 = 0x2cb5aaf5;
                  if (!bVar34) {
                    iVar10 = 0x2cb5aaf4;
                  }
                  unaff_r7[9] = iVar10;
                  if (!bVar34) {
                    pcVar18 = (code *)0x0;
                  }
                  piVar9 = *(int **)(unaff_r5 + 0x18);
                  unaff_r7[8] = (uint)!bVar34;
                  if (uVar19 == 0xffffffff) {
                    FUN_0c14bd84(unaff_r7 + 0x4c,unaff_r5);
                    piVar8 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
                    iVar10 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
                    unaff_r7[0xb] = iVar10;
                    FUN_0c150fa0(unaff_r7 + 0x4c);
                    *(int *)(unaff_r5 + 0x4c) = unaff_r7[0xb];
                  }
                  else {
                    unaff_r7[0xb] = uVar19 & 0xff;
                  }
                  if (piVar9 != (int *)0x0) {
                    iVar10 = *(int *)(unaff_r5 + 0xc);
                    unaff_r7[10] = iVar10;
                    if (iVar10 < 2) {
                      if ((pcVar18 == (code *)0x0) ||
                         (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,pcVar18),
                         iVar10 == 1)) goto LAB_0c82c6be;
                    }
                    else {
                      if (pcVar18 != (code *)0x0) {
                        iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,pcVar18);
                        if (iVar10 != 1) goto LAB_0c82babc;
                        iVar10 = unaff_r7[10];
                      }
                      iVar12 = iVar10 + -1;
                      if (iVar12 < 0xb) {
                        *(char *)(unaff_r7 + 0x4c) = (char)iVar12 * '\x02';
                        iVar10 = (int)unaff_r7 + 0x131;
                      }
                      else {
                        uVar19 = iVar10 + 0xfU & 0xfffffff0;
                        unaff_r7[10] = uVar19;
                        iVar10 = FUN_0c689664(uVar19);
                        unaff_r7[0x4d] = iVar12;
                        unaff_r7[0x4e] = iVar10;
                        unaff_r7[0x4c] = unaff_r7[10] | 1;
                      }
                      uVar35 = func_0x0c4c8980(iVar10,unaff_r7[0xb],iVar12);
                      iVar10 = (int)((ulonglong)uVar35 >> 0x20);
                      *(undefined1 *)((int)uVar35 + iVar12) = 0;
                      bVar34 = (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0;
                      if (bVar34) {
                        iVar10 = unaff_r7[0x4e];
                      }
                      if (!bVar34) {
                        iVar10 = (int)unaff_r7 + 0x131;
                      }
                      iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar10,iVar12);
                      if (iVar12 == iVar10) {
                        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                          FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                        }
LAB_0c82c6be:
                        if ((unaff_r7[8] == 0) ||
                           (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,unaff_r7[9]), iVar10 == 1)
                           ) {
                          *(undefined4 *)(unaff_r5 + 0xc) = 0;
                          goto LAB_0c82bad4;
                        }
                      }
                      else if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                        FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                      }
                    }
                  }
LAB_0c82babc:
                  iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                  FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
                }
LAB_0c82bad4:
                Nfc_NfcID_OPEN_TAI(puVar29);
                if (param_3[0x44] == (code)0x0) {
                  pbVar20 = (byte *)unaff_r7[0xc];
                  *puVar29 = 0;
                  unaff_r7[0x2d] = 0;
                  pbVar20[0] = 0;
                  pbVar20[1] = 0;
                  pbVar20[2] = 0;
                  pbVar20[3] = 0;
                  pbVar20[4] = 0;
                  pbVar20[5] = 0;
                  pbVar20[6] = 0;
                  pbVar20[7] = 0;
                  pbVar20[8] = 0;
                  pbVar20[9] = 0;
                  pbVar20[10] = 0;
                  pbVar20[0xb] = 0;
                  unaff_r7[0x2e] = 0;
LAB_0c82baf6:
                  uVar19 = (uint)(*pbVar20 >> 1);
                  unaff_r7[10] = 0;
                  pcVar27 = (char *)((int)unaff_r7 + 0x91);
                }
                else {
                  puVar4 = *(undefined4 **)(param_3 + 0x3c);
                  pcVar18 = *(code **)(param_3 + 0x40);
                  pcVar25 = pcVar18 + -(int)puVar4;
                  unaff_r7[0xb] = (int)pcVar18;
                  if ((code *)0xffffffef < pcVar25) goto LAB_0c82ad84;
                  if (pcVar25 < (code *)0xb) {
                    *(char *)unaff_r7[0xc] = (char)pcVar25 * '\x02';
                    pcVar18 = (code *)((int)unaff_r7 + 0x91);
                  }
                  else {
                    pcVar18 = (code *)FUN_0c689664((uint)(pcVar25 + 0x10) & 0xfffffff0);
                    puVar26 = (uint *)unaff_r7[0xc];
                    puVar26[1] = (uint)pcVar25;
                    puVar26[2] = (uint)pcVar18;
                    *puVar26 = (uint)(pcVar25 + 0x10) & 0xfffffff0 | 1;
                  }
                  if (puVar4 != (undefined4 *)unaff_r7[0xb]) {
                    if ((pcVar25 + -1 < (code *)0x6) ||
                       ((uint)((int)pcVar18 - ((int)puVar4 + 1)) < 3)) {
                      pcVar32 = (code *)((int)puVar4 + -1);
                      pcVar22 = pcVar18;
                      do {
                        pcVar32 = pcVar32 + 1;
                        pcVar6 = pcVar22 + 1;
                        *pcVar22 = *pcVar32;
                        pcVar22 = pcVar6;
                      } while (pcVar6 != pcVar25 + (int)pcVar18);
                    }
                    else {
                      pcVar6 = (code *)((uint)pcVar25 & 0xfffffffc);
                      pcVar22 = pcVar6 + (int)pcVar18;
                      pcVar32 = pcVar18;
                      puVar30 = puVar4;
                      do {
                        pcVar15 = pcVar32 + 4;
                        *(undefined4 *)pcVar32 = *puVar30;
                        pcVar32 = pcVar15;
                        puVar30 = puVar30 + 1;
                      } while (pcVar22 != pcVar15);
                      if (pcVar25 != pcVar6) {
                        pcVar32 = (code *)unaff_r7[0xb];
                        pcVar6 = pcVar6 + (int)puVar4;
                        *pcVar22 = *(code *)((int)puVar4 + ((uint)pcVar25 & 0xfffffffc));
                        if (pcVar32 != pcVar6 + 1) {
                          pcVar22[1] = pcVar6[1];
                          pcVar15 = pcVar18;
                          if (pcVar32 != pcVar6 + 2) {
                            pcVar15 = (code *)(uint)(byte)pcVar6[2];
                          }
                          if (pcVar32 != pcVar6 + 2) {
                            pcVar22[2] = SUB41(pcVar15,0);
                          }
                        }
                      }
                    }
                    pcVar18 = pcVar25 + (int)pcVar18;
                  }
                  *pcVar18 = (code)0x0;
                  *puVar29 = 0;
                  unaff_r7[0x2d] = 0;
                  bVar3 = *(byte *)unaff_r7[0xc];
                  unaff_r7[0x2e] = 0;
                  unaff_r7[10] = bVar3 & 1;
                  pbVar20 = (byte *)unaff_r7[0xc];
                  if ((bVar3 & 1) == 0) goto LAB_0c82baf6;
                  uVar19 = *(uint *)(pbVar20 + 4);
                  pcVar27 = *(char **)(pbVar20 + 8);
                }
                pcVar31 = pcVar27 + uVar19;
                if (pcVar27 == pcVar31) {
LAB_0c82c1c2:
                  iVar10 = (int)unaff_r7 + 0xb1;
                  uVar19 = (uint)(byte)((byte)*puVar29 >> 1);
                }
                else {
                  do {
                    while (pcVar28 = pcVar27 + 1, *pcVar27 == '\"') {
                      FUN_0c15dc40(puVar29,0x2cb4cf2c);
                      pcVar27 = pcVar28;
                      if (pcVar31 == pcVar28) goto LAB_0c82bb42;
                    }
                    FUN_0c15d6e0(puVar29);
                    pcVar27 = pcVar28;
                  } while (pcVar31 != pcVar28);
LAB_0c82bb42:
                  if (-1 < (int)((uint)(byte)*puVar29 << 0x1f)) goto LAB_0c82c1c2;
                  uVar19 = unaff_r7[0x2d];
                  iVar10 = unaff_r7[0x2e];
                }
                FUN_0c14d9c0(unaff_r7 + 0x1c,unaff_r7 + 0x5c);
                if ((char)unaff_r7[0x1c] != '\0') {
                  pcVar31 = (char *)((int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170);
                  uVar17 = *(uint *)(pcVar31 + 4);
                  unaff_r7[5] = iVar10 + uVar19;
                  iVar12 = iVar10 + uVar19;
                  if ((uVar17 & 0xb0) != 0x20) {
                    iVar12 = iVar10;
                  }
                  uVar17 = *(uint *)(pcVar31 + 0x4c);
                  iVar5 = *(int *)(pcVar31 + 0x18);
                  unaff_r7[9] = iVar12;
                  unaff_r7[0xb] = iVar5;
                  if (uVar17 == 0xffffffff) {
                    FUN_0c14bd84(unaff_r7 + 0x4c,pcVar31);
                    piVar9 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
                    iVar12 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
                    unaff_r7[8] = iVar12;
                    FUN_0c150fa0(unaff_r7 + 0x4c);
                    *(int *)(pcVar31 + 0x4c) = unaff_r7[8];
                  }
                  else {
                    unaff_r7[8] = uVar17 & 0xff;
                  }
                  if (unaff_r7[0xb] != 0) {
                    iVar5 = *(int *)(pcVar31 + 0xc);
                    unaff_r7[4] = iVar5;
                    iVar12 = unaff_r7[9] - iVar10;
                    if ((int)uVar19 < iVar5) {
                      if (0 < iVar12) {
                        unaff_r7[3] = iVar12;
                        iVar10 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))
                                           ((int *)unaff_r7[0xb],iVar10);
                        if (iVar10 != unaff_r7[3]) goto LAB_0c82bbc2;
                      }
                      iVar10 = unaff_r7[4] - uVar19;
                      if (iVar10 < 0xb) {
                        *(char *)(unaff_r7 + 0x4c) = (char)iVar10 * '\x02';
                        iVar12 = (int)unaff_r7 + 0x131;
                      }
                      else {
                        uVar19 = iVar10 + 0x10U & 0xfffffff0;
                        iVar12 = FUN_0c689664(uVar19);
                        unaff_r7[0x4d] = iVar10;
                        unaff_r7[0x4e] = iVar12;
                        unaff_r7[0x4c] = uVar19 | 1;
                      }
                      uVar35 = func_0x0c4c8980(iVar12,unaff_r7[8],iVar10);
                      iVar12 = (int)((ulonglong)uVar35 >> 0x20);
                      *(undefined1 *)((int)uVar35 + iVar10) = 0;
                      bVar34 = (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0;
                      if (bVar34) {
                        iVar12 = unaff_r7[0x4e];
                      }
                      if (!bVar34) {
                        iVar12 = (int)unaff_r7 + 0x131;
                      }
                      iVar12 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))
                                         ((int *)unaff_r7[0xb],iVar12,iVar10);
                      if (iVar10 != iVar12) {
                        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                          FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                        }
                        goto LAB_0c82bbc2;
                      }
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                        FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                      }
                    }
                    else if (0 < iVar12) {
                      unaff_r7[8] = iVar12;
                      iVar10 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))
                                         ((int *)unaff_r7[0xb],iVar10);
                      if (iVar10 != unaff_r7[8]) goto LAB_0c82bbc2;
                    }
                    iVar10 = unaff_r7[5] - unaff_r7[9];
                    if ((iVar10 < 1) ||
                       (iVar12 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))
                                           ((int *)unaff_r7[0xb],unaff_r7[9],iVar10),
                       iVar10 == iVar12)) {
                      pcVar31[0xc] = '\0';
                      pcVar31[0xd] = '\0';
                      pcVar31[0xe] = '\0';
                      pcVar31[0xf] = '\0';
                      goto LAB_0c82bbda;
                    }
                  }
LAB_0c82bbc2:
                  iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                  FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
                }
LAB_0c82bbda:
                Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
                FUN_0c14d9c0(unaff_r7 + 0x1c,unaff_r7 + 0x5c);
                if ((char)unaff_r7[0x1c] != '\0') {
                  iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                  uVar19 = *(uint *)(iVar10 + 0x4c);
                  bVar34 = (*(uint *)(iVar10 + 4) & 0xb0) == 0x20;
                  if (bVar34) {
                    pcVar31 = (char *)0x1;
                  }
                  iVar12 = 0x2cb5aaf5;
                  if (!bVar34) {
                    iVar12 = 0x2cb5aaf4;
                  }
                  unaff_r7[8] = iVar12;
                  if (!bVar34) {
                    pcVar31 = (char *)0x0;
                  }
                  piVar9 = *(int **)(iVar10 + 0x18);
                  unaff_r7[5] = (uint)!bVar34;
                  if (uVar19 == 0xffffffff) {
                    FUN_0c14bd84(unaff_r7 + 0x4c,iVar10);
                    piVar8 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
                    iVar12 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
                    unaff_r7[0xb] = iVar12;
                    FUN_0c150fa0(unaff_r7 + 0x4c);
                    *(int *)(iVar10 + 0x4c) = unaff_r7[0xb];
                  }
                  else {
                    unaff_r7[0xb] = uVar19 & 0xff;
                  }
                  if (piVar9 != (int *)0x0) {
                    iVar12 = *(int *)(iVar10 + 0xc);
                    unaff_r7[9] = iVar12;
                    if (iVar12 < 2) {
                      if ((pcVar31 == (char *)0x0) ||
                         (iVar12 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,pcVar31),
                         iVar12 == 1)) goto LAB_0c82c72e;
                    }
                    else {
                      if (pcVar31 != (char *)0x0) {
                        iVar12 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cb5aaf4,pcVar31);
                        if (iVar12 != 1) goto LAB_0c82bc58;
                        iVar12 = unaff_r7[9];
                      }
                      iVar5 = iVar12 + -1;
                      if (iVar5 < 0xb) {
                        *(char *)(unaff_r7 + 0x4c) = (char)iVar5 * '\x02';
                        iVar12 = (int)unaff_r7 + 0x131;
                      }
                      else {
                        uVar19 = iVar12 + 0xfU & 0xfffffff0;
                        unaff_r7[9] = uVar19;
                        iVar12 = FUN_0c689664(uVar19);
                        unaff_r7[0x4d] = iVar5;
                        unaff_r7[0x4e] = iVar12;
                        unaff_r7[0x4c] = unaff_r7[9] | 1;
                      }
                      uVar35 = func_0x0c4c8980(iVar12,unaff_r7[0xb],iVar5);
                      iVar12 = (int)((ulonglong)uVar35 >> 0x20);
                      *(undefined1 *)((int)uVar35 + iVar5) = 0;
                      bVar34 = (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0;
                      if (bVar34) {
                        iVar12 = unaff_r7[0x4e];
                      }
                      if (!bVar34) {
                        iVar12 = (int)unaff_r7 + 0x131;
                      }
                      iVar12 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar12,iVar5);
                      if (iVar5 == iVar12) {
                        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                          FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                        }
LAB_0c82c72e:
                        if ((unaff_r7[5] == 0) ||
                           (iVar12 = (**(code **)(*piVar9 + 0x30))(piVar9,unaff_r7[8]), iVar12 == 1)
                           ) {
                          *(undefined4 *)(iVar10 + 0xc) = 0;
                          goto LAB_0c82bc70;
                        }
                      }
                      else if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                        FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                      }
                    }
                  }
LAB_0c82bc58:
                  iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                  FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
                }
LAB_0c82bc70:
                Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
                if ((int)((uint)(byte)*puVar29 << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x2e],*puVar29 & 0xfffffffe);
                }
                if (unaff_r7[10] != 0) {
                  FUN_0c688864(((uint *)unaff_r7[0xc])[2],*(uint *)unaff_r7[0xc] & 0xfffffffe);
                }
                goto LAB_0c82b362;
              }
            }
LAB_0c82b152:
            iVar10 = (uint)(byte)unaff_r8[-1] << 0x1f;
            bVar34 = iVar10 < 0;
            if (bVar34) {
              iVar10 = *(int *)(unaff_r8 + 7);
            }
            if (bVar34) {
              unaff_r7[10] = iVar10;
            }
            FUN_0c85475c(3,0x2cca0260,0x2cca01e4,0x60);
            if ((*(uint *)((int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x180) & 5) == 0) {
              piVar9 = *(int **)((int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x188);
              if (*(code **)(*piVar9 + 0x10) == (code *)&UNK_0c20bf6d) {
                uVar17 = piVar9[0xb];
                uVar13 = piVar9[6];
                if (uVar17 < uVar13) {
                  piVar9[0xb] = uVar13;
                  uVar17 = uVar13;
LAB_0c82b1a6:
                  if ((int)((uint)*(byte *)(piVar9 + 8) << 0x1f) < 0) {
                    iVar10 = piVar9[10];
                  }
                  else {
                    iVar10 = (int)piVar9 + 0x21;
                  }
                  uVar17 = uVar17 - iVar10;
                }
                else if (uVar17 != 0) goto LAB_0c82b1a6;
                uVar19 = uVar13 - piVar9[5];
                iVar10 = (int)uVar19 >> 0x1f;
                if (((iVar10 < 0) ||
                    (iVar12 = (int)uVar17 >> 0x1f,
                    (int)((iVar12 - iVar10) - (uint)(uVar17 < uVar19)) < 0 !=
                    (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar17 < uVar19)))))
                   || ((uVar19 != 0 && (uVar13 == 0)))) goto LAB_0c82b288;
              }
              else {
                (**(code **)(*piVar9 + 0x10))(unaff_r7 + 0x14,piVar9,0,0);
                uVar19 = unaff_r7[0x1a];
              }
              uVar19 = uVar19 - 3;
            }
            else {
LAB_0c82b288:
              uVar19 = 0xfffffffc;
            }
            piVar9 = (int *)unaff_r7[8];
            if ((char)piVar9[2] != '\0') {
              uVar19 = uVar19 - (piVar9[1] - *piVar9);
            }
            unaff_r7[0x1c] = (int)unaff_r9;
            unaff_r7[0x1d] = (int)unaff_r9;
            unaff_r7[0x1e] = (int)unaff_r9;
            unaff_r7[0x1f] = (int)unaff_r9;
            unaff_r7[0x20] = (int)unaff_r9;
            unaff_r7[0x21] = (int)unaff_r9;
            unaff_r7[0x22] = uVar19;
            unaff_r7[0x23] = (int)unaff_r9;
            piVar9 = (int *)unaff_r7[0xc];
            iVar10 = unaff_r7[0x1d];
            iVar12 = unaff_r7[0x1e];
            iVar5 = unaff_r7[0x1f];
            *piVar9 = unaff_r7[0x1c];
            piVar9[1] = iVar10;
            piVar9[2] = iVar12;
            piVar9[3] = iVar5;
            iVar10 = unaff_r7[0x21];
            iVar12 = unaff_r7[0x22];
            iVar5 = unaff_r7[0x23];
            piVar9[4] = unaff_r7[0x20];
            piVar9[5] = iVar10;
            piVar9[6] = iVar12;
            piVar9[7] = iVar5;
            FUN_0c14d9c0(unaff_r7 + 0xf,unaff_r7 + 0x5c);
            iVar12 = unaff_r7[0x5c];
            iVar10 = (int)unaff_r7 + *(int *)(iVar12 + -0xc) + 0x170;
            uVar17 = *(uint *)(iVar10 + 0x10);
            unaff_r7[0xb] = uVar17;
            uVar17 = uVar17 & 5;
            unaff_r7[10] = uVar17;
            if (uVar17 == 0) {
              puVar26 = (uint *)unaff_r7[0xc];
              unaff_r7[0xc] = *(int *)(iVar10 + 0x18);
              uVar17 = puVar26[1];
              uVar13 = puVar26[2];
              uVar21 = puVar26[3];
              *puVar29 = *puVar26;
              unaff_r7[0x2d] = uVar17;
              unaff_r7[0x2e] = uVar13;
              unaff_r7[0x2f] = uVar21;
              uVar17 = puVar26[5];
              uVar13 = puVar26[6];
              uVar21 = puVar26[7];
              unaff_r7[0x30] = puVar26[4];
              unaff_r7[0x31] = uVar17;
              unaff_r7[0x32] = uVar13;
              unaff_r7[0x33] = uVar21;
              piVar9 = (int *)unaff_r7[0xc];
              pcVar25 = *(code **)(*piVar9 + 0x14);
              if (pcVar25 == (code *)&UNK_0c20c0e5) {
                pcVar25 = *(code **)(*piVar9 + 0x10);
                if (pcVar25 != (code *)&UNK_0c20bf6d) {
                  (*pcVar25)(unaff_r7 + 0x4c,piVar9,uVar19);
                  iVar10 = unaff_r7[0x52];
                  iVar12 = unaff_r7[0x53];
                  goto LAB_0c82c474;
                }
                uVar17 = piVar9[0xb];
                uVar13 = piVar9[6];
                if (uVar17 < uVar13) {
                  piVar9[0xb] = uVar13;
                  uVar17 = uVar13;
LAB_0c82b322:
                  iVar10 = unaff_r7[0xc];
                  if ((int)((uint)*(byte *)(iVar10 + 0x20) << 0x1f) < 0) {
                    iVar10 = *(int *)(iVar10 + 0x28);
                  }
                  else {
                    iVar10 = iVar10 + 0x21;
                  }
                  if (((int)(uint)(uVar17 - iVar10 < uVar19) <= (int)(uVar17 - iVar10) >> 0x1f) &&
                     ((uVar19 == 0 || (uVar13 != 0)))) {
LAB_0c82c070:
                    *(uint *)(unaff_r7[0xc] + 0x18) = *(int *)(unaff_r7[0xc] + 0x14) + uVar19;
                    goto LAB_0c82b35a;
                  }
                  iVar10 = (int)unaff_r7 + *(int *)(iVar12 + -0xc) + 0x170;
                  unaff_r7[0xb] = *(int *)(iVar10 + 0x10);
                }
                else {
                  if (uVar17 != 0) goto LAB_0c82b322;
                  if (uVar19 == 0) goto LAB_0c82c070;
                }
              }
              else {
                (*pcVar25)(unaff_r7 + 0x4c,unaff_r7[0xc],*puVar29,unaff_r7[0x2d]);
                iVar10 = unaff_r7[0x52];
                iVar12 = unaff_r7[0x53];
LAB_0c82c474:
                if (iVar12 != -1 || iVar10 != -1) goto LAB_0c82b35a;
                iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                unaff_r7[0xb] = *(int *)(iVar10 + 0x10);
              }
              FUN_0c14bd94(iVar10,unaff_r7[0xb] | 4);
            }
LAB_0c82b35a:
            Nfc_NfcID_OPEN_TAI(unaff_r7 + 0xf);
          }
          else {
            pcVar25 = *(code **)(param_3 + 0x18);
            pcVar18 = *(code **)(param_3 + 0x1c);
            unaff_r5 = pcVar18 + -(int)pcVar25;
            if ((int)unaff_r5 < 1) goto LAB_0c82b122;
            if (unaff_r5 < (code *)0xb) {
              *(char *)(unaff_r7 + 0x4c) = (char)unaff_r5 * '\x02';
              pcVar32 = (code *)((int)unaff_r7 + 0x131);
            }
            else {
              unaff_r7[0xb] = (uint)(unaff_r5 + 0x10) & 0xfffffff0;
              pcVar32 = (code *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
              unaff_r7[0x4e] = (int)pcVar32;
              unaff_r7[0x4c] = unaff_r7[0xb] | 1;
              unaff_r7[0x4d] = (int)unaff_r5;
            }
            pcVar22 = pcVar32;
            if (pcVar25 != pcVar18) {
              if ((unaff_r5 + -1 < (code *)0x6) || ((uint)((int)pcVar32 - (int)(pcVar25 + 1)) < 3))
              {
                pcVar25 = pcVar25 + -1;
                pcVar22 = pcVar32 + (int)unaff_r5;
                do {
                  pcVar25 = pcVar25 + 1;
                  pcVar18 = pcVar32 + 1;
                  *pcVar32 = *pcVar25;
                  pcVar32 = pcVar18;
                } while (pcVar18 != pcVar22);
              }
              else {
                unaff_r7[0xb] = (uint)unaff_r5 >> 2;
                pcVar22 = (code *)((uint)unaff_r5 & 0xfffffffc);
                pcVar33 = pcVar22 + (int)pcVar32;
                pcVar6 = pcVar25;
                pcVar15 = pcVar32;
                do {
                  pcVar24 = pcVar15 + 4;
                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar15 = pcVar24;
                } while (pcVar33 != pcVar24);
                pcVar6 = pcVar25 + (int)pcVar22;
                if (pcVar22 == unaff_r5) {
                  pcVar22 = pcVar22 + (int)pcVar32;
                }
                else {
                  *pcVar33 = pcVar25[unaff_r7[0xb] * 4];
                  if (pcVar18 == pcVar6 + 1) {
                    pcVar22 = pcVar32 + (int)unaff_r5;
                  }
                  else {
                    pcVar33[1] = pcVar6[1];
                    pcVar25 = pcVar6 + 2;
                    if (pcVar18 != pcVar25) {
                      pcVar6 = (code *)(uint)(byte)pcVar6[2];
                    }
                    pcVar22 = pcVar32 + (int)unaff_r5;
                    if (pcVar18 != pcVar25) {
                      pcVar33[2] = SUB41(pcVar6,0);
                    }
                  }
                }
              }
            }
            *pcVar22 = (code)0x0;
            pcVar27 = (char *)unaff_r7[0xc];
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              uVar19 = unaff_r7[0x4d];
              iVar10 = unaff_r7[0x4e];
            }
            else {
              uVar19 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
              iVar10 = (int)unaff_r7 + 0x131;
            }
            FUN_0c14d9c0(pcVar27,unaff_r7 + 0x5c);
            if (*pcVar27 != '\0') {
              iVar5 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
              uVar17 = *(uint *)(iVar5 + 4);
              unaff_r7[8] = iVar10 + uVar19;
              iVar12 = iVar10 + uVar19;
              if ((uVar17 & 0xb0) != 0x20) {
                iVar12 = iVar10;
              }
              uVar17 = *(uint *)(iVar5 + 0x4c);
              iVar23 = *(int *)(iVar5 + 0x18);
              unaff_r7[10] = iVar12;
              unaff_r7[0xb] = iVar23;
              if (uVar17 == 0xffffffff) {
                FUN_0c14bd84(puVar29,iVar5);
                piVar9 = (int *)FUN_0c151908(puVar29,0x200f7174);
                iVar12 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
                unaff_r7[9] = iVar12;
                FUN_0c150fa0(puVar29);
                *(int *)(iVar5 + 0x4c) = unaff_r7[9];
              }
              else {
                unaff_r7[9] = uVar17 & 0xff;
              }
              if (unaff_r7[0xb] == 0) goto LAB_0c82b7f0;
              iVar23 = *(int *)(iVar5 + 0xc);
              iVar12 = unaff_r7[10] - iVar10;
              if (iVar23 <= (int)uVar19) {
                if (0 < iVar12) {
                  unaff_r7[9] = iVar12;
                  iVar10 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))((int *)unaff_r7[0xb],iVar10);
                  if (iVar10 != unaff_r7[9]) goto LAB_0c82b7f0;
                }
LAB_0c82c280:
                iVar10 = unaff_r7[8] - unaff_r7[10];
                if ((iVar10 < 1) ||
                   (iVar12 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))
                                       ((int *)unaff_r7[0xb],unaff_r7[10],iVar10), iVar10 == iVar12)
                   ) {
                  *(undefined4 *)(iVar5 + 0xc) = 0;
                  goto LAB_0c82b808;
                }
                goto LAB_0c82b7f0;
              }
              if (0 < iVar12) {
                unaff_r7[4] = iVar23;
                iVar23 = *(int *)unaff_r7[0xb];
                unaff_r7[5] = iVar12;
                iVar10 = (**(code **)(iVar23 + 0x30))((int *)unaff_r7[0xb],iVar10);
                iVar23 = unaff_r7[4];
                if (iVar10 != unaff_r7[5]) goto LAB_0c82b7f0;
              }
              iVar23 = iVar23 - uVar19;
              if (iVar23 < 0xb) {
                *(char *)puVar29 = (char)iVar23 * '\x02';
                iVar10 = (int)unaff_r7 + 0xb1;
              }
              else {
                uVar19 = iVar23 + 0x10U & 0xfffffff0;
                iVar10 = FUN_0c689664(uVar19);
                unaff_r7[0x2d] = iVar23;
                unaff_r7[0x2e] = iVar10;
                *puVar29 = uVar19 | 1;
              }
              uVar35 = func_0x0c4c8980(iVar10,unaff_r7[9],iVar23);
              iVar10 = (int)((ulonglong)uVar35 >> 0x20);
              *(undefined1 *)((int)uVar35 + iVar23) = 0;
              bVar34 = (int)((uint)(byte)*puVar29 << 0x1f) < 0;
              if (bVar34) {
                iVar10 = unaff_r7[0x2e];
              }
              if (!bVar34) {
                iVar10 = (int)unaff_r7 + 0xb1;
              }
              iVar10 = (**(code **)(*(int *)unaff_r7[0xb] + 0x30))
                                 ((int *)unaff_r7[0xb],iVar10,iVar23);
              uVar19 = (uint)(byte)*puVar29;
              if (iVar10 == iVar23) {
                if ((int)(uVar19 << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x2e],*puVar29 & 0xfffffffe);
                }
                goto LAB_0c82c280;
              }
LAB_0c82b7dc:
              if ((int)(uVar19 << 0x1f) < 0) {
                FUN_0c688864(unaff_r7[0x2e],*puVar29 & 0xfffffffe);
              }
LAB_0c82b7f0:
              iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
              FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
            }
LAB_0c82b808:
            Nfc_NfcID_OPEN_TAI(unaff_r7[0xc]);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
            }
          }
LAB_0c82b362:
          FUN_0c14d9c0(puVar29,unaff_r7 + 0x5c);
          if ((byte)*puVar29 != 0) {
            iVar12 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            uVar19 = *(uint *)(iVar12 + 0x4c);
            bVar34 = (*(uint *)(iVar12 + 4) & 0xb0) != 0x20;
            piVar9 = *(int **)(iVar12 + 0x18);
            iVar10 = 0x2cc2b851;
            if (bVar34) {
              iVar10 = 0x2cc2b850;
            }
            unaff_r7[0xb] = iVar10;
            bVar34 = !bVar34;
            uVar17 = (uint)bVar34;
            unaff_r7[0xc] = (uint)!bVar34;
            if (uVar19 == 0xffffffff) {
              unaff_r7[10] = uVar17;
              FUN_0c14bd84(unaff_r7 + 0x4c,iVar12);
              piVar8 = (int *)FUN_0c151908(unaff_r7 + 0x4c,0x200f7174);
              uVar19 = (**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
              FUN_0c150fa0(unaff_r7 + 0x4c);
              uVar17 = unaff_r7[10];
              *(uint *)(iVar12 + 0x4c) = uVar19;
            }
            else {
              uVar19 = uVar19 & 0xff;
            }
            if (piVar9 != (int *)0x0) {
              iVar10 = *(int *)(iVar12 + 0xc);
              if (iVar10 < 2) {
                if ((uVar17 == 0) ||
                   (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc2b850), iVar10 == 1))
                goto LAB_0c82b8ac;
              }
              else {
                if (uVar17 != 0) {
                  iVar5 = *piVar9;
                  unaff_r7[10] = iVar10;
                  iVar5 = (**(code **)(iVar5 + 0x30))(piVar9,0x2cc2b850);
                  iVar10 = unaff_r7[10];
                  if (iVar5 != 1) goto LAB_0c82b3d2;
                }
                iVar5 = iVar10 + -1;
                unaff_r7[10] = iVar5;
                if (iVar5 < 0xb) {
                  *(char *)(unaff_r7 + 0x4c) = (char)iVar5 * '\x02';
                  iVar10 = (int)unaff_r7 + 0x131;
                }
                else {
                  uVar17 = iVar10 + 0xfU & 0xfffffff0;
                  unaff_r7[9] = uVar17;
                  iVar10 = FUN_0c689664(uVar17);
                  unaff_r7[0x4c] = unaff_r7[9] | 1;
                  unaff_r7[0x4d] = unaff_r7[10];
                  unaff_r7[0x4e] = iVar10;
                }
                iVar5 = unaff_r7[10];
                iVar10 = func_0x0c4c8980(iVar10,uVar19,iVar5);
                *(undefined1 *)(iVar10 + iVar5) = 0;
                bVar34 = (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0;
                iVar10 = unaff_r7[10];
                if (bVar34) {
                  iVar5 = unaff_r7[0x4e];
                }
                if (!bVar34) {
                  iVar5 = (int)unaff_r7 + 0x131;
                }
                iVar5 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar5,iVar10);
                if (iVar10 == iVar5) {
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                  }
LAB_0c82b8ac:
                  if ((unaff_r7[0xc] == 0) ||
                     (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,unaff_r7[0xb]), iVar10 == 1)) {
                    *(undefined4 *)(iVar12 + 0xc) = 0;
                    goto LAB_0c82b3ea;
                  }
                }
                else if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                }
              }
            }
LAB_0c82b3d2:
            iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
            FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
          }
LAB_0c82b3ea:
          Nfc_NfcID_OPEN_TAI(puVar29);
          if ((code *)unaff_r7[7] == unaff_r8 + 0xb) goto LAB_0c82b402;
        }
        unaff_r8 = unaff_r8 + 0xc;
LAB_0c82ab32:
        *(undefined8 *)(unaff_r7 + 0x52) = unaff_d8;
        unaff_r7[0x4c] = (int)unaff_r9;
        unaff_r7[0x4d] = (int)unaff_r9;
        unaff_r7[0x4e] = (int)unaff_r9;
        unaff_r7[0x4f] = (int)unaff_r9;
        unaff_r7[0x50] = (int)unaff_r9;
        unaff_r7[0x51] = (int)unaff_r9;
        unaff_r7[0x54] = (int)unaff_r9;
        unaff_r7[0x55] = (int)unaff_r9;
        unaff_r7[0x56] = (int)unaff_r9;
        unaff_r7[0x57] = (int)unaff_r9;
        unaff_r7[0x58] = (int)unaff_r9;
        unaff_r7[0x59] = (int)unaff_r9;
        cVar2 = unaff_r8[-1];
        unaff_r7[10] = (int)unaff_r8;
        if ((int)((uint)(byte)cVar2 << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r8 + 3);
          pcVar25 = *(code **)(unaff_r8 + 7);
        }
        else {
          uVar19 = (uint)((byte)unaff_r8[-1] >> 1);
          pcVar25 = unaff_r8;
        }
        iVar10 = FUN_0c30d084(unaff_r7 + 0x34,pcVar25,pcVar25 + uVar19,unaff_r7 + 0x4c);
        cVar2 = unaff_r8[-1];
        unaff_r7[9] = iVar10;
        if ((int)((uint)(byte)cVar2 << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r8 + 3);
          unaff_r5 = *(code **)(unaff_r8 + 7);
        }
        else {
          uVar19 = (uint)((byte)unaff_r8[-1] >> 1);
          unaff_r5 = unaff_r8;
        }
        unaff_r7[8] = (int)(unaff_r5 + uVar19);
        unaff_r7[0xc] = unaff_r7[0x4c];
        uVar19 = unaff_r7[0xd] - (int)param_3;
        uVar17 = unaff_r7[0x4d] - unaff_r7[0x4c];
        pcVar25 = (code *)(((int)uVar17 >> 2) * -0x55555555);
        unaff_r6 = unaff_r7[0x52];
        unaff_r7[0xb] = uVar19;
        if (uVar19 < uVar17) {
          pcVar32 = pcVar25 + ((int)uVar19 >> 2) * 0x55555555;
          puVar4 = (undefined4 *)unaff_r7[0xd];
          pcVar18 = (code *)((unaff_r7[0x40] - (int)puVar4 >> 2) * -0x55555555);
          if (pcVar18 < pcVar32) {
            if ((int)uVar17 < 0) {
LAB_0c82ad84:
              do {
                heapcheck();
                if ((int)pcVar18 << 0x1f < 0) {
                  FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
                }
                if ((unaff_r8 == (code *)0x0) ||
                   (iVar10 = (**(code **)(*(int *)unaff_r9 + 0x30))(unaff_r9,unaff_r7[0xd],unaff_r8)
                   , iVar10 == 1)) {
                  *(undefined4 *)(unaff_r5 + 0xc) = 0;
                }
                else {
                  iVar10 = (int)unaff_r7 + *(int *)(unaff_r7[0x5c] + -0xc) + 0x170;
                  FUN_0c14bd94(iVar10,*(uint *)(iVar10 + 0x10) | 5);
                }
                Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x3e);
                pcVar18 = (code *)(uint)(byte)*pcVar25;
                if ((int)pcVar18 << 0x1f < 0) goto LAB_0c82ad70;
                pcVar18 = (code *)(uint)((byte)*pcVar25 >> 1);
              } while (pcVar18 == (code *)0x0);
              pcVar25 = pcVar25 + 2;
              unaff_r5 = pcVar18 + -1;
              goto LAB_0c82aa78;
            }
            uVar19 = unaff_r7[0x40] - (int)param_3;
            iVar10 = (int)uVar19 >> 2;
            if (uVar19 < 0x7fffffed) {
              if ((code *)(iVar10 * 0x55555556) <= pcVar25 &&
                  pcVar25 + iVar10 * -0x55555556 != (code *)0x0) goto LAB_0c82b686;
              if (iVar10 * 0x55555556 != 0) {
                uVar17 = iVar10 * 8;
                goto LAB_0c82b686;
              }
              unaff_r7[5] = 0;
              iVar10 = 0;
            }
            else {
              uVar17 = 0xfffffffc;
LAB_0c82b686:
              unaff_r7[4] = uVar19;
              unaff_r7[5] = uVar17;
              iVar10 = FUN_0c689664(uVar17);
              uVar19 = unaff_r7[4];
              unaff_r7[5] = iVar10 + unaff_r7[5];
            }
            pcVar22 = (code *)(unaff_r7[0xb] + iVar10);
            pcVar18 = pcVar22;
            do {
              if (pcVar18 != (code *)0x0) {
                *(code **)pcVar18 = unaff_r9;
                *(code **)(pcVar18 + 4) = unaff_r9;
                pcVar18[8] = SUB41(unaff_r9,0);
              }
              pcVar18 = pcVar18 + 0xc;
            } while (pcVar22 + (int)pcVar32 * 0xc != pcVar18);
            pcVar18 = pcVar22 + ((((int)pcVar32 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                                0xc;
            if ((code *)unaff_r7[0xd] != param_3) {
              unaff_r7[4] = unaff_r6;
              unaff_r7[0xb] = (int)unaff_r5;
              pcVar32 = (code *)unaff_r7[0xd];
              pcVar6 = pcVar22;
              do {
                pcVar15 = pcVar32 + -0xc;
                uVar11 = *(undefined4 *)(pcVar32 + -8);
                uVar16 = *(undefined4 *)(pcVar32 + -4);
                *(undefined4 *)(pcVar6 + -0xc) = *(undefined4 *)pcVar15;
                *(undefined4 *)(pcVar6 + -8) = uVar11;
                *(undefined4 *)(pcVar6 + -4) = uVar16;
                pcVar32 = pcVar15;
                pcVar6 = pcVar6 + -0xc;
              } while (param_3 != pcVar15);
              unaff_r5 = (code *)unaff_r7[0xb];
              unaff_r6 = unaff_r7[4];
              pcVar22 = pcVar22 + ((((uint)((unaff_r7[0xd] + -0xc) - (int)param_3) >> 2) *
                                    0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
            }
            unaff_r7[0x3e] = (int)pcVar22;
            unaff_r7[0x3f] = (int)pcVar18;
            unaff_r7[0x40] = unaff_r7[5];
            if (param_3 != (code *)0x0) {
              unaff_r7[0xd] = (int)pcVar22;
              FUN_0c688864(param_3,uVar19);
              pcVar22 = (code *)unaff_r7[0xd];
            }
            unaff_r7[0xb] = (int)pcVar18 - (int)pcVar22;
            unaff_r7[0xd] = (int)pcVar18;
            param_1 = (code *)(((int)pcVar18 - (int)pcVar22 >> 2) * -0x55555555);
            param_3 = pcVar22;
            goto LAB_0c82ac38;
          }
          puVar30 = puVar4 + (int)pcVar32 * 3;
          if (puVar4 != (undefined4 *)0x0) goto LAB_0c82abf8;
          if (puVar30 != (undefined4 *)0xc) {
            puVar4 = (undefined4 *)0xc;
LAB_0c82abf8:
            do {
              *(code *)(puVar4 + 2) = SUB41(unaff_r9,0);
              *puVar4 = unaff_r9;
              puVar4[1] = unaff_r9;
              puVar4 = puVar4 + 3;
            } while (puVar30 != puVar4);
          }
          iVar10 = unaff_r7[0xd] +
                   ((((int)pcVar32 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc;
          unaff_r7[0xd] = iVar10;
          unaff_r7[0x3f] = iVar10;
          unaff_r7[0xb] = iVar10 - (int)param_3;
          param_1 = (code *)((iVar10 - (int)param_3 >> 2) * -0x55555555);
        }
        else {
          param_1 = (code *)(((int)uVar19 >> 2) * -0x55555555);
          if (uVar17 < uVar19) {
            unaff_r7[0xb] = uVar17;
            unaff_r7[0xd] = (int)(param_3 + uVar17);
            unaff_r7[0x3f] = (int)(param_3 + uVar17);
            param_1 = pcVar25;
          }
        }
LAB_0c82ac38:
      } while (param_1 == (code *)0x0);
    } while (pcVar25 == (code *)0x0);
    unaff_r4 = pcVar25;
    unaff_r10 = param_3;
    if (param_1 <= pcVar25) {
      unaff_r4 = param_1;
    }
  } while( true );
code_r0x0c82ab26:
  unaff_r8 = (code *)(unaff_r7[0x11] + 1);
  unaff_r9 = (code *)0x0;
  param_3 = (code *)0x0;
  unaff_r7[0xd] = 0;
  goto LAB_0c82ab32;
LAB_0c82b83a:
  uVar19 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
  if (uVar19 == 0) goto LAB_0c82b490;
  puVar14 = (undefined1 *)((int)unaff_r7 + uVar19 + 0x130);
  if (*(char *)((int)unaff_r7 + uVar19 + 0x130) != ',') goto LAB_0c82b490;
  *(byte *)(unaff_r7 + 0x4c) = ((*(byte *)(unaff_r7 + 0x4c) >> 1) - 1) * '\x02';
  goto LAB_0c82b85a;
LAB_0c82ad70:
  unaff_r5 = *(code **)(pcVar25 + 4);
  if (unaff_r5 == (code *)0x0) goto LAB_0c82ad84;
  unaff_r5 = unaff_r5 + -1;
  pcVar25 = (code *)(*(int *)(pcVar25 + 8) + 1);
  if ((code *)0xffffffef < unaff_r5) goto LAB_0c82ad84;
LAB_0c82aa78:
  if (unaff_r5 < (code *)0xb) {
    *(char *)(unaff_r7 + 0x4c) = (char)((int)unaff_r5 << 1);
    iVar10 = (int)unaff_r7 + 0x131;
    if (unaff_r5 != (code *)0x0) goto LAB_0c82bd18;
  }
  else {
    iVar10 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
    unaff_r7[0x4d] = (int)unaff_r5;
    unaff_r7[0x4e] = iVar10;
    unaff_r7[0x4c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
LAB_0c82bd18:
    iVar10 = func_0x0c4c7d80(iVar10,pcVar25,unaff_r5);
  }
  unaff_r5[iVar10] = (code)0x0;
  FUN_0c858638(unaff_r7 + 0x11,unaff_r7 + 0x4c,0x26);
  pcVar18 = (code *)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f);
  if ((int)pcVar18 < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  FUN_0c151d08(unaff_r7 + 0x34);
  iVar10 = FUN_0c151908(unaff_r7 + 0x34,0x200f7174);
  unaff_r7[0x35] = iVar10;
  iVar10 = FUN_0c151908(unaff_r7 + 0x34,0x200f6ef8);
  pcVar25 = (code *)0x0;
  unaff_d8 = 0;
  unaff_r5 = (code *)0x2cca025d;
  unaff_r7[0x36] = iVar10;
  unaff_r7[0x38] = 0;
  unaff_r7[0x39] = 0;
  unaff_r7[0x3c] = 0;
  unaff_r7[0x3d] = 0;
  unaff_r7[0x3b] = 0;
  *(undefined2 *)(unaff_r7 + 0x37) = 0;
  unaff_r7[0x3a] = 0;
  iVar10 = FUN_0c311038(unaff_r7 + 0x34,0x2cca0220,0x2cca025d);
  if (iVar10 != 0x2cca025d) goto LAB_0c82ad84;
  unaff_r7[0x44] = 0;
  unaff_r7[0x45] = 0;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3f] = 0;
  unaff_r7[0x40] = 0;
  unaff_r7[0x41] = 0;
  unaff_r7[0x42] = 0;
  unaff_r7[0x43] = 0;
  unaff_r7[0x46] = 0;
  unaff_r7[0x47] = 0;
  unaff_r7[0x48] = 0;
  unaff_r7[0x49] = 0;
  unaff_r7[0x4a] = 0;
  unaff_r7[0x4b] = 0;
  unaff_r7[7] = unaff_r7[0x12];
  param_3 = pcVar25;
  if (unaff_r7[0x11] != unaff_r7[0x12]) goto code_r0x0c82ab26;
LAB_0c82b402:
  unaff_r9 = param_3;
  if (unaff_r7[0x69] << 0x1b < 0) {
    pcVar22 = (code *)unaff_r7[0x68];
    pcVar18 = (code *)unaff_r7[99];
    pcVar25 = (code *)unaff_r7[0x62];
    pcVar32 = pcVar22;
    if (pcVar22 < pcVar18) {
      pcVar32 = pcVar18;
    }
    unaff_r5 = pcVar32 + -(int)pcVar25;
    if (pcVar22 < pcVar18) {
      unaff_r7[0x68] = (int)pcVar18;
    }
    if ((code *)0xffffffef < unaff_r5) goto LAB_0c82ad84;
    if (unaff_r5 < (code *)0xb) {
      *(char *)(unaff_r7 + 0x4c) = (char)unaff_r5 * '\x02';
      pcVar18 = (code *)((int)unaff_r7 + 0x131);
    }
    else {
      pcVar18 = (code *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x4c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x4d] = (int)unaff_r5;
      unaff_r7[0x4e] = (int)pcVar18;
    }
    pcVar22 = pcVar18;
    if (pcVar25 != pcVar32) {
      if ((unaff_r5 + -1 < (code *)0x6) || ((uint)((int)pcVar18 - (int)(pcVar25 + 1)) < 3)) {
        pcVar25 = pcVar25 + -1;
        pcVar32 = pcVar18;
        do {
          pcVar25 = pcVar25 + 1;
          pcVar6 = pcVar32 + 1;
          *pcVar32 = *pcVar25;
          pcVar32 = pcVar6;
          pcVar22 = unaff_r5 + (int)pcVar18;
        } while (unaff_r5 + (int)pcVar18 != pcVar6);
      }
      else {
        pcVar33 = (code *)((uint)unaff_r5 & 0xfffffffc);
        pcVar15 = pcVar33 + (int)pcVar25;
        pcVar6 = pcVar25;
        do {
          pcVar24 = pcVar6 + 4;
          *(undefined4 *)pcVar22 = *(undefined4 *)pcVar6;
          pcVar22 = pcVar22 + 4;
          pcVar6 = pcVar24;
        } while (pcVar15 != pcVar24);
        pcVar6 = pcVar18 + (int)pcVar33;
        pcVar22 = pcVar6;
        if (pcVar33 != unaff_r5) {
          pcVar18[((uint)unaff_r5 >> 2) * 4] = pcVar25[((uint)unaff_r5 >> 2) * 4];
          if (pcVar32 == pcVar15 + 1) {
            pcVar22 = unaff_r5 + (int)pcVar18;
          }
          else {
            pcVar22 = unaff_r5 + (int)pcVar18;
            pcVar6[1] = pcVar15[1];
            pcVar25 = pcVar15 + 2;
            bVar34 = pcVar32 != pcVar25;
            if (bVar34) {
              pcVar25 = (code *)(uint)(byte)pcVar15[2];
            }
            if (bVar34) {
              pcVar6[2] = SUB41(pcVar25,0);
            }
          }
        }
      }
    }
    *pcVar22 = (code)0x0;
    bVar3 = *(byte *)(unaff_r7 + 0x4c);
  }
  else {
    pcVar18 = (code *)(unaff_r7[0x69] & 8);
    if (pcVar18 == (code *)0x0) {
      unaff_r7[0x4c] = 0;
      unaff_r7[0x4d] = 0;
      unaff_r7[0x4e] = 0;
      goto LAB_0c82b83a;
    }
    unaff_r5 = (code *)unaff_r7[0x5f];
    pcVar32 = (code *)unaff_r7[0x61];
    pcVar25 = pcVar32 + -(int)unaff_r5;
    if ((code *)0xffffffef < pcVar25) goto LAB_0c82ad84;
    if (pcVar25 < (code *)0xb) {
      *(char *)(unaff_r7 + 0x4c) = (char)pcVar25 * '\x02';
      pcVar18 = (code *)((int)unaff_r7 + 0x131);
    }
    else {
      pcVar18 = (code *)FUN_0c689664((uint)(pcVar25 + 0x10) & 0xfffffff0);
      unaff_r7[0x4d] = (int)pcVar25;
      unaff_r7[0x4e] = (int)pcVar18;
      unaff_r7[0x4c] = (uint)(pcVar25 + 0x10) & 0xfffffff0 | 1;
    }
    if (unaff_r5 != pcVar32) {
      if ((pcVar25 + -1 < (code *)0x6) || ((uint)((int)pcVar18 - (int)(unaff_r5 + 1)) < 3)) {
        pcVar32 = unaff_r5 + -1;
        pcVar22 = pcVar18;
        do {
          pcVar32 = pcVar32 + 1;
          pcVar6 = pcVar22 + 1;
          *pcVar22 = *pcVar32;
          pcVar22 = pcVar6;
        } while (pcVar6 != pcVar25 + (int)pcVar18);
      }
      else {
        pcVar33 = (code *)((uint)pcVar25 & 0xfffffffc);
        pcVar15 = unaff_r5 + (int)pcVar33;
        pcVar22 = pcVar18;
        pcVar6 = unaff_r5;
        do {
          pcVar24 = pcVar6 + 4;
          *(undefined4 *)pcVar22 = *(undefined4 *)pcVar6;
          pcVar22 = pcVar22 + 4;
          pcVar6 = pcVar24;
        } while (pcVar15 != pcVar24);
        if (pcVar25 != pcVar33) {
          pcVar18[((uint)pcVar25 >> 2) * 4] = unaff_r5[((uint)pcVar25 >> 2) * 4];
          if ((pcVar32 != pcVar15 + 1) &&
             ((pcVar33 + (int)pcVar18)[1] = pcVar15[1], pcVar32 != pcVar15 + 2)) {
            (pcVar33 + (int)pcVar18)[2] = pcVar15[2];
          }
        }
      }
      pcVar18 = pcVar25 + (int)pcVar18;
    }
    *pcVar18 = (code)0x0;
    bVar3 = *(byte *)(unaff_r7 + 0x4c);
  }
  if ((bVar3 & 1) == 0) goto LAB_0c82b83a;
  if (unaff_r7[0x4d] == 0) goto LAB_0c82b490;
  iVar10 = unaff_r7[0x4d] + -1;
  puVar14 = (undefined1 *)(unaff_r7[0x4e] + iVar10);
  if (*(char *)(unaff_r7[0x4e] + iVar10) != ',') goto LAB_0c82b490;
  unaff_r7[0x4d] = iVar10;
LAB_0c82b85a:
  *puVar14 = 0;
LAB_0c82b490:
  FUN_0c15d6e0(unaff_r7 + 0x4c,0x7d);
  iVar10 = unaff_r7[0x4d];
  iVar12 = unaff_r7[0x4e];
  piVar9 = (int *)unaff_r7[6];
  *piVar9 = unaff_r7[0x4c];
  piVar9[1] = iVar10;
  piVar9[2] = iVar12;
  if (param_3 != (code *)0x0) {
    FUN_0c688864(param_3,unaff_r7[0x40] - (int)param_3);
  }
  piVar9 = (int *)unaff_r7[0x3c];
  if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
    if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piVar9[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar9[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar9 + 8))(piVar9);
    }
    FUN_0c15ca60(piVar9);
  }
  FUN_0c150fa0(unaff_r7 + 0x34);
  puVar29 = (uint *)unaff_r7[0x11];
  if (puVar29 != (uint *)0x0) {
    puVar26 = (uint *)unaff_r7[0x12];
    if (puVar29 != puVar26) {
      do {
        while (puVar1 = puVar26 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar26 = puVar1;
          if (puVar29 == puVar1) goto LAB_0c82b4f4;
        }
        FUN_0c688864(puVar26[-1],*puVar1 & 0xfffffffe);
        puVar26 = puVar1;
      } while (puVar29 != puVar1);
LAB_0c82b4f4:
      puVar26 = (uint *)unaff_r7[0x11];
    }
    unaff_r7[0x12] = (int)puVar29;
    FUN_0c688864(puVar26,unaff_r7[0x13] - (int)puVar26);
  }
  unaff_r7[0x5a] = 0x2ccca5b4;
  unaff_r7[0x6a] = 0x2ccca5dc;
  unaff_r7[0x5c] = 0x2ccca5c8;
  unaff_r7[0x5d] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x65) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x67],unaff_r7[0x65] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x5d);
  FUN_0c14e034(unaff_r7 + 0x5a,0x2ccca584);
  iIK(unaff_r7 + 0x6a);
  return unaff_r7[6];
}


