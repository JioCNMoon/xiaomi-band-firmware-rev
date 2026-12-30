// FUN_0c0f4bdc @ 0xc0f4bdc  (thumb)

int FUN_0c0f4bdc(int *param_1)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  char cVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  undefined1 uVar14;
  short *psVar15;
  ushort *puVar16;
  byte *pbVar17;
  int *piVar18;
  undefined1 *puVar19;
  ushort uVar20;
  uint uVar21;
  int iVar22;
  ushort uVar23;
  undefined1 *puVar24;
  int *piVar25;
  char *pcVar26;
  uint uVar27;
  char cVar28;
  uint uVar29;
  undefined8 uVar30;
  char acStack_88 [8];
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  int iStack_30;
  
  bVar1 = *(byte *)((int)param_1 + 0x4f);
  uVar27 = bVar1 & 0xa0;
  if ((bVar1 & 0xa0) != 0) {
    return 6;
  }
  pcVar26 = (char *)*param_1;
  psVar15 = *(short **)(pcVar26 + 0x10);
  if (*psVar15 == 0) {
    sVar11 = 0;
    uVar27 = 0;
  }
  else {
    do {
      psVar15 = psVar15 + 1;
      sVar11 = *psVar15;
      uVar27 = uVar27 + 1;
    } while (sVar11 != 0);
  }
  if (*pcVar26 == '\x04') {
    uVar21 = (uVar27 + 0xe) / 0xf;
    iVar7 = FUN_0c0f49d0(param_1,uVar21 + 2,sVar11,(uVar27 + 0xe) * -0x77777777);
    if (iVar7 == 0) {
      param_1[0x14] = param_1[0xc] + (uVar21 + 1) * -0x20;
      if ((int)((uint)*(byte *)((int)param_1 + 7) << 0x1d) < 0) {
        uVar27 = *(byte *)((int)param_1 + 7) & 0xfb;
        *(char *)((int)param_1 + 7) = (char)uVar27;
        if (uVar27 == 3) {
          iVar22 = param_1[6];
          uVar27 = param_1[2];
          if (iVar22 != 0) {
            iVar13 = *param_1;
            if ((1 < uVar27) && (uVar21 = uVar27, uVar27 < *(uint *)(iVar13 + 0x20))) {
              do {
                uVar6 = uVar21 + 1;
                iVar13 = FUN_0c0f1cd0(iVar13,uVar21,uVar6);
                if (iVar13 != 0) {
                  return iVar13;
                }
                if ((iVar22 + uVar27) - 1 == uVar21) goto LAB_0c0f5638;
                iVar13 = *param_1;
                uVar21 = uVar6;
              } while (uVar6 < *(uint *)(iVar13 + 0x20));
            }
            return 2;
          }
LAB_0c0f5638:
          *(undefined1 *)((int)param_1 + 7) = 0;
        }
        iVar22 = param_1[7];
        iVar13 = param_1[0xd];
        while (iVar22 != 0) {
          uVar27 = (iVar13 - iVar22) + 1;
          if (iVar22 == 1) {
            iVar22 = -1;
          }
          else {
            iVar22 = (iVar13 - iVar22) + 2;
          }
          if (uVar27 < 2) {
            return 2;
          }
          if (*(uint *)(*param_1 + 0x20) <= uVar27) {
            return 2;
          }
          iVar22 = FUN_0c0f1cd0(*param_1,uVar27,iVar22);
          if (iVar22 != 0) {
            return iVar22;
          }
          iVar22 = param_1[7] + -1;
          param_1[7] = iVar22;
        }
        if (param_1[2] != 0) {
          iStack_80 = *param_1;
          iStack_78 = param_1[8];
          iStack_30 = param_1[10];
          uStack_7c = CONCAT13((char)param_1[9],(undefined3)uStack_7c);
          uStack_70 = param_1[9] & 0xffffff00;
          uStack_6c = 0;
          uStack_64 = 0;
          iVar22 = FUN_0c0f2b40(&iStack_80);
          if (iVar22 != 0) {
            return iVar22;
          }
          iVar22 = FUN_0c0f3aac(&iStack_80);
          if (iVar22 != 0) {
            return iVar22;
          }
          lVar2 = (ulonglong)*(ushort *)(pcVar26 + 10) * (ulonglong)*(ushort *)(pcVar26 + 0xc) +
                  *(longlong *)(param_1 + 4);
          uVar27 = (uint)((ulonglong)lVar2 >> 0x20);
          *(longlong *)(param_1 + 4) = lVar2;
          iVar22 = *(int *)(pcVar26 + 0x14);
          *(int *)(iVar22 + 0x38) = (int)lVar2;
          *(uint *)(iVar22 + 0x3c) =
               uVar27 & 0xff | (uVar27 >> 8 & 0xff) << 8 | (uVar27 >> 0x10 & 0xff) << 0x10 |
               uVar27 & 0xff000000;
          uVar27 = param_1[5];
          iVar22 = *(int *)(pcVar26 + 0x14);
          iVar13 = param_1[4];
          *(uint *)(iVar22 + 0x2c) =
               uVar27 & 0xff | (uVar27 >> 8 & 0xff) << 8 | (uVar27 >> 0x10 & 0xff) << 0x10 |
               uVar27 & 0xff000000;
          *(int *)(iVar22 + 0x28) = iVar13;
          *(byte *)(*(int *)(pcVar26 + 0x14) + 0x21) = *(byte *)((int)param_1 + 7) | 1;
          iVar22 = FUN_0c0f2fac(&iStack_80);
          if (iVar22 != 0) {
            return iVar22;
          }
        }
      }
      puVar24 = *(undefined1 **)(pcVar26 + 0x14);
      uVar27 = 0;
      psVar15 = *(short **)(pcVar26 + 0x10);
      func_0x0c4c8980(puVar24 + 1,0,0x3f);
      *puVar24 = 0x85;
      uVar12 = 1;
      puVar9 = (undefined1 *)0x40;
      uVar21 = 0;
      puVar24[0x20] = 0xc0;
      cVar10 = '\0';
      do {
        cVar28 = cVar10;
        *(undefined2 *)(puVar24 + (int)puVar9) = 0xc1;
        puVar19 = puVar24 + (int)puVar9;
        do {
          uVar20 = uVar12;
          uVar23 = uVar12;
          if (uVar12 != 0) {
            uVar12 = psVar15[uVar21];
            uVar20 = uVar12;
            uVar23 = uVar12;
            if (uVar12 != 0) {
              uVar21 = uVar27 + 1 & 0xff;
              uVar27 = uVar21;
              uVar20 = uVar12 >> 8;
              uVar23 = uVar12 & 0xff;
            }
          }
          puVar9 = puVar19 + (4 - (int)puVar24);
          puVar19[3] = (char)uVar20;
          puVar19[2] = (char)uVar23;
          puVar19 = puVar19 + 2;
        } while (((uint)puVar9 & 0x1f) != 0);
        cVar10 = cVar28 + '\x01';
      } while (psVar15[uVar21] != 0);
      puVar24[0x23] = (char)uVar27;
      puVar24[1] = cVar28 + '\x02';
      uVar27 = 0;
      if (*psVar15 == 0) {
        uVar14 = 0;
        uVar4 = 0;
      }
      else {
        do {
          psVar15 = psVar15 + 1;
          uVar21 = FUN_0c0f8ba0();
          iVar22 = (uVar21 & 0xff) + ((uVar27 & 1) << 0xf | uVar27 >> 1);
          uVar21 = ((uVar21 << 0x10) >> 0x18) +
                   ((uint)(iVar22 * 0x10000) >> 0x11 | iVar22 * 0x8000 & 0xffffU);
          uVar27 = uVar21 & 0xffff;
        } while (*psVar15 != 0);
        uVar14 = (undefined1)uVar21;
        uVar4 = (undefined1)(uVar27 >> 8);
      }
      puVar24[0x24] = uVar14;
      puVar24[0x25] = uVar4;
    }
  }
  else {
    piVar25 = param_1 + 0x11;
    iStack_80 = *piVar25;
    uStack_7c = param_1[0x12];
    iStack_78 = param_1[0x13];
    if ((bVar1 & 1) == 0) {
LAB_0c0f4eb8:
      if ((bVar1 & 2) == 0) {
        uVar30 = FUN_0c0f49d0(param_1,1);
        uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
        if ((int)uVar30 != 0) {
          return (int)uVar30;
        }
      }
      else {
        uVar21 = (uVar27 + 0xc) / 0xd;
        uVar30 = FUN_0c0f49d0(param_1,uVar21 + 1);
        uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
        if ((int)uVar30 != 0) {
          return (int)uVar30;
        }
        if (uVar27 + 0xc != 0xc) {
          uVar30 = FUN_0c0f2b40(param_1,param_1[0xc] + uVar21 * -0x20);
          uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
          if ((int)uVar30 != 0) {
            return (int)uVar30;
          }
          iVar7 = ((uint)*(byte *)(param_1 + 0x11) << 7 | (uint)(*(byte *)(param_1 + 0x11) >> 1)) +
                  (uint)*(byte *)((int)param_1 + 0x45);
          iVar7 = (uint)*(byte *)((int)param_1 + 0x46) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          iVar7 = (uint)*(byte *)((int)param_1 + 0x47) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          iVar7 = (uint)*(byte *)(param_1 + 0x12) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          iVar7 = (uint)*(byte *)((int)param_1 + 0x49) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          iVar7 = (uint)*(byte *)((int)param_1 + 0x4a) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          iVar7 = (uint)*(byte *)((int)param_1 + 0x4b) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          iVar7 = (uint)*(byte *)(param_1 + 0x13) +
                  ((uint)(iVar7 * 0x1000000) >> 0x19 | iVar7 * 0x80 & 0xffU);
          bVar1 = *(char *)((int)param_1 + 0x4d) +
                  ((byte)((uint)(iVar7 * 0x1000000) >> 0x19) | (char)iVar7 * -0x80);
          cVar10 = *(char *)((int)param_1 + 0x4e);
          do {
            iVar7 = FUN_0c0f1c24(pcVar26,uVar8,param_1[0xe],param_1[0xf]);
            if (iVar7 != 0) {
              return iVar7;
            }
            pbVar17 = (byte *)param_1[0x10];
            iVar7 = *(int *)(pcVar26 + 0x10);
            pbVar17[0x1a] = 0;
            pbVar17[0x1b] = 0;
            bVar3 = (byte)uVar21;
            pbVar17[0xd] = cVar10 + (bVar1 >> 1 | bVar1 * -0x80);
            iVar22 = (uVar21 & 0xff) - 1;
            pbVar17[0xb] = 0xf;
            pbVar17[0xc] = 0;
            sVar11 = *(short *)(iVar7 + iVar22 * 0x1a);
            pbVar17[1] = (byte)sVar11;
            pbVar17[2] = (byte)((ushort)sVar11 >> 8);
            if ((ushort)(sVar11 - 1U) < 0xfffe) {
              iVar13 = iVar22 * 0xd + 1;
              sVar11 = *(short *)(iVar7 + iVar13 * 2);
              pbVar17[3] = (byte)sVar11;
              pbVar17[4] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fb0;
              iVar13 = iVar13 * 2 + iVar7;
              sVar11 = *(short *)(iVar13 + 2);
              pbVar17[5] = (byte)sVar11;
              pbVar17[6] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fb4;
              sVar11 = *(short *)(iVar13 + 4);
              pbVar17[7] = (byte)sVar11;
              pbVar17[8] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fb8;
              sVar11 = *(short *)(iVar13 + 6);
              pbVar17[9] = (byte)sVar11;
              pbVar17[10] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fbc;
              sVar11 = *(short *)(iVar13 + 8);
              pbVar17[0xe] = (byte)sVar11;
              pbVar17[0xf] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fc0;
              sVar11 = *(short *)(iVar13 + 10);
              pbVar17[0x10] = (byte)sVar11;
              pbVar17[0x11] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fc4;
              sVar11 = *(short *)(iVar13 + 0xc);
              pbVar17[0x12] = (byte)sVar11;
              pbVar17[0x13] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fc8;
              sVar11 = *(short *)(iVar13 + 0xe);
              pbVar17[0x14] = (byte)sVar11;
              pbVar17[0x15] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fcc;
              sVar11 = *(short *)(iVar13 + 0x10);
              pbVar17[0x16] = (byte)sVar11;
              pbVar17[0x17] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fd0;
              sVar11 = *(short *)(iVar13 + 0x12);
              pbVar17[0x18] = (byte)sVar11;
              pbVar17[0x19] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fd4;
              sVar11 = *(short *)(iVar13 + 0x14);
              pbVar17[0x1c] = (byte)sVar11;
              pbVar17[0x1d] = (byte)((ushort)sVar11 >> 8);
              if (0xfffd < (ushort)(sVar11 - 1U)) goto LAB_0c0f4fd8;
              sVar11 = *(short *)(iVar13 + 0x16);
              pbVar17[0x1e] = (byte)sVar11;
              pbVar17[0x1f] = (byte)((ushort)sVar11 >> 8);
              if ((0xfffd < (ushort)(sVar11 - 1U)) ||
                 (*(short *)(iVar7 + iVar22 * 0x1a + 0x1a) == 0)) goto LAB_0c0f4fdc;
            }
            else {
              pbVar17[3] = 0xff;
              pbVar17[4] = 0xff;
LAB_0c0f4fb0:
              pbVar17[5] = 0xff;
              pbVar17[6] = 0xff;
LAB_0c0f4fb4:
              pbVar17[7] = 0xff;
              pbVar17[8] = 0xff;
LAB_0c0f4fb8:
              pbVar17[9] = 0xff;
              pbVar17[10] = 0xff;
LAB_0c0f4fbc:
              pbVar17[0xe] = 0xff;
              pbVar17[0xf] = 0xff;
LAB_0c0f4fc0:
              pbVar17[0x10] = 0xff;
              pbVar17[0x11] = 0xff;
LAB_0c0f4fc4:
              pbVar17[0x12] = 0xff;
              pbVar17[0x13] = 0xff;
LAB_0c0f4fc8:
              pbVar17[0x14] = 0xff;
              pbVar17[0x15] = 0xff;
LAB_0c0f4fcc:
              pbVar17[0x16] = 0xff;
              pbVar17[0x17] = 0xff;
LAB_0c0f4fd0:
              pbVar17[0x18] = 0xff;
              pbVar17[0x19] = 0xff;
LAB_0c0f4fd4:
              pbVar17[0x1c] = 0xff;
              pbVar17[0x1d] = 0xff;
LAB_0c0f4fd8:
              pbVar17[0x1e] = 0xff;
              pbVar17[0x1f] = 0xff;
LAB_0c0f4fdc:
              bVar3 = bVar3 | 0x40;
            }
            *pbVar17 = bVar3;
            pcVar26[3] = '\x01';
            uVar30 = FUN_0c0f39ac(param_1,0);
            uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
            if ((int)uVar30 != 0) {
              return (int)uVar30;
            }
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
      }
      iVar7 = FUN_0c0f1c24(pcVar26,uVar8,param_1[0xe],param_1[0xf]);
      if (iVar7 == 0) {
        func_0x0c4c8980(param_1[0x10],0,0x20);
        iVar22 = param_1[0x12];
        piVar18 = (int *)param_1[0x10];
        *piVar18 = *piVar25;
        piVar18[1] = iVar22;
        iVar22 = param_1[0x13];
        *(undefined1 *)((int)piVar18 + 10) = *(undefined1 *)((int)param_1 + 0x4e);
        *(short *)(piVar18 + 2) = (short)iVar22;
        *(byte *)(param_1[0x10] + 0xc) = *(byte *)((int)param_1 + 0x4f) & 0x18;
        pcVar26[3] = '\x01';
      }
    }
    else {
      uVar21 = 1;
      *(undefined1 *)((int)param_1 + 0x4f) = 0x40;
      do {
        puVar16 = *(ushort **)(pcVar26 + 0x10);
        *piVar25 = iStack_80;
        param_1[0x12] = uStack_7c;
        *(short *)(param_1 + 0x13) = (short)iStack_78;
        *(char *)((int)param_1 + 0x4e) = (char)((uint)iStack_78 >> 0x10);
        if (uVar21 < 6) {
          acStack_88[7] = (char)uVar21 + '0';
LAB_0c0f5298:
          cVar10 = (char)param_1[0x11];
          iVar7 = 6;
          acStack_88[6] = '~';
joined_r0x0c0f52a4:
          if (cVar10 == ' ') {
LAB_0c0f5322:
            iVar22 = 0;
          }
          else {
LAB_0c0f52a6:
            if (*(char *)((int)param_1 + 0x45) == ' ') {
LAB_0c0f53ce:
              iVar22 = 1;
            }
            else if (*(char *)((int)param_1 + 0x46) == ' ') {
              iVar22 = 2;
            }
            else if ((iVar7 == 3) || (*(char *)((int)param_1 + 0x47) == ' ')) {
              iVar22 = 3;
            }
            else if ((iVar7 == 4) || ((char)param_1[0x12] == ' ')) {
              iVar22 = 4;
            }
            else if (iVar7 == 6) {
              if (*(char *)((int)param_1 + 0x49) == ' ') {
                iVar22 = 5;
              }
              else {
                iVar22 = 6;
              }
            }
            else {
              iVar7 = 5;
              iVar22 = iVar7;
            }
          }
        }
        else {
          uVar12 = *puVar16;
          uVar6 = uVar21;
          while (uVar12 != 0) {
            uVar5 = (uVar12 & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 1 & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 2 & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 3 & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 4 & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 5 & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 6 & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 7 & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 8 & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 9 & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 10 & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 0xb & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 0xc & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uVar12 >> 0xd & 1) + uVar5 * 2;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
            uVar5 = (uVar12 >> 0xe & 1) + uVar6 * 2;
            if ((int)(uVar6 << 0x10) < 0) {
              uVar5 = uVar5 ^ 0x11021;
            }
            uVar6 = (uint)(uVar12 >> 0xf) + uVar5 * 2;
            puVar16 = puVar16 + 1;
            uVar12 = *puVar16;
            if ((int)(uVar5 << 0x10) < 0) {
              uVar6 = uVar6 ^ 0x11021;
            }
          }
          uVar5 = (uVar6 & 0xf) + 0x30;
          acStack_88[7] = (char)uVar5;
          if (0x39 < uVar5) {
            acStack_88[7] = (char)(uVar6 & 0xf) + '7';
          }
          if (uVar6 < 0x10) goto LAB_0c0f5298;
          uVar29 = uVar6 >> 4 & 0xf;
          uVar5 = uVar29 + 0x30;
          acStack_88[6] = (char)uVar5;
          if (0x39 < uVar5) {
            acStack_88[6] = (char)uVar29 + '7';
          }
          if (uVar6 >> 4 < 0x10) {
            acStack_88[5] = '~';
            cVar10 = (char)param_1[0x11];
            iVar7 = 5;
            goto joined_r0x0c0f52a4;
          }
          uVar29 = uVar6 >> 8 & 0xf;
          uVar5 = uVar29 + 0x30;
          acStack_88[5] = (char)uVar5;
          if (0x39 < uVar5) {
            acStack_88[5] = (char)uVar29 + '7';
          }
          if (uVar6 >> 8 < 0x10) {
            acStack_88[4] = '~';
            cVar10 = (char)param_1[0x11];
            iVar7 = 4;
            goto joined_r0x0c0f52a4;
          }
          uVar29 = uVar6 >> 0xc & 0xf;
          uVar5 = uVar29 + 0x30;
          acStack_88[4] = (char)uVar5;
          if (0x39 < uVar5) {
            acStack_88[4] = (char)uVar29 + '7';
          }
          if (uVar6 >> 0xc < 0x10) {
            acStack_88[3] = '~';
            iVar7 = 3;
            if ((char)param_1[0x11] != ' ') goto LAB_0c0f52a6;
            goto LAB_0c0f5322;
          }
          uVar29 = uVar6 >> 0x10 & 0xf;
          uVar5 = uVar29 + 0x30;
          acStack_88[3] = (char)uVar5;
          if (0x39 < uVar5) {
            acStack_88[3] = (char)uVar29 + '7';
          }
          if (uVar6 >> 0x10 < 0x10) {
            acStack_88[2] = '~';
            if ((char)param_1[0x11] == ' ') {
              iVar7 = 2;
              goto LAB_0c0f5322;
            }
            if (*(char *)((int)param_1 + 0x45) != ' ') {
              iVar7 = 2;
              iVar22 = 2;
              goto LAB_0c0f4e42;
            }
            iVar7 = 2;
            goto LAB_0c0f53ce;
          }
          uVar5 = uVar6 >> 0x14 & 0xf;
          uVar29 = uVar5 + 0x30;
          acStack_88[2] = (char)uVar29;
          if (0x39 < uVar29) {
            acStack_88[2] = (char)uVar5 + '7';
          }
          if (uVar6 >> 0x14 < 0x10) {
            acStack_88[1] = '~';
            if ((char)param_1[0x11] == ' ') {
              iVar7 = 1;
              goto LAB_0c0f5322;
            }
            iVar7 = 1;
            iVar22 = iVar7;
          }
          else {
            uVar5 = uVar6 >> 0x18 & 0xf;
            uVar6 = uVar5 + 0x30;
            acStack_88[1] = (char)uVar6;
            if (0x39 < uVar6) {
              acStack_88[1] = (char)uVar5 + '7';
            }
            iVar7 = 0;
            acStack_88[0] = '~';
            iVar22 = 0;
          }
        }
LAB_0c0f4e42:
        *(char *)((int)piVar25 + iVar22) = acStack_88[iVar7];
        *(char *)((int)piVar25 + iVar22 + 1) = acStack_88[iVar7 + 1];
        if (iVar22 != 6) {
          if (iVar7 == 6) {
            *(undefined1 *)((int)piVar25 + iVar22 + 2) = 0x20;
            iVar7 = iVar22 + 3;
            if (iVar22 != 5) {
LAB_0c0f4e80:
              func_0x0c4c8980(iVar7 + (int)piVar25,0x20,8 - iVar7);
            }
          }
          else {
            *(char *)((int)piVar25 + iVar22 + 2) = acStack_88[iVar7 + 2];
            if (iVar22 != 5) {
              if (iVar7 == 5) {
                *(undefined1 *)((int)piVar25 + iVar22 + 3) = 0x20;
                iVar7 = iVar22 + 4;
                if (iVar22 != 4) goto LAB_0c0f4e80;
              }
              else {
                *(char *)((int)piVar25 + iVar22 + 3) = acStack_88[iVar7 + 3];
                if (iVar22 != 4) {
                  if (iVar7 == 4) {
                    *(undefined1 *)((int)piVar25 + iVar22 + 4) = 0x20;
                    iVar7 = iVar22 + 5;
                    if (iVar22 != 3) goto LAB_0c0f4e80;
                  }
                  else {
                    *(char *)((int)piVar25 + iVar22 + 4) = acStack_88[iVar7 + 4];
                    if (iVar22 != 3) {
                      if (iVar7 == 3) {
                        *(undefined1 *)((int)piVar25 + iVar22 + 5) = 0x20;
                        iVar7 = iVar22 + 6;
                        if (iVar22 != 2) goto LAB_0c0f4e80;
                      }
                      else {
                        *(char *)((int)piVar25 + iVar22 + 5) = acStack_88[iVar7 + 5];
                        if (iVar22 != 2) {
                          if (iVar7 == 2) {
                            *(undefined1 *)((int)piVar25 + iVar22 + 6) = 0x20;
                            if (iVar22 != 1) {
                              iVar7 = 7;
                              goto LAB_0c0f4e80;
                            }
                          }
                          else {
                            *(char *)((int)piVar25 + iVar22 + 6) = acStack_88[iVar7 + 6];
                            if (iVar22 == 0) {
                              cVar10 = acStack_88[7];
                              if (iVar7 != 0) {
                                cVar10 = ' ';
                              }
                              *(char *)((int)param_1 + 0x4b) = cVar10;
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
        iVar7 = FUN_0c0f4140(param_1);
        if (iVar7 != 0) {
          if (iVar7 != 4) {
            return iVar7;
          }
          *(byte *)((int)param_1 + 0x4f) = bVar1;
          goto LAB_0c0f4eb8;
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 != 100);
      iVar7 = 7;
    }
  }
  return iVar7;
}


