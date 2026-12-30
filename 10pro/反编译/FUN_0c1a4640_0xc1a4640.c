// FUN_0c1a4640 @ 0xc1a4640  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a4640(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  byte bVar17;
  byte *pbVar18;
  char *pcVar19;
  int iVar20;
  int *unaff_r4;
  byte *pbVar21;
  code *pcVar22;
  uint unaff_r5;
  ushort *puVar23;
  uint unaff_r6;
  int iVar24;
  int unaff_r7;
  uint uVar25;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 uVar29;
  
code_r0x0c1a4640:
  *(undefined4 *)(param_3 + 0x1d4) = param_4;
  *(undefined4 *)(param_3 + 0x1d8) = param_4;
  if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < unaff_r6) {
LAB_0c1a41b2:
    iVar15 = -0x6a00;
  }
  else {
LAB_0c1a4658:
    puVar6 = (undefined4 *)async_complete_screen_state_change(1,unaff_r6);
    iVar20 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
    *(undefined4 **)(iVar20 + 0x1d4) = puVar6;
    iVar15 = _FUN_0c1a4a78;
    if (puVar6 != (undefined4 *)0x0) {
      *(uint *)(iVar20 + 0x1d8) = unaff_r6;
      puVar27 = (undefined4 *)unaff_r4[0x1e];
      *puVar6 = *puVar27;
      *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar27 + 1);
      iVar15 = *(int *)(iVar20 + 0x1d4);
      *(undefined2 *)(iVar15 + 6) = 0;
      *(undefined1 *)(iVar15 + 8) = 0;
      iVar15 = *(int *)(iVar20 + 0x1d4);
      *(undefined2 *)(iVar15 + 9) = *(undefined2 *)(iVar15 + 1);
      *(undefined1 *)(iVar15 + 0xb) = *(undefined1 *)(iVar15 + 3);
      *(byte *)(iVar20 + 0x1d0) = *(byte *)(iVar20 + 0x1d0) | 1;
      *(uint *)(unaff_r11 + 0x1c8) = *(int *)(unaff_r11 + 0x1c8) + unaff_r6;
      uVar8 = (uint)*(byte *)(iVar20 + 0x1d0);
LAB_0c1a46bc:
      if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c1a3eee;
      iVar15 = unaff_r4[0x1e];
      bVar17 = *(byte *)(iVar15 + 10);
      uVar8 = (uint)*(byte *)(iVar15 + 8) |
              (uint)*(byte *)(iVar15 + 7) << 8 | (uint)*(byte *)(iVar15 + 6) << 0x10;
      bVar1 = *(byte *)(iVar15 + 9);
      bVar2 = *(byte *)(iVar15 + 0xb);
      iVar24 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
      iVar20 = *(int *)(iVar24 + 0x1d4);
      *(uint *)(unaff_r7 + 0xc) = uVar8;
      *(int *)(unaff_r7 + 4) = iVar20;
      *(uint *)(unaff_r7 + 8) = (uint)bVar17 << 8 | (uint)bVar1 << 0x10 | (uint)bVar2;
      func_0x0c4c8db0(uVar8 + 0xc + iVar20,iVar15 + 0xc);
      uVar8 = *(uint *)(unaff_r7 + 8);
      if ((*(byte *)(iVar24 + 0x1d0) & 2) == 0) {
        *(byte *)(iVar24 + 0x1d0) = *(byte *)(iVar24 + 0x1d0) | 4;
        unaff_r5 = unaff_r4[0x2a];
        goto LAB_0c1a3c7a;
      }
      *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + unaff_r5;
      uVar25 = *(uint *)(unaff_r7 + 0xc);
      uVar12 = uVar25 & 7;
      uVar9 = 8 - uVar12;
      if (uVar12 == 0) {
LAB_0c1a47da:
        uVar9 = uVar8 & 7;
        if (uVar9 != 0) {
          uVar25 = uVar8 + *(int *)(unaff_r7 + 0xc) >> 3;
          uVar8 = uVar8 - uVar9;
          bVar17 = (byte)(1 << (8 - uVar9 & 0xff)) | *(byte *)(*(int *)(unaff_r7 + 8) + uVar25);
          if (uVar9 - 1 != 0) {
            bVar17 = (byte)(1 << (8 - (uVar9 - 1) & 0xff)) | bVar17;
            if (uVar9 - 2 != 0) {
              bVar17 = (byte)(1 << (8 - (uVar9 - 2) & 0xff)) | bVar17;
              if (uVar9 - 3 != 0) {
                bVar17 = (byte)(1 << (8 - (uVar9 - 3) & 0xff)) | bVar17;
                if (uVar9 - 4 != 0) {
                  bVar17 = (byte)(1 << (8 - (uVar9 - 4) & 0xff)) | bVar17;
                  if ((uVar9 - 5 != 0) &&
                     (bVar17 = bVar17 | (byte)(1 << (8 - (uVar9 - 5) & 0xff)), uVar9 != 6)) {
                    bVar17 = bVar17 | 0x80;
                  }
                }
              }
            }
          }
          *(byte *)(*(int *)(unaff_r7 + 8) + uVar25) = bVar17;
        }
        func_0x0c4c8980(*(int *)(unaff_r7 + 8) + (*(uint *)(unaff_r7 + 0xc) >> 3),0xff,uVar8 >> 3);
      }
      else {
        uVar13 = uVar25 >> 3;
        if (uVar9 < uVar8) {
          *(uint *)(unaff_r7 + 0xc) = uVar25 + uVar9;
          uVar8 = (uVar8 - 8) + uVar12;
          bVar17 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar13) | (byte)(1 << (7 - uVar12 & 0xff));
          if ((((7 - uVar12 != 0) &&
               (bVar17 = (byte)(1 << (6 - uVar12 & 0xff)) | bVar17, 6 - uVar12 != 0)) &&
              (bVar17 = (byte)(1 << (5 - uVar12 & 0xff)) | bVar17, 5 - uVar12 != 0)) &&
             ((bVar17 = (byte)(1 << (4 - uVar12 & 0xff)) | bVar17, 4 - uVar12 != 0 &&
              (bVar17 = (byte)(1 << (3 - uVar12 & 0xff)) | bVar17, 3 - uVar12 != 0)))) {
            bVar17 = bVar17 | (byte)(1 << (2 - uVar12 & 0xff)) | (byte)(2 - uVar12) & 1;
          }
          *(byte *)(*(int *)(unaff_r7 + 8) + uVar13) = bVar17;
          goto LAB_0c1a47da;
        }
        if (uVar8 != 0) {
          bVar17 = (byte)(1 << (uVar9 - uVar8 & 0xff)) | *(byte *)(*(int *)(unaff_r7 + 8) + uVar13);
          if (uVar8 - 1 != 0) {
            bVar17 = (byte)(1 << (uVar9 - (uVar8 - 1) & 0xff)) | bVar17;
            if (uVar8 - 2 != 0) {
              bVar17 = (byte)(1 << (uVar9 - (uVar8 - 2) & 0xff)) | bVar17;
              if (uVar8 - 3 != 0) {
                bVar17 = (byte)(1 << (uVar9 - (uVar8 - 3) & 0xff)) | bVar17;
                if (uVar8 - 4 != 0) {
                  bVar17 = (byte)(1 << (uVar9 - (uVar8 - 4) & 0xff)) | bVar17;
                  if ((uVar8 - 5 != 0) &&
                     (bVar17 = (byte)(1 << (uVar9 - (uVar8 - 5) & 0xff)) | bVar17, uVar8 != 6)) {
                    bVar17 = bVar17 | (byte)(1 << (7 - uVar12 & 0xff));
                  }
                }
              }
            }
          }
          *(byte *)(*(int *)(unaff_r7 + 8) + uVar13) = bVar17;
        }
      }
      uVar8 = *(uint *)(unaff_r7 + 0x10) >> 3;
      if (uVar8 != 0) {
        pcVar11 = (char *)(*(int *)(unaff_r7 + 8) + -1);
        do {
          pcVar11 = pcVar11 + 1;
          if (*pcVar11 != -1) goto LAB_0c1a4880;
        } while (pcVar11 != (char *)((uVar8 - 1) + *(int *)(unaff_r7 + 8)));
      }
      uVar25 = *(uint *)(unaff_r7 + 0x10);
      uVar9 = uVar25 & 7;
      if (uVar9 == 0) {
LAB_0c1a4a4c:
        uVar12 = 1;
      }
      else {
        bVar17 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar8);
        uVar8 = (uint)bVar17;
        uVar12 = (int)uVar8 >> 7;
        if (uVar12 != 0) {
          if ((uVar25 & 6) == 0) goto LAB_0c1a4a4c;
          uVar12 = 0;
          if ((bVar17 & 0x40) != 0) {
            if (uVar9 < 3) goto LAB_0c1a4a4c;
            uVar12 = 0;
            if ((bVar17 & 0x20) != 0) {
              if (-1 < (int)(uVar25 << 0x1d)) goto LAB_0c1a4a4c;
              uVar12 = 0;
              if ((bVar17 & 0x10) != 0) {
                if (uVar9 < 5) goto LAB_0c1a4a4c;
                if ((int)(uVar8 << 0x1c) < 0) {
                  if (uVar9 == 5) goto LAB_0c1a4a4c;
                  uVar12 = 0;
                  if ((bVar17 & 4) != 0) {
                    if (uVar9 != 7) goto LAB_0c1a4a4c;
                    uVar12 = (uVar8 << 0x1e) >> 0x1f;
                  }
                }
                else {
LAB_0c1a4880:
                  uVar12 = 0;
                }
              }
            }
          }
        }
      }
      iVar15 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
      *(byte *)(iVar15 + 0x1d0) = *(byte *)(iVar15 + 0x1d0) & 0xfb | (byte)(uVar12 << 2);
      unaff_r5 = unaff_r4[0x2a];
LAB_0c1a3c7a:
      while (unaff_r5 != 0) {
        if (unaff_r4[0x1f] != 0) {
          return -0x6c00;
        }
        if (unaff_r5 < (uint)unaff_r4[0x21]) {
          unaff_r4[0x21] = unaff_r4[0x21] - unaff_r5;
          func_0x0c4c7d80(unaff_r4[0x1e],unaff_r4[0x1e] + unaff_r5);
          iVar15 = unaff_r4[0x21];
          unaff_r4[0x2a] = 0;
          goto LAB_0c1a3dfa;
        }
        unaff_r4[0x21] = 0;
        unaff_r4[0x2a] = 0;
LAB_0c1a3c9a:
        if (((*(char *)(*unaff_r4 + 5) == '\x01') &&
            (iVar15 = unaff_r4[0x10], (uint)unaff_r4[0x22] <= (uint)unaff_r4[0x24])) &&
           (iVar15 != 0)) {
          if ((unaff_r4[1] == 10) || (unaff_r4[1] == 0xc)) {
            if (*(char *)(iVar15 + 0x1cc) != '\0') {
              unaff_r4[0x20] = 0x14;
              unaff_r4[0x21] = 1;
              *(undefined1 *)unaff_r4[0x1e] = 1;
              unaff_r4[0x22] = unaff_r10;
              unaff_r4[0x24] = unaff_r10;
              *(char *)(iVar15 + 0x1cc) = (char)unaff_r10;
              goto LAB_0c1a3e00;
            }
LAB_0c1a3f10:
            uVar8 = *(uint *)(iVar15 + 0x204);
            if ((*(int *)(iVar15 + 0x200) != 0) &&
               ((uint)*(ushort *)(unaff_r4 + 0x23) == *(uint *)(iVar15 + 0x208))) {
              if (0x417dU - (unaff_r4[0x1a] - unaff_r4[0x18]) < uVar8) {
                return -0x6c00;
              }
              func_0x0c4c8db0(unaff_r4[0x1a],*(int *)(iVar15 + 0x200),uVar8);
              unaff_r4[0x22] = uVar8;
              iVar15 = unaff_r4[0x10];
              unaff_r4[0x24] = 0;
              if ((iVar15 != 0) && (*(int *)(iVar15 + 0x200) != 0)) {
                *(int *)(iVar15 + 0x1c8) = *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x204);
                aod_alarm_cb();
                *(undefined4 *)(iVar15 + 0x200) = 0;
              }
            }
            goto LAB_0c1a3ca6;
          }
          if ((*(byte *)(iVar15 + 0x1d0) & 5) != 5) goto LAB_0c1a3f10;
          iVar20 = *(int *)(iVar15 + 0x1d4);
          uVar8 = ((uint)*(byte *)(iVar20 + 2) << 8 | (uint)*(byte *)(iVar20 + 1) << 0x10 |
                  (uint)*(byte *)(iVar20 + 3)) + 0xc;
          if (0x4000 < uVar8) goto LAB_0c1a3f10;
          unaff_r4[0x2a] = uVar8;
          unaff_r4[0x21] = uVar8;
          unaff_r4[0x20] = 0x16;
          func_0x0c4c8db0(unaff_r4[0x1e],*(undefined4 *)(iVar15 + 0x1d4));
          iVar15 = unaff_r4[0x20];
          goto joined_r0x0c1a3e98;
        }
LAB_0c1a3ca6:
        iVar15 = FUN_0c1a314c();
        if (iVar15 != 0) goto LAB_0c1a3efc;
        puVar23 = (ushort *)*unaff_r4;
        *(int *)(unaff_r7 + 0x14) = unaff_r4[0x22];
        cVar16 = *(char *)((int)puVar23 + 5);
        pbVar21 = (byte *)unaff_r4[0x1a];
        *(byte **)(unaff_r7 + 0x10) = pbVar21;
        if (cVar16 == '\x01') {
          if (0xc < *(uint *)(unaff_r7 + 0x14)) {
            iVar20 = 0xd;
            iVar15 = 0xb;
            goto LAB_0c1a3cd4;
          }
          goto LAB_0c1a41da;
        }
        if (*(uint *)(unaff_r7 + 0x14) < 5) {
          return -0x7200;
        }
        iVar20 = 5;
        iVar15 = 3;
LAB_0c1a3cd4:
        bVar17 = *pbVar21;
        uVar8 = (uint)bVar17;
        *(char *)(unaff_r7 + 0x3c) = (char)unaff_r10;
        *(byte *)(unaff_r7 + 0x28) = bVar17;
        if (*(char *)((int)puVar23 + 5) == '\x01') {
          iVar24 = *(int *)(puVar23 + 0x32);
          if ((iVar24 == 0) || (uVar8 != 0x19)) {
            if (uVar8 - 0x14 < 4) goto LAB_0c1a3cf2;
          }
          else {
            iVar15 = iVar15 + iVar24;
            *(uint *)(unaff_r7 + 0xc) = iVar15 + 2U;
            if (iVar15 + 2U <= *(uint *)(unaff_r7 + 0x14)) {
              *(char *)(unaff_r7 + 0x3c) = (char)iVar24;
              func_0x0c4c8db0(unaff_r7 + 0x3d,pbVar21 + 0xb);
              iVar20 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c1a3cf2;
            }
          }
LAB_0c1a41da:
          unaff_r5 = unaff_r4[0x2a];
          unaff_r4[0x24] = 0;
          unaff_r4[0x22] = 0;
        }
        else {
          if (3 < uVar8 - 0x14) {
            return -0x7200;
          }
LAB_0c1a3cf2:
          *(byte *)(unaff_r7 + 0x29) = pbVar21[1];
          *(byte *)(unaff_r7 + 0x2a) = pbVar21[2];
          uVar3 = *(ushort *)(pbVar21 + 1);
          uVar9 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
          if (*(char *)((int)puVar23 + 5) == '\x01') {
            iVar24 = 0x201;
            if (uVar3 == 0xfffe) {
              iVar24 = 0x202;
            }
            if ((uint)*puVar23 < ((iVar24 - uVar9) - 1 & 0xffff)) goto LAB_0c1a41da;
            uVar5 = *(undefined4 *)(pbVar21 + 3);
            uVar7 = *(undefined4 *)(pbVar21 + 7);
            *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
          }
          else {
            if (*puVar23 < uVar9) {
              return -0x7200;
            }
            uVar5 = *(undefined4 *)unaff_r4[0x19];
            uVar7 = ((undefined4 *)unaff_r4[0x19])[1];
            *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
          }
          *(int *)(unaff_r7 + 0x34) = iVar20;
          uVar25 = (uint)CONCAT11(pbVar21[iVar15],pbVar21[iVar15 + 1]);
          uVar9 = iVar20 + uVar25;
          *(byte **)(unaff_r7 + 0x2c) = pbVar21;
          *(uint *)(unaff_r7 + 0x30) = uVar9;
          *(uint *)(unaff_r7 + 0x38) = uVar25;
          if (uVar25 == 0) {
            if (*(char *)((int)puVar23 + 5) != '\x01') {
              return -0x7200;
            }
            goto LAB_0c1a41da;
          }
          if (*(char *)((int)puVar23 + 5) != '\x01') {
LAB_0c1a3d50:
            iVar15 = FUN_0c1a314c();
            if (iVar15 != 0) goto LAB_0c1a3efc;
            iVar15 = unaff_r4[0x11];
            unaff_r4[0x22] = 0;
joined_r0x0c1a445c:
            if (iVar15 == 0) {
              iVar20 = *unaff_r4;
              cVar16 = *(char *)(iVar20 + 5);
LAB_0c1a4020:
              uVar8 = *(uint *)(unaff_r7 + 0x38);
              if (cVar16 == '\x01') {
LAB_0c1a4486:
                FUN_0c1a38e4();
                if (0x4000 < uVar8) {
                  return -0x7200;
                }
LAB_0c1a4492:
                pbVar21 = (byte *)unaff_r4[0x1a];
                if (*(char *)(iVar20 + 5) != '\x01') goto LAB_0c1a4032;
                pbVar10 = pbVar21 + 3;
                pbVar18 = pbVar21 + 0xb;
              }
              else {
                if (0x4000 < uVar8) {
                  return -0x7200;
                }
                pbVar21 = (byte *)unaff_r4[0x1a];
LAB_0c1a4032:
                pbVar10 = pbVar21 + -8;
                pbVar18 = pbVar21 + 3;
              }
              unaff_r4[0x19] = (int)pbVar10;
              bVar17 = *(byte *)(unaff_r7 + 0x3c);
              unaff_r4[0x1b] = (int)pbVar18;
              unaff_r4[0x1c] = (int)(pbVar18 + bVar17);
              unaff_r4[0x1d] = (int)(pbVar18 + bVar17 + 2);
              bVar17 = *(byte *)(unaff_r7 + 0x28);
              unaff_r4[0x20] = (uint)bVar17;
              *pbVar21 = bVar17;
              uVar8 = *(uint *)(unaff_r7 + 0x38);
              unaff_r4[0x1e] = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x2c);
              unaff_r4[0x21] = uVar8;
              *(ushort *)unaff_r4[0x1c] =
                   (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
              goto LAB_0c1a3e00;
            }
            iVar15 = FUN_0c1a24a4();
            if (iVar15 == 0) {
              if (3 < *(byte *)(unaff_r7 + 0x28) - 0x14) {
                return -0x7200;
              }
              uVar8 = *(uint *)(unaff_r7 + 0x38);
              if (uVar8 != 0) {
                iVar20 = *unaff_r4;
                unaff_r4[0x2b] = 0;
                cVar16 = *(char *)(iVar20 + 5);
                if (cVar16 != '\x01') {
LAB_0c1a3db4:
                  uVar8 = 8;
                  while( true ) {
                    uVar9 = (uint)(cVar16 == '\x01');
                    uVar25 = uVar8 - 1;
                    if (uVar8 <= uVar9 * 2) break;
                    cVar16 = *(char *)(unaff_r4[0x19] + uVar25) + '\x01';
                    *(char *)(unaff_r4[0x19] + uVar25) = cVar16;
                    if (cVar16 != '\0') {
                      iVar20 = *unaff_r4;
                      cVar16 = *(char *)(iVar20 + 5);
                      uVar9 = (uint)(cVar16 == '\x01');
                      break;
                    }
                    iVar20 = *unaff_r4;
                    cVar16 = *(char *)(iVar20 + 5);
                    uVar8 = uVar25;
                  }
                  if (uVar8 == uVar9 * 2) {
                    return -0x6b80;
                  }
                  goto LAB_0c1a4020;
                }
                goto LAB_0c1a4486;
              }
              if (((short)unaff_r4[4] == 0x303) && (*(byte *)(unaff_r7 + 0x28) != 0x17)) {
                return -0x7200;
              }
              iVar15 = unaff_r4[0x2b];
              iVar20 = *unaff_r4;
              unaff_r4[0x2b] = iVar15 + 1;
              if (3 < iVar15 + 1) {
                if (*(char *)(iVar20 + 5) != '\x01') goto LAB_0c1a4722;
LAB_0c1a42d2:
                if ((unaff_r4[1] == 0xb) || (unaff_r4[1] == 0xd)) {
LAB_0c1a4722:
                  FUN_0c1a39a0();
                  return -0x7180;
                }
                if ((*(int *)(iVar20 + 0xcc) != 0) &&
                   (iVar15 = unaff_r4[5], unaff_r4[5] = iVar15 + 1U,
                   *(uint *)(iVar20 + 0xcc) <= iVar15 + 1U)) {
                  return -0x7180;
                }
                goto LAB_0c1a41da;
              }
              cVar16 = *(char *)(iVar20 + 5);
              if (cVar16 != '\x01') goto LAB_0c1a3db4;
              FUN_0c1a38e4();
              goto LAB_0c1a4492;
            }
            iVar20 = *unaff_r4;
            if (iVar15 != -0x6000) {
              if (*(char *)(iVar20 + 5) == '\x01') {
                if (iVar15 == -0x7180) goto LAB_0c1a42d2;
              }
              else if (iVar15 == -0x7180) goto LAB_0c1a4722;
              goto LAB_0c1a3efc;
            }
            if (*(char *)(iVar20 + 0x10) != '\0') {
              return -0x6000;
            }
            goto LAB_0c1a3eee;
          }
          uVar12 = (*(ushort *)(unaff_r7 + 0x20) & 0xff) << 8 |
                   (uint)(*(ushort *)(unaff_r7 + 0x20) >> 8);
          if (*(uint *)(unaff_r7 + 0x14) < uVar9) goto LAB_0c1a41da;
          if (uVar12 == *(ushort *)(unaff_r4 + 0x23)) {
            *(int *)(unaff_r7 + 0x14) = unaff_r4[0x19];
            *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
            unaff_r4[0x19] = *(int *)(unaff_r7 + 0xc);
            cVar16 = *(char *)((int)puVar23 + 0xb);
            *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x22);
            if (cVar16 != '\0') {
              uVar26 = (uint)*(byte *)(unaff_r7 + 0x27) | (uint)*(byte *)(unaff_r7 + 0x24) << 0x18 |
                       *(int *)(unaff_r7 + 4) << 0x10 | (uint)*(byte *)(unaff_r7 + 0x26) << 8;
              uVar28 = (uint)*(byte *)(unaff_r7 + 0x23) | *(int *)(unaff_r7 + 8) << 8;
              uVar13 = unaff_r4[0x26];
              uVar12 = unaff_r4[0x27];
              if ((uVar28 < uVar12 || uVar12 - uVar28 < (uint)(uVar26 <= uVar13)) &&
                 ((uVar14 = uVar13 - uVar26,
                  uVar12 - uVar28 != (uint)(uVar13 < uVar26) ||
                  (uVar12 - uVar28) - (uint)(uVar13 < uVar26) < (uint)(0x3f < uVar14) ||
                  ((int)(((uint)unaff_r4[0x28] >> (uVar14 & 0xff) |
                          unaff_r4[0x29] << (0x20 - uVar14 & 0xff) |
                         (uint)unaff_r4[0x29] >> (uVar14 - 0x20 & 0xff)) << 0x1f) < 0)))) {
                unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
                if (*(char *)((int)puVar23 + 5) != '\x01') {
                  return -0x6700;
                }
                goto LAB_0c1a4236;
              }
            }
            unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
            if (*(char *)((int)puVar23 + 5) != '\x01') goto LAB_0c1a3d50;
            iVar15 = unaff_r4[0x11];
            unaff_r4[0x24] = uVar9;
            goto joined_r0x0c1a445c;
          }
          if (uVar12 == *(ushort *)(unaff_r4 + 0x23) + 1) {
            iVar15 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0x14) = iVar15;
            if ((((iVar15 == 0) || (uVar8 != 0x16)) || (*(int *)(iVar15 + 0x200) != 0)) ||
               (0x8000U - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) < uVar9)) goto LAB_0c1a4236;
            iVar20 = *(int *)(unaff_r7 + 0x14);
            *(uint *)(iVar20 + 0x204) = uVar9;
            *(uint *)(iVar20 + 0x208) = uVar12;
            *(uint *)(unaff_r7 + 0x10) = uVar9;
            iVar15 = async_complete_screen_state_change(1,uVar9);
            uVar9 = *(uint *)(unaff_r7 + 0x10);
            *(int *)(iVar20 + 0x200) = iVar15;
            if (iVar15 != 0) {
              *(uint *)(unaff_r7 + 0x10) = uVar9;
              func_0x0c4c8db0(iVar15,pbVar21,uVar9);
              uVar9 = *(uint *)(unaff_r7 + 0x10);
              *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) =
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) + uVar9;
            }
            iVar15 = unaff_r4[0x1a];
            puVar23 = (ushort *)*unaff_r4;
            *(int *)(unaff_r7 + 0x10) = iVar15;
            pbVar10 = (byte *)(iVar15 + 3);
            pbVar21 = pbVar10;
            if (*(char *)((int)puVar23 + 5) == '\x01') goto LAB_0c1a4238;
            pbVar21 = (byte *)(*(int *)(unaff_r7 + 0x10) + -8);
          }
          else {
LAB_0c1a4236:
            pbVar21 = pbVar21 + 3;
LAB_0c1a4238:
            pbVar10 = (byte *)(*(int *)(unaff_r7 + 0x10) + 0xb);
          }
          bVar17 = *(byte *)(unaff_r7 + 0x3c);
          unaff_r4[0x1b] = (int)pbVar10;
          pbVar10 = pbVar10 + bVar17;
          unaff_r4[0x1c] = (int)pbVar10;
          unaff_r4[0x1d] = (int)(pbVar10 + 2);
          unaff_r4[0x1e] = (int)(pbVar10 + 2);
          unaff_r4[0x21] = uVar25;
          unaff_r4[0x19] = (int)pbVar21;
          unaff_r4[0x20] = uVar8;
          if (((((*(short *)pbVar21 == 0) && ((char)puVar23[2] == '\x01')) &&
               ((0x1b < unaff_r4[1] && ((uVar8 == 0x16 && (uVar8 = unaff_r4[0x22], 0xd < uVar8))))))
              && (pcVar11 = (char *)unaff_r4[0x18], pcVar11[0xd] == '\x01')) &&
             ((*(int *)(puVar23 + 0x26) != 0 &&
              (iVar15 = *(int *)(puVar23 + 0x28), *(int *)(unaff_r7 + 0x14) = iVar15, iVar15 != 0)))
             ) {
            puVar6 = (undefined4 *)unaff_r4[0x30];
            if (uVar8 < 0x3d) {
              return -0x7300;
            }
            if (*pcVar11 != '\x16') {
              return -0x7300;
            }
            if (*(short *)(pcVar11 + 3) != 0) {
              return -0x7300;
            }
            if ((pcVar11[0x14] != '\0' || pcVar11[0x13] != '\0') || pcVar11[0x15] != '\0') {
              return -0x7300;
            }
            uVar9 = (byte)pcVar11[0x3b] + 0x3d;
            if (uVar8 < uVar9) {
              return -0x7300;
            }
            if (uVar8 < uVar9 + (byte)pcVar11[(byte)pcVar11[0x3b] + 0x3c]) {
              return -0x7300;
            }
            uVar5 = *(undefined4 *)(puVar23 + 0x2a);
            *(int *)(unaff_r7 + 0x10) = unaff_r4[0x3f];
            iVar15 = (**(code **)(unaff_r7 + 0x14))(uVar5,pcVar11 + uVar9);
            if (iVar15 != 0) {
              uVar5 = *(undefined4 *)(pcVar11 + 4);
              uVar7 = *(undefined4 *)(pcVar11 + 8);
              uVar29 = *(undefined4 *)(pcVar11 + 0xc);
              *puVar6 = *(undefined4 *)pcVar11;
              puVar6[3] = uVar29;
              puVar6[1] = uVar5;
              puVar6[2] = uVar7;
              uVar5 = *(undefined4 *)(pcVar11 + 0x14);
              puVar6[4] = *(undefined4 *)(pcVar11 + 0x10);
              puVar6[5] = uVar5;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
              *(char *)(puVar6 + 6) = pcVar11[0x18];
              *(undefined1 *)((int)puVar6 + 0xd) = 3;
              *(undefined2 *)((int)puVar6 + 0x19) = 0xfffe;
              pcVar22 = *(code **)(*unaff_r4 + 0x4c);
              uVar5 = *(undefined4 *)(*unaff_r4 + 0x54);
              *(undefined4 **)(unaff_r7 + 0x1c) = puVar6 + 7;
              iVar15 = (*pcVar22)(uVar5,unaff_r7 + 0x1c,puVar6 + 0x1000,uVar7);
              if (iVar15 != 0) {
                return -0x6c00;
              }
              iVar15 = *(int *)(unaff_r7 + 0x1c) - (int)puVar6;
              cVar16 = (char)iVar15 + -0x19;
              *(char *)(puVar6 + 6) = cVar16;
              *(char *)(puVar6 + 4) = cVar16;
              *(ushort *)((int)puVar6 + 0xb) =
                   (ushort)((iVar15 - 0xdU & 0xff) << 8) | (ushort)(iVar15 - 0xdU >> 8) & 0xff;
              *(char *)((int)puVar6 + 0x1b) = (char)iVar15 + -0x1c;
              uVar4 = (undefined1)((uint)(iVar15 + -0x19) >> 0x10);
              *(undefined1 *)((int)puVar6 + 0x16) = uVar4;
              *(undefined1 *)((int)puVar6 + 0xe) = uVar4;
              uVar4 = (undefined1)((uint)(iVar15 + -0x19) >> 8);
              *(undefined1 *)((int)puVar6 + 0x17) = uVar4;
              *(undefined1 *)((int)puVar6 + 0xf) = uVar4;
              (*(code *)unaff_r4[8])(unaff_r4[0xb],unaff_r4[0x30]);
              uVar9 = *(uint *)(unaff_r7 + 0x30);
              goto LAB_0c1a4262;
            }
            iVar15 = FUN_0c1a6940();
            if (iVar15 == 0) {
              return -0x6780;
            }
            goto LAB_0c1a3efc;
          }
LAB_0c1a4262:
          unaff_r5 = unaff_r4[0x2a];
          unaff_r4[0x24] = uVar9;
        }
      }
      if (unaff_r4[0x1f] == 0) {
        unaff_r4[0x21] = 0;
        goto LAB_0c1a3c9a;
      }
      iVar15 = unaff_r4[0x21];
LAB_0c1a3dfa:
      if (iVar15 == 0) goto LAB_0c1a3c9a;
LAB_0c1a3e00:
      iVar15 = unaff_r4[0x20];
joined_r0x0c1a3e98:
      if (iVar15 == 0x16) {
        iVar15 = FUN_0c1a36a4();
        if (iVar15 == 0) {
          iVar15 = unaff_r4[0x20];
          goto joined_r0x0c1a3eae;
        }
        if (iVar15 != -0x6480) {
          if (iVar15 != -0x6680) {
LAB_0c1a3efc:
            if (iVar15 != -0x6580) {
              return iVar15;
            }
          }
          goto LAB_0c1a3eee;
        }
        unaff_r11 = unaff_r4[0x10];
        if (unaff_r11 == 0) goto LAB_0c1a3eee;
        if (unaff_r4[0x20] == 0x14) goto LAB_0c1a3fdc;
        if (unaff_r4[0x20] != 0x16) goto LAB_0c1a3eee;
        pcVar11 = (char *)unaff_r4[0x1e];
        unaff_r5 = unaff_r4[0x2a];
        uVar8 = (*(ushort *)(pcVar11 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar11 + 4) >> 8);
        if (uVar8 < *(uint *)(unaff_r11 + 0x218)) {
          return -0x6c00;
        }
        unaff_r8 = uVar8 - *(uint *)(unaff_r11 + 0x218);
        if (3 < unaff_r8) goto LAB_0c1a3c7a;
        iVar15 = unaff_r11 + unaff_r8 * 0xc;
        uVar8 = (uint)*(byte *)(iVar15 + 0x1d0);
        *(uint *)(unaff_r7 + 0x10) = unaff_r5 - 0xc;
        *(uint *)(unaff_r7 + 0x14) = unaff_r8 * 2;
        if ((int)(uVar8 << 0x1f) < 0) {
          pcVar19 = *(char **)(iVar15 + 0x1d4);
          if ((((*pcVar19 != *pcVar11) || (pcVar19[1] != pcVar11[1])) || (pcVar19[2] != pcVar11[2]))
             || (pcVar19[3] != pcVar11[3])) goto LAB_0c1a3c7a;
          goto LAB_0c1a46bc;
        }
        if (((((uint)unaff_r4[0x21] < unaff_r5) || (pcVar11[6] != '\0')) ||
            ((pcVar11[7] != '\0' || ((pcVar11[8] != '\0' || (pcVar11[9] != pcVar11[1])))))) ||
           ((pcVar11[10] != pcVar11[2] || (pcVar11[0xb] != pcVar11[3])))) {
          iVar15 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
          *(byte *)(iVar15 + 0x1d0) = *(byte *)(iVar15 + 0x1d0) | 2;
          if (unaff_r5 < 0x4001) {
            uVar8 = *(uint *)(unaff_r11 + 0x1c8);
            if (0x8000 < uVar8) {
              return -0x6c00;
            }
            uVar9 = *(uint *)(unaff_r7 + 0x10) & 7;
            if (uVar9 != 0) {
              uVar9 = 1;
            }
            unaff_r6 = uVar9 + unaff_r5 + (*(uint *)(unaff_r7 + 0x10) >> 3);
            goto LAB_0c1a4142;
          }
        }
        else {
          iVar15 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
          *(byte *)(iVar15 + 0x1d0) = *(byte *)(iVar15 + 0x1d0) & 0xfd;
          if (0x4000 < unaff_r5) goto LAB_0c1a3eee;
          uVar8 = *(uint *)(unaff_r11 + 0x1c8);
          unaff_r6 = unaff_r5;
          if (0x8000 < uVar8) {
            return -0x6c00;
          }
LAB_0c1a4142:
          if (unaff_r6 <= 0x8000 - uVar8) goto LAB_0c1a4658;
          if (unaff_r8 == 0) {
            iVar15 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0xc) = iVar15;
            if ((iVar15 != 0) && (*(int *)(iVar15 + 0x200) != 0)) {
              *(int *)(iVar15 + 0x1c8) = *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x204);
              aod_alarm_cb();
              *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x200) = 0;
            }
            if (unaff_r6 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8)) goto LAB_0c1a4658;
            iVar15 = unaff_r4[0x10];
            if ((int)((uint)*(byte *)(iVar15 + 500) << 0x1f) < 0) {
              uVar5 = *(undefined4 *)(iVar15 + 0x1f8);
              *(int *)(iVar15 + 0x1c8) = *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1fc);
              *(int *)(unaff_r7 + 8) = iVar15;
              FUN_0c1996f0(uVar5);
              aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1f8));
              iVar15 = *(int *)(unaff_r7 + 8);
              *(undefined4 *)(iVar15 + 500) = 0;
              *(undefined4 *)(iVar15 + 0x1f8) = 0;
              *(undefined4 *)(iVar15 + 0x1fc) = 0;
              if (unaff_r6 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
              goto LAB_0c1a4658;
              iVar15 = unaff_r4[0x10];
            }
            if ((int)((uint)*(byte *)(iVar15 + 0x1e8) << 0x1f) < 0) {
              uVar5 = *(undefined4 *)(iVar15 + 0x1ec);
              *(int *)(iVar15 + 0x1c8) = *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1f0);
              *(int *)(unaff_r7 + 8) = iVar15;
              FUN_0c1996f0(uVar5);
              aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1ec));
              iVar15 = *(int *)(unaff_r7 + 8);
              *(undefined4 *)(iVar15 + 0x1e8) = 0;
              *(undefined4 *)(iVar15 + 0x1ec) = 0;
              *(undefined4 *)(iVar15 + 0x1f0) = 0;
              if (unaff_r6 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
              goto LAB_0c1a4658;
              iVar15 = unaff_r4[0x10];
            }
            if ((int)((uint)*(byte *)(iVar15 + 0x1dc) << 0x1f) < 0) {
              uVar5 = *(undefined4 *)(iVar15 + 0x1e0);
              *(int *)(iVar15 + 0x1c8) = *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1e4);
              *(int *)(unaff_r7 + 8) = iVar15;
              FUN_0c1996f0(uVar5);
              aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1e0));
              iVar15 = *(int *)(unaff_r7 + 8);
              *(undefined4 *)(iVar15 + 0x1dc) = 0;
              *(undefined4 *)(iVar15 + 0x1e0) = 0;
              *(undefined4 *)(iVar15 + 0x1e4) = 0;
              if (unaff_r6 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
              goto LAB_0c1a4658;
              iVar15 = unaff_r4[0x10];
            }
            if (-1 < (int)((uint)*(byte *)(iVar15 + 0x1d0) << 0x1f)) goto LAB_0c1a41b2;
            uVar5 = *(undefined4 *)(iVar15 + 0x1d4);
            *(int *)(iVar15 + 0x1c8) = *(int *)(iVar15 + 0x1c8) - *(int *)(iVar15 + 0x1d8);
            *(int *)(unaff_r7 + 8) = iVar15;
            FUN_0c1996f0(uVar5);
            aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1d4));
            param_4 = 0;
            param_3 = *(int *)(unaff_r7 + 8);
            *(undefined4 *)(param_3 + 0x1d0) = 0;
            goto code_r0x0c1a4640;
          }
        }
      }
      else {
joined_r0x0c1a3eae:
        if (iVar15 == 0x14) {
          if ((unaff_r4[0x21] != 1) || (*(char *)unaff_r4[0x1e] != '\x01')) {
            return -0x7200;
          }
          if (*(char *)(*unaff_r4 + 5) != '\x01') {
            return 0;
          }
          if (unaff_r4[1] == 10) {
            return 0;
          }
          if (unaff_r4[1] == 0xc) {
            return 0;
          }
          unaff_r11 = unaff_r4[0x10];
          if (unaff_r11 == 0) {
            return -0x6700;
          }
LAB_0c1a3fdc:
          *(undefined1 *)(unaff_r11 + 0x1cc) = 1;
          unaff_r5 = unaff_r4[0x2a];
          goto LAB_0c1a3c7a;
        }
        if (iVar15 == 0x15) {
          if (unaff_r4[0x21] != 2) {
            return -0x7200;
          }
          cVar16 = *(char *)unaff_r4[0x1e];
          if (cVar16 == '\x02') {
            return -0x7780;
          }
          if (cVar16 == '\x01') {
            cVar16 = ((char *)unaff_r4[0x1e])[1];
            if (cVar16 == '\0') {
              return -0x7880;
            }
            if (cVar16 == 'd') {
              return 0;
            }
          }
        }
        else {
          if (*(char *)(*unaff_r4 + 5) != '\x01') {
LAB_0c1a3e1c:
            if ((iVar15 == 0x16) && (unaff_r9 == 1)) {
              iVar15 = FUN_0c1a37bc();
              return iVar15;
            }
            return 0;
          }
          if (iVar15 != 0x17) {
            if ((unaff_r4[0x10] != 0) && (0x1b < unaff_r4[1])) {
              FUN_0c1a7bac();
              iVar15 = unaff_r4[0x20];
            }
            goto LAB_0c1a3e1c;
          }
          if (0x1b < unaff_r4[1]) {
            if (unaff_r4[0x10] == 0) {
              return 0;
            }
            FUN_0c1a7bac();
            iVar15 = unaff_r4[0x20];
            goto LAB_0c1a3e1c;
          }
          if ((unaff_r4[2] == 1) && (unaff_r4[1] == 2)) {
            return 0;
          }
        }
      }
LAB_0c1a3eee:
      unaff_r5 = unaff_r4[0x2a];
      goto LAB_0c1a3c7a;
    }
  }
  return iVar15;
}


