// FUN_0c1a46f4 @ 0xc1a46f4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a46f4(int param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  byte bVar16;
  int iVar17;
  byte *pbVar18;
  char *pcVar19;
  int *unaff_r4;
  byte *pbVar20;
  code *pcVar21;
  uint unaff_r5;
  ushort *puVar22;
  int unaff_r6;
  int unaff_r7;
  uint uVar23;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined4 uVar27;
  
  do {
    *(int *)(unaff_r7 + 4) = param_4;
    *(uint *)(unaff_r7 + 8) = param_3;
    func_0x0c4c8db0(param_1,param_2 + 0xc);
    uVar14 = *(uint *)(unaff_r7 + 8);
    if ((*(byte *)(unaff_r6 + 0x1d0) & 2) == 0) {
      *(byte *)(unaff_r6 + 0x1d0) = *(byte *)(unaff_r6 + 0x1d0) | 4;
      unaff_r5 = unaff_r4[0x2a];
    }
    else {
      *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + unaff_r5;
      uVar23 = *(uint *)(unaff_r7 + 0xc);
      uVar11 = uVar23 & 7;
      uVar8 = 8 - uVar11;
      if (uVar11 == 0) {
LAB_0c1a47da:
        uVar8 = uVar14 & 7;
        if (uVar8 != 0) {
          uVar23 = uVar14 + *(int *)(unaff_r7 + 0xc) >> 3;
          uVar14 = uVar14 - uVar8;
          bVar16 = (byte)(1 << (8 - uVar8 & 0xff)) | *(byte *)(*(int *)(unaff_r7 + 8) + uVar23);
          if (uVar8 - 1 != 0) {
            bVar16 = (byte)(1 << (8 - (uVar8 - 1) & 0xff)) | bVar16;
            if (uVar8 - 2 != 0) {
              bVar16 = (byte)(1 << (8 - (uVar8 - 2) & 0xff)) | bVar16;
              if (uVar8 - 3 != 0) {
                bVar16 = (byte)(1 << (8 - (uVar8 - 3) & 0xff)) | bVar16;
                if (uVar8 - 4 != 0) {
                  bVar16 = (byte)(1 << (8 - (uVar8 - 4) & 0xff)) | bVar16;
                  if ((uVar8 - 5 != 0) &&
                     (bVar16 = bVar16 | (byte)(1 << (8 - (uVar8 - 5) & 0xff)), uVar8 != 6)) {
                    bVar16 = bVar16 | 0x80;
                  }
                }
              }
            }
          }
          *(byte *)(*(int *)(unaff_r7 + 8) + uVar23) = bVar16;
        }
        func_0x0c4c8980(*(int *)(unaff_r7 + 8) + (*(uint *)(unaff_r7 + 0xc) >> 3),0xff,uVar14 >> 3);
      }
      else {
        uVar12 = uVar23 >> 3;
        if (uVar8 < uVar14) {
          *(uint *)(unaff_r7 + 0xc) = uVar23 + uVar8;
          uVar14 = (uVar14 - 8) + uVar11;
          bVar16 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar12) | (byte)(1 << (7 - uVar11 & 0xff));
          if ((((7 - uVar11 != 0) &&
               (bVar16 = (byte)(1 << (6 - uVar11 & 0xff)) | bVar16, 6 - uVar11 != 0)) &&
              (bVar16 = (byte)(1 << (5 - uVar11 & 0xff)) | bVar16, 5 - uVar11 != 0)) &&
             ((bVar16 = (byte)(1 << (4 - uVar11 & 0xff)) | bVar16, 4 - uVar11 != 0 &&
              (bVar16 = (byte)(1 << (3 - uVar11 & 0xff)) | bVar16, 3 - uVar11 != 0)))) {
            bVar16 = bVar16 | (byte)(1 << (2 - uVar11 & 0xff)) | (byte)(2 - uVar11) & 1;
          }
          *(byte *)(*(int *)(unaff_r7 + 8) + uVar12) = bVar16;
          goto LAB_0c1a47da;
        }
        if (uVar14 != 0) {
          bVar16 = (byte)(1 << (uVar8 - uVar14 & 0xff)) | *(byte *)(*(int *)(unaff_r7 + 8) + uVar12)
          ;
          if (uVar14 - 1 != 0) {
            bVar16 = (byte)(1 << (uVar8 - (uVar14 - 1) & 0xff)) | bVar16;
            if (uVar14 - 2 != 0) {
              bVar16 = (byte)(1 << (uVar8 - (uVar14 - 2) & 0xff)) | bVar16;
              if (uVar14 - 3 != 0) {
                bVar16 = (byte)(1 << (uVar8 - (uVar14 - 3) & 0xff)) | bVar16;
                if (uVar14 - 4 != 0) {
                  bVar16 = (byte)(1 << (uVar8 - (uVar14 - 4) & 0xff)) | bVar16;
                  if ((uVar14 - 5 != 0) &&
                     (bVar16 = (byte)(1 << (uVar8 - (uVar14 - 5) & 0xff)) | bVar16, uVar14 != 6)) {
                    bVar16 = bVar16 | (byte)(1 << (7 - uVar11 & 0xff));
                  }
                }
              }
            }
          }
          *(byte *)(*(int *)(unaff_r7 + 8) + uVar12) = bVar16;
        }
      }
      uVar14 = *(uint *)(unaff_r7 + 0x10) >> 3;
      if (uVar14 != 0) {
        pcVar10 = (char *)(*(int *)(unaff_r7 + 8) + -1);
        do {
          pcVar10 = pcVar10 + 1;
          if (*pcVar10 != -1) goto LAB_0c1a4880;
        } while (pcVar10 != (char *)((uVar14 - 1) + *(int *)(unaff_r7 + 8)));
      }
      uVar23 = *(uint *)(unaff_r7 + 0x10);
      uVar8 = uVar23 & 7;
      if (uVar8 == 0) {
LAB_0c1a4a4c:
        uVar11 = 1;
      }
      else {
        bVar16 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar14);
        uVar14 = (uint)bVar16;
        uVar11 = (int)uVar14 >> 7;
        if (uVar11 != 0) {
          if ((uVar23 & 6) == 0) goto LAB_0c1a4a4c;
          uVar11 = 0;
          if ((bVar16 & 0x40) != 0) {
            if (uVar8 < 3) goto LAB_0c1a4a4c;
            uVar11 = 0;
            if ((bVar16 & 0x20) != 0) {
              if (-1 < (int)(uVar23 << 0x1d)) goto LAB_0c1a4a4c;
              uVar11 = 0;
              if ((bVar16 & 0x10) != 0) {
                if (uVar8 < 5) goto LAB_0c1a4a4c;
                if ((int)(uVar14 << 0x1c) < 0) {
                  if (uVar8 == 5) goto LAB_0c1a4a4c;
                  uVar11 = 0;
                  if ((bVar16 & 4) != 0) {
                    if (uVar8 != 7) goto LAB_0c1a4a4c;
                    uVar11 = (uVar14 << 0x1e) >> 0x1f;
                  }
                }
                else {
LAB_0c1a4880:
                  uVar11 = 0;
                }
              }
            }
          }
        }
      }
      iVar3 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
      *(byte *)(iVar3 + 0x1d0) = *(byte *)(iVar3 + 0x1d0) & 0xfb | (byte)(uVar11 << 2);
      unaff_r5 = unaff_r4[0x2a];
    }
LAB_0c1a3c7a:
    while (unaff_r5 != 0) {
      if (unaff_r4[0x1f] != 0) {
        return -0x6c00;
      }
      if (unaff_r5 < (uint)unaff_r4[0x21]) {
        unaff_r4[0x21] = unaff_r4[0x21] - unaff_r5;
        func_0x0c4c7d80(unaff_r4[0x1e],unaff_r4[0x1e] + unaff_r5);
        iVar3 = unaff_r4[0x21];
        unaff_r4[0x2a] = 0;
        goto LAB_0c1a3dfa;
      }
      unaff_r4[0x21] = 0;
      unaff_r4[0x2a] = 0;
LAB_0c1a3c9a:
      if (((*(char *)(*unaff_r4 + 5) == '\x01') &&
          (iVar3 = unaff_r4[0x10], (uint)unaff_r4[0x22] <= (uint)unaff_r4[0x24])) && (iVar3 != 0)) {
        if ((unaff_r4[1] == 10) || (unaff_r4[1] == 0xc)) {
          if (*(char *)(iVar3 + 0x1cc) != '\0') {
            unaff_r4[0x20] = 0x14;
            unaff_r4[0x21] = 1;
            *(undefined1 *)unaff_r4[0x1e] = 1;
            unaff_r4[0x22] = unaff_r10;
            unaff_r4[0x24] = unaff_r10;
            *(char *)(iVar3 + 0x1cc) = (char)unaff_r10;
            goto LAB_0c1a3e00;
          }
LAB_0c1a3f10:
          uVar14 = *(uint *)(iVar3 + 0x204);
          if ((*(int *)(iVar3 + 0x200) != 0) &&
             ((uint)*(ushort *)(unaff_r4 + 0x23) == *(uint *)(iVar3 + 0x208))) {
            if (0x417dU - (unaff_r4[0x1a] - unaff_r4[0x18]) < uVar14) {
              return -0x6c00;
            }
            func_0x0c4c8db0(unaff_r4[0x1a],*(int *)(iVar3 + 0x200),uVar14);
            unaff_r4[0x22] = uVar14;
            iVar3 = unaff_r4[0x10];
            unaff_r4[0x24] = 0;
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x200) != 0)) {
              *(int *)(iVar3 + 0x1c8) = *(int *)(iVar3 + 0x1c8) - *(int *)(iVar3 + 0x204);
              aod_alarm_cb();
              *(undefined4 *)(iVar3 + 0x200) = 0;
            }
          }
          goto LAB_0c1a3ca6;
        }
        if ((*(byte *)(iVar3 + 0x1d0) & 5) != 5) goto LAB_0c1a3f10;
        iVar17 = *(int *)(iVar3 + 0x1d4);
        uVar14 = ((uint)*(byte *)(iVar17 + 2) << 8 | (uint)*(byte *)(iVar17 + 1) << 0x10 |
                 (uint)*(byte *)(iVar17 + 3)) + 0xc;
        if (0x4000 < uVar14) goto LAB_0c1a3f10;
        unaff_r4[0x2a] = uVar14;
        unaff_r4[0x21] = uVar14;
        unaff_r4[0x20] = 0x16;
        func_0x0c4c8db0(unaff_r4[0x1e],*(undefined4 *)(iVar3 + 0x1d4));
        iVar3 = unaff_r4[0x20];
        goto joined_r0x0c1a3e98;
      }
LAB_0c1a3ca6:
      iVar3 = FUN_0c1a314c();
      if (iVar3 != 0) goto LAB_0c1a3efc;
      puVar22 = (ushort *)*unaff_r4;
      *(int *)(unaff_r7 + 0x14) = unaff_r4[0x22];
      cVar15 = *(char *)((int)puVar22 + 5);
      pbVar20 = (byte *)unaff_r4[0x1a];
      *(byte **)(unaff_r7 + 0x10) = pbVar20;
      if (cVar15 == '\x01') {
        if (0xc < *(uint *)(unaff_r7 + 0x14)) {
          iVar17 = 0xd;
          iVar3 = 0xb;
          goto LAB_0c1a3cd4;
        }
        goto LAB_0c1a41da;
      }
      if (*(uint *)(unaff_r7 + 0x14) < 5) {
        return -0x7200;
      }
      iVar17 = 5;
      iVar3 = 3;
LAB_0c1a3cd4:
      bVar16 = *pbVar20;
      uVar14 = (uint)bVar16;
      *(char *)(unaff_r7 + 0x3c) = (char)unaff_r10;
      *(byte *)(unaff_r7 + 0x28) = bVar16;
      if (*(char *)((int)puVar22 + 5) == '\x01') {
        iVar7 = *(int *)(puVar22 + 0x32);
        if ((iVar7 == 0) || (uVar14 != 0x19)) {
          if (uVar14 - 0x14 < 4) goto LAB_0c1a3cf2;
        }
        else {
          iVar3 = iVar3 + iVar7;
          *(uint *)(unaff_r7 + 0xc) = iVar3 + 2U;
          if (iVar3 + 2U <= *(uint *)(unaff_r7 + 0x14)) {
            *(char *)(unaff_r7 + 0x3c) = (char)iVar7;
            func_0x0c4c8db0(unaff_r7 + 0x3d,pbVar20 + 0xb);
            iVar17 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c1a3cf2;
          }
        }
LAB_0c1a41da:
        unaff_r5 = unaff_r4[0x2a];
        unaff_r4[0x24] = 0;
        unaff_r4[0x22] = 0;
      }
      else {
        if (3 < uVar14 - 0x14) {
          return -0x7200;
        }
LAB_0c1a3cf2:
        *(byte *)(unaff_r7 + 0x29) = pbVar20[1];
        *(byte *)(unaff_r7 + 0x2a) = pbVar20[2];
        uVar1 = *(ushort *)(pbVar20 + 1);
        uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if (*(char *)((int)puVar22 + 5) == '\x01') {
          iVar7 = 0x201;
          if (uVar1 == 0xfffe) {
            iVar7 = 0x202;
          }
          if ((uint)*puVar22 < ((iVar7 - uVar8) - 1 & 0xffff)) goto LAB_0c1a41da;
          uVar4 = *(undefined4 *)(pbVar20 + 3);
          uVar6 = *(undefined4 *)(pbVar20 + 7);
          *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
        }
        else {
          if (*puVar22 < uVar8) {
            return -0x7200;
          }
          uVar4 = *(undefined4 *)unaff_r4[0x19];
          uVar6 = ((undefined4 *)unaff_r4[0x19])[1];
          *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
        }
        *(int *)(unaff_r7 + 0x34) = iVar17;
        uVar23 = (uint)CONCAT11(pbVar20[iVar3],pbVar20[iVar3 + 1]);
        uVar8 = iVar17 + uVar23;
        *(byte **)(unaff_r7 + 0x2c) = pbVar20;
        *(uint *)(unaff_r7 + 0x30) = uVar8;
        *(uint *)(unaff_r7 + 0x38) = uVar23;
        if (uVar23 == 0) {
          if (*(char *)((int)puVar22 + 5) != '\x01') {
            return -0x7200;
          }
          goto LAB_0c1a41da;
        }
        if (*(char *)((int)puVar22 + 5) != '\x01') {
LAB_0c1a3d50:
          iVar3 = FUN_0c1a314c();
          if (iVar3 != 0) goto LAB_0c1a3efc;
          iVar3 = unaff_r4[0x11];
          unaff_r4[0x22] = 0;
joined_r0x0c1a3d66:
          if (iVar3 == 0) {
            iVar17 = *unaff_r4;
            cVar15 = *(char *)(iVar17 + 5);
LAB_0c1a4020:
            uVar14 = *(uint *)(unaff_r7 + 0x38);
            if (cVar15 == '\x01') {
LAB_0c1a4486:
              FUN_0c1a38e4();
              if (0x4000 < uVar14) {
                return -0x7200;
              }
LAB_0c1a4492:
              pbVar20 = (byte *)unaff_r4[0x1a];
              if (*(char *)(iVar17 + 5) != '\x01') goto LAB_0c1a4032;
              pbVar9 = pbVar20 + 3;
              pbVar18 = pbVar20 + 0xb;
            }
            else {
              if (0x4000 < uVar14) {
                return -0x7200;
              }
              pbVar20 = (byte *)unaff_r4[0x1a];
LAB_0c1a4032:
              pbVar9 = pbVar20 + -8;
              pbVar18 = pbVar20 + 3;
            }
            unaff_r4[0x19] = (int)pbVar9;
            bVar16 = *(byte *)(unaff_r7 + 0x3c);
            unaff_r4[0x1b] = (int)pbVar18;
            unaff_r4[0x1c] = (int)(pbVar18 + bVar16);
            unaff_r4[0x1d] = (int)(pbVar18 + bVar16 + 2);
            bVar16 = *(byte *)(unaff_r7 + 0x28);
            unaff_r4[0x20] = (uint)bVar16;
            *pbVar20 = bVar16;
            uVar14 = *(uint *)(unaff_r7 + 0x38);
            unaff_r4[0x1e] = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x2c);
            unaff_r4[0x21] = uVar14;
            *(ushort *)unaff_r4[0x1c] =
                 (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff;
            goto LAB_0c1a3e00;
          }
          iVar3 = FUN_0c1a24a4();
          if (iVar3 == 0) {
            if (3 < *(byte *)(unaff_r7 + 0x28) - 0x14) {
              return -0x7200;
            }
            uVar14 = *(uint *)(unaff_r7 + 0x38);
            if (uVar14 != 0) {
              iVar17 = *unaff_r4;
              unaff_r4[0x2b] = 0;
              cVar15 = *(char *)(iVar17 + 5);
              if (cVar15 != '\x01') {
LAB_0c1a3db4:
                uVar14 = 8;
                while( true ) {
                  uVar8 = (uint)(cVar15 == '\x01');
                  uVar23 = uVar14 - 1;
                  if (uVar14 <= uVar8 * 2) break;
                  cVar15 = *(char *)(unaff_r4[0x19] + uVar23) + '\x01';
                  *(char *)(unaff_r4[0x19] + uVar23) = cVar15;
                  if (cVar15 != '\0') {
                    iVar17 = *unaff_r4;
                    cVar15 = *(char *)(iVar17 + 5);
                    uVar8 = (uint)(cVar15 == '\x01');
                    break;
                  }
                  iVar17 = *unaff_r4;
                  cVar15 = *(char *)(iVar17 + 5);
                  uVar14 = uVar23;
                }
                if (uVar14 == uVar8 * 2) {
                  return -0x6b80;
                }
                goto LAB_0c1a4020;
              }
              goto LAB_0c1a4486;
            }
            if (((short)unaff_r4[4] == 0x303) && (*(byte *)(unaff_r7 + 0x28) != 0x17)) {
              return -0x7200;
            }
            iVar3 = unaff_r4[0x2b];
            iVar17 = *unaff_r4;
            unaff_r4[0x2b] = iVar3 + 1;
            if (3 < iVar3 + 1) {
              if (*(char *)(iVar17 + 5) != '\x01') goto LAB_0c1a4722;
LAB_0c1a42d2:
              if ((unaff_r4[1] == 0xb) || (unaff_r4[1] == 0xd)) {
LAB_0c1a4722:
                FUN_0c1a39a0();
                return -0x7180;
              }
              if ((*(int *)(iVar17 + 0xcc) != 0) &&
                 (iVar3 = unaff_r4[5], unaff_r4[5] = iVar3 + 1U,
                 *(uint *)(iVar17 + 0xcc) <= iVar3 + 1U)) {
                return -0x7180;
              }
              goto LAB_0c1a41da;
            }
            cVar15 = *(char *)(iVar17 + 5);
            if (cVar15 != '\x01') goto LAB_0c1a3db4;
            FUN_0c1a38e4();
            goto LAB_0c1a4492;
          }
          iVar17 = *unaff_r4;
          if (iVar3 != -0x6000) {
            if (*(char *)(iVar17 + 5) == '\x01') {
              if (iVar3 == -0x7180) goto LAB_0c1a42d2;
            }
            else if (iVar3 == -0x7180) goto LAB_0c1a4722;
            goto LAB_0c1a3efc;
          }
          if (*(char *)(iVar17 + 0x10) != '\0') {
            return -0x6000;
          }
          goto LAB_0c1a3eee;
        }
        uVar11 = (*(ushort *)(unaff_r7 + 0x20) & 0xff) << 8 |
                 (uint)(*(ushort *)(unaff_r7 + 0x20) >> 8);
        if (*(uint *)(unaff_r7 + 0x14) < uVar8) goto LAB_0c1a41da;
        if (uVar11 == *(ushort *)(unaff_r4 + 0x23)) {
          *(int *)(unaff_r7 + 0x14) = unaff_r4[0x19];
          *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
          unaff_r4[0x19] = *(int *)(unaff_r7 + 0xc);
          cVar15 = *(char *)((int)puVar22 + 0xb);
          *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x22);
          if (cVar15 != '\0') {
            uVar24 = (uint)*(byte *)(unaff_r7 + 0x27) | (uint)*(byte *)(unaff_r7 + 0x24) << 0x18 |
                     *(int *)(unaff_r7 + 4) << 0x10 | (uint)*(byte *)(unaff_r7 + 0x26) << 8;
            uVar26 = (uint)*(byte *)(unaff_r7 + 0x23) | *(int *)(unaff_r7 + 8) << 8;
            uVar12 = unaff_r4[0x26];
            uVar11 = unaff_r4[0x27];
            if ((uVar26 < uVar11 || uVar11 - uVar26 < (uint)(uVar24 <= uVar12)) &&
               ((uVar13 = uVar12 - uVar24,
                uVar11 - uVar26 != (uint)(uVar12 < uVar24) ||
                (uVar11 - uVar26) - (uint)(uVar12 < uVar24) < (uint)(0x3f < uVar13) ||
                ((int)(((uint)unaff_r4[0x28] >> (uVar13 & 0xff) |
                        unaff_r4[0x29] << (0x20 - uVar13 & 0xff) |
                       (uint)unaff_r4[0x29] >> (uVar13 - 0x20 & 0xff)) << 0x1f) < 0)))) {
              unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
              if (*(char *)((int)puVar22 + 5) != '\x01') {
                return -0x6700;
              }
              goto LAB_0c1a4236;
            }
          }
          unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
          if (*(char *)((int)puVar22 + 5) != '\x01') goto LAB_0c1a3d50;
          iVar3 = unaff_r4[0x11];
          unaff_r4[0x24] = uVar8;
          goto joined_r0x0c1a3d66;
        }
        if (uVar11 == *(ushort *)(unaff_r4 + 0x23) + 1) {
          iVar3 = unaff_r4[0x10];
          *(int *)(unaff_r7 + 0x14) = iVar3;
          if ((((iVar3 == 0) || (uVar14 != 0x16)) || (*(int *)(iVar3 + 0x200) != 0)) ||
             (0x8000U - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) < uVar8)) goto LAB_0c1a4236;
          iVar17 = *(int *)(unaff_r7 + 0x14);
          *(uint *)(iVar17 + 0x204) = uVar8;
          *(uint *)(iVar17 + 0x208) = uVar11;
          *(uint *)(unaff_r7 + 0x10) = uVar8;
          iVar3 = async_complete_screen_state_change(1,uVar8);
          uVar8 = *(uint *)(unaff_r7 + 0x10);
          *(int *)(iVar17 + 0x200) = iVar3;
          if (iVar3 != 0) {
            *(uint *)(unaff_r7 + 0x10) = uVar8;
            func_0x0c4c8db0(iVar3,pbVar20,uVar8);
            uVar8 = *(uint *)(unaff_r7 + 0x10);
            *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) =
                 *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) + uVar8;
          }
          iVar3 = unaff_r4[0x1a];
          puVar22 = (ushort *)*unaff_r4;
          *(int *)(unaff_r7 + 0x10) = iVar3;
          pbVar9 = (byte *)(iVar3 + 3);
          pbVar20 = pbVar9;
          if (*(char *)((int)puVar22 + 5) == '\x01') goto LAB_0c1a4238;
          pbVar20 = (byte *)(*(int *)(unaff_r7 + 0x10) + -8);
        }
        else {
LAB_0c1a4236:
          pbVar20 = pbVar20 + 3;
LAB_0c1a4238:
          pbVar9 = (byte *)(*(int *)(unaff_r7 + 0x10) + 0xb);
        }
        bVar16 = *(byte *)(unaff_r7 + 0x3c);
        unaff_r4[0x1b] = (int)pbVar9;
        pbVar9 = pbVar9 + bVar16;
        unaff_r4[0x1c] = (int)pbVar9;
        unaff_r4[0x1d] = (int)(pbVar9 + 2);
        unaff_r4[0x1e] = (int)(pbVar9 + 2);
        unaff_r4[0x21] = uVar23;
        unaff_r4[0x19] = (int)pbVar20;
        unaff_r4[0x20] = uVar14;
        if (((((*(short *)pbVar20 == 0) && ((char)puVar22[2] == '\x01')) &&
             ((0x1b < unaff_r4[1] && ((uVar14 == 0x16 && (uVar14 = unaff_r4[0x22], 0xd < uVar14)))))
             ) && (pcVar10 = (char *)unaff_r4[0x18], pcVar10[0xd] == '\x01')) &&
           ((*(int *)(puVar22 + 0x26) != 0 &&
            (iVar3 = *(int *)(puVar22 + 0x28), *(int *)(unaff_r7 + 0x14) = iVar3, iVar3 != 0)))) {
          puVar5 = (undefined4 *)unaff_r4[0x30];
          if (uVar14 < 0x3d) {
            return -0x7300;
          }
          if (*pcVar10 != '\x16') {
            return -0x7300;
          }
          if (*(short *)(pcVar10 + 3) != 0) {
            return -0x7300;
          }
          if ((pcVar10[0x14] != '\0' || pcVar10[0x13] != '\0') || pcVar10[0x15] != '\0') {
            return -0x7300;
          }
          uVar8 = (byte)pcVar10[0x3b] + 0x3d;
          if (uVar14 < uVar8) {
            return -0x7300;
          }
          if (uVar14 < uVar8 + (byte)pcVar10[(byte)pcVar10[0x3b] + 0x3c]) {
            return -0x7300;
          }
          uVar4 = *(undefined4 *)(puVar22 + 0x2a);
          *(int *)(unaff_r7 + 0x10) = unaff_r4[0x3f];
          iVar3 = (**(code **)(unaff_r7 + 0x14))(uVar4,pcVar10 + uVar8);
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(pcVar10 + 4);
            uVar6 = *(undefined4 *)(pcVar10 + 8);
            uVar27 = *(undefined4 *)(pcVar10 + 0xc);
            *puVar5 = *(undefined4 *)pcVar10;
            puVar5[3] = uVar27;
            puVar5[1] = uVar4;
            puVar5[2] = uVar6;
            uVar4 = *(undefined4 *)(pcVar10 + 0x14);
            puVar5[4] = *(undefined4 *)(pcVar10 + 0x10);
            puVar5[5] = uVar4;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
            *(char *)(puVar5 + 6) = pcVar10[0x18];
            *(undefined1 *)((int)puVar5 + 0xd) = 3;
            *(undefined2 *)((int)puVar5 + 0x19) = 0xfffe;
            pcVar21 = *(code **)(*unaff_r4 + 0x4c);
            uVar4 = *(undefined4 *)(*unaff_r4 + 0x54);
            *(undefined4 **)(unaff_r7 + 0x1c) = puVar5 + 7;
            iVar3 = (*pcVar21)(uVar4,unaff_r7 + 0x1c,puVar5 + 0x1000,uVar6);
            if (iVar3 != 0) {
              return -0x6c00;
            }
            iVar3 = *(int *)(unaff_r7 + 0x1c) - (int)puVar5;
            cVar15 = (char)iVar3 + -0x19;
            *(char *)(puVar5 + 6) = cVar15;
            *(char *)(puVar5 + 4) = cVar15;
            *(ushort *)((int)puVar5 + 0xb) =
                 (ushort)((iVar3 - 0xdU & 0xff) << 8) | (ushort)(iVar3 - 0xdU >> 8) & 0xff;
            *(char *)((int)puVar5 + 0x1b) = (char)iVar3 + -0x1c;
            uVar2 = (undefined1)((uint)(iVar3 + -0x19) >> 0x10);
            *(undefined1 *)((int)puVar5 + 0x16) = uVar2;
            *(undefined1 *)((int)puVar5 + 0xe) = uVar2;
            uVar2 = (undefined1)((uint)(iVar3 + -0x19) >> 8);
            *(undefined1 *)((int)puVar5 + 0x17) = uVar2;
            *(undefined1 *)((int)puVar5 + 0xf) = uVar2;
            (*(code *)unaff_r4[8])(unaff_r4[0xb],unaff_r4[0x30]);
            uVar8 = *(uint *)(unaff_r7 + 0x30);
            goto LAB_0c1a4262;
          }
          iVar3 = FUN_0c1a6940();
          if (iVar3 == 0) {
            return -0x6780;
          }
          goto LAB_0c1a3efc;
        }
LAB_0c1a4262:
        unaff_r5 = unaff_r4[0x2a];
        unaff_r4[0x24] = uVar8;
      }
    }
    if (unaff_r4[0x1f] == 0) {
      unaff_r4[0x21] = 0;
      goto LAB_0c1a3c9a;
    }
    iVar3 = unaff_r4[0x21];
LAB_0c1a3dfa:
    if (iVar3 == 0) goto LAB_0c1a3c9a;
LAB_0c1a3e00:
    iVar3 = unaff_r4[0x20];
joined_r0x0c1a3e98:
    if (iVar3 != 0x16) {
joined_r0x0c1a3eae:
      if (iVar3 == 0x14) {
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
      if (iVar3 == 0x15) {
        if (unaff_r4[0x21] != 2) {
          return -0x7200;
        }
        cVar15 = *(char *)unaff_r4[0x1e];
        if (cVar15 == '\x02') {
          return -0x7780;
        }
        if (cVar15 == '\x01') {
          cVar15 = ((char *)unaff_r4[0x1e])[1];
          if (cVar15 == '\0') {
            return -0x7880;
          }
          if (cVar15 == 'd') {
            return 0;
          }
        }
      }
      else {
        if (*(char *)(*unaff_r4 + 5) != '\x01') {
LAB_0c1a3e1c:
          if ((iVar3 == 0x16) && (unaff_r9 == 1)) {
            iVar3 = FUN_0c1a37bc();
            return iVar3;
          }
          return 0;
        }
        if (iVar3 != 0x17) {
          if ((unaff_r4[0x10] != 0) && (0x1b < unaff_r4[1])) {
            FUN_0c1a7bac();
            iVar3 = unaff_r4[0x20];
          }
          goto LAB_0c1a3e1c;
        }
        if (0x1b < unaff_r4[1]) {
          if (unaff_r4[0x10] == 0) {
            return 0;
          }
          FUN_0c1a7bac();
          iVar3 = unaff_r4[0x20];
          goto LAB_0c1a3e1c;
        }
        if ((unaff_r4[2] == 1) && (unaff_r4[1] == 2)) {
          return 0;
        }
      }
LAB_0c1a3eee:
      unaff_r5 = unaff_r4[0x2a];
      goto LAB_0c1a3c7a;
    }
    iVar3 = FUN_0c1a36a4();
    if (iVar3 == 0) {
      iVar3 = unaff_r4[0x20];
      goto joined_r0x0c1a3eae;
    }
    if (iVar3 != -0x6480) {
      if (iVar3 != -0x6680) {
LAB_0c1a3efc:
        if (iVar3 != -0x6580) {
          return iVar3;
        }
      }
      goto LAB_0c1a3eee;
    }
    unaff_r11 = unaff_r4[0x10];
    if (unaff_r11 == 0) goto LAB_0c1a3eee;
    if (unaff_r4[0x20] == 0x14) goto LAB_0c1a3fdc;
    if (unaff_r4[0x20] != 0x16) goto LAB_0c1a3eee;
    pcVar10 = (char *)unaff_r4[0x1e];
    unaff_r5 = unaff_r4[0x2a];
    uVar14 = (*(ushort *)(pcVar10 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar10 + 4) >> 8);
    if (uVar14 < *(uint *)(unaff_r11 + 0x218)) {
      return -0x6c00;
    }
    unaff_r8 = uVar14 - *(uint *)(unaff_r11 + 0x218);
    if (3 < unaff_r8) goto LAB_0c1a3c7a;
    iVar3 = unaff_r11 + unaff_r8 * 0xc;
    uVar14 = (uint)*(byte *)(iVar3 + 0x1d0);
    *(uint *)(unaff_r7 + 0x10) = unaff_r5 - 0xc;
    *(uint *)(unaff_r7 + 0x14) = unaff_r8 * 2;
    if (-1 < (int)(uVar14 << 0x1f)) {
      if (((((uint)unaff_r4[0x21] < unaff_r5) || (pcVar10[6] != '\0')) || (pcVar10[7] != '\0')) ||
         (((pcVar10[8] != '\0' || (pcVar10[9] != pcVar10[1])) ||
          ((pcVar10[10] != pcVar10[2] || (pcVar10[0xb] != pcVar10[3])))))) {
        iVar3 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
        *(byte *)(iVar3 + 0x1d0) = *(byte *)(iVar3 + 0x1d0) | 2;
        if (unaff_r5 < 0x4001) {
          uVar14 = *(uint *)(unaff_r11 + 0x1c8);
          if (0x8000 < uVar14) {
            return -0x6c00;
          }
          uVar8 = *(uint *)(unaff_r7 + 0x10) & 7;
          if (uVar8 != 0) {
            uVar8 = 1;
          }
          uVar8 = uVar8 + unaff_r5 + (*(uint *)(unaff_r7 + 0x10) >> 3);
          goto LAB_0c1a4142;
        }
      }
      else {
        iVar3 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
        *(byte *)(iVar3 + 0x1d0) = *(byte *)(iVar3 + 0x1d0) & 0xfd;
        if (unaff_r5 < 0x4001) {
          uVar14 = *(uint *)(unaff_r11 + 0x1c8);
          uVar8 = unaff_r5;
          if (0x8000 < uVar14) {
            return -0x6c00;
          }
LAB_0c1a4142:
          if (0x8000 - uVar14 < uVar8) {
            if (unaff_r8 != 0) goto LAB_0c1a3eee;
            iVar3 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0xc) = iVar3;
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x200) != 0)) {
              *(int *)(iVar3 + 0x1c8) = *(int *)(iVar3 + 0x1c8) - *(int *)(iVar3 + 0x204);
              aod_alarm_cb();
              *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x200) = 0;
            }
            if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar8) {
              iVar3 = unaff_r4[0x10];
              if ((int)((uint)*(byte *)(iVar3 + 500) << 0x1f) < 0) {
                uVar4 = *(undefined4 *)(iVar3 + 0x1f8);
                *(int *)(iVar3 + 0x1c8) = *(int *)(iVar3 + 0x1c8) - *(int *)(iVar3 + 0x1fc);
                *(int *)(unaff_r7 + 8) = iVar3;
                FUN_0c1996f0(uVar4);
                aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1f8));
                iVar3 = *(int *)(unaff_r7 + 8);
                *(undefined4 *)(iVar3 + 500) = 0;
                *(undefined4 *)(iVar3 + 0x1f8) = 0;
                *(undefined4 *)(iVar3 + 0x1fc) = 0;
                if (uVar8 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                goto LAB_0c1a4658;
                iVar3 = unaff_r4[0x10];
              }
              if ((int)((uint)*(byte *)(iVar3 + 0x1e8) << 0x1f) < 0) {
                uVar4 = *(undefined4 *)(iVar3 + 0x1ec);
                *(int *)(iVar3 + 0x1c8) = *(int *)(iVar3 + 0x1c8) - *(int *)(iVar3 + 0x1f0);
                *(int *)(unaff_r7 + 8) = iVar3;
                FUN_0c1996f0(uVar4);
                aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1ec));
                iVar3 = *(int *)(unaff_r7 + 8);
                *(undefined4 *)(iVar3 + 0x1e8) = 0;
                *(undefined4 *)(iVar3 + 0x1ec) = 0;
                *(undefined4 *)(iVar3 + 0x1f0) = 0;
                if (uVar8 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                goto LAB_0c1a4658;
                iVar3 = unaff_r4[0x10];
              }
              if ((int)((uint)*(byte *)(iVar3 + 0x1dc) << 0x1f) < 0) {
                uVar4 = *(undefined4 *)(iVar3 + 0x1e0);
                *(int *)(iVar3 + 0x1c8) = *(int *)(iVar3 + 0x1c8) - *(int *)(iVar3 + 0x1e4);
                *(int *)(unaff_r7 + 8) = iVar3;
                FUN_0c1996f0(uVar4);
                aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1e0));
                iVar3 = *(int *)(unaff_r7 + 8);
                *(undefined4 *)(iVar3 + 0x1dc) = 0;
                *(undefined4 *)(iVar3 + 0x1e0) = 0;
                *(undefined4 *)(iVar3 + 0x1e4) = 0;
                if (uVar8 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                goto LAB_0c1a4658;
                iVar3 = unaff_r4[0x10];
              }
              if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1d0) << 0x1f)) {
                return -0x6a00;
              }
              uVar4 = *(undefined4 *)(iVar3 + 0x1d4);
              *(int *)(iVar3 + 0x1c8) = *(int *)(iVar3 + 0x1c8) - *(int *)(iVar3 + 0x1d8);
              *(int *)(unaff_r7 + 8) = iVar3;
              FUN_0c1996f0(uVar4);
              aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1d4));
              iVar3 = *(int *)(unaff_r7 + 8);
              *(undefined4 *)(iVar3 + 0x1d0) = 0;
              *(undefined4 *)(iVar3 + 0x1d4) = 0;
              *(undefined4 *)(iVar3 + 0x1d8) = 0;
              if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar8) {
                return -0x6a00;
              }
            }
          }
LAB_0c1a4658:
          puVar5 = (undefined4 *)async_complete_screen_state_change(1,uVar8);
          iVar3 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
          *(undefined4 **)(iVar3 + 0x1d4) = puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            return _FUN_0c1a4a78;
          }
          *(uint *)(iVar3 + 0x1d8) = uVar8;
          puVar25 = (undefined4 *)unaff_r4[0x1e];
          *puVar5 = *puVar25;
          *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar25 + 1);
          iVar17 = *(int *)(iVar3 + 0x1d4);
          *(undefined2 *)(iVar17 + 6) = 0;
          *(undefined1 *)(iVar17 + 8) = 0;
          iVar17 = *(int *)(iVar3 + 0x1d4);
          *(undefined2 *)(iVar17 + 9) = *(undefined2 *)(iVar17 + 1);
          *(undefined1 *)(iVar17 + 0xb) = *(undefined1 *)(iVar17 + 3);
          *(byte *)(iVar3 + 0x1d0) = *(byte *)(iVar3 + 0x1d0) | 1;
          *(uint *)(unaff_r11 + 0x1c8) = *(int *)(unaff_r11 + 0x1c8) + uVar8;
          uVar14 = (uint)*(byte *)(iVar3 + 0x1d0);
          goto LAB_0c1a46bc;
        }
      }
      goto LAB_0c1a3eee;
    }
    pcVar19 = *(char **)(iVar3 + 0x1d4);
    if ((((*pcVar19 != *pcVar10) || (pcVar19[1] != pcVar10[1])) || (pcVar19[2] != pcVar10[2])) ||
       (pcVar19[3] != pcVar10[3])) goto LAB_0c1a3c7a;
LAB_0c1a46bc:
    if ((int)(uVar14 << 0x1d) < 0) goto LAB_0c1a3eee;
    param_2 = unaff_r4[0x1e];
    uVar14 = (uint)*(byte *)(param_2 + 8) |
             (uint)*(byte *)(param_2 + 7) << 8 | (uint)*(byte *)(param_2 + 6) << 0x10;
    unaff_r6 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
    param_3 = (uint)*(byte *)(param_2 + 10) << 8 | (uint)*(byte *)(param_2 + 9) << 0x10 |
              (uint)*(byte *)(param_2 + 0xb);
    param_4 = *(int *)(unaff_r6 + 0x1d4);
    *(uint *)(unaff_r7 + 0xc) = uVar14;
    param_1 = uVar14 + 0xc + param_4;
  } while( true );
}


