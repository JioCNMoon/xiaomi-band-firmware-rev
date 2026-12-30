// FUN_0c1a4a24 @ 0xc1a4a24  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a4a24(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  byte bVar15;
  int iVar16;
  byte *pbVar17;
  char *pcVar18;
  char *pcVar19;
  int *unaff_r4;
  byte *pbVar20;
  code *pcVar21;
  ushort *puVar22;
  int iVar23;
  uint unaff_r6;
  int unaff_r7;
  uint uVar24;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar25;
  int unaff_r11;
  uint uVar26;
  undefined4 *puVar27;
  uint in_r12;
  uint uVar28;
  undefined4 uVar29;
  
  do {
    param_2 = param_2 & 0xff;
    if ((param_3 - 5 != 0) &&
       (param_2 = 1 << (param_1 - (param_3 - 5) & 0xff) & 0xffU | param_2, param_3 != 6)) {
      param_2 = param_2 | 1 << (7 - unaff_r6 & 0xff) & 0xffU;
    }
    do {
      do {
        do {
          do {
            *(char *)(*(int *)(unaff_r7 + 8) + in_r12) = (char)param_2;
LAB_0c1a4864:
            do {
              uVar7 = *(uint *)(unaff_r7 + 0x10) >> 3;
              if (uVar7 != 0) {
                pcVar19 = (char *)(*(int *)(unaff_r7 + 8) + -1);
                do {
                  pcVar19 = pcVar19 + 1;
                  if (*pcVar19 != -1) goto LAB_0c1a4880;
                } while (pcVar19 != (char *)((uVar7 - 1) + *(int *)(unaff_r7 + 8)));
              }
              uVar24 = *(uint *)(unaff_r7 + 0x10);
              uVar9 = uVar24 & 7;
              if (uVar9 == 0) {
LAB_0c1a4a4c:
                uVar13 = 1;
              }
              else {
                bVar15 = *(byte *)(*(int *)(unaff_r7 + 8) + uVar7);
                uVar7 = (uint)bVar15;
                uVar13 = (int)uVar7 >> 7;
                if (uVar13 != 0) {
                  if ((uVar24 & 6) == 0) goto LAB_0c1a4a4c;
                  uVar13 = 0;
                  if ((bVar15 & 0x40) != 0) {
                    if (uVar9 < 3) goto LAB_0c1a4a4c;
                    uVar13 = 0;
                    if ((bVar15 & 0x20) != 0) {
                      if (-1 < (int)(uVar24 << 0x1d)) goto LAB_0c1a4a4c;
                      uVar13 = 0;
                      if ((bVar15 & 0x10) != 0) {
                        if (uVar9 < 5) goto LAB_0c1a4a4c;
                        if ((int)(uVar7 << 0x1c) < 0) {
                          if (uVar9 == 5) goto LAB_0c1a4a4c;
                          uVar13 = 0;
                          if ((bVar15 & 4) != 0) {
                            if (uVar9 != 7) goto LAB_0c1a4a4c;
                            uVar13 = (uVar7 << 0x1e) >> 0x1f;
                          }
                        }
                        else {
LAB_0c1a4880:
                          uVar13 = 0;
                        }
                      }
                    }
                  }
                }
              }
              iVar25 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
              *(byte *)(iVar25 + 0x1d0) = *(byte *)(iVar25 + 0x1d0) & 0xfb | (byte)(uVar13 << 2);
              uVar7 = unaff_r4[0x2a];
LAB_0c1a3c7a:
              while (uVar7 != 0) {
                if (unaff_r4[0x1f] != 0) {
                  return -0x6c00;
                }
                if (uVar7 < (uint)unaff_r4[0x21]) {
                  unaff_r4[0x21] = unaff_r4[0x21] - uVar7;
                  func_0x0c4c7d80(unaff_r4[0x1e],unaff_r4[0x1e] + uVar7);
                  iVar25 = unaff_r4[0x21];
                  unaff_r4[0x2a] = 0;
                  goto LAB_0c1a3dfa;
                }
                unaff_r4[0x21] = 0;
                unaff_r4[0x2a] = 0;
LAB_0c1a3c9a:
                if (((*(char *)(*unaff_r4 + 5) == '\x01') &&
                    (iVar25 = unaff_r4[0x10], (uint)unaff_r4[0x22] <= (uint)unaff_r4[0x24])) &&
                   (iVar25 != 0)) {
                  if ((unaff_r4[1] == 10) || (unaff_r4[1] == 0xc)) {
                    if (*(char *)(iVar25 + 0x1cc) != '\0') {
                      unaff_r4[0x20] = 0x14;
                      unaff_r4[0x21] = 1;
                      *(undefined1 *)unaff_r4[0x1e] = 1;
                      unaff_r4[0x22] = unaff_r10;
                      unaff_r4[0x24] = unaff_r10;
                      *(char *)(iVar25 + 0x1cc) = (char)unaff_r10;
                      goto LAB_0c1a3e00;
                    }
LAB_0c1a3f10:
                    uVar7 = *(uint *)(iVar25 + 0x204);
                    if ((*(int *)(iVar25 + 0x200) != 0) &&
                       ((uint)*(ushort *)(unaff_r4 + 0x23) == *(uint *)(iVar25 + 0x208))) {
                      if (0x417dU - (unaff_r4[0x1a] - unaff_r4[0x18]) < uVar7) {
                        return -0x6c00;
                      }
                      func_0x0c4c8db0(unaff_r4[0x1a],*(int *)(iVar25 + 0x200),uVar7);
                      unaff_r4[0x22] = uVar7;
                      iVar25 = unaff_r4[0x10];
                      unaff_r4[0x24] = 0;
                      if ((iVar25 != 0) && (*(int *)(iVar25 + 0x200) != 0)) {
                        *(int *)(iVar25 + 0x1c8) =
                             *(int *)(iVar25 + 0x1c8) - *(int *)(iVar25 + 0x204);
                        aod_alarm_cb();
                        *(undefined4 *)(iVar25 + 0x200) = 0;
                      }
                    }
                    goto LAB_0c1a3ca6;
                  }
                  if ((*(byte *)(iVar25 + 0x1d0) & 5) != 5) goto LAB_0c1a3f10;
                  iVar16 = *(int *)(iVar25 + 0x1d4);
                  uVar7 = ((uint)*(byte *)(iVar16 + 2) << 8 | (uint)*(byte *)(iVar16 + 1) << 0x10 |
                          (uint)*(byte *)(iVar16 + 3)) + 0xc;
                  if (0x4000 < uVar7) goto LAB_0c1a3f10;
                  unaff_r4[0x2a] = uVar7;
                  unaff_r4[0x21] = uVar7;
                  unaff_r4[0x20] = 0x16;
                  func_0x0c4c8db0(unaff_r4[0x1e],*(undefined4 *)(iVar25 + 0x1d4));
                  iVar25 = unaff_r4[0x20];
                  goto joined_r0x0c1a3e98;
                }
LAB_0c1a3ca6:
                iVar25 = FUN_0c1a314c();
                if (iVar25 != 0) goto LAB_0c1a3efc;
                puVar22 = (ushort *)*unaff_r4;
                *(int *)(unaff_r7 + 0x14) = unaff_r4[0x22];
                cVar14 = *(char *)((int)puVar22 + 5);
                pbVar20 = (byte *)unaff_r4[0x1a];
                *(byte **)(unaff_r7 + 0x10) = pbVar20;
                if (cVar14 == '\x01') {
                  if (0xc < *(uint *)(unaff_r7 + 0x14)) {
                    iVar16 = 0xd;
                    iVar25 = 0xb;
                    goto LAB_0c1a3cd4;
                  }
                  goto LAB_0c1a41da;
                }
                if (*(uint *)(unaff_r7 + 0x14) < 5) {
                  return -0x7200;
                }
                iVar16 = 5;
                iVar25 = 3;
LAB_0c1a3cd4:
                bVar15 = *pbVar20;
                uVar7 = (uint)bVar15;
                *(char *)(unaff_r7 + 0x3c) = (char)unaff_r10;
                *(byte *)(unaff_r7 + 0x28) = bVar15;
                if (*(char *)((int)puVar22 + 5) == '\x01') {
                  iVar23 = *(int *)(puVar22 + 0x32);
                  if ((iVar23 == 0) || (uVar7 != 0x19)) {
                    if (uVar7 - 0x14 < 4) goto LAB_0c1a3cf2;
                  }
                  else {
                    iVar25 = iVar25 + iVar23;
                    *(uint *)(unaff_r7 + 0xc) = iVar25 + 2U;
                    if (iVar25 + 2U <= *(uint *)(unaff_r7 + 0x14)) {
                      *(char *)(unaff_r7 + 0x3c) = (char)iVar23;
                      func_0x0c4c8db0(unaff_r7 + 0x3d,pbVar20 + 0xb);
                      iVar16 = *(int *)(unaff_r7 + 0xc);
                      goto LAB_0c1a3cf2;
                    }
                  }
LAB_0c1a41da:
                  uVar7 = unaff_r4[0x2a];
                  unaff_r4[0x24] = 0;
                  unaff_r4[0x22] = 0;
                }
                else {
                  if (3 < uVar7 - 0x14) {
                    return -0x7200;
                  }
LAB_0c1a3cf2:
                  *(byte *)(unaff_r7 + 0x29) = pbVar20[1];
                  *(byte *)(unaff_r7 + 0x2a) = pbVar20[2];
                  uVar3 = *(ushort *)(pbVar20 + 1);
                  uVar9 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
                  if (*(char *)((int)puVar22 + 5) == '\x01') {
                    iVar23 = 0x201;
                    if (uVar3 == 0xfffe) {
                      iVar23 = 0x202;
                    }
                    if ((uint)*puVar22 < ((iVar23 - uVar9) - 1 & 0xffff)) goto LAB_0c1a41da;
                    uVar5 = *(undefined4 *)(pbVar20 + 3);
                    uVar8 = *(undefined4 *)(pbVar20 + 7);
                    *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
                    *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
                    *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
                  }
                  else {
                    if (*puVar22 < uVar9) {
                      return -0x7200;
                    }
                    uVar5 = *(undefined4 *)unaff_r4[0x19];
                    uVar8 = ((undefined4 *)unaff_r4[0x19])[1];
                    *(undefined4 **)(unaff_r7 + 0xc) = (undefined4 *)(unaff_r7 + 0x20);
                    *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
                    *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
                  }
                  *(int *)(unaff_r7 + 0x34) = iVar16;
                  uVar24 = (uint)CONCAT11(pbVar20[iVar25],pbVar20[iVar25 + 1]);
                  uVar9 = iVar16 + uVar24;
                  *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                  *(uint *)(unaff_r7 + 0x30) = uVar9;
                  *(uint *)(unaff_r7 + 0x38) = uVar24;
                  if (uVar24 == 0) {
                    if (*(char *)((int)puVar22 + 5) != '\x01') {
                      return -0x7200;
                    }
                    goto LAB_0c1a41da;
                  }
                  if (*(char *)((int)puVar22 + 5) != '\x01') {
LAB_0c1a3d50:
                    iVar25 = FUN_0c1a314c();
                    if (iVar25 != 0) goto LAB_0c1a3efc;
                    iVar25 = unaff_r4[0x11];
                    unaff_r4[0x22] = 0;
joined_r0x0c1a3d66:
                    if (iVar25 == 0) {
                      iVar16 = *unaff_r4;
                      cVar14 = *(char *)(iVar16 + 5);
LAB_0c1a4020:
                      uVar7 = *(uint *)(unaff_r7 + 0x38);
                      if (cVar14 == '\x01') {
LAB_0c1a4486:
                        FUN_0c1a38e4();
                        if (0x4000 < uVar7) {
                          return -0x7200;
                        }
LAB_0c1a4492:
                        pbVar20 = (byte *)unaff_r4[0x1a];
                        if (*(char *)(iVar16 + 5) != '\x01') goto LAB_0c1a4032;
                        pbVar10 = pbVar20 + 3;
                        pbVar17 = pbVar20 + 0xb;
                      }
                      else {
                        if (0x4000 < uVar7) {
                          return -0x7200;
                        }
                        pbVar20 = (byte *)unaff_r4[0x1a];
LAB_0c1a4032:
                        pbVar10 = pbVar20 + -8;
                        pbVar17 = pbVar20 + 3;
                      }
                      unaff_r4[0x19] = (int)pbVar10;
                      bVar15 = *(byte *)(unaff_r7 + 0x3c);
                      unaff_r4[0x1b] = (int)pbVar17;
                      unaff_r4[0x1c] = (int)(pbVar17 + bVar15);
                      unaff_r4[0x1d] = (int)(pbVar17 + bVar15 + 2);
                      bVar15 = *(byte *)(unaff_r7 + 0x28);
                      unaff_r4[0x20] = (uint)bVar15;
                      *pbVar20 = bVar15;
                      uVar7 = *(uint *)(unaff_r7 + 0x38);
                      unaff_r4[0x1e] = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x2c);
                      unaff_r4[0x21] = uVar7;
                      *(ushort *)unaff_r4[0x1c] =
                           (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
                      goto LAB_0c1a3e00;
                    }
                    iVar25 = FUN_0c1a24a4();
                    if (iVar25 == 0) {
                      if (3 < *(byte *)(unaff_r7 + 0x28) - 0x14) {
                        return -0x7200;
                      }
                      uVar7 = *(uint *)(unaff_r7 + 0x38);
                      if (uVar7 != 0) {
                        iVar16 = *unaff_r4;
                        unaff_r4[0x2b] = 0;
                        cVar14 = *(char *)(iVar16 + 5);
                        if (cVar14 != '\x01') {
LAB_0c1a3db4:
                          uVar7 = 8;
                          while( true ) {
                            uVar9 = (uint)(cVar14 == '\x01');
                            uVar24 = uVar7 - 1;
                            if (uVar7 <= uVar9 * 2) break;
                            cVar14 = *(char *)(unaff_r4[0x19] + uVar24) + '\x01';
                            *(char *)(unaff_r4[0x19] + uVar24) = cVar14;
                            if (cVar14 != '\0') {
                              iVar16 = *unaff_r4;
                              cVar14 = *(char *)(iVar16 + 5);
                              uVar9 = (uint)(cVar14 == '\x01');
                              break;
                            }
                            iVar16 = *unaff_r4;
                            cVar14 = *(char *)(iVar16 + 5);
                            uVar7 = uVar24;
                          }
                          if (uVar7 == uVar9 * 2) {
                            return -0x6b80;
                          }
                          goto LAB_0c1a4020;
                        }
                        goto LAB_0c1a4486;
                      }
                      if (((short)unaff_r4[4] == 0x303) && (*(byte *)(unaff_r7 + 0x28) != 0x17)) {
                        return -0x7200;
                      }
                      iVar25 = unaff_r4[0x2b];
                      iVar16 = *unaff_r4;
                      unaff_r4[0x2b] = iVar25 + 1;
                      if (3 < iVar25 + 1) {
                        if (*(char *)(iVar16 + 5) != '\x01') goto LAB_0c1a4722;
LAB_0c1a42d2:
                        if ((unaff_r4[1] == 0xb) || (unaff_r4[1] == 0xd)) {
LAB_0c1a4722:
                          FUN_0c1a39a0();
                          return -0x7180;
                        }
                        if ((*(int *)(iVar16 + 0xcc) != 0) &&
                           (iVar25 = unaff_r4[5], unaff_r4[5] = iVar25 + 1U,
                           *(uint *)(iVar16 + 0xcc) <= iVar25 + 1U)) {
                          return -0x7180;
                        }
                        goto LAB_0c1a41da;
                      }
                      cVar14 = *(char *)(iVar16 + 5);
                      if (cVar14 != '\x01') goto LAB_0c1a3db4;
                      FUN_0c1a38e4();
                      goto LAB_0c1a4492;
                    }
                    iVar16 = *unaff_r4;
                    if (iVar25 != -0x6000) {
                      if (*(char *)(iVar16 + 5) == '\x01') {
                        if (iVar25 == -0x7180) goto LAB_0c1a42d2;
                      }
                      else if (iVar25 == -0x7180) goto LAB_0c1a4722;
                      goto LAB_0c1a3efc;
                    }
                    if (*(char *)(iVar16 + 0x10) != '\0') {
                      return -0x6000;
                    }
                    goto LAB_0c1a3eee;
                  }
                  uVar13 = (*(ushort *)(unaff_r7 + 0x20) & 0xff) << 8 |
                           (uint)(*(ushort *)(unaff_r7 + 0x20) >> 8);
                  if (*(uint *)(unaff_r7 + 0x14) < uVar9) goto LAB_0c1a41da;
                  if (uVar13 == *(ushort *)(unaff_r4 + 0x23)) {
                    *(int *)(unaff_r7 + 0x14) = unaff_r4[0x19];
                    *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
                    unaff_r4[0x19] = *(int *)(unaff_r7 + 0xc);
                    cVar14 = *(char *)((int)puVar22 + 0xb);
                    *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x22);
                    if (cVar14 != '\0') {
                      uVar26 = (uint)*(byte *)(unaff_r7 + 0x27) |
                               (uint)*(byte *)(unaff_r7 + 0x24) << 0x18 |
                               *(int *)(unaff_r7 + 4) << 0x10 |
                               (uint)*(byte *)(unaff_r7 + 0x26) << 8;
                      uVar28 = (uint)*(byte *)(unaff_r7 + 0x23) | *(int *)(unaff_r7 + 8) << 8;
                      uVar11 = unaff_r4[0x26];
                      uVar13 = unaff_r4[0x27];
                      if ((uVar28 < uVar13 || uVar13 - uVar28 < (uint)(uVar26 <= uVar11)) &&
                         ((uVar12 = uVar11 - uVar26,
                          uVar13 - uVar28 != (uint)(uVar11 < uVar26) ||
                          (uVar13 - uVar28) - (uint)(uVar11 < uVar26) < (uint)(0x3f < uVar12) ||
                          ((int)(((uint)unaff_r4[0x28] >> (uVar12 & 0xff) |
                                  unaff_r4[0x29] << (0x20 - uVar12 & 0xff) |
                                 (uint)unaff_r4[0x29] >> (uVar12 - 0x20 & 0xff)) << 0x1f) < 0)))) {
                        unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
                        if (*(char *)((int)puVar22 + 5) != '\x01') {
                          return -0x6700;
                        }
                        goto LAB_0c1a4236;
                      }
                    }
                    unaff_r4[0x19] = *(int *)(unaff_r7 + 0x14);
                    if (*(char *)((int)puVar22 + 5) != '\x01') goto LAB_0c1a3d50;
                    iVar25 = unaff_r4[0x11];
                    unaff_r4[0x24] = uVar9;
                    goto joined_r0x0c1a3d66;
                  }
                  if (uVar13 == *(ushort *)(unaff_r4 + 0x23) + 1) {
                    iVar25 = unaff_r4[0x10];
                    *(int *)(unaff_r7 + 0x14) = iVar25;
                    if ((((iVar25 == 0) || (uVar7 != 0x16)) || (*(int *)(iVar25 + 0x200) != 0)) ||
                       (0x8000U - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) < uVar9))
                    goto LAB_0c1a4236;
                    iVar16 = *(int *)(unaff_r7 + 0x14);
                    *(uint *)(iVar16 + 0x204) = uVar9;
                    *(uint *)(iVar16 + 0x208) = uVar13;
                    *(uint *)(unaff_r7 + 0x10) = uVar9;
                    iVar25 = async_complete_screen_state_change(1,uVar9);
                    uVar9 = *(uint *)(unaff_r7 + 0x10);
                    *(int *)(iVar16 + 0x200) = iVar25;
                    if (iVar25 != 0) {
                      *(uint *)(unaff_r7 + 0x10) = uVar9;
                      func_0x0c4c8db0(iVar25,pbVar20,uVar9);
                      uVar9 = *(uint *)(unaff_r7 + 0x10);
                      *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) =
                           *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c8) + uVar9;
                    }
                    iVar25 = unaff_r4[0x1a];
                    puVar22 = (ushort *)*unaff_r4;
                    *(int *)(unaff_r7 + 0x10) = iVar25;
                    pbVar10 = (byte *)(iVar25 + 3);
                    pbVar20 = pbVar10;
                    if (*(char *)((int)puVar22 + 5) == '\x01') goto LAB_0c1a4238;
                    pbVar20 = (byte *)(*(int *)(unaff_r7 + 0x10) + -8);
                  }
                  else {
LAB_0c1a4236:
                    pbVar20 = pbVar20 + 3;
LAB_0c1a4238:
                    pbVar10 = (byte *)(*(int *)(unaff_r7 + 0x10) + 0xb);
                  }
                  bVar15 = *(byte *)(unaff_r7 + 0x3c);
                  unaff_r4[0x1b] = (int)pbVar10;
                  pbVar10 = pbVar10 + bVar15;
                  unaff_r4[0x1c] = (int)pbVar10;
                  unaff_r4[0x1d] = (int)(pbVar10 + 2);
                  unaff_r4[0x1e] = (int)(pbVar10 + 2);
                  unaff_r4[0x21] = uVar24;
                  unaff_r4[0x19] = (int)pbVar20;
                  unaff_r4[0x20] = uVar7;
                  if (((((*(short *)pbVar20 == 0) && ((char)puVar22[2] == '\x01')) &&
                       ((0x1b < unaff_r4[1] &&
                        ((uVar7 == 0x16 && (uVar7 = unaff_r4[0x22], 0xd < uVar7)))))) &&
                      (pcVar19 = (char *)unaff_r4[0x18], pcVar19[0xd] == '\x01')) &&
                     ((*(int *)(puVar22 + 0x26) != 0 &&
                      (iVar25 = *(int *)(puVar22 + 0x28), *(int *)(unaff_r7 + 0x14) = iVar25,
                      iVar25 != 0)))) {
                    puVar6 = (undefined4 *)unaff_r4[0x30];
                    if (uVar7 < 0x3d) {
                      return -0x7300;
                    }
                    if (*pcVar19 != '\x16') {
                      return -0x7300;
                    }
                    if (*(short *)(pcVar19 + 3) != 0) {
                      return -0x7300;
                    }
                    if ((pcVar19[0x14] != '\0' || pcVar19[0x13] != '\0') || pcVar19[0x15] != '\0') {
                      return -0x7300;
                    }
                    uVar9 = (byte)pcVar19[0x3b] + 0x3d;
                    if (uVar7 < uVar9) {
                      return -0x7300;
                    }
                    if (uVar7 < uVar9 + (byte)pcVar19[(byte)pcVar19[0x3b] + 0x3c]) {
                      return -0x7300;
                    }
                    uVar5 = *(undefined4 *)(puVar22 + 0x2a);
                    *(int *)(unaff_r7 + 0x10) = unaff_r4[0x3f];
                    iVar25 = (**(code **)(unaff_r7 + 0x14))(uVar5,pcVar19 + uVar9);
                    if (iVar25 != 0) {
                      uVar5 = *(undefined4 *)(pcVar19 + 4);
                      uVar8 = *(undefined4 *)(pcVar19 + 8);
                      uVar29 = *(undefined4 *)(pcVar19 + 0xc);
                      *puVar6 = *(undefined4 *)pcVar19;
                      puVar6[3] = uVar29;
                      puVar6[1] = uVar5;
                      puVar6[2] = uVar8;
                      uVar5 = *(undefined4 *)(pcVar19 + 0x14);
                      puVar6[4] = *(undefined4 *)(pcVar19 + 0x10);
                      puVar6[5] = uVar5;
                      uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
                      *(char *)(puVar6 + 6) = pcVar19[0x18];
                      *(undefined1 *)((int)puVar6 + 0xd) = 3;
                      *(undefined2 *)((int)puVar6 + 0x19) = 0xfffe;
                      pcVar21 = *(code **)(*unaff_r4 + 0x4c);
                      uVar5 = *(undefined4 *)(*unaff_r4 + 0x54);
                      *(undefined4 **)(unaff_r7 + 0x1c) = puVar6 + 7;
                      iVar25 = (*pcVar21)(uVar5,unaff_r7 + 0x1c,puVar6 + 0x1000,uVar8);
                      if (iVar25 != 0) {
                        return -0x6c00;
                      }
                      iVar25 = *(int *)(unaff_r7 + 0x1c) - (int)puVar6;
                      cVar14 = (char)iVar25 + -0x19;
                      *(char *)(puVar6 + 6) = cVar14;
                      *(char *)(puVar6 + 4) = cVar14;
                      *(ushort *)((int)puVar6 + 0xb) =
                           (ushort)((iVar25 - 0xdU & 0xff) << 8) |
                           (ushort)(iVar25 - 0xdU >> 8) & 0xff;
                      *(char *)((int)puVar6 + 0x1b) = (char)iVar25 + -0x1c;
                      uVar4 = (undefined1)((uint)(iVar25 + -0x19) >> 0x10);
                      *(undefined1 *)((int)puVar6 + 0x16) = uVar4;
                      *(undefined1 *)((int)puVar6 + 0xe) = uVar4;
                      uVar4 = (undefined1)((uint)(iVar25 + -0x19) >> 8);
                      *(undefined1 *)((int)puVar6 + 0x17) = uVar4;
                      *(undefined1 *)((int)puVar6 + 0xf) = uVar4;
                      (*(code *)unaff_r4[8])(unaff_r4[0xb],unaff_r4[0x30]);
                      uVar9 = *(uint *)(unaff_r7 + 0x30);
                      goto LAB_0c1a4262;
                    }
                    iVar25 = FUN_0c1a6940();
                    if (iVar25 == 0) {
                      return -0x6780;
                    }
                    goto LAB_0c1a3efc;
                  }
LAB_0c1a4262:
                  uVar7 = unaff_r4[0x2a];
                  unaff_r4[0x24] = uVar9;
                }
              }
              if (unaff_r4[0x1f] == 0) {
                unaff_r4[0x21] = 0;
                goto LAB_0c1a3c9a;
              }
              iVar25 = unaff_r4[0x21];
LAB_0c1a3dfa:
              if (iVar25 == 0) goto LAB_0c1a3c9a;
LAB_0c1a3e00:
              iVar25 = unaff_r4[0x20];
joined_r0x0c1a3e98:
              if (iVar25 != 0x16) {
joined_r0x0c1a3e0c:
                if (iVar25 == 0x14) {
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
                  unaff_r11 = unaff_r4[0x10];
                  if (unaff_r11 == 0) {
                    return -0x6700;
                  }
LAB_0c1a3fdc:
                  *(undefined1 *)(unaff_r11 + 0x1cc) = 1;
                  uVar7 = unaff_r4[0x2a];
                  goto LAB_0c1a3c7a;
                }
                if (iVar25 == 0x15) {
                  if (unaff_r4[0x21] != 2) {
                    return -0x7200;
                  }
                  cVar14 = *(char *)unaff_r4[0x1e];
                  if (cVar14 == '\x02') {
                    return -0x7780;
                  }
                  if (cVar14 == '\x01') {
                    cVar14 = ((char *)unaff_r4[0x1e])[1];
                    if (cVar14 == '\0') {
                      return -0x7880;
                    }
                    if (cVar14 == 'd') {
                      return 0;
                    }
                  }
                }
                else {
                  if (*(char *)(*unaff_r4 + 5) != '\x01') {
LAB_0c1a3e1c:
                    if ((iVar25 == 0x16) && (unaff_r9 == 1)) {
                      iVar25 = FUN_0c1a37bc();
                      return iVar25;
                    }
                    return 0;
                  }
                  if (iVar25 != 0x17) {
                    if ((unaff_r4[0x10] != 0) && (0x1b < unaff_r4[1])) {
                      FUN_0c1a7bac();
                      iVar25 = unaff_r4[0x20];
                    }
                    goto LAB_0c1a3e1c;
                  }
                  if (0x1b < unaff_r4[1]) {
                    if (unaff_r4[0x10] == 0) {
                      return 0;
                    }
                    FUN_0c1a7bac();
                    iVar25 = unaff_r4[0x20];
                    goto LAB_0c1a3e1c;
                  }
                  if ((unaff_r4[2] == 1) && (unaff_r4[1] == 2)) {
                    return 0;
                  }
                }
LAB_0c1a3eee:
                uVar7 = unaff_r4[0x2a];
                goto LAB_0c1a3c7a;
              }
              iVar25 = FUN_0c1a36a4();
              if (iVar25 == 0) {
                iVar25 = unaff_r4[0x20];
                goto joined_r0x0c1a3e0c;
              }
              if (iVar25 != -0x6480) {
                if (iVar25 != -0x6680) {
LAB_0c1a3efc:
                  if (iVar25 != -0x6580) {
                    return iVar25;
                  }
                }
                goto LAB_0c1a3eee;
              }
              unaff_r11 = unaff_r4[0x10];
              if (unaff_r11 == 0) goto LAB_0c1a3eee;
              if (unaff_r4[0x20] == 0x14) goto LAB_0c1a3fdc;
              if (unaff_r4[0x20] != 0x16) goto LAB_0c1a3eee;
              pcVar19 = (char *)unaff_r4[0x1e];
              uVar7 = unaff_r4[0x2a];
              uVar9 = (*(ushort *)(pcVar19 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar19 + 4) >> 8)
              ;
              if (uVar9 < *(uint *)(unaff_r11 + 0x218)) {
                return -0x6c00;
              }
              unaff_r8 = uVar9 - *(uint *)(unaff_r11 + 0x218);
              if (3 < unaff_r8) goto LAB_0c1a3c7a;
              iVar25 = unaff_r11 + unaff_r8 * 0xc;
              uVar9 = (uint)*(byte *)(iVar25 + 0x1d0);
              *(uint *)(unaff_r7 + 0x10) = uVar7 - 0xc;
              *(uint *)(unaff_r7 + 0x14) = unaff_r8 * 2;
              if (-1 < (int)(uVar9 << 0x1f)) {
                if (((((uint)unaff_r4[0x21] < uVar7) || (pcVar19[6] != '\0')) ||
                    (pcVar19[7] != '\0')) ||
                   (((pcVar19[8] != '\0' || (pcVar19[9] != pcVar19[1])) ||
                    ((pcVar19[10] != pcVar19[2] || (pcVar19[0xb] != pcVar19[3])))))) {
                  iVar25 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
                  *(byte *)(iVar25 + 0x1d0) = *(byte *)(iVar25 + 0x1d0) | 2;
                  if (uVar7 < 0x4001) {
                    uVar9 = *(uint *)(unaff_r11 + 0x1c8);
                    if (0x8000 < uVar9) {
                      return -0x6c00;
                    }
                    uVar24 = *(uint *)(unaff_r7 + 0x10) & 7;
                    if (uVar24 != 0) {
                      uVar24 = 1;
                    }
                    uVar24 = uVar24 + uVar7 + (*(uint *)(unaff_r7 + 0x10) >> 3);
                    goto LAB_0c1a4142;
                  }
                }
                else {
                  iVar25 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
                  *(byte *)(iVar25 + 0x1d0) = *(byte *)(iVar25 + 0x1d0) & 0xfd;
                  if (uVar7 < 0x4001) {
                    uVar9 = *(uint *)(unaff_r11 + 0x1c8);
                    uVar24 = uVar7;
                    if (0x8000 < uVar9) {
                      return -0x6c00;
                    }
LAB_0c1a4142:
                    if (0x8000 - uVar9 < uVar24) {
                      if (unaff_r8 != 0) goto LAB_0c1a3eee;
                      iVar25 = unaff_r4[0x10];
                      *(int *)(unaff_r7 + 0xc) = iVar25;
                      if ((iVar25 != 0) && (*(int *)(iVar25 + 0x200) != 0)) {
                        *(int *)(iVar25 + 0x1c8) =
                             *(int *)(iVar25 + 0x1c8) - *(int *)(iVar25 + 0x204);
                        aod_alarm_cb();
                        *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x200) = 0;
                      }
                      if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar24) {
                        iVar25 = unaff_r4[0x10];
                        if ((int)((uint)*(byte *)(iVar25 + 500) << 0x1f) < 0) {
                          uVar5 = *(undefined4 *)(iVar25 + 0x1f8);
                          *(int *)(iVar25 + 0x1c8) =
                               *(int *)(iVar25 + 0x1c8) - *(int *)(iVar25 + 0x1fc);
                          *(int *)(unaff_r7 + 8) = iVar25;
                          FUN_0c1996f0(uVar5);
                          aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1f8));
                          iVar25 = *(int *)(unaff_r7 + 8);
                          *(undefined4 *)(iVar25 + 500) = 0;
                          *(undefined4 *)(iVar25 + 0x1f8) = 0;
                          *(undefined4 *)(iVar25 + 0x1fc) = 0;
                          if (uVar24 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                          goto LAB_0c1a4658;
                          iVar25 = unaff_r4[0x10];
                        }
                        if ((int)((uint)*(byte *)(iVar25 + 0x1e8) << 0x1f) < 0) {
                          uVar5 = *(undefined4 *)(iVar25 + 0x1ec);
                          *(int *)(iVar25 + 0x1c8) =
                               *(int *)(iVar25 + 0x1c8) - *(int *)(iVar25 + 0x1f0);
                          *(int *)(unaff_r7 + 8) = iVar25;
                          FUN_0c1996f0(uVar5);
                          aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1ec));
                          iVar25 = *(int *)(unaff_r7 + 8);
                          *(undefined4 *)(iVar25 + 0x1e8) = 0;
                          *(undefined4 *)(iVar25 + 0x1ec) = 0;
                          *(undefined4 *)(iVar25 + 0x1f0) = 0;
                          if (uVar24 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                          goto LAB_0c1a4658;
                          iVar25 = unaff_r4[0x10];
                        }
                        if ((int)((uint)*(byte *)(iVar25 + 0x1dc) << 0x1f) < 0) {
                          uVar5 = *(undefined4 *)(iVar25 + 0x1e0);
                          *(int *)(iVar25 + 0x1c8) =
                               *(int *)(iVar25 + 0x1c8) - *(int *)(iVar25 + 0x1e4);
                          *(int *)(unaff_r7 + 8) = iVar25;
                          FUN_0c1996f0(uVar5);
                          aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1e0));
                          iVar25 = *(int *)(unaff_r7 + 8);
                          *(undefined4 *)(iVar25 + 0x1dc) = 0;
                          *(undefined4 *)(iVar25 + 0x1e0) = 0;
                          *(undefined4 *)(iVar25 + 0x1e4) = 0;
                          if (uVar24 <= 0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8))
                          goto LAB_0c1a4658;
                          iVar25 = unaff_r4[0x10];
                        }
                        if (-1 < (int)((uint)*(byte *)(iVar25 + 0x1d0) << 0x1f)) {
                          return -0x6a00;
                        }
                        uVar5 = *(undefined4 *)(iVar25 + 0x1d4);
                        *(int *)(iVar25 + 0x1c8) =
                             *(int *)(iVar25 + 0x1c8) - *(int *)(iVar25 + 0x1d8);
                        *(int *)(unaff_r7 + 8) = iVar25;
                        FUN_0c1996f0(uVar5);
                        aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x1d4));
                        iVar25 = *(int *)(unaff_r7 + 8);
                        *(undefined4 *)(iVar25 + 0x1d0) = 0;
                        *(undefined4 *)(iVar25 + 0x1d4) = 0;
                        *(undefined4 *)(iVar25 + 0x1d8) = 0;
                        if (0x8000U - *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1c8) < uVar24) {
                          return -0x6a00;
                        }
                      }
                    }
LAB_0c1a4658:
                    puVar6 = (undefined4 *)async_complete_screen_state_change(1,uVar24);
                    iVar25 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
                    *(undefined4 **)(iVar25 + 0x1d4) = puVar6;
                    if (puVar6 == (undefined4 *)0x0) {
                      return _FUN_0c1a4a78;
                    }
                    *(uint *)(iVar25 + 0x1d8) = uVar24;
                    puVar27 = (undefined4 *)unaff_r4[0x1e];
                    *puVar6 = *puVar27;
                    *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar27 + 1);
                    iVar16 = *(int *)(iVar25 + 0x1d4);
                    *(undefined2 *)(iVar16 + 6) = 0;
                    *(undefined1 *)(iVar16 + 8) = 0;
                    iVar16 = *(int *)(iVar25 + 0x1d4);
                    *(undefined2 *)(iVar16 + 9) = *(undefined2 *)(iVar16 + 1);
                    *(undefined1 *)(iVar16 + 0xb) = *(undefined1 *)(iVar16 + 3);
                    *(byte *)(iVar25 + 0x1d0) = *(byte *)(iVar25 + 0x1d0) | 1;
                    *(uint *)(unaff_r11 + 0x1c8) = *(int *)(unaff_r11 + 0x1c8) + uVar24;
                    uVar9 = (uint)*(byte *)(iVar25 + 0x1d0);
                    goto LAB_0c1a46bc;
                  }
                }
                goto LAB_0c1a3eee;
              }
              pcVar18 = *(char **)(iVar25 + 0x1d4);
              if ((((*pcVar18 != *pcVar19) || (pcVar18[1] != pcVar19[1])) ||
                  (pcVar18[2] != pcVar19[2])) || (pcVar18[3] != pcVar19[3])) goto LAB_0c1a3c7a;
LAB_0c1a46bc:
              if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c1a3eee;
              iVar25 = unaff_r4[0x1e];
              bVar15 = *(byte *)(iVar25 + 10);
              uVar9 = (uint)*(byte *)(iVar25 + 8) |
                      (uint)*(byte *)(iVar25 + 7) << 8 | (uint)*(byte *)(iVar25 + 6) << 0x10;
              bVar1 = *(byte *)(iVar25 + 9);
              bVar2 = *(byte *)(iVar25 + 0xb);
              iVar23 = unaff_r11 + (*(int *)(unaff_r7 + 0x14) + unaff_r8) * 4;
              iVar16 = *(int *)(iVar23 + 0x1d4);
              *(uint *)(unaff_r7 + 0xc) = uVar9;
              *(int *)(unaff_r7 + 4) = iVar16;
              *(uint *)(unaff_r7 + 8) = (uint)bVar15 << 8 | (uint)bVar1 << 0x10 | (uint)bVar2;
              func_0x0c4c8db0(uVar9 + 0xc + iVar16,iVar25 + 0xc);
              param_3 = *(uint *)(unaff_r7 + 8);
              if ((*(byte *)(iVar23 + 0x1d0) & 2) == 0) {
                *(byte *)(iVar23 + 0x1d0) = *(byte *)(iVar23 + 0x1d0) | 4;
                uVar7 = unaff_r4[0x2a];
                goto LAB_0c1a3c7a;
              }
              *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + uVar7;
              uVar7 = *(uint *)(unaff_r7 + 0xc);
              unaff_r6 = uVar7 & 7;
              param_1 = 8 - unaff_r6;
              if (unaff_r6 == 0) {
LAB_0c1a47da:
                uVar7 = param_3 & 7;
                if (uVar7 != 0) {
                  uVar9 = param_3 + *(int *)(unaff_r7 + 0xc) >> 3;
                  param_3 = param_3 - uVar7;
                  bVar15 = (byte)(1 << (8 - uVar7 & 0xff)) |
                           *(byte *)(*(int *)(unaff_r7 + 8) + uVar9);
                  if (uVar7 - 1 != 0) {
                    bVar15 = (byte)(1 << (8 - (uVar7 - 1) & 0xff)) | bVar15;
                    if (uVar7 - 2 != 0) {
                      bVar15 = (byte)(1 << (8 - (uVar7 - 2) & 0xff)) | bVar15;
                      if (uVar7 - 3 != 0) {
                        bVar15 = (byte)(1 << (8 - (uVar7 - 3) & 0xff)) | bVar15;
                        if (uVar7 - 4 != 0) {
                          bVar15 = (byte)(1 << (8 - (uVar7 - 4) & 0xff)) | bVar15;
                          if ((uVar7 - 5 != 0) &&
                             (bVar15 = bVar15 | (byte)(1 << (8 - (uVar7 - 5) & 0xff)), uVar7 != 6))
                          {
                            bVar15 = bVar15 | 0x80;
                          }
                        }
                      }
                    }
                  }
                  *(byte *)(*(int *)(unaff_r7 + 8) + uVar9) = bVar15;
                }
                func_0x0c4c8980(*(int *)(unaff_r7 + 8) + (*(uint *)(unaff_r7 + 0xc) >> 3),0xff,
                                param_3 >> 3);
                goto LAB_0c1a4864;
              }
              in_r12 = uVar7 >> 3;
              if (param_1 < param_3) {
                *(uint *)(unaff_r7 + 0xc) = uVar7 + param_1;
                param_3 = (param_3 - 8) + unaff_r6;
                bVar15 = *(byte *)(*(int *)(unaff_r7 + 8) + in_r12) |
                         (byte)(1 << (7 - unaff_r6 & 0xff));
                if (((7 - unaff_r6 != 0) &&
                    (bVar15 = (byte)(1 << (6 - unaff_r6 & 0xff)) | bVar15, 6 - unaff_r6 != 0)) &&
                   ((bVar15 = (byte)(1 << (5 - unaff_r6 & 0xff)) | bVar15, 5 - unaff_r6 != 0 &&
                    ((bVar15 = (byte)(1 << (4 - unaff_r6 & 0xff)) | bVar15, 4 - unaff_r6 != 0 &&
                     (bVar15 = (byte)(1 << (3 - unaff_r6 & 0xff)) | bVar15, 3 - unaff_r6 != 0))))))
                {
                  bVar15 = bVar15 | (byte)(1 << (2 - unaff_r6 & 0xff)) | (byte)(2 - unaff_r6) & 1;
                }
                *(byte *)(*(int *)(unaff_r7 + 8) + in_r12) = bVar15;
                goto LAB_0c1a47da;
              }
            } while (param_3 == 0);
            param_2 = 1 << (param_1 - param_3 & 0xff) & 0xffU |
                      (uint)*(byte *)(*(int *)(unaff_r7 + 8) + in_r12);
          } while (param_3 - 1 == 0);
          param_2 = 1 << (param_1 - (param_3 - 1) & 0xff) & 0xffU | param_2;
        } while (param_3 - 2 == 0);
        param_2 = 1 << (param_1 - (param_3 - 2) & 0xff) & 0xffU | param_2;
      } while (param_3 - 3 == 0);
      param_2 = 1 << (param_1 - (param_3 - 3) & 0xff) & 0xffU | param_2;
    } while (param_3 - 4 == 0);
    param_2 = 1 << (param_1 - (param_3 - 4) & 0xff) | param_2;
  } while( true );
}


