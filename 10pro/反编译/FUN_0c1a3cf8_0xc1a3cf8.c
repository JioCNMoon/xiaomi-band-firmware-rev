// FUN_0c1a3cf8 @ 0xc1a3cf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a3cf8(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  byte bVar16;
  int in_r3;
  byte *pbVar17;
  char *pcVar18;
  uint uVar19;
  int *unaff_r4;
  byte *unaff_r5;
  int iVar20;
  byte *pbVar21;
  code *pcVar22;
  ushort *unaff_r6;
  int iVar23;
  uint uVar24;
  int unaff_r7;
  int unaff_r8;
  uint uVar25;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 uVar28;
  
  do {
    *(byte *)(unaff_r7 + 0x2a) = unaff_r5[2];
    uVar3 = *(ushort *)(unaff_r5 + 1);
    uVar9 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    if (*(char *)((int)unaff_r6 + 5) == '\x01') {
      iVar6 = 0x201;
      if (uVar3 == 0xfffe) {
        iVar6 = 0x202;
      }
      if (((iVar6 - uVar9) - 1 & 0xffff) <= (uint)*unaff_r6) {
        uVar5 = *(undefined4 *)(unaff_r5 + 3);
        uVar8 = *(undefined4 *)(unaff_r5 + 7);
        *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
        goto LAB_0c1a3d24;
      }
    }
    else {
      if (*unaff_r6 < uVar9) {
        return -0x7200;
      }
      uVar5 = *(undefined4 *)unaff_r4[0x19];
      uVar8 = ((undefined4 *)unaff_r4[0x19])[1];
      *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
LAB_0c1a3d24:
      *(int *)(unaff_r7 + 0x34) = in_r3;
      uVar25 = (uint)CONCAT11(unaff_r5[unaff_r8],unaff_r5[unaff_r8 + 1]);
      uVar9 = in_r3 + uVar25;
      *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
      *(uint *)(unaff_r7 + 0x30) = uVar9;
      *(uint *)(unaff_r7 + 0x38) = uVar25;
      if (uVar25 == 0) {
        if (*(char *)((int)unaff_r6 + 5) != '\x01') {
          return -0x7200;
        }
      }
      else if (*(char *)((int)unaff_r6 + 5) == '\x01') {
        uVar10 = (*(ushort *)(unaff_r7 + 0x20) & 0xff) << 8 |
                 (uint)(*(ushort *)(unaff_r7 + 0x20) >> 8);
        if (uVar9 <= *(uint *)(unaff_r7 + 0x14)) {
          if (uVar10 == *(ushort *)(unaff_r4 + 0x23)) {
            *(int *)(unaff_r7 + 0x14) = unaff_r4[0x19];
            *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
            unaff_r4[0x19] = *(int *)(unaff_r7 + 0xc);
            cVar15 = *(char *)((int)unaff_r6 + 0xb);
            *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x22);
            if (cVar15 != '\0') {
              uVar24 = (uint)*(byte *)(unaff_r7 + 0x27) | (uint)*(byte *)(unaff_r7 + 0x24) << 0x18 |
                       *(int *)(unaff_r7 + 4) << 0x10 | (uint)*(byte *)(unaff_r7 + 0x26) << 8;
              uVar27 = (uint)*(byte *)(unaff_r7 + 0x23) | *(int *)(unaff_r7 + 8) << 8;
              uVar19 = unaff_r4[0x26];
              uVar10 = unaff_r4[0x27];
              if ((uVar27 < uVar10 || uVar10 - uVar27 < (uint)(uVar24 <= uVar19)) &&
                 ((uVar13 = uVar19 - uVar24,
                  uVar10 - uVar27 != (uint)(uVar19 < uVar24) ||
                  (uVar10 - uVar27) - (uint)(uVar19 < uVar24) < (uint)(0x3f < uVar13) ||
                  ((int)(((uint)unaff_r4[0x28] >> (uVar13 & 0xff) |
                          unaff_r4[0x29] << (0x20 - uVar13 & 0xff) |
                         (uint)unaff_r4[0x29] >> (uVar13 - 0x20 & 0xff)) << 0x1f) < 0)))) {
                unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
                if (*(char *)((int)unaff_r6 + 5) != '\x01') {
                  return -0x6700;
                }
                goto LAB_0c1a4236;
              }
            }
            unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
            if (*(char *)((int)unaff_r6 + 5) != '\x01') goto LAB_0c1a3d50;
            iVar6 = unaff_r4[0x11];
            unaff_r4[0x24] = uVar9;
            goto joined_r0x0c1a445c;
          }
          if (uVar10 == *(ushort *)(unaff_r4 + 0x23) + 1) {
            iVar6 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0x14) = iVar6;
            if ((((iVar6 == 0) || (unaff_r11 != 0x16)) || (*(int *)(iVar6 + 0x200) != 0)) ||
               (0x8000U - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) < uVar9)) goto LAB_0c1a4236;
            iVar20 = *(int *)(unaff_r7 + 0x14);
            *(uint *)(iVar20 + 0x204) = uVar9;
            *(uint *)(iVar20 + 0x208) = uVar10;
            *(uint *)(unaff_r7 + 0x10) = uVar9;
            iVar6 = async_complete_screen_state_change(1,uVar9);
            uVar9 = *(uint *)(unaff_r7 + 0x10);
            *(int *)(iVar20 + 0x200) = iVar6;
            if (iVar6 != 0) {
              *(uint *)(unaff_r7 + 0x10) = uVar9;
              func_0x0c4c8db0(iVar6,unaff_r5,uVar9);
              uVar9 = *(uint *)(unaff_r7 + 0x10);
              *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) =
                   *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) + uVar9;
            }
            iVar6 = unaff_r4[0x1a];
            unaff_r6 = (ushort *)*unaff_r4;
            *(int *)(unaff_r7 + 0x10) = iVar6;
            pbVar11 = (byte *)(iVar6 + 3);
            pbVar21 = pbVar11;
            if (*(char *)((int)unaff_r6 + 5) == '\x01') goto LAB_0c1a4238;
            pbVar21 = (byte *)(*(int *)(unaff_r7 + 0x10) + -8);
          }
          else {
LAB_0c1a4236:
            pbVar21 = unaff_r5 + 3;
LAB_0c1a4238:
            pbVar11 = (byte *)(*(int *)(unaff_r7 + 0x10) + 0xb);
          }
          bVar16 = *(byte *)(unaff_r7 + 0x3c);
          unaff_r4[0x1b] = (int)pbVar11;
          pbVar11 = pbVar11 + bVar16;
          unaff_r4[0x1c] = (int)pbVar11;
          unaff_r4[0x1d] = (int)(pbVar11 + 2);
          unaff_r4[0x1e] = (int)(pbVar11 + 2);
          unaff_r4[0x21] = uVar25;
          unaff_r4[0x19] = (int)pbVar21;
          unaff_r4[0x20] = unaff_r11;
          if ((((*(short *)pbVar21 == 0) && ((char)unaff_r6[2] == '\x01')) &&
              ((0x1b < unaff_r4[1] &&
               (((unaff_r11 == 0x16 && (uVar25 = unaff_r4[0x22], 0xd < uVar25)) &&
                (pcVar12 = (char *)unaff_r4[0x18], pcVar12[0xd] == '\x01')))))) &&
             ((*(int *)(unaff_r6 + 0x26) != 0 &&
              (iVar6 = *(int *)(unaff_r6 + 0x28), *(int *)(unaff_r7 + 0x14) = iVar6, iVar6 != 0))))
          {
            puVar7 = (undefined4 *)unaff_r4[0x30];
            if (0x3c < uVar25) {
              if (((*pcVar12 == '\x16') && (*(short *)(pcVar12 + 3) == 0)) &&
                 ((pcVar12[0x14] == '\0' && pcVar12[0x13] == '\0') && pcVar12[0x15] == '\0')) {
                uVar9 = (byte)pcVar12[0x3b] + 0x3d;
                if ((uVar9 <= uVar25) &&
                   (uVar9 + (byte)pcVar12[(byte)pcVar12[0x3b] + 0x3c] <= uVar25)) {
                  uVar5 = *(undefined4 *)(unaff_r6 + 0x2a);
                  *(int *)(unaff_r7 + 0x10) = unaff_r4[0x3f];
                  iVar6 = (**(code **)(unaff_r7 + 0x14))(uVar5,pcVar12 + uVar9);
                  if (iVar6 == 0) {
                    iVar6 = FUN_0c1a6940();
                    if (iVar6 != 0) goto LAB_0c1a3efc;
                    return -0x6780;
                  }
                  uVar5 = *(undefined4 *)(pcVar12 + 4);
                  uVar8 = *(undefined4 *)(pcVar12 + 8);
                  uVar28 = *(undefined4 *)(pcVar12 + 0xc);
                  *puVar7 = *(undefined4 *)pcVar12;
                  puVar7[3] = uVar28;
                  puVar7[1] = uVar5;
                  puVar7[2] = uVar8;
                  uVar5 = *(undefined4 *)(pcVar12 + 0x14);
                  puVar7[4] = *(undefined4 *)(pcVar12 + 0x10);
                  puVar7[5] = uVar5;
                  uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
                  *(char *)(puVar7 + 6) = pcVar12[0x18];
                  *(undefined1 *)((int)puVar7 + 0xd) = 3;
                  *(undefined2 *)((int)puVar7 + 0x19) = 0xfffe;
                  pcVar22 = *(code **)(*unaff_r4 + 0x4c);
                  uVar5 = *(undefined4 *)(*unaff_r4 + 0x54);
                  *(undefined4 **)(unaff_r7 + 0x1c) = puVar7 + 7;
                  iVar6 = (*pcVar22)(uVar5,unaff_r7 + 0x1c,puVar7 + 0x1000,uVar8);
                  if (iVar6 != 0) {
                    return -0x6c00;
                  }
                  iVar6 = *(int *)(unaff_r7 + 0x1c) - (int)puVar7;
                  cVar15 = (char)iVar6 + -0x19;
                  *(char *)(puVar7 + 6) = cVar15;
                  *(char *)(puVar7 + 4) = cVar15;
                  *(ushort *)((int)puVar7 + 0xb) =
                       (ushort)((iVar6 - 0xdU & 0xff) << 8) | (ushort)(iVar6 - 0xdU >> 8) & 0xff;
                  *(char *)((int)puVar7 + 0x1b) = (char)iVar6 + -0x1c;
                  uVar4 = (undefined1)((uint)(iVar6 + -0x19) >> 0x10);
                  *(undefined1 *)((int)puVar7 + 0x16) = uVar4;
                  *(undefined1 *)((int)puVar7 + 0xe) = uVar4;
                  uVar4 = (undefined1)((uint)(iVar6 + -0x19) >> 8);
                  *(undefined1 *)((int)puVar7 + 0x17) = uVar4;
                  *(undefined1 *)((int)puVar7 + 0xf) = uVar4;
                  (*(code *)unaff_r4[8])(unaff_r4[0xb],unaff_r4[0x30]);
                  uVar9 = *(uint *)(unaff_r7 + 0x30);
                  goto LAB_0c1a4262;
                }
              }
            }
            return -0x7300;
          }
LAB_0c1a4262:
          uVar25 = unaff_r4[0x2a];
          unaff_r4[0x24] = uVar9;
          goto LAB_0c1a3c7a;
        }
      }
      else {
LAB_0c1a3d50:
        iVar6 = FUN_0c1a314c();
        if (iVar6 != 0) goto LAB_0c1a3efc;
        iVar6 = unaff_r4[0x11];
        unaff_r4[0x22] = 0;
joined_r0x0c1a445c:
        if (iVar6 == 0) {
          iVar20 = *unaff_r4;
          cVar15 = *(char *)(iVar20 + 5);
          goto LAB_0c1a4020;
        }
        iVar6 = FUN_0c1a24a4();
        if (iVar6 == 0) {
          if (3 < *(byte *)(unaff_r7 + 0x28) - 0x14) {
            return -0x7200;
          }
          uVar9 = *(uint *)(unaff_r7 + 0x38);
          if (uVar9 == 0) {
            if (((short)unaff_r4[4] == 0x303) && (*(byte *)(unaff_r7 + 0x28) != 0x17)) {
              return -0x7200;
            }
            iVar6 = unaff_r4[0x2b];
            iVar20 = *unaff_r4;
            unaff_r4[0x2b] = iVar6 + 1;
            if (3 < iVar6 + 1) {
              if (*(char *)(iVar20 + 5) != '\x01') goto LAB_0c1a4722;
              goto LAB_0c1a42d2;
            }
            cVar15 = *(char *)(iVar20 + 5);
            if (cVar15 == '\x01') {
              FUN_0c1a38e4();
              goto LAB_0c1a4492;
            }
          }
          else {
            iVar20 = *unaff_r4;
            unaff_r4[0x2b] = 0;
            cVar15 = *(char *)(iVar20 + 5);
            if (cVar15 == '\x01') goto LAB_0c1a4486;
          }
          uVar9 = 8;
          break;
        }
        iVar20 = *unaff_r4;
        if (iVar6 == -0x6000) {
          if (*(char *)(iVar20 + 0x10) == '\0') goto LAB_0c1a3eee;
          return -0x6000;
        }
        if (*(char *)(iVar20 + 5) != '\x01') {
          if (iVar6 != -0x7180) goto LAB_0c1a3efc;
          goto LAB_0c1a4722;
        }
        if (iVar6 != -0x7180) goto LAB_0c1a3efc;
LAB_0c1a42d2:
        if ((unaff_r4[1] == 0xb) || (unaff_r4[1] == 0xd)) {
LAB_0c1a4722:
          FUN_0c1a39a0();
          return -0x7180;
        }
        if ((*(int *)(iVar20 + 0xcc) != 0) &&
           (iVar6 = unaff_r4[5], unaff_r4[5] = iVar6 + 1U, *(uint *)(iVar20 + 0xcc) <= iVar6 + 1U))
        {
          return -0x7180;
        }
      }
    }
LAB_0c1a41da:
    do {
      uVar25 = unaff_r4[0x2a];
      unaff_r4[0x24] = 0;
      unaff_r4[0x22] = 0;
LAB_0c1a3c7a:
      if (uVar25 != 0) {
        if (unaff_r4[0x1f] != 0) {
          return -0x6c00;
        }
        if ((uint)unaff_r4[0x21] <= uVar25) {
          unaff_r4[0x21] = 0;
          unaff_r4[0x2a] = 0;
          goto LAB_0c1a3c9a;
        }
        unaff_r4[0x21] = unaff_r4[0x21] - uVar25;
        func_0x0c4c7d80(unaff_r4[0x1e],unaff_r4[0x1e] + uVar25);
        iVar6 = unaff_r4[0x21];
        unaff_r4[0x2a] = 0;
LAB_0c1a3dfa:
        if (iVar6 == 0) goto LAB_0c1a3c9a;
LAB_0c1a3e00:
        iVar6 = unaff_r4[0x20];
        if (iVar6 != 0x16) {
LAB_0c1a3e0a:
          if (iVar6 != 0x14) {
LAB_0c1a3e0e:
            if (iVar6 == 0x15) {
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
                if ((iVar6 == 0x16) && (unaff_r9 == 1)) {
                  iVar6 = FUN_0c1a37bc();
                  return iVar6;
                }
                return 0;
              }
              if (iVar6 != 0x17) {
                if ((unaff_r4[0x10] != 0) && (0x1b < unaff_r4[1])) {
                  FUN_0c1a7bac();
                  iVar6 = unaff_r4[0x20];
                }
                goto LAB_0c1a3e1c;
              }
              if (0x1b < unaff_r4[1]) {
                if (unaff_r4[0x10] == 0) {
                  return 0;
                }
                FUN_0c1a7bac();
                iVar6 = unaff_r4[0x20];
                goto LAB_0c1a3e1c;
              }
              if ((unaff_r4[2] == 1) && (unaff_r4[1] == 2)) {
                return 0;
              }
            }
            goto LAB_0c1a3eee;
          }
LAB_0c1a3eb0:
          if (unaff_r4[0x21] != 1) {
            return -0x7200;
          }
          if (*(char *)unaff_r4[0x1e] != '\x01') {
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
          iVar6 = unaff_r4[0x10];
          if (iVar6 == 0) {
            return -0x6700;
          }
LAB_0c1a3fdc:
          *(undefined1 *)(iVar6 + 0x1cc) = 1;
          uVar25 = unaff_r4[0x2a];
          goto LAB_0c1a3c7a;
        }
LAB_0c1a3e9a:
        iVar6 = FUN_0c1a36a4();
        if (iVar6 == 0) {
          iVar6 = unaff_r4[0x20];
          if (iVar6 == 0x14) goto LAB_0c1a3eb0;
          goto LAB_0c1a3e0e;
        }
        if (iVar6 != -0x6480) {
          if (iVar6 != -0x6680) goto LAB_0c1a3efc;
          goto LAB_0c1a3eee;
        }
        iVar6 = unaff_r4[0x10];
        if (iVar6 == 0) goto LAB_0c1a3eee;
        if (unaff_r4[0x20] == 0x14) goto LAB_0c1a3fdc;
        if (unaff_r4[0x20] != 0x16) goto LAB_0c1a3eee;
        pcVar12 = (char *)unaff_r4[0x1e];
        uVar25 = unaff_r4[0x2a];
        uVar9 = (*(ushort *)(pcVar12 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar12 + 4) >> 8);
        if (uVar9 < *(uint *)(iVar6 + 0x218)) {
          return -0x6c00;
        }
        uVar9 = uVar9 - *(uint *)(iVar6 + 0x218);
        if (3 < uVar9) goto LAB_0c1a3c7a;
        iVar20 = iVar6 + uVar9 * 0xc;
        uVar10 = (uint)*(byte *)(iVar20 + 0x1d0);
        *(uint *)(unaff_r7 + 0x10) = uVar25 - 0xc;
        *(uint *)(unaff_r7 + 0x14) = uVar9 * 2;
        if ((int)(uVar10 << 0x1f) < 0) {
          pcVar18 = *(char **)(iVar20 + 0x1d4);
          if (((*pcVar18 != *pcVar12) || (pcVar18[1] != pcVar12[1])) ||
             ((pcVar18[2] != pcVar12[2] || (pcVar18[3] != pcVar12[3])))) goto LAB_0c1a3c7a;
        }
        else {
          if (((((((uint)unaff_r4[0x21] < uVar25) || (pcVar12[6] != '\0')) || (pcVar12[7] != '\0'))
               || ((pcVar12[8] != '\0' || (pcVar12[9] != pcVar12[1])))) ||
              (pcVar12[10] != pcVar12[2])) || (pcVar12[0xb] != pcVar12[3])) {
            iVar20 = iVar6 + (*(int *)(unaff_r7 + 0x14) + uVar9) * 4;
            *(byte *)(iVar20 + 0x1d0) = *(byte *)(iVar20 + 0x1d0) | 2;
            if (0x4000 < uVar25) goto LAB_0c1a3eee;
            uVar10 = *(uint *)(iVar6 + 0x1c8);
            if (0x8000 < uVar10) {
              return -0x6c00;
            }
            uVar19 = *(uint *)(unaff_r7 + 0x10) & 7;
            if (uVar19 != 0) {
              uVar19 = 1;
            }
            uVar19 = uVar19 + uVar25 + (*(uint *)(unaff_r7 + 0x10) >> 3);
          }
          else {
            iVar20 = iVar6 + (*(int *)(unaff_r7 + 0x14) + uVar9) * 4;
            *(byte *)(iVar20 + 0x1d0) = *(byte *)(iVar20 + 0x1d0) & 0xfd;
            if (0x4000 < uVar25) goto LAB_0c1a3eee;
            uVar10 = *(uint *)(iVar6 + 0x1c8);
            uVar19 = uVar25;
            if (0x8000 < uVar10) {
              return -0x6c00;
            }
          }
          if (0x8000 - uVar10 < uVar19) {
            if (uVar9 != 0) goto LAB_0c1a3eee;
            iVar20 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0xc) = iVar20;
            if ((iVar20 != 0) && (*(int *)(iVar20 + 0x200) != 0)) {
              *(int *)(iVar20 + 0x1c8) = *(int *)(iVar20 + 0x1c8) - *(int *)(iVar20 + 0x204);
              aod_alarm_cb();
              *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x200) = 0;
            }
            if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar19) {
              iVar20 = unaff_r4[0x10];
              if ((int)((uint)*(byte *)(iVar20 + 500) << 0x1f) < 0) {
                uVar5 = *(undefined4 *)(iVar20 + 0x1f8);
                *(int *)(iVar20 + 0x1c8) = *(int *)(iVar20 + 0x1c8) - *(int *)(iVar20 + 0x1fc);
                *(int *)(unaff_r7 + 8) = iVar20;
                FUN_0c1996f0(uVar5);
                aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1f8));
                iVar20 = *(int *)(unaff_r7 + 8);
                *(undefined4 *)(iVar20 + 500) = 0;
                *(undefined4 *)(iVar20 + 0x1f8) = 0;
                *(undefined4 *)(iVar20 + 0x1fc) = 0;
                if (uVar19 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                goto LAB_0c1a4658;
                iVar20 = unaff_r4[0x10];
              }
              if ((int)((uint)*(byte *)(iVar20 + 0x1e8) << 0x1f) < 0) {
                uVar5 = *(undefined4 *)(iVar20 + 0x1ec);
                *(int *)(iVar20 + 0x1c8) = *(int *)(iVar20 + 0x1c8) - *(int *)(iVar20 + 0x1f0);
                *(int *)(unaff_r7 + 8) = iVar20;
                FUN_0c1996f0(uVar5);
                aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1ec));
                iVar20 = *(int *)(unaff_r7 + 8);
                *(undefined4 *)(iVar20 + 0x1e8) = 0;
                *(undefined4 *)(iVar20 + 0x1ec) = 0;
                *(undefined4 *)(iVar20 + 0x1f0) = 0;
                if (uVar19 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                goto LAB_0c1a4658;
                iVar20 = unaff_r4[0x10];
              }
              if ((int)((uint)*(byte *)(iVar20 + 0x1dc) << 0x1f) < 0) {
                uVar5 = *(undefined4 *)(iVar20 + 0x1e0);
                *(int *)(iVar20 + 0x1c8) = *(int *)(iVar20 + 0x1c8) - *(int *)(iVar20 + 0x1e4);
                *(int *)(unaff_r7 + 8) = iVar20;
                FUN_0c1996f0(uVar5);
                aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1e0));
                iVar20 = *(int *)(unaff_r7 + 8);
                *(undefined4 *)(iVar20 + 0x1dc) = 0;
                *(undefined4 *)(iVar20 + 0x1e0) = 0;
                *(undefined4 *)(iVar20 + 0x1e4) = 0;
                if (uVar19 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                goto LAB_0c1a4658;
                iVar20 = unaff_r4[0x10];
              }
              if (-1 < (int)((uint)*(byte *)(iVar20 + 0x1d0) << 0x1f)) {
                return -0x6a00;
              }
              uVar5 = *(undefined4 *)(iVar20 + 0x1d4);
              *(int *)(iVar20 + 0x1c8) = *(int *)(iVar20 + 0x1c8) - *(int *)(iVar20 + 0x1d8);
              *(int *)(unaff_r7 + 8) = iVar20;
              FUN_0c1996f0(uVar5);
              aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1d4));
              iVar20 = *(int *)(unaff_r7 + 8);
              *(undefined4 *)(iVar20 + 0x1d0) = 0;
              *(undefined4 *)(iVar20 + 0x1d4) = 0;
              *(undefined4 *)(iVar20 + 0x1d8) = 0;
              if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar19) {
                return -0x6a00;
              }
            }
          }
LAB_0c1a4658:
          puVar7 = (undefined4 *)async_complete_screen_state_change(1,uVar19);
          iVar20 = iVar6 + (*(int *)(unaff_r7 + 0x14) + uVar9) * 4;
          *(undefined4 **)(iVar20 + 0x1d4) = puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            return _FUN_0c1a4a78;
          }
          *(uint *)(iVar20 + 0x1d8) = uVar19;
          puVar26 = (undefined4 *)unaff_r4[0x1e];
          *puVar7 = *puVar26;
          *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar26 + 1);
          iVar14 = *(int *)(iVar20 + 0x1d4);
          *(undefined2 *)(iVar14 + 6) = 0;
          *(undefined1 *)(iVar14 + 8) = 0;
          iVar14 = *(int *)(iVar20 + 0x1d4);
          *(undefined2 *)(iVar14 + 9) = *(undefined2 *)(iVar14 + 1);
          *(undefined1 *)(iVar14 + 0xb) = *(undefined1 *)(iVar14 + 3);
          *(byte *)(iVar20 + 0x1d0) = *(byte *)(iVar20 + 0x1d0) | 1;
          *(uint *)(iVar6 + 0x1c8) = *(int *)(iVar6 + 0x1c8) + uVar19;
          uVar10 = (uint)*(byte *)(iVar20 + 0x1d0);
        }
        if ((int)(uVar10 << 0x1d) < 0) {
LAB_0c1a3eee:
          uVar25 = unaff_r4[0x2a];
          goto LAB_0c1a3c7a;
        }
        iVar20 = unaff_r4[0x1e];
        bVar16 = *(byte *)(iVar20 + 10);
        uVar10 = (uint)*(byte *)(iVar20 + 8) |
                 (uint)*(byte *)(iVar20 + 7) << 8 | (uint)*(byte *)(iVar20 + 6) << 0x10;
        bVar1 = *(byte *)(iVar20 + 9);
        bVar2 = *(byte *)(iVar20 + 0xb);
        iVar23 = iVar6 + (*(int *)(unaff_r7 + 0x14) + uVar9) * 4;
        iVar14 = *(int *)(iVar23 + 0x1d4);
        *(uint *)(unaff_r7 + 0xc) = uVar10;
        *(int *)(unaff_r7 + 4) = iVar14;
        *(uint *)(unaff_r7 + 8) = (uint)bVar16 << 8 | (uint)bVar1 << 0x10 | (uint)bVar2;
        func_0x0c4c8db0(uVar10 + 0xc + iVar14,iVar20 + 0xc);
        uVar10 = *(uint *)(unaff_r7 + 8);
        if ((*(byte *)(iVar23 + 0x1d0) & 2) == 0) {
          *(byte *)(iVar23 + 0x1d0) = *(byte *)(iVar23 + 0x1d0) | 4;
          uVar25 = unaff_r4[0x2a];
          goto LAB_0c1a3c7a;
        }
        *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + uVar25;
        uVar19 = *(uint *)(unaff_r7 + 0xc);
        uVar24 = uVar19 & 7;
        uVar25 = 8 - uVar24;
        if (uVar24 == 0) {
LAB_0c1a47da:
          uVar25 = uVar10 & 7;
          if (uVar25 != 0) {
            uVar19 = uVar10 + *(int *)(unaff_r7 + 0xc) >> 3;
            uVar10 = uVar10 - uVar25;
            bVar16 = (byte)(1 << (8 - uVar25 & 0xff)) | *(byte *)(*(int *)(unaff_r7 + 8) + uVar19);
            if (uVar25 - 1 != 0) {
              bVar16 = (byte)(1 << (8 - (uVar25 - 1) & 0xff)) | bVar16;
              if (uVar25 - 2 != 0) {
                bVar16 = (byte)(1 << (8 - (uVar25 - 2) & 0xff)) | bVar16;
                if (uVar25 - 3 != 0) {
                  bVar16 = (byte)(1 << (8 - (uVar25 - 3) & 0xff)) | bVar16;
                  if (uVar25 - 4 != 0) {
                    bVar16 = (byte)(1 << (8 - (uVar25 - 4) & 0xff)) | bVar16;
                    if ((uVar25 - 5 != 0) &&
                       (bVar16 = bVar16 | (byte)(1 << (8 - (uVar25 - 5) & 0xff)), uVar25 != 6)) {
                      bVar16 = bVar16 | 0x80;
                    }
                  }
                }
              }
            }
            *(byte *)(*(int *)(unaff_r7 + 8) + uVar19) = bVar16;
          }
          func_0x0c4c8980(*(int *)(unaff_r7 + 8) + (*(uint *)(unaff_r7 + 0xc) >> 3),0xff,uVar10 >> 3
                         );
        }
        else {
          uVar27 = uVar19 >> 3;
          if (uVar25 < uVar10) {
            *(uint *)(unaff_r7 + 0xc) = uVar19 + uVar25;
            uVar10 = (uVar10 - 8) + uVar24;
            bVar16 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar27) | (byte)(1 << (7 - uVar24 & 0xff));
            if ((((7 - uVar24 != 0) &&
                 (bVar16 = (byte)(1 << (6 - uVar24 & 0xff)) | bVar16, 6 - uVar24 != 0)) &&
                (bVar16 = (byte)(1 << (5 - uVar24 & 0xff)) | bVar16, 5 - uVar24 != 0)) &&
               ((bVar16 = (byte)(1 << (4 - uVar24 & 0xff)) | bVar16, 4 - uVar24 != 0 &&
                (bVar16 = (byte)(1 << (3 - uVar24 & 0xff)) | bVar16, 3 - uVar24 != 0)))) {
              bVar16 = bVar16 | (byte)(1 << (2 - uVar24 & 0xff)) | (byte)(2 - uVar24) & 1;
            }
            *(byte *)(*(int *)(unaff_r7 + 8) + uVar27) = bVar16;
            goto LAB_0c1a47da;
          }
          if (uVar10 != 0) {
            bVar16 = (byte)(1 << (uVar25 - uVar10 & 0xff)) |
                     *(byte *)(*(int *)(unaff_r7 + 8) + uVar27);
            if (uVar10 - 1 != 0) {
              bVar16 = (byte)(1 << (uVar25 - (uVar10 - 1) & 0xff)) | bVar16;
              if (uVar10 - 2 != 0) {
                bVar16 = (byte)(1 << (uVar25 - (uVar10 - 2) & 0xff)) | bVar16;
                if (uVar10 - 3 != 0) {
                  bVar16 = (byte)(1 << (uVar25 - (uVar10 - 3) & 0xff)) | bVar16;
                  if (uVar10 - 4 != 0) {
                    bVar16 = (byte)(1 << (uVar25 - (uVar10 - 4) & 0xff)) | bVar16;
                    if ((uVar10 - 5 != 0) &&
                       (bVar16 = (byte)(1 << (uVar25 - (uVar10 - 5) & 0xff)) | bVar16, uVar10 != 6))
                    {
                      bVar16 = bVar16 | (byte)(1 << (7 - uVar24 & 0xff));
                    }
                  }
                }
              }
            }
            *(byte *)(*(int *)(unaff_r7 + 8) + uVar27) = bVar16;
          }
        }
        uVar25 = *(uint *)(unaff_r7 + 0x10) >> 3;
        if (uVar25 != 0) {
          pcVar12 = (char *)(*(int *)(unaff_r7 + 8) + -1);
          do {
            pcVar12 = pcVar12 + 1;
            if (*pcVar12 != -1) goto LAB_0c1a4880;
          } while (pcVar12 != (char *)((uVar25 - 1) + *(int *)(unaff_r7 + 8)));
        }
        uVar19 = *(uint *)(unaff_r7 + 0x10);
        uVar10 = uVar19 & 7;
        if (uVar10 != 0) {
          bVar16 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar25);
          uVar25 = (uint)bVar16;
          uVar24 = (int)uVar25 >> 7;
          if (uVar24 == 0) goto LAB_0c1a4882;
          if ((uVar19 & 6) != 0) {
            uVar24 = 0;
            if ((bVar16 & 0x40) == 0) goto LAB_0c1a4882;
            if (2 < uVar10) {
              uVar24 = 0;
              if ((bVar16 & 0x20) == 0) goto LAB_0c1a4882;
              if ((int)(uVar19 << 0x1d) < 0) {
                uVar24 = 0;
                if ((bVar16 & 0x10) == 0) goto LAB_0c1a4882;
                if (4 < uVar10) {
                  if (-1 < (int)(uVar25 << 0x1c)) {
LAB_0c1a4880:
                    uVar24 = 0;
                    goto LAB_0c1a4882;
                  }
                  if (uVar10 != 5) {
                    uVar24 = 0;
                    if ((bVar16 & 4) == 0) goto LAB_0c1a4882;
                    if (uVar10 == 7) {
                      uVar24 = (uVar25 << 0x1e) >> 0x1f;
                      goto LAB_0c1a4882;
                    }
                  }
                }
              }
            }
          }
        }
        uVar24 = 1;
LAB_0c1a4882:
        iVar6 = iVar6 + (*(int *)(unaff_r7 + 0x14) + uVar9) * 4;
        *(byte *)(iVar6 + 0x1d0) = *(byte *)(iVar6 + 0x1d0) & 0xfb | (byte)(uVar24 << 2);
        uVar25 = unaff_r4[0x2a];
        goto LAB_0c1a3c7a;
      }
      if (unaff_r4[0x1f] != 0) {
        iVar6 = unaff_r4[0x21];
        goto LAB_0c1a3dfa;
      }
      unaff_r4[0x21] = 0;
LAB_0c1a3c9a:
      if (((*(char *)(*unaff_r4 + 5) == '\x01') &&
          (iVar6 = unaff_r4[0x10], (uint)unaff_r4[0x22] <= (uint)unaff_r4[0x24])) && (iVar6 != 0)) {
        if ((unaff_r4[1] == 10) || (unaff_r4[1] == 0xc)) {
          if (*(char *)(iVar6 + 0x1cc) != '\0') {
            unaff_r4[0x20] = 0x14;
            unaff_r4[0x21] = 1;
            *(undefined1 *)unaff_r4[0x1e] = 1;
            unaff_r4[0x22] = unaff_r10;
            unaff_r4[0x24] = unaff_r10;
            *(char *)(iVar6 + 0x1cc) = (char)unaff_r10;
            goto LAB_0c1a3e00;
          }
        }
        else if ((*(byte *)(iVar6 + 0x1d0) & 5) == 5) {
          iVar20 = *(int *)(iVar6 + 0x1d4);
          uVar9 = ((uint)*(byte *)(iVar20 + 2) << 8 | (uint)*(byte *)(iVar20 + 1) << 0x10 |
                  (uint)*(byte *)(iVar20 + 3)) + 0xc;
          if (uVar9 < 0x4001) {
            unaff_r4[0x2a] = uVar9;
            unaff_r4[0x21] = uVar9;
            unaff_r4[0x20] = 0x16;
            func_0x0c4c8db0(unaff_r4[0x1e],*(undefined4 *)(iVar6 + 0x1d4));
            iVar6 = unaff_r4[0x20];
            if (iVar6 == 0x16) goto LAB_0c1a3e9a;
            goto LAB_0c1a3e0a;
          }
        }
        uVar9 = *(uint *)(iVar6 + 0x204);
        if ((*(int *)(iVar6 + 0x200) != 0) &&
           ((uint)*(ushort *)(unaff_r4 + 0x23) == *(uint *)(iVar6 + 0x208))) {
          if (0x417dU - (unaff_r4[0x1a] - unaff_r4[0x18]) < uVar9) {
            return -0x6c00;
          }
          func_0x0c4c8db0(unaff_r4[0x1a],*(int *)(iVar6 + 0x200),uVar9);
          unaff_r4[0x22] = uVar9;
          iVar6 = unaff_r4[0x10];
          unaff_r4[0x24] = 0;
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0x200) != 0)) {
            *(int *)(iVar6 + 0x1c8) = *(int *)(iVar6 + 0x1c8) - *(int *)(iVar6 + 0x204);
            aod_alarm_cb();
            *(undefined4 *)(iVar6 + 0x200) = 0;
          }
        }
      }
      iVar6 = FUN_0c1a314c();
      if (iVar6 != 0) {
LAB_0c1a3efc:
        if (iVar6 != -0x6580) {
          return iVar6;
        }
        goto LAB_0c1a3eee;
      }
      unaff_r6 = (ushort *)*unaff_r4;
      *(int *)(unaff_r7 + 0x14) = unaff_r4[0x22];
      cVar15 = *(char *)((int)unaff_r6 + 5);
      unaff_r5 = (byte *)unaff_r4[0x1a];
      *(byte **)(unaff_r7 + 0x10) = unaff_r5;
      if (cVar15 == '\x01') {
        if (*(uint *)(unaff_r7 + 0x14) < 0xd) goto LAB_0c1a41da;
        in_r3 = 0xd;
        unaff_r8 = 0xb;
      }
      else {
        if (*(uint *)(unaff_r7 + 0x14) < 5) {
          return -0x7200;
        }
        in_r3 = 5;
        unaff_r8 = 3;
      }
      bVar16 = *unaff_r5;
      unaff_r11 = (uint)bVar16;
      *(char *)(unaff_r7 + 0x3c) = (char)unaff_r10;
      *(byte *)(unaff_r7 + 0x28) = bVar16;
      if (*(char *)((int)unaff_r6 + 5) != '\x01') {
        if (3 < unaff_r11 - 0x14) {
          return -0x7200;
        }
        break;
      }
      iVar6 = *(int *)(unaff_r6 + 0x32);
      if ((iVar6 != 0) && (unaff_r11 == 0x19)) {
        unaff_r8 = unaff_r8 + iVar6;
        *(uint *)(unaff_r7 + 0xc) = unaff_r8 + 2U;
        if (unaff_r8 + 2U <= *(uint *)(unaff_r7 + 0x14)) {
          *(char *)(unaff_r7 + 0x3c) = (char)iVar6;
          func_0x0c4c8db0(unaff_r7 + 0x3d,unaff_r5 + 0xb);
          in_r3 = *(int *)(unaff_r7 + 0xc);
          break;
        }
        goto LAB_0c1a41da;
      }
    } while (3 < unaff_r11 - 0x14);
    *(byte *)(unaff_r7 + 0x29) = unaff_r5[1];
  } while( true );
LAB_0c1a3dce:
  uVar25 = (uint)(cVar15 == '\x01');
  uVar10 = uVar9 - 1;
  if (uVar9 <= uVar25 * 2) goto LAB_0c1a3de6;
  cVar15 = *(char *)(unaff_r4[0x19] + uVar10) + '\x01';
  *(char *)(unaff_r4[0x19] + uVar10) = cVar15;
  if (cVar15 != '\0') {
    iVar20 = *unaff_r4;
    cVar15 = *(char *)(iVar20 + 5);
    uVar25 = (uint)(cVar15 == '\x01');
    goto LAB_0c1a3de6;
  }
  iVar20 = *unaff_r4;
  cVar15 = *(char *)(iVar20 + 5);
  uVar9 = uVar10;
  goto LAB_0c1a3dce;
LAB_0c1a3de6:
  if (uVar9 == uVar25 * 2) {
    return -0x6b80;
  }
LAB_0c1a4020:
  uVar9 = *(uint *)(unaff_r7 + 0x38);
  if (cVar15 == '\x01') {
LAB_0c1a4486:
    FUN_0c1a38e4();
    if (0x4000 < uVar9) {
      return -0x7200;
    }
LAB_0c1a4492:
    pbVar21 = (byte *)unaff_r4[0x1a];
    if (*(char *)(iVar20 + 5) == '\x01') {
      pbVar11 = pbVar21 + 3;
      pbVar17 = pbVar21 + 0xb;
      goto LAB_0c1a4038;
    }
  }
  else {
    if (0x4000 < uVar9) {
      return -0x7200;
    }
    pbVar21 = (byte *)unaff_r4[0x1a];
  }
  pbVar11 = pbVar21 + -8;
  pbVar17 = pbVar21 + 3;
LAB_0c1a4038:
  unaff_r4[0x19] = (int)pbVar11;
  bVar16 = *(byte *)(unaff_r7 + 0x3c);
  unaff_r4[0x1b] = (int)pbVar17;
  unaff_r4[0x1c] = (int)(pbVar17 + bVar16);
  unaff_r4[0x1d] = (int)(pbVar17 + bVar16 + 2);
  bVar16 = *(byte *)(unaff_r7 + 0x28);
  unaff_r4[0x20] = (uint)bVar16;
  *pbVar21 = bVar16;
  uVar9 = *(uint *)(unaff_r7 + 0x38);
  unaff_r4[0x1e] = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x2c);
  unaff_r4[0x21] = uVar9;
  *(ushort *)unaff_r4[0x1c] = (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8) & 0xff;
  goto LAB_0c1a3e00;
}


