// FUN_0c14d34c @ 0xc14d34c  (thumb)

void FUN_0c14d34c(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  uint3 uVar8;
  undefined3 uVar9;
  undefined2 uVar10;
  ushort uVar11;
  uint uVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  uint *puVar17;
  uint uVar18;
  ushort *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint3 *puVar24;
  uint uVar25;
  char cVar26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  undefined1 *puVar30;
  undefined2 *puVar31;
  int unaff_r4;
  int iVar32;
  undefined2 *puVar33;
  undefined4 unaff_r5;
  uint *puVar34;
  int iVar35;
  undefined4 *puVar36;
  uint *puVar37;
  undefined4 uVar38;
  ushort *puVar39;
  undefined4 unaff_r6;
  byte *pbVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  int iVar43;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint *puVar44;
  undefined4 unaff_r9;
  int iVar45;
  undefined4 unaff_r10;
  int iVar46;
  ushort *puVar47;
  undefined4 unaff_r11;
  byte *pbVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  uint uVar54;
  undefined4 in_lr;
  uint uVar55;
  int iVar56;
  undefined4 uVar57;
  uint uVar58;
  int *piVar59;
  
code_r0x0c14d34c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  puVar37 = (uint *)((int)register0x00000054 + -0x88);
  *(undefined4 *)((int)register0x00000054 + -0x5c) = param_1[1];
  iVar32 = param_1[2];
  *(undefined4 *)((int)register0x00000054 + -100) = param_1[3];
  puVar34 = (uint *)*param_1;
  *(undefined4 *)((int)register0x00000054 + -0x68) = param_1[7];
  pbVar40 = (byte *)param_1[6];
  *(undefined4 *)((int)register0x00000054 + -0x58) = param_1[4];
  *(undefined4 *)((int)register0x00000054 + -0x6c) = param_1[5];
  bVar3 = *(byte *)((int)param_1 + 0x21);
  pbVar48 = (byte *)(uint)bVar3;
  *(int *)((int)register0x00000054 + -0x60) = iVar32;
  *(uint **)((int)register0x00000054 + -0x70) = puVar34;
  *(byte **)((int)register0x00000054 + -0x54) = pbVar40;
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x38),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x34),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x30),0,4);
  *(undefined2 *)((int)register0x00000054 + -0x2c) = 0xffff;
  uVar2 = (ushort)bVar3;
  if (*(char *)((int)param_1 + 0x22) == '\0') {
    if (*(int *)((int)register0x00000054 + -0x58) == 0) {
      if (pbVar48 < (byte *)0xfd) {
        if (0 < *(int *)((int)register0x00000054 + -0x60)) {
          if (pbVar48 < (byte *)0x3) {
            puVar21 = *(undefined4 **)((int)register0x00000054 + -0x70);
            puVar33 = *(undefined2 **)((int)register0x00000054 + -0x54);
            puVar36 = puVar21 + *(int *)((int)register0x00000054 + -0x5c);
            iVar32 = 0;
            do {
              if (0 < *(int *)((int)register0x00000054 + -0x5c)) {
                puVar22 = puVar21;
                puVar31 = puVar33;
                do {
                  while( true ) {
                    uVar6 = *(undefined1 *)(puVar31 + 1);
                    *(undefined4 *)((int)register0x00000054 + -0x48) = *puVar22;
                    uVar10 = *puVar31;
                    puVar31 = (undefined2 *)((int)puVar31 + (int)param_2);
                    if (*(byte *)((int)register0x00000054 + -0x45) < 3) break;
                    puVar23 = puVar22 + 1;
                    *puVar22 = *(undefined4 *)((int)register0x00000054 + -0x48);
                    puVar22 = puVar23;
                    if (puVar23 == puVar36) goto LAB_0c14de9c;
                  }
                  puVar23 = puVar22 + 1;
                  *puVar22 = CONCAT13(bVar3,CONCAT12(uVar6,uVar10));
                  puVar22 = puVar23;
                } while (puVar36 != puVar23);
              }
LAB_0c14de9c:
              puVar21 = (undefined4 *)((int)puVar21 + *(int *)((int)register0x00000054 + -100));
              puVar36 = (undefined4 *)((int)puVar36 + *(int *)((int)register0x00000054 + -100));
              iVar32 = iVar32 + 1;
              puVar33 = (undefined2 *)((int)puVar33 + *(int *)((int)register0x00000054 + -0x68));
            } while (*(int *)((int)register0x00000054 + -0x60) != iVar32);
          }
          else {
            pbVar40 = *(byte **)((int)register0x00000054 + -0x54);
            *(undefined4 **)((int)register0x00000054 + -0x54) = param_2;
            param_2 = *(undefined4 **)((int)register0x00000054 + -0x5c);
            *(int *)((int)register0x00000054 + -0x5c) = 0xff - (int)pbVar48;
            puVar44 = *(uint **)((int)register0x00000054 + -0x70);
            *(int *)((int)register0x00000054 + -0x6c) = (int)pbVar48 * 0xff;
            iVar32 = 0;
            do {
              if (0 < (int)param_2) {
                puVar21 = (undefined4 *)0x0;
                *(int *)((int)register0x00000054 + -0x74) = iVar32;
                *(byte **)((int)register0x00000054 + -0x70) = pbVar40;
                puVar17 = (uint *)((int)register0x00000054 + -0x48);
                puVar34 = puVar44;
                do {
                  bVar1 = *pbVar40;
                  uVar12 = (uint)bVar1;
                  bVar4 = pbVar40[1];
                  uVar20 = (uint)bVar4;
                  bVar7 = pbVar40[2];
                  uVar9 = *(undefined3 *)pbVar40;
                  uVar27 = (uint)bVar7;
                  *puVar17 = puVar44[(int)puVar21];
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x45);
                  *(int *)((int)register0x00000054 + -0x4c) = CONCAT13(bVar3,uVar9);
                  pbVar14 = pbVar48;
                  if (2 < uVar50) {
                    if (uVar50 == 0xff) {
                      iVar32 = *(int *)((int)register0x00000054 + -0x5c);
                      uVar27 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x46) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar7) * 0x10000 >> 0x18;
                      uVar20 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x47) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                      uVar12 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x48) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                      pbVar14 = (byte *)0xff;
                    }
                    else {
                      if ((*(byte *)((int)register0x00000054 + -0x31) != uVar50) ||
                         ((byte *)(uint)*(byte *)((int)register0x00000054 + -0x35) != pbVar48)) {
                        uVar50 = ~((int)(*(int *)((int)register0x00000054 + -0x5c) * (0xff - uVar50)
                                        ) >> 8);
                        puVar13 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2b);
                        *(char *)((int)register0x00000054 + -0x2c) = (char)uVar50;
                        if (puVar13 == (uint *)0x0) goto LAB_0c14df4c;
                        *(char *)((int)register0x00000054 + -0x2b) =
                             (char)(*(uint *)((int)register0x00000054 + -0x6c) / (uVar50 & 0xff));
                      }
                      if ((*(int *)((int)register0x00000054 + -0x34) ==
                           *(int *)((int)register0x00000054 + -0x48)) &&
                         (*(int *)((int)register0x00000054 + -0x38) == CONCAT13(bVar3,uVar9))) {
                        uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                        uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                        uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                        pbVar14 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                      }
                      else {
                        *(undefined4 *)((int)register0x00000054 + -0x38) =
                             *(undefined4 *)((int)register0x00000054 + -0x4c);
                        *(uint *)((int)register0x00000054 + -0x58) =
                             (uint)*(byte *)((int)register0x00000054 + -0x48);
                        *(undefined4 *)((int)register0x00000054 + -0x34) =
                             *(undefined4 *)((int)register0x00000054 + -0x48);
                        bVar5 = *(byte *)((int)register0x00000054 + -0x2b);
                        uVar50 = (uint)bVar5;
                        if (uVar50 < 0xfd) {
                          if (uVar50 < 3) {
                            uVar12 = *(uint *)((int)register0x00000054 + -0x58);
                            uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x47);
                            uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x46);
                          }
                          else {
                            iVar32 = 0xff - uVar50;
                            uVar12 = (uint)((iVar32 * *(int *)((int)register0x00000054 + -0x58) +
                                            (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar5) *
                                           0x10000) >> 0x18;
                            uVar20 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x47) +
                                     (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar5) *
                                     0x10000 >> 0x18;
                            uVar27 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x46) +
                                     (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar7) *
                                     0x10000 >> 0x18;
                          }
                        }
                        *(uint *)((int)register0x00000054 + -0x30) =
                             uVar12 & 0xff | uVar20 << 8 | uVar27 << 0x10 |
                             (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                        pbVar14 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                      }
                    }
                  }
                  puVar21 = (undefined4 *)((int)puVar21 + 1);
                  pbVar40 = pbVar40 + *(int *)((int)register0x00000054 + -0x54);
                  *puVar34 = uVar12 & 0xff | uVar20 << 8 | uVar27 << 0x10 | (int)pbVar14 << 0x18;
                  puVar34 = puVar34 + 1;
                } while (param_2 != puVar21);
                iVar32 = *(int *)((int)register0x00000054 + -0x74);
                pbVar40 = *(byte **)((int)register0x00000054 + -0x70);
              }
              iVar32 = iVar32 + 1;
              puVar44 = (uint *)((int)puVar44 + *(int *)((int)register0x00000054 + -100));
              pbVar40 = pbVar40 + *(int *)((int)register0x00000054 + -0x68);
            } while (*(int *)((int)register0x00000054 + -0x60) != iVar32);
          }
        }
      }
      else if (param_2 == (undefined4 *)0x4) {
        iVar32 = *(int *)((int)register0x00000054 + -0x5c);
        iVar45 = *(int *)((int)register0x00000054 + -0x60);
        if (0 < iVar45) {
          iVar49 = *(int *)((int)register0x00000054 + -0x68);
          iVar46 = *(int *)((int)register0x00000054 + -100);
          iVar56 = *(int *)((int)register0x00000054 + -0x70);
          iVar43 = *(int *)((int)register0x00000054 + -0x54);
          iVar35 = 0;
          do {
            iVar35 = iVar35 + 1;
            FUN_0c17a1e8(iVar56,iVar43,iVar32 << 2);
            iVar56 = iVar56 + iVar46;
            iVar43 = iVar43 + iVar49;
          } while (iVar45 != iVar35);
        }
      }
      else {
        iVar32 = *(int *)((int)register0x00000054 + -0x60);
        if ((0 < iVar32) && (0 < *(int *)((int)register0x00000054 + -0x5c))) {
          iVar35 = *(int *)((int)register0x00000054 + -0x68);
          iVar56 = *(int *)((int)register0x00000054 + -100);
          puVar41 = *(undefined1 **)((int)register0x00000054 + -0x70);
          iVar45 = *(int *)((int)register0x00000054 + -0x58);
          puVar52 = *(undefined1 **)((int)register0x00000054 + -0x54);
          puVar16 = puVar41 + *(int *)((int)register0x00000054 + -0x5c) * 4;
          puVar53 = puVar52;
          puVar42 = puVar41;
          do {
            do {
              puVar30 = puVar41 + 4;
              puVar41[2] = puVar52[2];
              puVar41[1] = puVar52[1];
              uVar6 = *puVar52;
              puVar41[3] = 0xff;
              *puVar41 = uVar6;
              puVar52 = puVar52 + 3;
              puVar41 = puVar30;
            } while (puVar16 != puVar30);
            iVar45 = iVar45 + 1;
            puVar41 = puVar42 + iVar56;
            puVar52 = puVar53 + iVar35;
            puVar16 = puVar16 + iVar56;
            puVar53 = puVar52;
            puVar42 = puVar41;
          } while (iVar32 != iVar45);
        }
      }
    }
    else if (pbVar48 < (byte *)0xfd) {
      if (0 < *(int *)((int)register0x00000054 + -0x60)) {
        iVar45 = *(int *)((int)register0x00000054 + -0x58);
        puVar34 = *(uint **)((int)register0x00000054 + -0x70);
        iVar35 = *(int *)((int)register0x00000054 + -0x6c);
        puVar17 = (uint *)((iVar45 + *(int *)((int)register0x00000054 + -0x5c)) - 1);
        iVar32 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x5c)) {
            *(int *)((int)register0x00000054 + -0x70) = iVar35;
            *(int *)((int)register0x00000054 + -0x6c) = iVar45;
            *(int *)((int)register0x00000054 + -0x78) = iVar32;
            *(uint **)((int)register0x00000054 + -0x74) = puVar34;
            puVar24 = *(uint3 **)((int)register0x00000054 + -0x54);
            puVar28 = (uint *)(iVar45 - 1);
            do {
              puVar28 = (uint *)((int)puVar28 + 1);
              bVar3 = *(byte *)puVar28;
              uVar25 = *puVar34;
              uVar20 = (int)(short)(ushort)bVar3 * (int)(short)uVar2 >> 8;
              uVar55 = (uint)*(byte *)((int)puVar24 + 2);
              uVar51 = (uint)*(byte *)((int)puVar24 + 1);
              uVar8 = *puVar24;
              uVar29 = (uint)(byte)*puVar24;
              *(uint *)((int)register0x00000054 + -0x3c) = uVar25;
              puVar44 = (uint *)((uint)((int)(short)(ushort)bVar3 * (int)(short)uVar2) >> 8);
              puVar13 = (uint *)(uVar25 >> 0x18);
              uVar27 = uVar51;
              uVar50 = uVar55;
              uVar12 = uVar29;
              if (0x2ffffff < uVar25) {
                if (uVar20 < 3) {
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                  puVar44 = puVar13;
                }
                else if (puVar13 == (uint *)0xff) {
                  iVar32 = 0xff - uVar20;
                  uVar50 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                           uVar20 * uVar55) * 0x10000 >> 0x18;
                  uVar27 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3b) +
                           uVar20 * uVar51) * 0x10000 >> 0x18;
                  uVar12 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3c) +
                           uVar20 * uVar29) * 0x10000 >> 0x18;
                  puVar44 = puVar13;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0x31) != puVar13) ||
                     ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) != puVar44)) {
                    uVar25 = ~((int)((0xff - (int)puVar13) * (0xff - uVar20)) >> 8);
                    puVar13 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2b);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar25;
                    if (puVar13 == (uint *)0x0) goto LAB_0c14df4c;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uVar20 * 0xff) / (uVar25 & 0xff));
                  }
                  uVar20 = (uint)uVar8 | (int)puVar44 << 0x18;
                  if ((*(int *)((int)register0x00000054 + -0x3c) ==
                       *(int *)((int)register0x00000054 + -0x34)) &&
                     (uVar20 == *(uint *)((int)register0x00000054 + -0x38))) {
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                    puVar44 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x34) =
                         *(undefined4 *)((int)register0x00000054 + -0x3c);
                    uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                    *(uint *)((int)register0x00000054 + -0x38) = uVar20;
                    *(uint *)((int)register0x00000054 + -0x58) =
                         (uint)*(byte *)((int)register0x00000054 + -0x3c);
                    if ((uVar25 < 0xfd) &&
                       (uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x3b),
                       uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x3a),
                       uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x3c), 2 < uVar25)) {
                      iVar32 = 0xff - uVar25;
                      uVar27 = (uVar25 * uVar51 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3b)) * 0x10000
                               >> 0x18;
                      uVar50 = (uVar55 * uVar25 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3a)) * 0x10000
                               >> 0x18;
                      uVar12 = (uVar25 * uVar29 + iVar32 * *(int *)((int)register0x00000054 + -0x58)
                               ) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x30) =
                         uVar12 | uVar27 << 8 | uVar50 << 0x10 |
                         (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                    puVar44 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                  }
                }
              }
              puVar24 = (uint3 *)((int)puVar24 + (int)param_2);
              *puVar34 = uVar12 | uVar27 << 8 | uVar50 << 0x10 | (int)puVar44 << 0x18;
              puVar34 = puVar34 + 1;
            } while (puVar17 != puVar28);
            iVar35 = *(int *)((int)register0x00000054 + -0x70);
            iVar45 = *(int *)((int)register0x00000054 + -0x6c);
            iVar32 = *(int *)((int)register0x00000054 + -0x78);
            puVar34 = *(uint **)((int)register0x00000054 + -0x74);
          }
          puVar34 = (uint *)((int)puVar34 + *(int *)((int)register0x00000054 + -100));
          iVar32 = iVar32 + 1;
          *(int *)((int)register0x00000054 + -0x54) =
               *(int *)((int)register0x00000054 + -0x54) + *(int *)((int)register0x00000054 + -0x68)
          ;
          iVar45 = iVar45 + iVar35;
          puVar17 = (uint *)((int)puVar17 + iVar35);
          if (*(int *)((int)register0x00000054 + -0x60) == iVar32) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < *(int *)((int)register0x00000054 + -0x60)) {
      iVar45 = *(int *)((int)register0x00000054 + -0x5c);
      puVar28 = *(uint **)((int)register0x00000054 + -0x70);
      pbVar40 = *(byte **)((int)register0x00000054 + -0x54);
      puVar34 = (uint *)(*(int *)((int)register0x00000054 + -0x58) - 1);
      iVar32 = 0;
LAB_0c14db3a:
      if (0 < iVar45) {
        *(uint **)((int)register0x00000054 + -0x58) = puVar28;
        *(int *)((int)register0x00000054 + -0x54) = iVar45;
        *(uint **)((int)register0x00000054 + -0x74) = puVar34;
        *(int *)((int)register0x00000054 + -0x70) = iVar32;
        puVar17 = (uint *)((int)puVar34 + iVar45);
        *(byte **)((int)register0x00000054 + -0x5c) = pbVar40;
        pbVar48 = pbVar40;
LAB_0c14dc0e:
        bVar1 = *pbVar40;
        bVar4 = pbVar40[1];
        bVar3 = pbVar40[2];
        puVar34 = (uint *)((int)puVar34 + 1);
        bVar7 = *(byte *)puVar34;
        puVar13 = (uint *)(uint)bVar7;
        uVar20 = *puVar28;
        uVar50 = CONCAT13(bVar7,*(undefined3 *)pbVar40);
        *(uint *)((int)register0x00000054 + -0x44) = uVar20;
        uVar27 = uVar20 >> 0x18;
        if ((puVar13 < (uint *)0xfd) && (2 < uVar27)) {
          if (puVar13 < (uint *)0x3) {
            *puVar28 = *(uint *)((int)register0x00000054 + -0x44);
            goto joined_r0x0c14dc50;
          }
          if (uVar27 == 0xff) {
            iVar32 = 0xff - (int)puVar13;
            *(char *)((int)register0x00000054 + -0x3d) = (char)(uVar20 >> 0x18);
            *(char *)((int)register0x00000054 + -0x3e) =
                 (char)(iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x42) +
                        (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar7 >> 8);
            *(char *)((int)register0x00000054 + -0x3f) =
                 (char)(iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x43) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar4 >> 8);
            *(char *)((int)register0x00000054 + -0x40) =
                 (char)(iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x44) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar1 >> 8);
            uVar50 = *(uint *)((int)register0x00000054 + -0x40);
            goto LAB_0c14dc04;
          }
          if ((*(byte *)((int)register0x00000054 + -0x31) != uVar27) ||
             ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) != puVar13)) {
            uVar20 = ~((int)((0xff - uVar27) * (0xff - (int)puVar13)) >> 8);
            puVar44 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2b);
            *(char *)((int)register0x00000054 + -0x2c) = (char)uVar20;
            if (puVar44 == (uint *)0x0) goto LAB_0c14df4c;
            *(char *)((int)register0x00000054 + -0x2b) =
                 (char)((uint)((int)puVar13 * 0xff) / (uVar20 & 0xff));
          }
          if ((*(int *)((int)register0x00000054 + -0x44) !=
               *(int *)((int)register0x00000054 + -0x34)) ||
             (*(uint *)((int)register0x00000054 + -0x38) != uVar50)) {
            *(uint *)((int)register0x00000054 + -0x38) = uVar50;
            *(undefined4 *)((int)register0x00000054 + -0x34) =
                 *(undefined4 *)((int)register0x00000054 + -0x44);
            uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
            uVar20 = (uint)bVar3;
            uVar27 = (uint)bVar4;
            uVar50 = (uint)bVar1;
            if ((uVar12 < 0xfd) &&
               (uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x42),
               uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x43),
               uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x44), 2 < uVar12)) {
              pbVar48 = (byte *)(0xff - uVar12);
              uVar20 = (bVar3 * uVar12 +
                       (int)pbVar48 * (uint)*(byte *)((int)register0x00000054 + -0x42)) * 0x10000 >>
                       0x18;
              uVar27 = (uVar12 * bVar4 +
                       (int)pbVar48 * (uint)*(byte *)((int)register0x00000054 + -0x43)) * 0x10000 >>
                       0x18;
              uVar50 = (uVar12 * bVar1 +
                       (int)pbVar48 * (uint)*(byte *)((int)register0x00000054 + -0x44)) * 0x10000 >>
                       0x18;
            }
            *(uint *)((int)register0x00000054 + -0x30) =
                 uVar50 | uVar27 << 8 | uVar20 << 0x10 |
                 (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
          }
          uVar50 = *(uint *)((int)register0x00000054 + -0x30);
        }
LAB_0c14dc04:
        *puVar28 = uVar50;
joined_r0x0c14dc50:
        pbVar40 = pbVar40 + (int)param_2;
        puVar28 = puVar28 + 1;
        if (puVar17 == puVar34) goto LAB_0c14dc52;
        goto LAB_0c14dc0e;
      }
      goto LAB_0c14dc5e;
    }
  }
  else if (0 < iVar32) {
    iVar32 = *(int *)((int)register0x00000054 + -0x58);
    iVar45 = 0;
    *(undefined4 **)((int)register0x00000054 + -0x58) = param_2;
    *puVar37 = (int)pbVar48 * 0xff;
    do {
      if (*(int *)((int)register0x00000054 + -0x5c) < 1) {
        if (iVar32 == 0) goto LAB_0c14d95e;
LAB_0c14d56c:
        iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x6c);
      }
      else {
        param_2 = param_1;
        if (iVar32 != 0) {
          puVar44 = (uint *)(*(int *)((int)register0x00000054 + -0x5c) + -1 + iVar32);
          *(int *)((int)register0x00000054 + -0x74) = iVar45;
          *(int *)((int)register0x00000054 + -0x70) = iVar32;
          *(byte **)((int)register0x00000054 + -0x7c) = pbVar40;
          *(uint **)((int)register0x00000054 + -0x78) = puVar34;
          *(int *)((int)register0x00000054 + -0x54) = iVar32 + -1;
          do {
            uVar20 = (uint)*(byte *)((int)param_1 + 0x22);
            uVar27 = (int)(short)(ushort)*(byte *)(*(int *)((int)register0x00000054 + -0x54) + 1) *
                     (int)(short)uVar2;
            *(byte **)((int)register0x00000054 + -0x54) =
                 (byte *)(*(int *)((int)register0x00000054 + -0x54) + 1);
            puVar17 = (uint *)((int)uVar27 >> 8);
            bVar4 = pbVar40[2];
            bVar3 = pbVar40[1];
            bVar1 = *pbVar40;
            puVar28 = (uint *)(uVar27 >> 8);
            if (uVar20 == 2) {
              uVar20 = (uint)*(byte *)((int)puVar34 + 1) - (uint)bVar3;
              uVar50 = (uint)*(byte *)((int)puVar34 + 2) - (uint)bVar4;
              uVar27 = (uint)(byte)*puVar34 - (uint)bVar1;
              uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
              uVar20 = uVar20 & ~((int)uVar20 >> 0x1f) & 0xff;
              uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
LAB_0c14d474:
              uVar12 = *puVar34;
              *(uint *)((int)register0x00000054 + -0x3c) = uVar12;
              uVar55 = uVar27 | uVar20 << 8 | uVar50 << 0x10 | (int)puVar28 << 0x18;
              puVar13 = (uint *)(uVar12 >> 0x18);
              *(uint *)((int)register0x00000054 + -0x40) = uVar55;
              uVar12 = uVar20;
              uVar25 = uVar27;
              uVar51 = uVar50;
              if ((puVar17 < (uint *)0xfd) && ((uint *)0x2 < puVar13)) {
                if (puVar17 < (uint *)0x3) {
                  uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                  uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                  puVar28 = puVar13;
                }
                else if (puVar13 == (uint *)0xff) {
                  iVar32 = 0xff - (int)puVar17;
                  uVar51 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                           (int)puVar17 * uVar50) * 0x10000 >> 0x18;
                  uVar12 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3b) +
                           (int)puVar17 * uVar20) * 0x10000 >> 0x18;
                  uVar25 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3c) +
                           (int)puVar17 * uVar27) * 0x10000 >> 0x18;
                  puVar28 = puVar13;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0x31) == puVar13) &&
                     ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) == puVar28)) {
                    if (*(int *)((int)register0x00000054 + -0x34) ==
                        *(int *)((int)register0x00000054 + -0x3c)) {
LAB_0c14d768:
                      if (uVar55 == *(uint *)((int)register0x00000054 + -0x38)) {
                        uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                        uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                        uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                        puVar28 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                        goto LAB_0c14d54e;
                      }
                    }
                  }
                  else {
                    uVar29 = ~((0xff - (int)puVar13) * (0xff - (int)puVar17) >> 8);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar29;
                    if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14df50;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uint)((int)puVar17 * 0xff) / (uVar29 & 0xff));
                    if (*(int *)((int)register0x00000054 + -0x34) ==
                        *(int *)((int)register0x00000054 + -0x3c)) goto LAB_0c14d768;
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x40);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x3c);
                  bVar3 = *(byte *)((int)register0x00000054 + -0x2b);
                  uVar55 = (uint)bVar3;
                  if ((uVar55 < 0xfd) &&
                     (uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x3b),
                     uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x3c),
                     uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x3a), 2 < uVar55)) {
                    iVar32 = 0xff - uVar55;
                    uVar12 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3b) +
                             (int)(short)uVar20 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                    uVar25 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3c) +
                             (int)(short)uVar27 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                    uVar51 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                             (int)(short)(ushort)bVar3 * (int)(short)uVar50) * 0x10000 >> 0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x30) =
                       uVar25 | uVar12 << 8 | uVar51 << 0x10 |
                       (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                  puVar28 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                }
              }
LAB_0c14d54e:
              *puVar34 = uVar25 | uVar12 << 8 | uVar51 << 0x10 | (int)puVar28 << 0x18;
            }
            else {
              if (uVar20 == 3) {
                uVar50 = (uint)((int)(short)(ushort)*(byte *)((int)puVar34 + 2) *
                               (int)(short)(ushort)bVar4) >> 8;
                uVar20 = (uint)((int)(short)(ushort)*(byte *)((int)puVar34 + 1) *
                               (int)(short)(ushort)bVar3) >> 8;
                uVar27 = (uint)((int)(short)(ushort)(byte)*puVar34 * (int)(short)(ushort)bVar1) >> 8
                ;
                goto LAB_0c14d474;
              }
              if (uVar20 == 1) {
                uVar50 = (uint)*(byte *)((int)puVar34 + 2) + (uint)bVar4;
                uVar20 = (uint)*(byte *)((int)puVar34 + 1) + (uint)bVar3;
                uVar27 = (uint)(byte)*puVar34 + (uint)bVar1;
                if (0xfe < uVar50) {
                  uVar50 = 0xff;
                }
                if (0xfe < uVar20) {
                  uVar20 = 0xff;
                }
                if (0xfe < uVar27) {
                  uVar27 = 0xff;
                }
                uVar50 = uVar50 & 0xff;
                uVar20 = uVar20 & 0xff;
                uVar27 = uVar27 & 0xff;
                goto LAB_0c14d474;
              }
              *(uint *)((int)register0x00000054 + -0x8c) = uVar20;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2cbdb2c4;
              FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            }
            puVar34 = puVar34 + 1;
            pbVar40 = pbVar40 + *(int *)((int)register0x00000054 + -0x58);
          } while (puVar44 != *(uint **)((int)register0x00000054 + -0x54));
          iVar45 = *(int *)((int)register0x00000054 + -0x74);
          iVar32 = *(int *)((int)register0x00000054 + -0x70);
          pbVar40 = *(byte **)((int)register0x00000054 + -0x7c);
          puVar34 = *(uint **)((int)register0x00000054 + -0x78);
          goto LAB_0c14d56c;
        }
        *(int *)((int)register0x00000054 + -0x7c) = iVar45;
        *(byte **)((int)register0x00000054 + -0x84) = pbVar40;
        *(uint **)((int)register0x00000054 + -0x80) = puVar34;
        puVar44 = *(uint **)((int)register0x00000054 + -0x5c);
        puVar17 = *(uint **)((int)register0x00000054 + -0x58);
        puVar13 = (uint *)0x0;
        do {
          while( true ) {
            uVar20 = (uint)*(byte *)((int)param_1 + 0x22);
            bVar3 = pbVar40[2];
            bVar1 = pbVar40[1];
            bVar4 = *pbVar40;
            if (uVar20 != 2) break;
            uVar20 = (uint)*(byte *)((int)puVar34 + 1) - (uint)bVar1;
            uVar27 = (uint)*(byte *)((int)puVar34 + 2) - (uint)bVar3;
            uVar50 = (uint)(byte)*puVar34 - (uint)bVar4;
            uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
            uVar20 = uVar20 & ~((int)uVar20 >> 0x1f) & 0xff;
            uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
LAB_0c14d8c6:
            uVar12 = *puVar34;
            uVar25 = uVar50 | uVar20 << 8 | uVar27 << 0x10 | (int)pbVar48 << 0x18;
            *(uint *)((int)register0x00000054 + -0x3c) = uVar12;
            *(uint *)((int)register0x00000054 + -0x40) = uVar25;
            pbVar15 = (byte *)(uVar12 >> 0x18);
            pbVar14 = pbVar48;
            if ((pbVar48 < (byte *)0xfd) && ((byte *)0x2 < pbVar15)) {
              pbVar14 = pbVar15;
              if (pbVar48 < (byte *)0x3) {
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
              }
              else if (pbVar15 == (byte *)0xff) {
                *(int *)((int)register0x00000054 + -0x74) = (int)(short)uVar2 * (int)(short)uVar50;
                *(uint *)((int)register0x00000054 + -0x54) =
                     (uint)*(byte *)((int)register0x00000054 + -0x3b);
                *(uint *)((int)register0x00000054 + -0x70) =
                     (uint)*(byte *)((int)register0x00000054 + -0x3c);
                iVar32 = 0xff - (int)pbVar48;
                *(int *)((int)register0x00000054 + -0x54) =
                     iVar32 * *(int *)((int)register0x00000054 + -0x54) +
                     (int)(short)uVar2 * (int)(short)uVar20;
                uVar27 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                         (int)(short)uVar2 * (int)(short)uVar27) * 0x10000 >> 0x18;
                uVar20 = (uint)(*(int *)((int)register0x00000054 + -0x54) << 0x10) >> 0x18;
                uVar50 = (uint)((iVar32 * *(int *)((int)register0x00000054 + -0x70) +
                                *(int *)((int)register0x00000054 + -0x74)) * 0x10000) >> 0x18;
              }
              else {
                if (((byte *)(uint)*(byte *)((int)register0x00000054 + -0x31) != pbVar15) ||
                   ((byte *)(uint)*(byte *)((int)register0x00000054 + -0x35) != pbVar48)) {
                  uVar12 = ~((0xff - (int)pbVar15) * (0xff - (int)pbVar48) >> 8);
                  *(char *)((int)register0x00000054 + -0x2c) = (char)uVar12;
                  if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14df50;
                  *(char *)((int)register0x00000054 + -0x2b) = (char)(*puVar37 / (uVar12 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x3c) ==
                     *(int *)((int)register0x00000054 + -0x34)) &&
                   (*(uint *)((int)register0x00000054 + -0x38) == uVar25)) {
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                  pbVar14 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                }
                else {
                  *(uint *)((int)register0x00000054 + -0x54) =
                       (uint)*(byte *)((int)register0x00000054 + -0x2b);
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x40);
                  *(uint *)((int)register0x00000054 + -0x78) =
                       (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar12 = *(uint *)((int)register0x00000054 + -0x54);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x3c);
                  if (uVar12 < 0xfd) {
                    if (uVar12 < 3) {
                      uVar50 = *(uint *)((int)register0x00000054 + -0x78);
                      uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                      uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                    }
                    else {
                      *(uint *)((int)register0x00000054 + -0x74) = uVar12;
                      *(uint *)((int)register0x00000054 + -0x70) = 0xff - uVar12;
                      uVar50 = (*(int *)((int)register0x00000054 + -0x54) * uVar50 +
                               *(int *)((int)register0x00000054 + -0x70) *
                               *(int *)((int)register0x00000054 + -0x78)) * 0x10000 >> 0x18;
                      uVar20 = (*(int *)((int)register0x00000054 + -0x54) * uVar20 +
                               *(int *)((int)register0x00000054 + -0x70) *
                               (uint)*(byte *)((int)register0x00000054 + -0x3b)) * 0x10000 >> 0x18;
                      uVar27 = (uVar27 * *(int *)((int)register0x00000054 + -0x74) +
                               (0xff - uVar12) * (uint)*(byte *)((int)register0x00000054 + -0x3a)) *
                               0x10000 >> 0x18;
                    }
                  }
                  *(uint *)((int)register0x00000054 + -0x30) =
                       uVar50 & 0xff | uVar20 << 8 | uVar27 << 0x10 |
                       (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                  pbVar14 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                }
              }
            }
            puVar13 = (uint *)((int)puVar13 + 1);
            *puVar34 = uVar50 & 0xff | uVar20 << 8 | uVar27 << 0x10 | (int)pbVar14 << 0x18;
            pbVar40 = pbVar40 + (int)puVar17;
            puVar34 = puVar34 + 1;
            if (puVar44 == puVar13) goto LAB_0c14d956;
          }
          if (uVar20 == 3) {
            uVar27 = (uint)((int)(short)(ushort)*(byte *)((int)puVar34 + 2) *
                           (int)(short)(ushort)bVar3) >> 8;
            uVar20 = (uint)((int)(short)(ushort)*(byte *)((int)puVar34 + 1) *
                           (int)(short)(ushort)bVar1) >> 8;
            uVar50 = (uint)((int)(short)(ushort)(byte)*puVar34 * (int)(short)(ushort)bVar4) >> 8;
            goto LAB_0c14d8c6;
          }
          if (uVar20 == 1) {
            uVar27 = (uint)*(byte *)((int)puVar34 + 2) + (uint)bVar3;
            uVar20 = (uint)*(byte *)((int)puVar34 + 1) + (uint)bVar1;
            uVar50 = (uint)(byte)*puVar34 + (uint)bVar4;
            if (0xfe < uVar27) {
              uVar27 = 0xff;
            }
            if (0xfe < uVar20) {
              uVar20 = 0xff;
            }
            if (0xfe < uVar50) {
              uVar50 = 0xff;
            }
            uVar27 = uVar27 & 0xff;
            uVar20 = uVar20 & 0xff;
            uVar50 = uVar50 & 0xff;
            goto LAB_0c14d8c6;
          }
          *(uint *)((int)register0x00000054 + -0x8c) = uVar20;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2cbdb2c4;
          puVar13 = (uint *)((int)puVar13 + 1);
          FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          pbVar40 = pbVar40 + (int)puVar17;
          puVar34 = puVar34 + 1;
        } while (puVar44 != puVar13);
LAB_0c14d956:
        puVar34 = *(uint **)((int)register0x00000054 + -0x80);
        iVar45 = *(int *)((int)register0x00000054 + -0x7c);
        pbVar40 = *(byte **)((int)register0x00000054 + -0x84);
LAB_0c14d95e:
        iVar32 = 0;
      }
      iVar45 = iVar45 + 1;
      puVar34 = (uint *)((int)puVar34 + *(int *)((int)register0x00000054 + -100));
      pbVar40 = pbVar40 + *(int *)((int)register0x00000054 + -0x68);
    } while (*(int *)((int)register0x00000054 + -0x60) != iVar45);
  }
  return;
LAB_0c14dc52:
  puVar28 = *(uint **)((int)register0x00000054 + -0x58);
  iVar45 = *(int *)((int)register0x00000054 + -0x54);
  puVar34 = *(uint **)((int)register0x00000054 + -0x74);
  iVar32 = *(int *)((int)register0x00000054 + -0x70);
  pbVar40 = *(byte **)((int)register0x00000054 + -0x5c);
LAB_0c14dc5e:
  iVar32 = iVar32 + 1;
  puVar28 = (uint *)((int)puVar28 + *(int *)((int)register0x00000054 + -100));
  pbVar40 = pbVar40 + *(int *)((int)register0x00000054 + -0x68);
  puVar34 = (uint *)((int)puVar34 + *(int *)((int)register0x00000054 + -0x6c));
  if (*(int *)((int)register0x00000054 + -0x60) == iVar32) {
    return;
  }
  goto LAB_0c14db3a;
LAB_0c14e6d6:
  puVar37 = (uint *)0x2cbdb2ac;
  puVar13 = (uint *)0x2cd81668;
  *(undefined4 *)((int)register0x00000054 + -0x108) = 0x2cbda4e4;
  *(undefined4 *)((int)register0x00000054 + -0x104) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  FUN_0c173b98();
LAB_0c14e6f0:
  cVar26 = (char)puVar13;
  uVar57 = 0xc14e6f5;
  FUN_0c14d31c();
  param_1 = (undefined4 *)((int)puVar37 >> 0x19);
  *(undefined4 *)((int)register0x00000054 + -0x10c) = uVar57;
  *(uint **)((int)register0x00000054 + -0x110) = puVar34;
  *(uint *)((int)register0x00000054 + -0x114) = uVar50;
  *(uint *)((int)register0x00000054 + -0x118) = uVar20;
  *(uint *)((int)register0x00000054 + -0x11c) = uVar27;
  *(undefined1 **)((int)register0x00000054 + -0x120) =
       (undefined1 *)((int)register0x00000054 + -0x100);
  *(uint **)((int)register0x00000054 + -0x124) = puVar44;
  *(uint **)((int)register0x00000054 + -0x128) = puVar37;
  piVar59 = (int *)((int)register0x00000054 + -300);
  *piVar59 = (int)cVar26;
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    param_2 = (undefined4 *)0x3;
    unaff_r4 = *piVar59;
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x128);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x124);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x120);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x11c);
    unaff_r9 = *(undefined4 *)((int)register0x00000054 + -0x118);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x114);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x110);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x10c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
    break;
  case 0x10:
    goto code_r0x0c14e9b8;
  case 0x11:
    param_2 = (undefined4 *)0x4;
    unaff_r4 = *piVar59;
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x128);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x124);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x120);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x11c);
    unaff_r9 = *(undefined4 *)((int)register0x00000054 + -0x118);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x114);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x110);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x10c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
    break;
  case 0x12:
    uVar38 = param_1[3];
    uVar57 = *param_1;
    iVar45 = param_1[2];
    bVar3 = *(byte *)((int)param_1 + 0x21);
    uVar20 = (uint)bVar3;
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = param_1[1];
    *(undefined4 *)((int)register0x00000054 + -0x1b8) = uVar38;
    uVar38 = param_1[7];
    puVar39 = (ushort *)param_1[6];
    *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar57;
    *(undefined4 *)((int)register0x00000054 + -0x1c0) = uVar38;
    *(int *)((int)register0x00000054 + -0x1b4) = iVar45;
    iVar32 = param_1[4];
    uVar57 = param_1[5];
    *(uint *)((int)register0x00000054 + -0x1a8) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x1bc) = uVar57;
    *(ushort **)((int)register0x00000054 + -0x1a4) = puVar39;
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x150),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x14c),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x148),0,4);
    cVar26 = *(char *)((int)param_1 + 0x22);
    *(undefined2 *)((int)register0x00000054 + -0x144) = 0xffff;
    if (cVar26 == '\0') {
      if (iVar32 == 0) {
        if (*(int *)((int)register0x00000054 + -0x1b4) < 1) {
          return;
        }
        uVar20 = *(uint *)((int)register0x00000054 + -0x1a8);
        if (0xfc < uVar20) {
          iVar35 = *(int *)((int)register0x00000054 + -0x1c0);
          puVar37 = *(uint **)((int)register0x00000054 + -0x19c);
          iVar45 = *(int *)((int)register0x00000054 + -0x1a0);
          puVar39 = (ushort *)(*(int *)((int)register0x00000054 + -0x1a4) + iVar45 * 2);
          iVar32 = 0;
          do {
            if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
              puVar47 = puVar39 + -iVar45;
              puVar34 = puVar37;
              do {
                puVar19 = puVar47 + 1;
                uVar2 = *puVar47;
                *puVar34 = (int)((uVar2 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar2 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar20 << 0x18;
                puVar47 = puVar19;
                puVar34 = puVar34 + 1;
              } while (puVar19 != puVar39);
            }
            iVar32 = iVar32 + 1;
            puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1b8));
            puVar39 = (ushort *)((int)puVar39 + iVar35);
          } while (*(int *)((int)register0x00000054 + -0x1b4) != iVar32);
          return;
        }
        if (uVar20 < 3) {
          puVar37 = *(uint **)((int)register0x00000054 + -0x19c);
          puVar39 = *(ushort **)((int)register0x00000054 + -0x1a4);
          puVar34 = puVar37 + *(int *)((int)register0x00000054 + -0x1a0);
          iVar32 = 0;
          do {
            if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
              puVar47 = puVar39;
              puVar44 = puVar37;
              do {
                while( true ) {
                  bVar3 = *(byte *)((int)puVar47 + 1);
                  uVar2 = *puVar47;
                  uVar11 = *puVar47;
                  *(uint *)((int)register0x00000054 + -400) = *puVar44;
                  puVar47 = puVar47 + 1;
                  if (*(byte *)((int)register0x00000054 + -0x18d) < 3) break;
                  puVar17 = puVar44 + 1;
                  *puVar44 = *(uint *)((int)register0x00000054 + -400);
                  puVar44 = puVar17;
                  if (puVar17 == puVar34) goto code_r0x0c150148;
                }
                puVar17 = puVar44 + 1;
                *puVar44 = ((byte)uVar11 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(bVar3 >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           *(int *)((int)register0x00000054 + -0x1a8) << 0x18;
                puVar44 = puVar17;
              } while (puVar34 != puVar17);
            }
code_r0x0c150148:
            puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1b8));
            puVar34 = (uint *)((int)puVar34 + *(int *)((int)register0x00000054 + -0x1b8));
            iVar32 = iVar32 + 1;
            puVar39 = (ushort *)((int)puVar39 + *(int *)((int)register0x00000054 + -0x1c0));
            if (*(int *)((int)register0x00000054 + -0x1b4) == iVar32) {
              return;
            }
          } while( true );
        }
        *(uint *)((int)register0x00000054 + -0x1bc) = uVar20 * 0xff;
        puVar39 = *(ushort **)((int)register0x00000054 + -0x1a4);
        *(uint *)((int)register0x00000054 + -0x1b0) = 0xff - uVar20;
        iVar32 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
            iVar45 = 0;
            *(int *)((int)register0x00000054 + -0x1c8) = iVar32;
            *(ushort **)((int)register0x00000054 + -0x1c4) = puVar39;
            *(undefined1 **)((int)register0x00000054 + -0x1ac) =
                 (undefined1 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            do {
              uVar55 = ((uint)*puVar39 << 0x15) >> 0x1a;
              uVar51 = (byte)*puVar39 & 0x1f;
              uVar27 = (uint)(*(byte *)((int)puVar39 + 1) >> 3);
              uVar25 = uVar51 * 0x83a0000 >> 0x18;
              **(undefined4 **)((int)register0x00000054 + -0x1ac) =
                   *(undefined4 *)(*(int *)((int)register0x00000054 + -0x19c) + iVar45 * 4);
              uVar12 = uVar55 * 0x40d0000 >> 0x18;
              uVar50 = uVar27 * 0x83a0000 >> 0x18;
              *(int *)((int)register0x00000054 + -0x1a8) = (int)(uVar51 * 0x83a) >> 8;
              uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x18d);
              uVar29 = uVar25 | uVar12 << 8 | uVar50 << 0x10 | uVar20 << 0x18;
              iVar32 = (int)(uVar55 * 0x40d) >> 8;
              *(uint *)((int)register0x00000054 + -0x194) = uVar29;
              iVar35 = (int)(uVar27 * 0x83a) >> 8;
              uVar27 = uVar20;
              if (2 < uVar51) {
                if (uVar51 == 0xff) {
                  iVar56 = *(int *)((int)register0x00000054 + -0x1b0);
                  uVar50 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18e) +
                           uVar20 * iVar35) * 0x10000 >> 0x18;
                  uVar12 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -399) +
                           uVar20 * iVar32) * 0x10000 >> 0x18;
                  uVar25 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -400) +
                           uVar20 * *(int *)((int)register0x00000054 + -0x1a8)) * 0x10000 >> 0x18;
                  uVar27 = 0xff;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x149) != uVar51) ||
                     (*(byte *)((int)register0x00000054 + -0x14d) != uVar20)) {
                    uVar27 = ~((int)(*(int *)((int)register0x00000054 + -0x1b0) * (0xff - uVar51))
                              >> 8);
                    *(char *)((int)register0x00000054 + -0x144) = (char)uVar27;
                    if (*(char *)((int)register0x00000054 + -0x143) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x143) =
                         (char)(*(uint *)((int)register0x00000054 + -0x1bc) / (uVar27 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x14c) ==
                       *(int *)((int)register0x00000054 + -400)) &&
                     (uVar29 == *(uint *)((int)register0x00000054 + -0x150))) {
                    uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x148);
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x147);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x146);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x145);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x150) =
                         *(undefined4 *)((int)register0x00000054 + -0x194);
                    *(undefined4 *)((int)register0x00000054 + -0x14c) =
                         *(undefined4 *)((int)register0x00000054 + -400);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x143);
                    if ((uVar27 < 0xfd) &&
                       (uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x18e),
                       uVar12 = (uint)*(byte *)((int)register0x00000054 + -399),
                       uVar25 = (uint)*(byte *)((int)register0x00000054 + -400), 2 < uVar27)) {
                      iVar56 = 0xff - uVar27;
                      uVar50 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18e) +
                               uVar27 * iVar35) * 0x10000 >> 0x18;
                      uVar12 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -399) +
                               uVar27 * iVar32) * 0x10000 >> 0x18;
                      uVar25 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -400) +
                               uVar27 * *(int *)((int)register0x00000054 + -0x1a8)) * 0x10000 >>
                               0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x148) =
                         uVar25 | uVar12 << 8 | uVar50 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x144) << 0x18;
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x144);
                  }
                }
              }
              puVar37 = *(uint **)((int)register0x00000054 + -0x1a4);
              *puVar37 = uVar25 | uVar12 << 8 | uVar50 << 0x10 | uVar27 << 0x18;
              iVar45 = iVar45 + 1;
              puVar39 = puVar39 + 1;
              *(uint **)((int)register0x00000054 + -0x1a4) = puVar37 + 1;
            } while (*(int *)((int)register0x00000054 + -0x1a0) != iVar45);
            iVar32 = *(int *)((int)register0x00000054 + -0x1c8);
            puVar39 = *(ushort **)((int)register0x00000054 + -0x1c4);
          }
          iVar32 = iVar32 + 1;
          *(int *)((int)register0x00000054 + -0x19c) =
               *(int *)((int)register0x00000054 + -0x19c) +
               *(int *)((int)register0x00000054 + -0x1b8);
          puVar39 = (ushort *)((int)puVar39 + *(int *)((int)register0x00000054 + -0x1c0));
          if (*(int *)((int)register0x00000054 + -0x1b4) == iVar32) {
            return;
          }
        } while( true );
      }
      if (*(uint *)((int)register0x00000054 + -0x1a8) < 0xfd) {
        if (*(int *)((int)register0x00000054 + -0x1b4) < 1) {
          return;
        }
        puVar39 = *(ushort **)((int)register0x00000054 + -0x1a4);
        iVar45 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
            pbVar48 = (byte *)(iVar32 + -1);
            *(ushort **)((int)register0x00000054 + -0x1c8) = puVar39;
            *(int *)((int)register0x00000054 + -0x1c4) = iVar45;
            iVar45 = 0;
            *(int *)((int)register0x00000054 + -0x1cc) = iVar32;
            puVar37 = *(uint **)((int)register0x00000054 + -0x19c);
            do {
              uVar25 = *(uint *)(*(int *)((int)register0x00000054 + -0x19c) + iVar45 * 4);
              uVar20 = ((uint)*puVar39 << 0x15) >> 0x1a;
              pbVar48 = pbVar48 + 1;
              bVar3 = *pbVar48;
              uVar50 = (byte)*puVar39 & 0x1f;
              uVar27 = (uint)(*(byte *)((int)puVar39 + 1) >> 3);
              *(int *)((int)register0x00000054 + -0x1ac) = (int)(uVar20 * 0x40d) >> 8;
              *(int *)((int)register0x00000054 + -0x1a4) =
                   (int)(short)(ushort)bVar3 *
                   (int)(short)*(undefined4 *)((int)register0x00000054 + -0x1a8) >> 8;
              iVar32 = (int)(uVar50 * 0x83a) >> 8;
              iVar35 = (int)(uVar27 * 0x83a) >> 8;
              *(uint *)((int)register0x00000054 + -0x184) = uVar25;
              uVar27 = uVar27 * 0x83a0000 >> 0x18;
              uVar20 = uVar20 * 0x40d0000 >> 0x18;
              uVar12 = (uint)((int)(short)(ushort)bVar3 *
                             (int)(short)*(undefined4 *)((int)register0x00000054 + -0x1a8)) >> 8;
              *(int *)((int)register0x00000054 + -0x1b0) = iVar32;
              uVar50 = uVar50 * 0x83a0000 >> 0x18;
              uVar51 = uVar25 >> 0x18;
              if (0x2ffffff < uVar25) {
                iVar56 = *(int *)((int)register0x00000054 + -0x1a4);
                if (iVar56 < 3) {
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x184);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x183);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x182);
                  uVar12 = uVar51;
                }
                else if (uVar51 == 0xff) {
                  iVar43 = 0xff - iVar56;
                  uVar27 = (iVar43 * (uint)*(byte *)((int)register0x00000054 + -0x182) +
                           iVar56 * iVar35) * 0x10000 >> 0x18;
                  uVar20 = (iVar43 * (uint)*(byte *)((int)register0x00000054 + -0x183) +
                           iVar56 * *(int *)((int)register0x00000054 + -0x1ac)) * 0x10000 >> 0x18;
                  uVar50 = (iVar43 * (uint)*(byte *)((int)register0x00000054 + -0x184) +
                           iVar56 * iVar32) * 0x10000 >> 0x18;
                  uVar12 = uVar51;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x149) != uVar51) ||
                     (*(byte *)((int)register0x00000054 + -0x14d) != uVar12)) {
                    uVar25 = ~((int)((0xff - uVar51) *
                                    (0xff - *(int *)((int)register0x00000054 + -0x1a4))) >> 8);
                    *(char *)((int)register0x00000054 + -0x144) = (char)uVar25;
                    if (*(char *)((int)register0x00000054 + -0x143) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x143) =
                         (char)((uint)(*(int *)((int)register0x00000054 + -0x1a4) * 0xff) /
                               (uVar25 & 0xff));
                  }
                  uVar12 = uVar50 | uVar20 << 8 | uVar27 << 0x10 | uVar12 << 0x18;
                  if ((*(int *)((int)register0x00000054 + -0x184) ==
                       *(int *)((int)register0x00000054 + -0x14c)) &&
                     (*(uint *)((int)register0x00000054 + -0x150) == uVar12)) {
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x148);
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x147);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x146);
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x145);
                  }
                  else {
                    *(uint *)((int)register0x00000054 + -0x150) = uVar12;
                    *(undefined4 *)((int)register0x00000054 + -0x14c) =
                         *(undefined4 *)((int)register0x00000054 + -0x184);
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x143);
                    if ((uVar12 < 0xfd) &&
                       (uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x183),
                       uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x182),
                       uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x184), 2 < uVar12)) {
                      iVar32 = 0xff - uVar12;
                      uVar20 = (uVar12 * *(int *)((int)register0x00000054 + -0x1ac) +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x183)) * 0x10000
                               >> 0x18;
                      uVar27 = (uVar12 * iVar35 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x182)) * 0x10000
                               >> 0x18;
                      uVar50 = (uVar12 * *(int *)((int)register0x00000054 + -0x1b0) +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x184)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x148) =
                         uVar50 | uVar20 << 8 | uVar27 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x144) << 0x18;
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x144);
                  }
                }
              }
              iVar32 = *(int *)((int)register0x00000054 + -0x1a0);
              iVar45 = iVar45 + 1;
              puVar39 = puVar39 + 1;
              *puVar37 = uVar50 | uVar20 << 8 | uVar27 << 0x10 | uVar12 << 0x18;
              puVar37 = puVar37 + 1;
            } while (iVar32 != iVar45);
            iVar32 = *(int *)((int)register0x00000054 + -0x1cc);
            puVar39 = *(ushort **)((int)register0x00000054 + -0x1c8);
            iVar45 = *(int *)((int)register0x00000054 + -0x1c4);
          }
          iVar45 = iVar45 + 1;
          *(int *)((int)register0x00000054 + -0x19c) =
               *(int *)((int)register0x00000054 + -0x19c) +
               *(int *)((int)register0x00000054 + -0x1b8);
          puVar39 = (ushort *)((int)puVar39 + *(int *)((int)register0x00000054 + -0x1c0));
          iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x1bc);
          if (*(int *)((int)register0x00000054 + -0x1b4) == iVar45) {
            return;
          }
        } while( true );
      }
      if (*(int *)((int)register0x00000054 + -0x1b4) < 1) {
        return;
      }
      puVar39 = *(ushort **)((int)register0x00000054 + -0x1a4);
      iVar45 = 0;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
          *(undefined4 *)((int)register0x00000054 + -0x1a4) =
               *(undefined4 *)((int)register0x00000054 + -0x19c);
          iVar35 = 0;
          *(int *)((int)register0x00000054 + -0x1c8) = iVar32;
          *(ushort **)((int)register0x00000054 + -0x1c4) = puVar39;
          *(int *)((int)register0x00000054 + -0x1a8) = iVar32 + -1;
          *(int *)((int)register0x00000054 + -0x1b0) = iVar45;
          do {
            uVar12 = *(uint *)(*(int *)((int)register0x00000054 + -0x19c) + iVar35 * 4);
            uVar51 = ((uint)*puVar39 << 0x15) >> 0x1a;
            uVar27 = (byte)*puVar39 & 0x1f;
            uVar20 = uVar27 * 0x83a0000 >> 0x18;
            uVar55 = (uint)(*(byte *)((int)puVar39 + 1) >> 3);
            *(int *)((int)register0x00000054 + -0x1ac) = (int)(uVar27 * 0x83a) >> 8;
            uVar50 = uVar51 * 0x40d0000 >> 0x18;
            uVar54 = (uint)*(byte *)(*(int *)((int)register0x00000054 + -0x1a8) + 1);
            uVar27 = uVar55 * 0x83a0000 >> 0x18;
            uVar29 = uVar20 | uVar50 << 8 | uVar27 << 0x10 | uVar54 << 0x18;
            *(uint *)((int)register0x00000054 + -0x18c) = uVar12;
            uVar25 = uVar12 >> 0x18;
            iVar32 = (int)(uVar51 * 0x40d) >> 8;
            *(byte **)((int)register0x00000054 + -0x1a8) =
                 (byte *)(*(int *)((int)register0x00000054 + -0x1a8) + 1);
            iVar45 = (int)(uVar55 * 0x83a) >> 8;
            if ((uVar54 < 0xfd) && (2 < uVar25)) {
              if (uVar54 < 3) {
                uVar29 = *(uint *)((int)register0x00000054 + -0x18c);
              }
              else if (uVar25 == 0xff) {
                *(char *)((int)register0x00000054 + -0x185) = (char)(uVar12 >> 0x18);
                iVar56 = 0xff - uVar54;
                *(char *)((int)register0x00000054 + -0x187) =
                     (char)(iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18b) +
                            uVar54 * iVar32 >> 8);
                *(char *)((int)register0x00000054 + -0x186) =
                     (char)(iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18a) +
                            uVar54 * iVar45 >> 8);
                *(char *)((int)register0x00000054 + -0x188) =
                     (char)(iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18c) +
                            uVar54 * *(int *)((int)register0x00000054 + -0x1ac) >> 8);
                uVar29 = *(uint *)((int)register0x00000054 + -0x188);
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x149) != uVar25) ||
                   (*(byte *)((int)register0x00000054 + -0x14d) != uVar54)) {
                  uVar12 = ~((int)((0xff - uVar25) * (0xff - uVar54)) >> 8);
                  *(char *)((int)register0x00000054 + -0x144) = (char)uVar12;
                  if (*(char *)((int)register0x00000054 + -0x143) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0x143) =
                       (char)((uVar54 * 0xff) / (uVar12 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x18c) !=
                     *(int *)((int)register0x00000054 + -0x14c)) ||
                   (*(uint *)((int)register0x00000054 + -0x150) != uVar29)) {
                  *(uint *)((int)register0x00000054 + -0x150) = uVar29;
                  *(undefined4 *)((int)register0x00000054 + -0x14c) =
                       *(undefined4 *)((int)register0x00000054 + -0x18c);
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x143);
                  if ((uVar12 < 0xfd) &&
                     (uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x18c),
                     uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x18a),
                     uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x18b), 2 < uVar12)) {
                    iVar56 = 0xff - uVar12;
                    uVar20 = (uVar12 * *(int *)((int)register0x00000054 + -0x1ac) +
                             iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18c)) * 0x10000
                             >> 0x18;
                    uVar27 = (uVar12 * iVar45 +
                             iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18a)) * 0x10000
                             >> 0x18;
                    uVar50 = (uVar12 * iVar32 +
                             iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x18b)) * 0x10000
                             >> 0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x148) =
                       uVar20 | uVar50 << 8 | uVar27 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0x144) << 0x18;
                }
                uVar29 = *(uint *)((int)register0x00000054 + -0x148);
              }
            }
            puVar37 = *(uint **)((int)register0x00000054 + -0x1a4);
            iVar35 = iVar35 + 1;
            *puVar37 = uVar29;
            *(uint **)((int)register0x00000054 + -0x1a4) = puVar37 + 1;
            puVar39 = puVar39 + 1;
          } while (*(int *)((int)register0x00000054 + -0x1a0) != iVar35);
          iVar45 = *(int *)((int)register0x00000054 + -0x1b0);
          iVar32 = *(int *)((int)register0x00000054 + -0x1c8);
          puVar39 = *(ushort **)((int)register0x00000054 + -0x1c4);
        }
        iVar45 = iVar45 + 1;
        *(int *)((int)register0x00000054 + -0x19c) =
             *(int *)((int)register0x00000054 + -0x19c) + *(int *)((int)register0x00000054 + -0x1b8)
        ;
        puVar39 = (ushort *)((int)puVar39 + *(int *)((int)register0x00000054 + -0x1c0));
        iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x1bc);
        if (*(int *)((int)register0x00000054 + -0x1b4) == iVar45) {
          return;
        }
      } while( true );
    }
    if (iVar45 < 1) {
      return;
    }
    puVar47 = puVar39 + *(int *)((int)register0x00000054 + -0x1a0);
    iVar35 = 0;
    iVar45 = *(int *)((int)register0x00000054 + -0x1c0);
    puVar37 = *(uint **)((int)register0x00000054 + -0x19c);
    *(uint *)((int)register0x00000054 + -0x1c8) = uVar20 * 0xff;
    goto code_r0x0c14e7a8;
  default:
    goto LAB_0c150182;
  }
  goto code_r0x0c14d34c;
code_r0x0c14e7a8:
  if (*(int *)((int)register0x00000054 + -0x1a0) < 1) {
    if (iVar32 == 0) goto code_r0x0c14f1b8;
code_r0x0c14e988:
    iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x1bc);
  }
  else {
    uVar2 = (ushort)bVar3;
    if (iVar32 != 0) {
      iVar56 = *(int *)((int)register0x00000054 + -0x1a0) + -1 + iVar32;
      *(ushort **)((int)register0x00000054 + -0x1c4) = puVar47;
      *(int *)((int)register0x00000054 + -0x1c0) = iVar32;
      *(uint **)((int)register0x00000054 + -0x1a8) = puVar37;
      *(int *)((int)register0x00000054 + -0x1a4) = iVar45;
      *(int *)((int)register0x00000054 + -0x1b0) = iVar35;
      *(ushort **)((int)register0x00000054 + -0x1ac) = puVar39;
      *(int *)((int)register0x00000054 + -0x19c) = iVar32 + -1;
      do {
        while( true ) {
          uVar12 = (uint)*(byte *)((int)param_1 + 0x22);
          uVar50 = (int)(short)(ushort)*(byte *)(*(int *)((int)register0x00000054 + -0x19c) + 1) *
                   (int)(short)uVar2;
          uVar27 = (int)uVar50 >> 8;
          iVar32 = (int)((((uint)*puVar39 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar45 = (int)((uint)(*(byte *)((int)puVar39 + 1) >> 3) * 0x83a) >> 8;
          iVar35 = (int)(((byte)*puVar39 & 0x1f) * 0x83a) >> 8;
          *(byte **)((int)register0x00000054 + -0x19c) =
               (byte *)(*(int *)((int)register0x00000054 + -0x19c) + 1);
          uVar50 = uVar50 >> 8;
          if (uVar12 != 2) break;
          uVar51 = (uint)*(byte *)((int)puVar37 + 2) - iVar45;
          uVar12 = (uint)*(byte *)((int)puVar37 + 1) - iVar32;
          uVar25 = (uint)(byte)*puVar37 - iVar35;
          uVar51 = uVar51 & ~((int)uVar51 >> 0x1f) & 0xff;
          uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
          uVar25 = uVar25 & ~((int)uVar25 >> 0x1f) & 0xff;
code_r0x0c14e876:
          uVar18 = *puVar37;
          *(uint *)((int)register0x00000054 + -0x17c) = uVar18;
          uVar58 = uVar25 | uVar12 << 8 | uVar51 << 0x10 | uVar50 << 0x18;
          uVar18 = uVar18 >> 0x18;
          *(uint *)((int)register0x00000054 + -0x180) = uVar58;
          uVar55 = uVar12;
          uVar29 = uVar25;
          uVar54 = uVar51;
          if ((uVar27 < 0xfd) && (2 < uVar18)) {
            if (uVar27 < 3) {
              uVar29 = (uint)*(byte *)((int)register0x00000054 + -0x17c);
              uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x17b);
              uVar54 = (uint)*(byte *)((int)register0x00000054 + -0x17a);
              uVar50 = uVar18;
            }
            else if (uVar18 == 0xff) {
              iVar32 = 0xff - uVar27;
              uVar54 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17a) + uVar27 * uVar51
                       ) * 0x10000 >> 0x18;
              uVar55 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17b) + uVar27 * uVar12
                       ) * 0x10000 >> 0x18;
              uVar29 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17c) + uVar27 * uVar25
                       ) * 0x10000 >> 0x18;
              uVar50 = uVar18;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0x149) != uVar18) ||
                 (*(byte *)((int)register0x00000054 + -0x14d) != uVar50)) {
                uVar50 = ~((int)((0xff - uVar18) * (0xff - uVar27)) >> 8);
                *(char *)((int)register0x00000054 + -0x144) = (char)uVar50;
                if (*(char *)((int)register0x00000054 + -0x143) == '\0') goto code_r0x0c15017e;
                *(char *)((int)register0x00000054 + -0x143) =
                     (char)((uVar27 * 0xff) / (uVar50 & 0xff));
              }
              if ((*(int *)((int)register0x00000054 + -0x14c) ==
                   *(int *)((int)register0x00000054 + -0x17c)) &&
                 (*(uint *)((int)register0x00000054 + -0x150) == uVar58)) {
                uVar29 = (uint)*(byte *)((int)register0x00000054 + -0x148);
                uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x147);
                uVar54 = (uint)*(byte *)((int)register0x00000054 + -0x146);
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x145);
              }
              else {
                *(undefined4 *)((int)register0x00000054 + -0x150) =
                     *(undefined4 *)((int)register0x00000054 + -0x180);
                *(undefined4 *)((int)register0x00000054 + -0x14c) =
                     *(undefined4 *)((int)register0x00000054 + -0x17c);
                bVar1 = *(byte *)((int)register0x00000054 + -0x143);
                uVar27 = (uint)bVar1;
                if ((uVar27 < 0xfd) &&
                   (uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x17b),
                   uVar29 = (uint)*(byte *)((int)register0x00000054 + -0x17c),
                   uVar54 = (uint)*(byte *)((int)register0x00000054 + -0x17a), 2 < uVar27)) {
                  iVar32 = 0xff - uVar27;
                  uVar55 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17b) +
                           (int)(short)uVar12 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar29 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17c) +
                           (int)(short)uVar25 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar54 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17a) +
                           (int)(short)(ushort)bVar1 * (int)(short)uVar51) * 0x10000 >> 0x18;
                }
                *(uint *)((int)register0x00000054 + -0x148) =
                     uVar29 | uVar55 << 8 | uVar54 << 0x10 |
                     (uint)*(byte *)((int)register0x00000054 + -0x144) << 0x18;
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x144);
              }
            }
          }
          iVar32 = *(int *)((int)register0x00000054 + -0x19c);
          *puVar37 = uVar29 | uVar55 << 8 | uVar54 << 0x10 | uVar50 << 0x18;
          puVar39 = puVar39 + 1;
          puVar37 = puVar37 + 1;
          if (iVar56 == iVar32) goto code_r0x0c14e97c;
        }
        if (uVar12 == 3) {
          uVar51 = iVar45 * (uint)*(byte *)((int)puVar37 + 2) * 0x10000 >> 0x18;
          uVar12 = iVar32 * (uint)*(byte *)((int)puVar37 + 1) * 0x10000 >> 0x18;
          uVar25 = iVar35 * (uint)(byte)*puVar37 * 0x10000 >> 0x18;
          goto code_r0x0c14e876;
        }
        if (uVar12 == 1) {
          uVar51 = (uint)*(byte *)((int)puVar37 + 2) + iVar45;
          uVar12 = (uint)*(byte *)((int)puVar37 + 1) + iVar32;
          if (0xfe < uVar51) {
            uVar51 = 0xff;
          }
          uVar25 = (uint)(byte)*puVar37 + iVar35;
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          if (0xfe < uVar25) {
            uVar25 = 0xff;
          }
          uVar51 = uVar51 & 0xff;
          uVar12 = uVar12 & 0xff;
          uVar25 = uVar25 & 0xff;
          goto code_r0x0c14e876;
        }
        *(undefined4 *)((int)register0x00000054 + -0x1d8) = 0x2cbdb2c4;
        *(uint *)((int)register0x00000054 + -0x1d4) = uVar12;
        FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
        puVar39 = puVar39 + 1;
        puVar37 = puVar37 + 1;
      } while (iVar56 != *(int *)((int)register0x00000054 + -0x19c));
code_r0x0c14e97c:
      puVar37 = *(uint **)((int)register0x00000054 + -0x1a8);
      iVar45 = *(int *)((int)register0x00000054 + -0x1a4);
      iVar35 = *(int *)((int)register0x00000054 + -0x1b0);
      puVar39 = *(ushort **)((int)register0x00000054 + -0x1ac);
      puVar47 = *(ushort **)((int)register0x00000054 + -0x1c4);
      iVar32 = *(int *)((int)register0x00000054 + -0x1c0);
      goto code_r0x0c14e988;
    }
    *(ushort **)((int)register0x00000054 + -0x1a8) = puVar39;
    *(uint **)((int)register0x00000054 + -0x1a4) = puVar37;
    *(int *)((int)register0x00000054 + -0x19c) = iVar45;
    *(int *)((int)register0x00000054 + -0x1ac) = iVar35;
    do {
      while( true ) {
        iVar32 = (int)((uint)(*(byte *)((int)puVar39 + 1) >> 3) * 0x83a) >> 8;
        iVar35 = (int)((((uint)*puVar39 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar45 = (int)(((byte)*puVar39 & 0x1f) * 0x83a) >> 8;
        uVar27 = (uint)*(byte *)((int)param_1 + 0x22);
        if (uVar27 != 2) break;
        uVar50 = (uint)*(byte *)((int)puVar37 + 1) - iVar35;
        uVar12 = (uint)*(byte *)((int)puVar37 + 2) - iVar32;
        uVar27 = (uint)(byte)*puVar37 - iVar45;
        uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
        uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
        uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
code_r0x0c14f164:
        uVar51 = *puVar37;
        uVar55 = uVar27 | uVar50 << 8 | uVar12 << 0x10 | uVar20 << 0x18;
        *(uint *)((int)register0x00000054 + -0x17c) = uVar51;
        *(uint *)((int)register0x00000054 + -0x180) = uVar55;
        uVar51 = uVar51 >> 0x18;
        uVar25 = uVar20;
        if ((uVar20 < 0xfd) && (2 < uVar51)) {
          uVar25 = uVar51;
          if (uVar20 < 3) {
            uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x17c);
            uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x17b);
            uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x17a);
          }
          else if (uVar51 == 0xff) {
            iVar32 = 0xff - uVar20;
            uVar12 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17a) +
                     (int)(short)uVar2 * (int)(short)uVar12) * 0x10000 >> 0x18;
            uVar50 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17b) +
                     (int)(short)uVar2 * (int)(short)uVar50) * 0x10000 >> 0x18;
            uVar27 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17c) +
                     (int)(short)uVar2 * (int)(short)uVar27) * 0x10000 >> 0x18;
          }
          else {
            if ((*(byte *)((int)register0x00000054 + -0x149) != uVar51) ||
               (*(byte *)((int)register0x00000054 + -0x14d) != uVar20)) {
              uVar25 = ~((int)((0xff - uVar51) * (0xff - uVar20)) >> 8);
              *(char *)((int)register0x00000054 + -0x144) = (char)uVar25;
              if (*(char *)((int)register0x00000054 + -0x143) == '\0') goto code_r0x0c15017e;
              *(char *)((int)register0x00000054 + -0x143) =
                   (char)(*(uint *)((int)register0x00000054 + -0x1c8) / (uVar25 & 0xff));
            }
            if ((*(int *)((int)register0x00000054 + -0x17c) ==
                 *(int *)((int)register0x00000054 + -0x14c)) &&
               (*(uint *)((int)register0x00000054 + -0x150) == uVar55)) {
              uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x148);
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x147);
              uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x146);
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x145);
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0x150) =
                   *(undefined4 *)((int)register0x00000054 + -0x180);
              *(undefined4 *)((int)register0x00000054 + -0x14c) =
                   *(undefined4 *)((int)register0x00000054 + -0x17c);
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x143);
              uVar51 = uVar27;
              uVar55 = uVar50;
              uVar29 = uVar12;
              if ((uVar25 < 0xfd) &&
                 (uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x17c),
                 uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x17b),
                 uVar29 = (uint)*(byte *)((int)register0x00000054 + -0x17a), 2 < uVar25)) {
                iVar32 = 0xff - uVar25;
                uVar51 = (uVar25 * uVar27 +
                         iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17c)) * 0x10000 >>
                         0x18;
                uVar55 = (uVar25 * uVar50 +
                         iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17b)) * 0x10000 >>
                         0x18;
                uVar29 = (uVar12 * uVar25 +
                         iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x17a)) * 0x10000 >>
                         0x18;
              }
              *(uint *)((int)register0x00000054 + -0x148) =
                   uVar51 | uVar55 << 8 | uVar29 << 0x10 |
                   (uint)*(byte *)((int)register0x00000054 + -0x144) << 0x18;
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x144);
              uVar27 = uVar51;
              uVar50 = uVar55;
              uVar12 = uVar29;
            }
          }
        }
        puVar39 = puVar39 + 1;
        *puVar37 = uVar27 | uVar50 << 8 | uVar12 << 0x10 | uVar25 << 0x18;
        puVar37 = puVar37 + 1;
        if (puVar47 == puVar39) goto code_r0x0c14f1ae;
      }
      if (uVar27 == 3) {
        uVar12 = iVar32 * (uint)*(byte *)((int)puVar37 + 2) * 0x10000 >> 0x18;
        uVar50 = iVar35 * (uint)*(byte *)((int)puVar37 + 1) * 0x10000 >> 0x18;
        uVar27 = iVar45 * (uint)(byte)*puVar37 * 0x10000 >> 0x18;
        goto code_r0x0c14f164;
      }
      if (uVar27 == 1) {
        uVar12 = (uint)*(byte *)((int)puVar37 + 2) + iVar32;
        uVar50 = (uint)*(byte *)((int)puVar37 + 1) + iVar35;
        uVar27 = (uint)(byte)*puVar37 + iVar45;
        if (0xfe < uVar12) {
          uVar12 = 0xff;
        }
        if (0xfe < uVar50) {
          uVar50 = 0xff;
        }
        if (0xfe < uVar27) {
          uVar27 = 0xff;
        }
        uVar12 = uVar12 & 0xff;
        uVar50 = uVar50 & 0xff;
        uVar27 = uVar27 & 0xff;
        goto code_r0x0c14f164;
      }
      *(uint *)((int)register0x00000054 + -0x1d4) = uVar27;
      *(undefined4 *)((int)register0x00000054 + -0x1d8) = 0x2cbdb2c4;
      puVar39 = puVar39 + 1;
      FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
      puVar37 = puVar37 + 1;
    } while (puVar47 != puVar39);
code_r0x0c14f1ae:
    puVar39 = *(ushort **)((int)register0x00000054 + -0x1a8);
    puVar37 = *(uint **)((int)register0x00000054 + -0x1a4);
    iVar45 = *(int *)((int)register0x00000054 + -0x19c);
    iVar35 = *(int *)((int)register0x00000054 + -0x1ac);
code_r0x0c14f1b8:
    iVar32 = 0;
  }
  iVar35 = iVar35 + 1;
  puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1b8));
  puVar39 = (ushort *)((int)puVar39 + iVar45);
  puVar47 = (ushort *)((int)puVar47 + iVar45);
  if (*(int *)((int)register0x00000054 + -0x1b4) == iVar35) {
    return;
  }
  goto code_r0x0c14e7a8;
LAB_0c14df4c:
  FUN_0c14d31c();
LAB_0c14df50:
  cVar26 = 'h';
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2cbda4e4;
  *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  uVar57 = 0xc14df6b;
  FUN_0c173b98();
  uVar50 = uRam0000002a;
  uVar27 = uRam00000026;
  uVar20 = uRam00000022;
  puVar34 = puRam0000001e;
  *(undefined4 *)((int)register0x00000054 + -0x94) = uVar57;
  *(byte **)((int)register0x00000054 + -0x98) = pbVar48;
  *(undefined4 **)((int)register0x00000054 + -0x9c) = param_2;
  *(uint **)((int)register0x00000054 + -0xa0) = puVar44;
  *(uint **)((int)register0x00000054 + -0xa4) = puVar17;
  *(uint **)((int)register0x00000054 + -0xa8) = puVar37;
  *(uint **)((int)register0x00000054 + -0xac) = puVar13;
  *(undefined4 *)((int)register0x00000054 + -0xb0) = 0x2cbdb2ac;
  *(int *)((int)register0x00000054 + -0xb4) = (int)cVar26;
  *(undefined4 *)((int)register0x00000054 + -0xe4) = uRam0000001a;
  bVar3 = uRam0000002e._3_1_;
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -200),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xc4),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xc0),0,4);
  *(undefined2 *)((int)register0x00000054 + -0xbc) = 0xffff;
  if (uVar27 == 0) {
    if (bVar3 < 0xfd) {
      uVar12 = FUN_0c174cec(uRam0000002e,bVar3);
      *(uint *)((int)register0x00000054 + -0xd4) = uVar12;
      if ((0 < (int)puVar34) && (0 < *(int *)((int)register0x00000054 + -0xe4))) {
        *(uint **)((int)register0x00000054 + -0xec) = puVar34;
        puVar34 = *(uint **)((int)register0x00000054 + -0xe4);
        puVar44 = (uint *)((int)register0x00000054 + -0xcc);
        *(uint *)((int)register0x00000054 + -0xf0) = uVar20;
        iVar32 = 0;
        puVar37 = puRam00000016;
        do {
          puVar13 = (uint *)0x0;
          *(int *)((int)register0x00000054 + -0xe8) = iVar32;
          *(uint **)((int)register0x00000054 + -0xe4) = puVar37;
          puVar17 = puVar37;
          do {
            uVar27 = *(uint *)(*(int *)((int)register0x00000054 + -0xe4) + (int)puVar13 * 4);
            *(uint *)((int)register0x00000054 + -0xd0) = uVar12;
            *puVar44 = uVar27;
            uVar27 = (uint)*(byte *)((int)register0x00000054 + -0xc9);
            uVar25 = uVar12 >> 0x18;
            if ((uVar12 < 0xfd000000) && (2 < uVar27)) {
              if (uVar25 < 3) {
                puVar28 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xcc);
                uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
                uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xca);
              }
              else if (uVar27 == 0xff) {
                iVar32 = 0xff - uVar25;
                uVar55 = (*(byte *)((int)register0x00000054 + -0xce) * uVar25 +
                         iVar32 * (uint)*(byte *)((int)register0x00000054 + -0xca)) * 0x10000 >>
                         0x18;
                uVar20 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
                uVar51 = (*(byte *)((int)register0x00000054 + -0xcf) * uVar25 +
                         iVar32 * (uint)*(byte *)((int)register0x00000054 + -0xcb)) * 0x10000 >>
                         0x18;
                puVar28 = (uint *)((uVar20 * uVar25 +
                                   iVar32 * (uint)*(byte *)((int)register0x00000054 + -0xcc)) *
                                   0x10000 >> 0x18);
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0xc1) != uVar27) ||
                   (*(byte *)((int)register0x00000054 + -0xc5) != uVar25)) {
                  uVar27 = 0xff - uVar27;
                  uVar51 = ~((int)(uVar27 * (0xff - uVar25)) >> 8);
                  *(char *)((int)register0x00000054 + -0xbc) = (char)uVar51;
                  if (*(char *)((int)register0x00000054 + -0xbb) == '\0') goto LAB_0c14e6f0;
                  *(char *)((int)register0x00000054 + -0xbb) =
                       (char)((uVar25 * 0xff) / (uVar51 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0xcc) ==
                     *(int *)((int)register0x00000054 + -0xc4)) &&
                   (*(int *)((int)register0x00000054 + -200) ==
                    *(int *)((int)register0x00000054 + -0xd0))) {
                  puVar28 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xc0);
                  uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                  uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0xbd);
                }
                else {
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0xbb);
                  *(undefined4 *)((int)register0x00000054 + -200) =
                       *(undefined4 *)((int)register0x00000054 + -0xd0);
                  *(undefined4 *)((int)register0x00000054 + -0xc4) =
                       *(undefined4 *)((int)register0x00000054 + -0xcc);
                  puVar37 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xcc);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xca);
                  uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
                  uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xce);
                  puVar28 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xd0);
                  if ((uVar27 < 0xfd) &&
                     (uVar51 = uVar20, uVar55 = uVar50, puVar28 = puVar37, 2 < uVar27)) {
                    iVar32 = 0xff - uVar27;
                    uVar50 = *(byte *)((int)register0x00000054 + -0xce) * uVar27 + iVar32 * uVar50;
                    uVar20 = uVar27 * *(byte *)((int)register0x00000054 + -0xcf) + iVar32 * uVar20;
                    uVar51 = uVar20 * 0x10000 >> 0x18;
                    uVar55 = uVar50 * 0x10000 >> 0x18;
                    puVar28 = (uint *)((uVar27 * (int)(uint)*(byte *)((int)register0x00000054 +
                                                                     -0xd0) + iVar32 * (int)puVar37)
                                       * 0x10000 >> 0x18);
                  }
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0xbc);
                  *(uint *)((int)register0x00000054 + -0xc0) =
                       (uint)puVar28 | uVar51 << 8 | uVar55 << 0x10 | uVar27 << 0x18;
                }
              }
            }
            else {
              puVar28 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xd0);
              uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
              uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xce);
              uVar27 = uVar25;
            }
            puVar13 = (uint *)((int)puVar13 + 1);
            *puVar17 = (uint)puVar28 | uVar51 << 8 | uVar55 << 0x10 | uVar27 << 0x18;
            puVar17 = puVar17 + 1;
          } while (puVar34 != puVar13);
          puVar37 = (uint *)(*(int *)((int)register0x00000054 + -0xe4) +
                            *(int *)((int)register0x00000054 + -0xf0));
          iVar32 = *(int *)((int)register0x00000054 + -0xe8) + 1;
          if (*(int *)((int)register0x00000054 + -0xec) == iVar32) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar27 = FUN_0c174d44(uRam0000002e);
      if (0 < (int)puVar34) {
        iVar32 = *(int *)((int)register0x00000054 + -0xe4);
        uVar50 = (iVar32 - 0x11U >> 4) + 1;
        puVar37 = (uint *)0x0;
        puVar44 = puRam00000016;
        do {
          if (iVar32 < 0x11) {
            iVar45 = 0;
          }
          else {
            uVar12 = 0;
            puVar17 = puVar44;
            do {
              uVar12 = uVar12 + 1;
              *puVar17 = uVar27;
              puVar17[1] = uVar27;
              puVar17[2] = uVar27;
              puVar17[3] = uVar27;
              puVar17[4] = uVar27;
              puVar17[5] = uVar27;
              puVar17[6] = uVar27;
              puVar17[7] = uVar27;
              puVar17[8] = uVar27;
              puVar17[9] = uVar27;
              puVar17[10] = uVar27;
              puVar17[0xb] = uVar27;
              puVar17[0xc] = uVar27;
              puVar17[0xd] = uVar27;
              puVar17[0xe] = uVar27;
              puVar17[0xf] = uVar27;
              puVar17 = puVar17 + 0x10;
              iVar45 = uVar50 * 0x10;
            } while (uVar12 < uVar50);
          }
          if (((((iVar45 < iVar32) && (puVar44[iVar45] = uVar27, iVar45 + 1 < iVar32)) &&
               (puVar44[iVar45 + 1] = uVar27, iVar45 + 2 < iVar32)) &&
              ((puVar44[iVar45 + 2] = uVar27, iVar45 + 3 < iVar32 &&
               (puVar44[iVar45 + 3] = uVar27, iVar45 + 4 < iVar32)))) &&
             ((((puVar44[iVar45 + 4] = uVar27, iVar45 + 5 < iVar32 &&
                ((puVar44[iVar45 + 5] = uVar27, iVar45 + 6 < iVar32 &&
                 (puVar44[iVar45 + 6] = uVar27, iVar45 + 7 < iVar32)))) &&
               (puVar44[iVar45 + 7] = uVar27, iVar45 + 8 < iVar32)) &&
              ((((puVar44[iVar45 + 8] = uVar27, iVar45 + 9 < iVar32 &&
                 (puVar44[iVar45 + 9] = uVar27, iVar45 + 10 < iVar32)) &&
                (puVar44[iVar45 + 10] = uVar27, iVar45 + 0xb < iVar32)) &&
               (((puVar44[iVar45 + 0xb] = uVar27, iVar45 + 0xc < iVar32 &&
                 (puVar44[iVar45 + 0xc] = uVar27, iVar45 + 0xd < iVar32)) &&
                ((puVar44[iVar45 + 0xd] = uVar27, iVar45 + 0xe < iVar32 &&
                 ((puVar44[iVar45 + 0xe] = uVar27, iVar45 + 0xf < iVar32 &&
                  (puVar44[iVar45 + 0xf] = uVar27, iVar45 + 0x10 < iVar32)))))))))))) {
            puVar44[iVar45 + 0x10] = uVar27;
          }
          puVar37 = (uint *)((int)puVar37 + 1);
          puVar44 = (uint *)((int)puVar44 + uVar20);
        } while (puVar34 != puVar37);
        return;
      }
    }
  }
  else if (bVar3 < 0xfd) {
    uVar57 = FUN_0c174cec(uRam0000002e,bVar3);
    *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar57;
    if (0 < (int)puVar34) {
      *(uint *)((int)register0x00000054 + -0xfc) = uVar20;
      *(uint **)((int)register0x00000054 + -0xf8) = puVar34;
      iVar32 = 0;
      pbVar48 = (byte *)(uVar27 + *(int *)((int)register0x00000054 + -0xe4) + -1);
      uVar12 = uVar50;
      puVar34 = puRam00000016;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0xe4)) {
          *(uint **)((int)register0x00000054 + -0xec) = puVar34;
          *(uint *)((int)register0x00000054 + -0xe8) = uVar50;
          *(int *)((int)register0x00000054 + -0xf4) = iVar32;
          *(uint *)((int)register0x00000054 + -0xf0) = uVar27;
          pbVar40 = (byte *)(uVar27 - 1);
          puVar44 = (uint *)((int)register0x00000054 + -0xcc);
          puVar37 = puVar34;
          do {
            pbVar40 = pbVar40 + 1;
            uVar50 = *puVar37;
            uVar25 = (int)(short)(ushort)*pbVar40 * (int)(short)(ushort)bVar3;
            uVar27 = uVar25 >> 8;
            *(char *)((int)register0x00000054 + -0xd9) = (char)(uVar25 >> 8);
            *puVar44 = uVar50;
            *(undefined4 *)((int)register0x00000054 + -0xd0) =
                 *(undefined4 *)((int)register0x00000054 + -0xdc);
            uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xc9);
            uVar25 = (int)uVar25 >> 8;
            if (uVar50 < 3) {
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
              uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
              uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xce);
              uVar50 = uVar27;
            }
            else if (uVar25 < 3) {
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xcc);
              uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
              uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xca);
            }
            else if (uVar50 == 0xff) {
              iVar32 = 0xff - uVar25;
              uVar55 = (uVar25 * *(byte *)((int)register0x00000054 + -0xce) +
                       iVar32 * (uint)*(byte *)((int)register0x00000054 + -0xca)) * 0x10000 >> 0x18;
              uVar20 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
              uVar51 = (uVar25 * *(byte *)((int)register0x00000054 + -0xcf) +
                       iVar32 * (uint)*(byte *)((int)register0x00000054 + -0xcb)) * 0x10000 >> 0x18;
              uVar25 = (uVar25 * uVar20 + iVar32 * (uint)*(byte *)((int)register0x00000054 + -0xcc))
                       * 0x10000 >> 0x18;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0xc1) == uVar50) &&
                 (*(byte *)((int)register0x00000054 + -0xc5) == uVar27)) {
                iVar32 = *(int *)((int)register0x00000054 + -0xd0);
                if (*(int *)((int)register0x00000054 + -0xcc) ==
                    *(int *)((int)register0x00000054 + -0xc4)) {
LAB_0c14e2e8:
                  if (*(int *)((int)register0x00000054 + -200) == iVar32) {
                    uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xc0);
                    uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                    uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xbd);
                    goto LAB_0c14e220;
                  }
                }
              }
              else {
                uVar51 = ~((int)((0xff - uVar25) * (0xff - uVar50)) >> 8);
                *(char *)((int)register0x00000054 + -0xbc) = (char)uVar51;
                uVar50 = uVar12;
                if (*(char *)((int)register0x00000054 + -0xbb) == '\0') goto LAB_0c14e6d6;
                iVar32 = *(int *)((int)register0x00000054 + -0xd0);
                *(char *)((int)register0x00000054 + -0xbb) =
                     (char)((uVar25 * 0xff) / (uVar51 & 0xff));
                if (*(int *)((int)register0x00000054 + -0xcc) ==
                    *(int *)((int)register0x00000054 + -0xc4)) goto LAB_0c14e2e8;
              }
              uVar27 = (uint)*(byte *)((int)register0x00000054 + -0xbb);
              *(undefined4 *)((int)register0x00000054 + -200) =
                   *(undefined4 *)((int)register0x00000054 + -0xd0);
              *(undefined4 *)((int)register0x00000054 + -0xc4) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              uVar20 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
              uVar12 = (uint)*(byte *)((int)register0x00000054 + -0xca);
              uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
              uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xce);
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
              if ((uVar27 < 0xfd) &&
                 (uVar51 = uVar20, uVar55 = uVar12,
                 uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xcc), 2 < uVar27)) {
                puVar34 = (uint *)(0xff - uVar27);
                uVar12 = *(byte *)((int)register0x00000054 + -0xce) * uVar27 + (int)puVar34 * uVar12
                ;
                uVar20 = uVar27 * *(byte *)((int)register0x00000054 + -0xcf) + (int)puVar34 * uVar20
                ;
                uVar51 = uVar20 * 0x10000 >> 0x18;
                uVar55 = uVar12 * 0x10000 >> 0x18;
                uVar25 = (uVar27 * *(byte *)((int)register0x00000054 + -0xd0) +
                         (int)puVar34 * (uint)*(byte *)((int)register0x00000054 + -0xcc)) * 0x10000
                         >> 0x18;
              }
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xbc);
              *(uint *)((int)register0x00000054 + -0xc0) =
                   uVar25 | uVar51 << 8 | uVar55 << 0x10 | uVar50 << 0x18;
            }
LAB_0c14e220:
            *puVar37 = uVar25 | uVar51 << 8 | uVar55 << 0x10 | uVar50 << 0x18;
            puVar37 = puVar37 + 1;
          } while (pbVar48 != pbVar40);
          puVar34 = *(uint **)((int)register0x00000054 + -0xec);
          uVar50 = *(uint *)((int)register0x00000054 + -0xe8);
          iVar32 = *(int *)((int)register0x00000054 + -0xf4);
          uVar27 = *(uint *)((int)register0x00000054 + -0xf0);
        }
        iVar32 = iVar32 + 1;
        puVar34 = (uint *)((int)puVar34 + *(int *)((int)register0x00000054 + -0xfc));
        uVar27 = uVar27 + uVar50;
        pbVar48 = pbVar48 + uVar50;
      } while (*(int *)((int)register0x00000054 + -0xf8) != iVar32);
    }
  }
  else {
    uVar57 = FUN_0c174cec(uRam0000002e,0xff);
    *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar57;
    if (0 < (int)puVar34) {
      iVar32 = 0;
      *(uint *)((int)register0x00000054 + -0xf4) = uVar20;
      *(uint **)((int)register0x00000054 + -0xf0) = puVar34;
      pbVar48 = (byte *)(uVar27 + *(int *)((int)register0x00000054 + -0xe4) + -1);
      puVar37 = puRam00000016;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0xe4)) {
          *(uint **)((int)register0x00000054 + -0xec) = puVar37;
          *(uint *)((int)register0x00000054 + -0xe8) = uVar50;
          pbVar40 = (byte *)(uVar27 - 1);
          do {
            pbVar40 = pbVar40 + 1;
            puVar44 = (uint *)(uint)*pbVar40;
            uVar12 = *puVar37;
            *(byte *)((int)register0x00000054 + -0xdd) = *pbVar40;
            *(uint *)((int)register0x00000054 + -0xd4) = uVar12;
            *(undefined4 *)((int)register0x00000054 + -0xd8) =
                 *(undefined4 *)((int)register0x00000054 + -0xe0);
            puVar17 = (uint *)(uVar12 >> 0x18);
            if ((puVar44 < (uint *)0xfd) && ((uint *)0x2 < puVar17)) {
              if (puVar44 < (uint *)0x3) {
                uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xd3);
                uVar12 = (uint)*(byte *)((int)register0x00000054 + -0xd4);
                uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xd2);
              }
              else if (puVar17 == (uint *)0xff) {
                iVar45 = 0xff - (int)puVar44;
                uVar25 = ((uint)*(byte *)((int)register0x00000054 + -0xd6) * (int)puVar44 +
                         iVar45 * (uint)*(byte *)((int)register0x00000054 + -0xd2)) * 0x10000 >>
                         0x18;
                uVar20 = (uint)*(byte *)((int)register0x00000054 + -0xd8);
                uVar51 = ((uint)*(byte *)((int)register0x00000054 + -0xd7) * (int)puVar44 +
                         iVar45 * (uint)*(byte *)((int)register0x00000054 + -0xd3)) * 0x10000 >>
                         0x18;
                uVar12 = (uVar20 * (int)puVar44 +
                         iVar45 * (uint)*(byte *)((int)register0x00000054 + -0xd4)) * 0x10000 >>
                         0x18;
              }
              else {
                if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0xc1) == puVar17) &&
                   ((uint *)(uint)*(byte *)((int)register0x00000054 + -0xc5) == puVar44)) {
                  iVar45 = *(int *)((int)register0x00000054 + -0xd8);
                  if (*(int *)((int)register0x00000054 + -0xd4) ==
                      *(int *)((int)register0x00000054 + -0xc4)) {
LAB_0c14e318:
                    if (*(int *)((int)register0x00000054 + -200) == iVar45) {
                      uVar12 = (uint)*(byte *)((int)register0x00000054 + -0xc0);
                      uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                      uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                      puVar17 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xbd);
                      goto LAB_0c14e0ce;
                    }
                  }
                }
                else {
                  uVar12 = ~((0xff - (int)puVar17) * (0xff - (int)puVar44) >> 8);
                  *(char *)((int)register0x00000054 + -0xbc) = (char)uVar12;
                  if (*(char *)((int)register0x00000054 + -0xbb) == '\0') goto LAB_0c14e6d6;
                  iVar45 = *(int *)((int)register0x00000054 + -0xd8);
                  *(char *)((int)register0x00000054 + -0xbb) =
                       (char)((uint)((int)puVar44 * 0xff) / (uVar12 & 0xff));
                  if (*(int *)((int)register0x00000054 + -0xd4) ==
                      *(int *)((int)register0x00000054 + -0xc4)) goto LAB_0c14e318;
                }
                uVar55 = (uint)*(byte *)((int)register0x00000054 + -0xbb);
                *(undefined4 *)((int)register0x00000054 + -200) =
                     *(undefined4 *)((int)register0x00000054 + -0xd8);
                *(undefined4 *)((int)register0x00000054 + -0xc4) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar20 = (uint)*(byte *)((int)register0x00000054 + -0xd3);
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xd2);
                uVar12 = (uint)*(byte *)((int)register0x00000054 + -0xd8);
                uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xd6);
                uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xd7);
                if ((uVar55 < 0xfd) &&
                   (uVar12 = (uint)*(byte *)((int)register0x00000054 + -0xd4), uVar25 = uVar50,
                   uVar51 = uVar20, 2 < uVar55)) {
                  puVar34 = (uint *)(0xff - uVar55);
                  uVar50 = *(byte *)((int)register0x00000054 + -0xd6) * uVar55 +
                           (int)puVar34 * uVar50;
                  uVar20 = uVar55 * *(byte *)((int)register0x00000054 + -0xd7) +
                           (int)puVar34 * uVar20;
                  uVar12 = (uVar55 * *(byte *)((int)register0x00000054 + -0xd8) +
                           (int)puVar34 * (uint)*(byte *)((int)register0x00000054 + -0xd4)) *
                           0x10000 >> 0x18;
                  uVar25 = uVar50 * 0x10000 >> 0x18;
                  uVar51 = uVar20 * 0x10000 >> 0x18;
                }
                puVar17 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xbc);
                *(uint *)((int)register0x00000054 + -0xc0) =
                     uVar12 | uVar51 << 8 | uVar25 << 0x10 | (int)puVar17 << 0x18;
              }
            }
            else {
              uVar12 = (uint)*(byte *)((int)register0x00000054 + -0xd8);
              uVar51 = (uint)*(byte *)((int)register0x00000054 + -0xd7);
              uVar25 = (uint)*(byte *)((int)register0x00000054 + -0xd6);
              puVar17 = puVar44;
            }
LAB_0c14e0ce:
            *puVar37 = uVar12 | uVar51 << 8 | uVar25 << 0x10 | (int)puVar17 << 0x18;
            puVar37 = puVar37 + 1;
          } while (pbVar48 != pbVar40);
          puVar37 = *(uint **)((int)register0x00000054 + -0xec);
          uVar50 = *(uint *)((int)register0x00000054 + -0xe8);
        }
        iVar32 = iVar32 + 1;
        puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0xf4));
        uVar27 = uVar27 + uVar50;
        pbVar48 = pbVar48 + uVar50;
        if (*(int *)((int)register0x00000054 + -0xf0) == iVar32) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c15017e:
  FUN_0c14d31c();
LAB_0c150182:
  *(undefined4 *)((int)register0x00000054 + -0x1d8) = 0x2cbdb2e4;
  FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
  return;
code_r0x0c14e9b8:
  iVar45 = param_1[2];
  *(undefined4 *)((int)register0x00000054 + -0x1a0) = param_1[1];
  *(uint *)((int)register0x00000054 + -0x19c) = (uint)*(byte *)((int)param_1 + 0x21);
  puVar37 = (uint *)*param_1;
  *(undefined4 *)((int)register0x00000054 + -0x1a8) = param_1[3];
  puVar24 = (uint3 *)param_1[6];
  *(int *)((int)register0x00000054 + -0x1a4) = iVar45;
  *(undefined4 *)((int)register0x00000054 + -0x1ac) = param_1[7];
  iVar32 = param_1[4];
  *(undefined4 *)((int)register0x00000054 + -0x1b0) = param_1[5];
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x140),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x13c),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x138),0,4);
  cVar26 = *(char *)((int)param_1 + 0x22);
  *(undefined2 *)((int)register0x00000054 + -0x134) = 0xffff;
  if (cVar26 == '\0') {
    if (iVar32 == 0) {
      if (*(uint *)((int)register0x00000054 + -0x19c) < 0xfd) {
        if (0 < *(int *)((int)register0x00000054 + -0x1a4)) {
          iVar45 = *(int *)((int)register0x00000054 + -0x1a0);
          iVar32 = 0;
          do {
            if (0 < iVar45) {
              iVar35 = 0;
              *(uint3 **)((int)register0x00000054 + -0x1a0) = puVar24;
              *(int *)((int)register0x00000054 + -0x1b0) = iVar32;
              puVar34 = puVar37;
              do {
                uVar18 = (uint)(byte)*puVar24;
                uVar20 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) *
                         (int)(short)*(undefined4 *)((int)register0x00000054 + -0x19c);
                uVar29 = (uint)*(byte *)((int)puVar24 + 1);
                uVar55 = (uint)*(byte *)((int)puVar24 + 2);
                uVar25 = puVar37[iVar35];
                uVar50 = uVar20 >> 8;
                uVar51 = (uint)*puVar24 | uVar50 << 0x18;
                *(uint *)((int)register0x00000054 + -0x16c) = uVar25;
                iVar32 = (int)uVar20 >> 8;
                *(uint *)((int)register0x00000054 + -0x170) = uVar51;
                uVar54 = uVar25 >> 0x18;
                uVar20 = uVar55;
                uVar27 = uVar29;
                uVar12 = uVar18;
                if (0x2ffffff < uVar25) {
                  if (iVar32 < 3) {
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x16c);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x16b);
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x16a);
                    uVar50 = uVar54;
                  }
                  else if (uVar54 == 0xff) {
                    iVar56 = 0xff - iVar32;
                    uVar20 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x16a) +
                             iVar32 * uVar55) * 0x10000 >> 0x18;
                    uVar27 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x16b) +
                             iVar32 * uVar29) * 0x10000 >> 0x18;
                    uVar12 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x16c) +
                             iVar32 * uVar18) * 0x10000 >> 0x18;
                    uVar50 = uVar54;
                  }
                  else {
                    if ((*(byte *)((int)register0x00000054 + -0x139) != uVar54) ||
                       (*(byte *)((int)register0x00000054 + -0x13d) != uVar50)) {
                      uVar50 = ~((int)((0xff - uVar54) * (0xff - iVar32)) >> 8);
                      *(char *)((int)register0x00000054 + -0x134) = (char)uVar50;
                      if (*(char *)((int)register0x00000054 + -0x133) == '\0')
                      goto code_r0x0c15017e;
                      *(char *)((int)register0x00000054 + -0x133) =
                           (char)((uint)(iVar32 * 0xff) / (uVar50 & 0xff));
                    }
                    if ((*(int *)((int)register0x00000054 + -0x16c) ==
                         *(int *)((int)register0x00000054 + -0x13c)) &&
                       (uVar51 == *(uint *)((int)register0x00000054 + -0x140))) {
                      uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x138);
                      uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x137);
                      uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x136);
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x135);
                    }
                    else {
                      *(undefined4 *)((int)register0x00000054 + -0x140) =
                           *(undefined4 *)((int)register0x00000054 + -0x170);
                      *(undefined4 *)((int)register0x00000054 + -0x13c) =
                           *(undefined4 *)((int)register0x00000054 + -0x16c);
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x133);
                      if ((uVar50 < 0xfd) &&
                         (uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x16a),
                         uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x16b),
                         uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x16c), 2 < uVar50)) {
                        iVar32 = 0xff - uVar50;
                        uVar20 = (uVar55 * uVar50 +
                                 iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x16a)) *
                                 0x10000 >> 0x18;
                        uVar27 = (uVar50 * uVar29 +
                                 iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x16b)) *
                                 0x10000 >> 0x18;
                        uVar12 = (uVar50 * uVar18 +
                                 iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x16c)) *
                                 0x10000 >> 0x18;
                      }
                      *(uint *)((int)register0x00000054 + -0x138) =
                           uVar12 | uVar27 << 8 | uVar20 << 0x10 |
                           (uint)*(byte *)((int)register0x00000054 + -0x134) << 0x18;
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x134);
                    }
                  }
                }
                iVar35 = iVar35 + 1;
                puVar24 = puVar24 + 1;
                *puVar34 = uVar12 | uVar27 << 8 | uVar20 << 0x10 | uVar50 << 0x18;
                puVar34 = puVar34 + 1;
              } while (iVar45 != iVar35);
              puVar24 = *(uint3 **)((int)register0x00000054 + -0x1a0);
              iVar32 = *(int *)((int)register0x00000054 + -0x1b0);
            }
            iVar32 = iVar32 + 1;
            puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1a8));
            puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0x1ac));
          } while (*(int *)((int)register0x00000054 + -0x1a4) != iVar32);
        }
      }
      else if (0 < *(int *)((int)register0x00000054 + -0x1a4)) {
        iVar45 = *(int *)((int)register0x00000054 + -0x1a0);
        iVar32 = 0;
        do {
          if (0 < iVar45) {
            iVar35 = 0;
            *(int *)((int)register0x00000054 + -0x19c) = iVar32;
            puVar34 = puVar37;
            do {
              uVar27 = *(uint *)(puVar24 + iVar35);
              *(uint *)((int)register0x00000054 + -0x178) = uVar27;
              uVar20 = puVar37[iVar35];
              *(uint *)((int)register0x00000054 + -0x174) = uVar20;
              uVar50 = uVar27 >> 0x18;
              uVar20 = uVar20 >> 0x18;
              if ((uVar27 < 0xfd000000) && (2 < uVar20)) {
                if (uVar50 < 3) {
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x173);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x174);
                  uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x172);
                }
                else if (uVar20 == 0xff) {
                  iVar32 = 0xff - uVar50;
                  uVar25 = (*(byte *)((int)register0x00000054 + -0x176) * uVar50 +
                           iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x172)) * 0x10000 >>
                           0x18;
                  uVar12 = (*(byte *)((int)register0x00000054 + -0x177) * uVar50 +
                           iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x173)) * 0x10000 >>
                           0x18;
                  uVar27 = (*(byte *)((int)register0x00000054 + -0x178) * uVar50 +
                           iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x174)) * 0x10000 >>
                           0x18;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x139) != uVar20) ||
                     (*(byte *)((int)register0x00000054 + -0x13d) != uVar50)) {
                    uVar20 = ~((int)((0xff - uVar20) * (0xff - uVar50)) >> 8);
                    *(char *)((int)register0x00000054 + -0x134) = (char)uVar20;
                    if (*(char *)((int)register0x00000054 + -0x133) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x133) =
                         (char)((uVar50 * 0xff) / (uVar20 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x174) ==
                       *(int *)((int)register0x00000054 + -0x13c)) &&
                     (*(int *)((int)register0x00000054 + -0x140) ==
                      *(int *)((int)register0x00000054 + -0x178))) {
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x138);
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x137);
                    uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x136);
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x135);
                  }
                  else {
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x133);
                    *(undefined4 *)((int)register0x00000054 + -0x140) =
                         *(undefined4 *)((int)register0x00000054 + -0x178);
                    *(undefined4 *)((int)register0x00000054 + -0x13c) =
                         *(undefined4 *)((int)register0x00000054 + -0x174);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x178);
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x177);
                    uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x176);
                    if ((uVar20 < 0xfd) &&
                       (uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x174),
                       uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x173),
                       uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x172), 2 < uVar20)) {
                      iVar32 = 0xff - uVar20;
                      uVar27 = (uVar20 * *(byte *)((int)register0x00000054 + -0x178) +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x174)) * 0x10000
                               >> 0x18;
                      uVar12 = (uVar20 * *(byte *)((int)register0x00000054 + -0x177) +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x173)) * 0x10000
                               >> 0x18;
                      uVar25 = (*(byte *)((int)register0x00000054 + -0x176) * uVar20 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x172)) * 0x10000
                               >> 0x18;
                    }
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x134);
                    *(uint *)((int)register0x00000054 + -0x138) =
                         uVar27 | uVar12 << 8 | uVar25 << 0x10 | uVar20 << 0x18;
                  }
                }
              }
              else {
                uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x178);
                uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x177);
                uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x176);
                uVar20 = uVar50;
              }
              iVar35 = iVar35 + 1;
              *puVar34 = uVar27 | uVar12 << 8 | uVar25 << 0x10 | uVar20 << 0x18;
              puVar34 = puVar34 + 1;
            } while (iVar45 != iVar35);
            iVar32 = *(int *)((int)register0x00000054 + -0x19c);
          }
          iVar32 = iVar32 + 1;
          puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1a8));
          puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0x1ac));
        } while (*(int *)((int)register0x00000054 + -0x1a4) != iVar32);
      }
    }
    else if (*(uint *)((int)register0x00000054 + -0x19c) < 0xfd) {
      if (0 < *(int *)((int)register0x00000054 + -0x1a4)) {
        iVar45 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
            iVar35 = 0;
            *(uint3 **)((int)register0x00000054 + -0x1b8) = puVar24;
            *(int *)((int)register0x00000054 + -0x1b4) = iVar45;
            pbVar48 = (byte *)(iVar32 + -1);
            *(int *)((int)register0x00000054 + -0x1bc) = iVar32;
            puVar34 = puVar37;
            do {
              uVar18 = (uint)(byte)*puVar24;
              pbVar48 = pbVar48 + 1;
              uVar29 = (uint)*(byte *)((int)puVar24 + 1);
              uVar20 = (uint)*pbVar48 *
                       (int)(short)(ushort)*(byte *)((int)puVar24 + 3) *
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -0x19c);
              uVar55 = (uint)*(byte *)((int)puVar24 + 2);
              uVar25 = puVar37[iVar35];
              uVar50 = uVar20 >> 0x10;
              uVar51 = (uint)*puVar24 | uVar50 << 0x18;
              *(uint *)((int)register0x00000054 + -0x15c) = uVar25;
              *(uint *)((int)register0x00000054 + -0x160) = uVar51;
              iVar32 = (int)uVar20 >> 0x10;
              uVar54 = uVar25 >> 0x18;
              uVar20 = uVar55;
              uVar27 = uVar29;
              uVar12 = uVar18;
              if (0x2ffffff < uVar25) {
                if (iVar32 < 3) {
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x15c);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x15b);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x15a);
                  uVar50 = uVar54;
                }
                else if (uVar54 == 0xff) {
                  iVar45 = 0xff - iVar32;
                  uVar20 = (iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x15a) +
                           iVar32 * uVar55) * 0x10000 >> 0x18;
                  uVar27 = (iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x15b) +
                           iVar32 * uVar29) * 0x10000 >> 0x18;
                  uVar12 = (iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x15c) +
                           iVar32 * uVar18) * 0x10000 >> 0x18;
                  uVar50 = uVar54;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x139) != uVar54) ||
                     (*(byte *)((int)register0x00000054 + -0x13d) != uVar50)) {
                    uVar50 = ~((int)((0xff - uVar54) * (0xff - iVar32)) >> 8);
                    *(char *)((int)register0x00000054 + -0x134) = (char)uVar50;
                    if (*(char *)((int)register0x00000054 + -0x133) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x133) =
                         (char)((uint)(iVar32 * 0xff) / (uVar50 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x15c) ==
                       *(int *)((int)register0x00000054 + -0x13c)) &&
                     (uVar51 == *(uint *)((int)register0x00000054 + -0x140))) {
                    uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x138);
                    uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x137);
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x136);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x135);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x140) =
                         *(undefined4 *)((int)register0x00000054 + -0x160);
                    *(undefined4 *)((int)register0x00000054 + -0x13c) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x133);
                    if ((uVar50 < 0xfd) &&
                       (uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x15a),
                       uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x15b),
                       uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x15c), 2 < uVar50)) {
                      iVar32 = 0xff - uVar50;
                      uVar20 = (uVar55 * uVar50 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x15a)) * 0x10000
                               >> 0x18;
                      uVar27 = (uVar50 * uVar29 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x15b)) * 0x10000
                               >> 0x18;
                      uVar12 = (uVar50 * uVar18 +
                               iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x15c)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x138) =
                         uVar12 | uVar27 << 8 | uVar20 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x134) << 0x18;
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x134);
                  }
                }
              }
              *puVar34 = uVar12 | uVar27 << 8 | uVar20 << 0x10 | uVar50 << 0x18;
              iVar35 = iVar35 + 1;
              puVar24 = puVar24 + 1;
              puVar34 = puVar34 + 1;
            } while (*(int *)((int)register0x00000054 + -0x1a0) != iVar35);
            iVar32 = *(int *)((int)register0x00000054 + -0x1bc);
            puVar24 = *(uint3 **)((int)register0x00000054 + -0x1b8);
            iVar45 = *(int *)((int)register0x00000054 + -0x1b4);
          }
          iVar45 = iVar45 + 1;
          puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1a8));
          puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0x1ac));
          iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x1b0);
        } while (*(int *)((int)register0x00000054 + -0x1a4) != iVar45);
      }
    }
    else if (0 < *(int *)((int)register0x00000054 + -0x1a4)) {
      iVar45 = 0;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x1a0)) {
          iVar35 = 0;
          *(int *)((int)register0x00000054 + -0x1b8) = iVar45;
          *(int *)((int)register0x00000054 + -0x1b4) = iVar32;
          pbVar48 = (byte *)(iVar32 + -1);
          *(uint3 **)((int)register0x00000054 + -0x19c) = puVar24;
          puVar34 = puVar37;
          do {
            pbVar48 = pbVar48 + 1;
            uVar58 = (uint)(byte)*puVar24;
            uVar55 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) * (int)(short)(ushort)*pbVar48;
            uVar18 = (uint)*(byte *)((int)puVar24 + 1);
            uVar54 = (uint)*(byte *)((int)puVar24 + 2);
            uVar51 = puVar37[iVar35];
            uVar12 = uVar55 >> 8;
            uVar29 = (uint)*puVar24 | uVar12 << 0x18;
            *(uint *)((int)register0x00000054 + -0x164) = uVar51;
            *(uint *)((int)register0x00000054 + -0x168) = uVar29;
            uVar51 = uVar51 >> 0x18;
            uVar20 = (int)uVar55 >> 8;
            uVar27 = uVar54;
            uVar50 = uVar18;
            uVar25 = uVar58;
            if ((uVar55 < 0xfd00) && (2 < uVar51)) {
              if (uVar20 < 3) {
                uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x164);
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x163);
                uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x162);
                uVar12 = uVar51;
              }
              else if (uVar51 == 0xff) {
                iVar32 = 0xff - uVar20;
                uVar27 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x162) +
                         uVar20 * uVar54) * 0x10000 >> 0x18;
                uVar50 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x163) +
                         uVar20 * uVar18) * 0x10000 >> 0x18;
                uVar25 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x164) +
                         uVar20 * uVar58) * 0x10000 >> 0x18;
                uVar12 = uVar51;
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x139) != uVar51) ||
                   (*(byte *)((int)register0x00000054 + -0x13d) != uVar12)) {
                  uVar12 = ~((int)((0xff - uVar51) * (0xff - uVar20)) >> 8);
                  *(char *)((int)register0x00000054 + -0x134) = (char)uVar12;
                  if (*(char *)((int)register0x00000054 + -0x133) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0x133) =
                       (char)((uVar20 * 0xff) / (uVar12 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x164) ==
                     *(int *)((int)register0x00000054 + -0x13c)) &&
                   (uVar29 == *(uint *)((int)register0x00000054 + -0x140))) {
                  uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x138);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x137);
                  uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x136);
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x135);
                }
                else {
                  *(undefined4 *)((int)register0x00000054 + -0x140) =
                       *(undefined4 *)((int)register0x00000054 + -0x168);
                  *(undefined4 *)((int)register0x00000054 + -0x13c) =
                       *(undefined4 *)((int)register0x00000054 + -0x164);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x133);
                  if ((uVar20 < 0xfd) &&
                     (uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x162),
                     uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x163),
                     uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x164), 2 < uVar20)) {
                    iVar32 = 0xff - uVar20;
                    uVar27 = (uVar54 * uVar20 +
                             iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x162)) * 0x10000
                             >> 0x18;
                    uVar50 = (uVar20 * uVar18 +
                             iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x163)) * 0x10000
                             >> 0x18;
                    uVar25 = (uVar20 * uVar58 +
                             iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x164)) * 0x10000
                             >> 0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x138) =
                       uVar25 | uVar50 << 8 | uVar27 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0x134) << 0x18;
                  uVar12 = (uint)*(byte *)((int)register0x00000054 + -0x134);
                }
              }
            }
            *puVar34 = uVar25 | uVar50 << 8 | uVar27 << 0x10 | uVar12 << 0x18;
            iVar35 = iVar35 + 1;
            puVar24 = puVar24 + 1;
            puVar34 = puVar34 + 1;
          } while (*(int *)((int)register0x00000054 + -0x1a0) != iVar35);
          puVar24 = *(uint3 **)((int)register0x00000054 + -0x19c);
          iVar45 = *(int *)((int)register0x00000054 + -0x1b8);
          iVar32 = *(int *)((int)register0x00000054 + -0x1b4);
        }
        iVar45 = iVar45 + 1;
        puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1a8));
        puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0x1ac));
        iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x1b0);
      } while (*(int *)((int)register0x00000054 + -0x1a4) != iVar45);
    }
  }
  else if (0 < iVar45) {
    iVar45 = 0;
    iVar35 = *(int *)((int)register0x00000054 + -0x19c);
    do {
      if (*(int *)((int)register0x00000054 + -0x1a0) < 1) {
        if (iVar32 == 0) goto code_r0x0c14f3f4;
code_r0x0c14ebe0:
        iVar32 = iVar32 + *(int *)((int)register0x00000054 + -0x1b0);
      }
      else {
        if (iVar32 != 0) {
          iVar56 = *(int *)((int)register0x00000054 + -0x1a0) + -1 + iVar32;
          *(int *)((int)register0x00000054 + -0x1c0) = iVar45;
          *(uint **)((int)register0x00000054 + -0x1bc) = puVar37;
          *(int *)((int)register0x00000054 + -0x1b8) = iVar32;
          *(uint3 **)((int)register0x00000054 + -0x1b4) = puVar24;
          *(int *)((int)register0x00000054 + -0x19c) = iVar32 + -1;
          do {
            while( true ) {
              uVar27 = (uint)*(byte *)((int)param_1 + 0x22);
              bVar1 = *(byte *)(*(int *)((int)register0x00000054 + -0x19c) + 1);
              *(byte **)((int)register0x00000054 + -0x19c) =
                   (byte *)(*(int *)((int)register0x00000054 + -0x19c) + 1);
              bVar3 = (byte)*puVar24;
              uVar20 = iVar35 * (int)(short)(ushort)bVar1 *
                                (int)(short)(ushort)*(byte *)((int)puVar24 + 3);
              bVar1 = *(byte *)((int)puVar24 + 1);
              iVar32 = (int)uVar20 >> 0x10;
              bVar4 = *(byte *)((int)puVar24 + 2);
              uVar20 = uVar20 >> 0x10;
              if (uVar27 != 2) break;
              uVar27 = (uint)*(byte *)((int)puVar37 + 1) - (uint)bVar1;
              uVar12 = (uint)*(byte *)((int)puVar37 + 2) - (uint)bVar4;
              uVar50 = (uint)(byte)*puVar37 - (uint)bVar3;
              uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
              uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
              uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
code_r0x0c14ead4:
              uVar29 = *puVar37;
              *(uint *)((int)register0x00000054 + -0x154) = uVar29;
              uVar54 = uVar50 | uVar27 << 8 | uVar12 << 0x10 | uVar20 << 0x18;
              uVar29 = uVar29 >> 0x18;
              *(uint *)((int)register0x00000054 + -0x158) = uVar54;
              uVar25 = uVar27;
              uVar51 = uVar50;
              uVar55 = uVar12;
              if ((uVar20 != 0xfd) && (2 < uVar29)) {
                if (iVar32 < 3) {
                  uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x154);
                  uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x153);
                  uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x152);
                  uVar20 = uVar29;
                }
                else if (uVar29 == 0xff) {
                  iVar45 = 0xff - iVar32;
                  uVar55 = (iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x152) +
                           iVar32 * uVar12) * 0x10000 >> 0x18;
                  uVar25 = (iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x153) +
                           iVar32 * uVar27) * 0x10000 >> 0x18;
                  uVar51 = (iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x154) +
                           iVar32 * uVar50) * 0x10000 >> 0x18;
                  uVar20 = uVar29;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x139) != uVar29) ||
                     (*(byte *)((int)register0x00000054 + -0x13d) != uVar20)) {
                    uVar20 = ~((int)((0xff - uVar29) * (0xff - iVar32)) >> 8);
                    *(char *)((int)register0x00000054 + -0x134) = (char)uVar20;
                    if (*(char *)((int)register0x00000054 + -0x133) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x133) =
                         (char)((uint)(iVar32 * 0xff) / (uVar20 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x13c) ==
                       *(int *)((int)register0x00000054 + -0x154)) &&
                     (uVar54 == *(uint *)((int)register0x00000054 + -0x140))) {
                    uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x138);
                    uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x137);
                    uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x136);
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x135);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x140) =
                         *(undefined4 *)((int)register0x00000054 + -0x158);
                    *(undefined4 *)((int)register0x00000054 + -0x13c) =
                         *(undefined4 *)((int)register0x00000054 + -0x154);
                    bVar3 = *(byte *)((int)register0x00000054 + -0x133);
                    uVar20 = (uint)bVar3;
                    if ((uVar20 < 0xfd) &&
                       (uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x153),
                       uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x154),
                       uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x152), 2 < uVar20)) {
                      iVar32 = 0xff - uVar20;
                      uVar25 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x153) +
                               (int)(short)uVar27 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar51 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x154) +
                               (int)(short)uVar50 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar55 = (iVar32 * (uint)*(byte *)((int)register0x00000054 + -0x152) +
                               (int)(short)(ushort)bVar3 * (int)(short)uVar12) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x138) =
                         uVar51 | uVar25 << 8 | uVar55 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x134) << 0x18;
                    uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x134);
                  }
                }
              }
              iVar32 = *(int *)((int)register0x00000054 + -0x19c);
              *puVar37 = uVar51 | uVar25 << 8 | uVar55 << 0x10 | uVar20 << 0x18;
              puVar24 = puVar24 + 1;
              puVar37 = puVar37 + 1;
              if (iVar56 == iVar32) goto code_r0x0c14ebd8;
            }
            if (uVar27 == 3) {
              uVar12 = (uint)((int)(short)(ushort)*(byte *)((int)puVar37 + 2) *
                             (int)(short)(ushort)bVar4) >> 8;
              uVar27 = (uint)((int)(short)(ushort)*(byte *)((int)puVar37 + 1) *
                             (int)(short)(ushort)bVar1) >> 8;
              uVar50 = (uint)((int)(short)(ushort)(byte)*puVar37 * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c14ead4;
            }
            if (uVar27 == 1) {
              uVar12 = (uint)*(byte *)((int)puVar37 + 2) + (uint)bVar4;
              uVar27 = (uint)*(byte *)((int)puVar37 + 1) + (uint)bVar1;
              uVar50 = (uint)(byte)*puVar37 + (uint)bVar3;
              if (0xfe < uVar12) {
                uVar12 = 0xff;
              }
              if (0xfe < uVar27) {
                uVar27 = 0xff;
              }
              if (0xfe < uVar50) {
                uVar50 = 0xff;
              }
              uVar12 = uVar12 & 0xff;
              uVar27 = uVar27 & 0xff;
              uVar50 = uVar50 & 0xff;
              goto code_r0x0c14ead4;
            }
            *(uint *)((int)register0x00000054 + -0x1d4) = uVar27;
            *(undefined4 *)((int)register0x00000054 + -0x1d8) = 0x2cbdb2c4;
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            puVar24 = puVar24 + 1;
            puVar37 = puVar37 + 1;
          } while (iVar56 != *(int *)((int)register0x00000054 + -0x19c));
code_r0x0c14ebd8:
          iVar32 = *(int *)((int)register0x00000054 + -0x1b8);
          puVar24 = *(uint3 **)((int)register0x00000054 + -0x1b4);
          iVar45 = *(int *)((int)register0x00000054 + -0x1c0);
          puVar37 = *(uint **)((int)register0x00000054 + -0x1bc);
          goto code_r0x0c14ebe0;
        }
        *(int *)((int)register0x00000054 + -0x1bc) = iVar45;
        *(uint **)((int)register0x00000054 + -0x1b8) = puVar37;
        *(uint3 **)((int)register0x00000054 + -0x1b4) = puVar24;
        iVar32 = *(int *)((int)register0x00000054 + -0x1a0);
        *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
        do {
          uVar27 = (uint)*(byte *)((int)param_1 + 0x22);
          uVar20 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) * (int)(short)iVar35;
          iVar45 = (int)uVar20 >> 8;
          bVar3 = (byte)*puVar24;
          bVar4 = *(byte *)((int)puVar24 + 1);
          bVar1 = *(byte *)((int)puVar24 + 2);
          uVar20 = uVar20 >> 8;
          if (uVar27 == 2) {
            uVar50 = (uint)*(byte *)((int)puVar37 + 2) - (uint)bVar1;
            uVar27 = (uint)*(byte *)((int)puVar37 + 1) - (uint)bVar4;
            uVar12 = (uint)(byte)*puVar37 - (uint)bVar3;
            uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
            uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
            uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
code_r0x0c14f252:
            uVar29 = *puVar37;
            uVar54 = uVar12 | uVar27 << 8 | uVar50 << 0x10 | uVar20 << 0x18;
            *(uint *)((int)register0x00000054 + -0x154) = uVar29;
            *(uint *)((int)register0x00000054 + -0x158) = uVar54;
            uVar29 = uVar29 >> 0x18;
            uVar25 = uVar27;
            uVar51 = uVar50;
            uVar55 = uVar12;
            if ((iVar45 < 0xfd) && (2 < uVar29)) {
              if (iVar45 < 3) {
                uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x154);
                uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x153);
                uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x152);
                uVar20 = uVar29;
              }
              else if (uVar29 == 0xff) {
                iVar56 = 0xff - iVar45;
                uVar51 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x152) +
                         iVar45 * uVar50) * 0x10000 >> 0x18;
                uVar25 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x153) +
                         iVar45 * uVar27) * 0x10000 >> 0x18;
                uVar55 = (iVar56 * (uint)*(byte *)((int)register0x00000054 + -0x154) +
                         iVar45 * uVar12) * 0x10000 >> 0x18;
                uVar20 = uVar29;
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x139) != uVar29) ||
                   (*(byte *)((int)register0x00000054 + -0x13d) != uVar20)) {
                  uVar20 = ~((int)((0xff - uVar29) * (0xff - iVar45)) >> 8);
                  *(char *)((int)register0x00000054 + -0x134) = (char)uVar20;
                  if (*(char *)((int)register0x00000054 + -0x133) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0x133) =
                       (char)((uint)(iVar45 * 0xff) / (uVar20 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x154) ==
                     *(int *)((int)register0x00000054 + -0x13c)) &&
                   (uVar54 == *(uint *)((int)register0x00000054 + -0x140))) {
                  uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x138);
                  uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x137);
                  uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x136);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x135);
                }
                else {
                  *(undefined4 *)((int)register0x00000054 + -0x140) =
                       *(undefined4 *)((int)register0x00000054 + -0x158);
                  *(undefined4 *)((int)register0x00000054 + -0x13c) =
                       *(undefined4 *)((int)register0x00000054 + -0x154);
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x133);
                  if ((uVar20 < 0xfd) &&
                     (uVar25 = (uint)*(byte *)((int)register0x00000054 + -0x153),
                     uVar51 = (uint)*(byte *)((int)register0x00000054 + -0x152),
                     uVar55 = (uint)*(byte *)((int)register0x00000054 + -0x154), 2 < uVar20)) {
                    iVar45 = 0xff - uVar20;
                    uVar25 = (uVar20 * uVar27 +
                             iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x153)) * 0x10000
                             >> 0x18;
                    uVar51 = (uVar50 * uVar20 +
                             iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x152)) * 0x10000
                             >> 0x18;
                    uVar55 = (uVar20 * uVar12 +
                             iVar45 * (uint)*(byte *)((int)register0x00000054 + -0x154)) * 0x10000
                             >> 0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x138) =
                       uVar55 | uVar25 << 8 | uVar51 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0x134) << 0x18;
                  uVar20 = (uint)*(byte *)((int)register0x00000054 + -0x134);
                }
              }
            }
            *puVar37 = uVar55 | uVar25 << 8 | uVar51 << 0x10 | uVar20 << 0x18;
          }
          else {
            if (uVar27 == 3) {
              uVar50 = (uint)((int)(short)(ushort)*(byte *)((int)puVar37 + 2) *
                             (int)(short)(ushort)bVar1) >> 8;
              uVar27 = (uint)((int)(short)(ushort)*(byte *)((int)puVar37 + 1) *
                             (int)(short)(ushort)bVar4) >> 8;
              uVar12 = (uint)((int)(short)(ushort)(byte)*puVar37 * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c14f252;
            }
            if (uVar27 == 1) {
              uVar50 = (uint)*(byte *)((int)puVar37 + 2) + (uint)bVar1;
              uVar27 = (uint)*(byte *)((int)puVar37 + 1) + (uint)bVar4;
              if (0xfe < uVar50) {
                uVar50 = 0xff;
              }
              uVar12 = (uint)(byte)*puVar37 + (uint)bVar3;
              if (0xfe < uVar27) {
                uVar27 = 0xff;
              }
              if (0xfe < uVar12) {
                uVar12 = 0xff;
              }
              uVar50 = uVar50 & 0xff;
              uVar27 = uVar27 & 0xff;
              uVar12 = uVar12 & 0xff;
              goto code_r0x0c14f252;
            }
            *(uint *)((int)register0x00000054 + -0x1d4) = uVar27;
            *(undefined4 *)((int)register0x00000054 + -0x1d8) = 0x2cbdb2c4;
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          }
          iVar45 = *(int *)((int)register0x00000054 + -0x19c);
          puVar24 = puVar24 + 1;
          *(int *)((int)register0x00000054 + -0x19c) = iVar45 + 1;
          puVar37 = puVar37 + 1;
        } while (iVar32 != iVar45 + 1);
        iVar45 = *(int *)((int)register0x00000054 + -0x1bc);
        puVar37 = *(uint **)((int)register0x00000054 + -0x1b8);
        puVar24 = *(uint3 **)((int)register0x00000054 + -0x1b4);
code_r0x0c14f3f4:
        iVar32 = 0;
      }
      iVar45 = iVar45 + 1;
      puVar37 = (uint *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x1a8));
      puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0x1ac));
    } while (*(int *)((int)register0x00000054 + -0x1a4) != iVar45);
  }
  return;
}


