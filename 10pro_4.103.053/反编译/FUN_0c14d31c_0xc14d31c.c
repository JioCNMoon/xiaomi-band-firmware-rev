// FUN_0c14d31c @ 0xc14d31c  (thumb)

void FUN_0c14d31c(void)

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
  undefined4 *puVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  uint *puVar18;
  uint uVar19;
  ushort *puVar20;
  undefined4 *extraout_r1;
  uint uVar21;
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
  int iVar32;
  undefined2 *puVar33;
  undefined4 uVar34;
  uint *puVar35;
  int iVar36;
  undefined4 *puVar37;
  uint *puVar38;
  ushort *puVar39;
  undefined4 unaff_r6;
  byte *pbVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  int iVar43;
  undefined4 unaff_r8;
  uint *puVar44;
  undefined4 unaff_r9;
  int iVar45;
  undefined4 unaff_r10;
  undefined4 *puVar46;
  int iVar47;
  ushort *puVar48;
  undefined4 unaff_r11;
  byte *pbVar49;
  int iVar50;
  uint uVar51;
  uint uVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  uint uVar55;
  undefined4 uVar56;
  uint uVar57;
  int iVar58;
  uint uVar59;
  int *piVar60;
  undefined4 *puVar61;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar53 = &stack0xfffffff8;
  uVar34 = 0x2cbdb2ac;
  puVar61 = &uStack_10;
  cVar26 = 'h';
  uStack_10 = 0x2cbda4e4;
  uStack_c = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  uVar56 = 0xc14d33d;
  FUN_0c173b98();
  puVar12 = (undefined4 *)0x16;
  iVar32 = (int)cVar26;
  puVar46 = extraout_r1;
FUN_0c14d34c:
  *(undefined4 *)((int)puVar61 + -4) = uVar56;
  *(undefined4 *)((int)puVar61 + -8) = unaff_r11;
  *(undefined4 *)((int)puVar61 + -0xc) = unaff_r10;
  *(undefined4 *)((int)puVar61 + -0x10) = unaff_r9;
  *(undefined4 *)((int)puVar61 + -0x14) = unaff_r8;
  *(undefined1 **)((int)puVar61 + -0x18) = puVar53;
  *(undefined4 *)((int)puVar61 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)puVar61 + -0x20) = uVar34;
  *(int *)((int)puVar61 + -0x24) = iVar32;
  puVar38 = (uint *)((int)puVar61 + -0x88);
  *(undefined4 *)((int)puVar61 + -0x5c) = puVar12[1];
  iVar32 = puVar12[2];
  *(undefined4 *)((int)puVar61 + -100) = puVar12[3];
  puVar35 = (uint *)*puVar12;
  *(undefined4 *)((int)puVar61 + -0x68) = puVar12[7];
  pbVar40 = (byte *)puVar12[6];
  *(undefined4 *)((int)puVar61 + -0x58) = puVar12[4];
  *(undefined4 *)((int)puVar61 + -0x6c) = puVar12[5];
  bVar3 = *(byte *)((int)puVar12 + 0x21);
  pbVar49 = (byte *)(uint)bVar3;
  *(int *)((int)puVar61 + -0x60) = iVar32;
  *(uint **)((int)puVar61 + -0x70) = puVar35;
  *(byte **)((int)puVar61 + -0x54) = pbVar40;
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x38),0,4);
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x34),0,4);
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x30),0,4);
  *(undefined2 *)((int)puVar61 + -0x2c) = 0xffff;
  uVar2 = (ushort)bVar3;
  if (*(char *)((int)puVar12 + 0x22) == '\0') {
    if (*(int *)((int)puVar61 + -0x58) == 0) {
      if (pbVar49 < (byte *)0xfd) {
        if (0 < *(int *)((int)puVar61 + -0x60)) {
          if (pbVar49 < (byte *)0x3) {
            puVar12 = *(undefined4 **)((int)puVar61 + -0x70);
            puVar33 = *(undefined2 **)((int)puVar61 + -0x54);
            puVar37 = puVar12 + *(int *)((int)puVar61 + -0x5c);
            iVar32 = 0;
            do {
              if (0 < *(int *)((int)puVar61 + -0x5c)) {
                puVar22 = puVar12;
                puVar31 = puVar33;
                do {
                  while( true ) {
                    uVar6 = *(undefined1 *)(puVar31 + 1);
                    *(undefined4 *)((int)puVar61 + -0x48) = *puVar22;
                    uVar10 = *puVar31;
                    puVar31 = (undefined2 *)((int)puVar31 + (int)puVar46);
                    if (*(byte *)((int)puVar61 + -0x45) < 3) break;
                    puVar23 = puVar22 + 1;
                    *puVar22 = *(undefined4 *)((int)puVar61 + -0x48);
                    puVar22 = puVar23;
                    if (puVar23 == puVar37) goto LAB_0c14de9c;
                  }
                  puVar23 = puVar22 + 1;
                  *puVar22 = CONCAT13(bVar3,CONCAT12(uVar6,uVar10));
                  puVar22 = puVar23;
                } while (puVar37 != puVar23);
              }
LAB_0c14de9c:
              puVar12 = (undefined4 *)((int)puVar12 + *(int *)((int)puVar61 + -100));
              puVar37 = (undefined4 *)((int)puVar37 + *(int *)((int)puVar61 + -100));
              iVar32 = iVar32 + 1;
              puVar33 = (undefined2 *)((int)puVar33 + *(int *)((int)puVar61 + -0x68));
            } while (*(int *)((int)puVar61 + -0x60) != iVar32);
          }
          else {
            pbVar40 = *(byte **)((int)puVar61 + -0x54);
            *(undefined4 **)((int)puVar61 + -0x54) = puVar46;
            puVar46 = *(undefined4 **)((int)puVar61 + -0x5c);
            *(int *)((int)puVar61 + -0x5c) = 0xff - (int)pbVar49;
            puVar44 = *(uint **)((int)puVar61 + -0x70);
            *(int *)((int)puVar61 + -0x6c) = (int)pbVar49 * 0xff;
            iVar32 = 0;
            do {
              if (0 < (int)puVar46) {
                puVar12 = (undefined4 *)0x0;
                *(int *)((int)puVar61 + -0x74) = iVar32;
                *(byte **)((int)puVar61 + -0x70) = pbVar40;
                puVar18 = (uint *)((int)puVar61 + -0x48);
                puVar35 = puVar44;
                do {
                  bVar1 = *pbVar40;
                  uVar13 = (uint)bVar1;
                  bVar4 = pbVar40[1];
                  uVar21 = (uint)bVar4;
                  bVar7 = pbVar40[2];
                  uVar9 = *(undefined3 *)pbVar40;
                  uVar27 = (uint)bVar7;
                  *puVar18 = puVar44[(int)puVar12];
                  uVar51 = (uint)*(byte *)((int)puVar61 + -0x45);
                  *(int *)((int)puVar61 + -0x4c) = CONCAT13(bVar3,uVar9);
                  pbVar15 = pbVar49;
                  if (2 < uVar51) {
                    if (uVar51 == 0xff) {
                      iVar32 = *(int *)((int)puVar61 + -0x5c);
                      uVar27 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x46) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar7) * 0x10000 >> 0x18;
                      uVar21 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x47) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                      uVar13 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x48) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                      pbVar15 = (byte *)0xff;
                    }
                    else {
                      if ((*(byte *)((int)puVar61 + -0x31) != uVar51) ||
                         ((byte *)(uint)*(byte *)((int)puVar61 + -0x35) != pbVar49)) {
                        uVar51 = ~((int)(*(int *)((int)puVar61 + -0x5c) * (0xff - uVar51)) >> 8);
                        puVar14 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2b);
                        *(char *)((int)puVar61 + -0x2c) = (char)uVar51;
                        if (puVar14 == (uint *)0x0) goto LAB_0c14df4c;
                        *(char *)((int)puVar61 + -0x2b) =
                             (char)(*(uint *)((int)puVar61 + -0x6c) / (uVar51 & 0xff));
                      }
                      if ((*(int *)((int)puVar61 + -0x34) == *(int *)((int)puVar61 + -0x48)) &&
                         (*(int *)((int)puVar61 + -0x38) == CONCAT13(bVar3,uVar9))) {
                        uVar27 = (uint)*(byte *)((int)puVar61 + -0x2e);
                        uVar13 = (uint)*(byte *)((int)puVar61 + -0x30);
                        uVar21 = (uint)*(byte *)((int)puVar61 + -0x2f);
                        pbVar15 = (byte *)(uint)*(byte *)((int)puVar61 + -0x2d);
                      }
                      else {
                        *(undefined4 *)((int)puVar61 + -0x38) =
                             *(undefined4 *)((int)puVar61 + -0x4c);
                        *(uint *)((int)puVar61 + -0x58) = (uint)*(byte *)((int)puVar61 + -0x48);
                        *(undefined4 *)((int)puVar61 + -0x34) =
                             *(undefined4 *)((int)puVar61 + -0x48);
                        bVar5 = *(byte *)((int)puVar61 + -0x2b);
                        uVar51 = (uint)bVar5;
                        if (uVar51 < 0xfd) {
                          if (uVar51 < 3) {
                            uVar13 = *(uint *)((int)puVar61 + -0x58);
                            uVar21 = (uint)*(byte *)((int)puVar61 + -0x47);
                            uVar27 = (uint)*(byte *)((int)puVar61 + -0x46);
                          }
                          else {
                            iVar32 = 0xff - uVar51;
                            uVar13 = (uint)((iVar32 * *(int *)((int)puVar61 + -0x58) +
                                            (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar5) *
                                           0x10000) >> 0x18;
                            uVar21 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x47) +
                                     (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar5) *
                                     0x10000 >> 0x18;
                            uVar27 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x46) +
                                     (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar7) *
                                     0x10000 >> 0x18;
                          }
                        }
                        *(uint *)((int)puVar61 + -0x30) =
                             uVar13 & 0xff | uVar21 << 8 | uVar27 << 0x10 |
                             (int)(uint)*(byte *)((int)puVar61 + -0x2c) << 0x18;
                        pbVar15 = (byte *)(uint)*(byte *)((int)puVar61 + -0x2c);
                      }
                    }
                  }
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  pbVar40 = pbVar40 + *(int *)((int)puVar61 + -0x54);
                  *puVar35 = uVar13 & 0xff | uVar21 << 8 | uVar27 << 0x10 | (int)pbVar15 << 0x18;
                  puVar35 = puVar35 + 1;
                } while (puVar46 != puVar12);
                iVar32 = *(int *)((int)puVar61 + -0x74);
                pbVar40 = *(byte **)((int)puVar61 + -0x70);
              }
              iVar32 = iVar32 + 1;
              puVar44 = (uint *)((int)puVar44 + *(int *)((int)puVar61 + -100));
              pbVar40 = pbVar40 + *(int *)((int)puVar61 + -0x68);
            } while (*(int *)((int)puVar61 + -0x60) != iVar32);
          }
        }
      }
      else if (puVar46 == (undefined4 *)0x4) {
        iVar32 = *(int *)((int)puVar61 + -0x5c);
        iVar45 = *(int *)((int)puVar61 + -0x60);
        if (0 < iVar45) {
          iVar50 = *(int *)((int)puVar61 + -0x68);
          iVar47 = *(int *)((int)puVar61 + -100);
          iVar58 = *(int *)((int)puVar61 + -0x70);
          iVar43 = *(int *)((int)puVar61 + -0x54);
          iVar36 = 0;
          do {
            iVar36 = iVar36 + 1;
            FUN_0c17a1e8(iVar58,iVar43,iVar32 << 2);
            iVar58 = iVar58 + iVar47;
            iVar43 = iVar43 + iVar50;
          } while (iVar45 != iVar36);
        }
      }
      else {
        iVar32 = *(int *)((int)puVar61 + -0x60);
        if ((0 < iVar32) && (0 < *(int *)((int)puVar61 + -0x5c))) {
          iVar36 = *(int *)((int)puVar61 + -0x68);
          iVar58 = *(int *)((int)puVar61 + -100);
          puVar41 = *(undefined1 **)((int)puVar61 + -0x70);
          iVar45 = *(int *)((int)puVar61 + -0x58);
          puVar53 = *(undefined1 **)((int)puVar61 + -0x54);
          puVar17 = puVar41 + *(int *)((int)puVar61 + -0x5c) * 4;
          puVar54 = puVar53;
          puVar42 = puVar41;
          do {
            do {
              puVar30 = puVar41 + 4;
              puVar41[2] = puVar53[2];
              puVar41[1] = puVar53[1];
              uVar6 = *puVar53;
              puVar41[3] = 0xff;
              *puVar41 = uVar6;
              puVar53 = puVar53 + 3;
              puVar41 = puVar30;
            } while (puVar17 != puVar30);
            iVar45 = iVar45 + 1;
            puVar41 = puVar42 + iVar58;
            puVar53 = puVar54 + iVar36;
            puVar17 = puVar17 + iVar58;
            puVar54 = puVar53;
            puVar42 = puVar41;
          } while (iVar32 != iVar45);
        }
      }
    }
    else if (pbVar49 < (byte *)0xfd) {
      if (0 < *(int *)((int)puVar61 + -0x60)) {
        iVar45 = *(int *)((int)puVar61 + -0x58);
        puVar35 = *(uint **)((int)puVar61 + -0x70);
        iVar36 = *(int *)((int)puVar61 + -0x6c);
        puVar18 = (uint *)((iVar45 + *(int *)((int)puVar61 + -0x5c)) - 1);
        iVar32 = 0;
        do {
          if (0 < *(int *)((int)puVar61 + -0x5c)) {
            *(int *)((int)puVar61 + -0x70) = iVar36;
            *(int *)((int)puVar61 + -0x6c) = iVar45;
            *(int *)((int)puVar61 + -0x78) = iVar32;
            *(uint **)((int)puVar61 + -0x74) = puVar35;
            puVar24 = *(uint3 **)((int)puVar61 + -0x54);
            puVar28 = (uint *)(iVar45 - 1);
            do {
              puVar28 = (uint *)((int)puVar28 + 1);
              bVar3 = *(byte *)puVar28;
              uVar25 = *puVar35;
              uVar21 = (int)(short)(ushort)bVar3 * (int)(short)uVar2 >> 8;
              uVar57 = (uint)*(byte *)((int)puVar24 + 2);
              uVar52 = (uint)*(byte *)((int)puVar24 + 1);
              uVar8 = *puVar24;
              uVar29 = (uint)(byte)*puVar24;
              *(uint *)((int)puVar61 + -0x3c) = uVar25;
              puVar44 = (uint *)((uint)((int)(short)(ushort)bVar3 * (int)(short)uVar2) >> 8);
              puVar14 = (uint *)(uVar25 >> 0x18);
              uVar27 = uVar52;
              uVar51 = uVar57;
              uVar13 = uVar29;
              if (0x2ffffff < uVar25) {
                if (uVar21 < 3) {
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x3c);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0x3b);
                  uVar51 = (uint)*(byte *)((int)puVar61 + -0x3a);
                  puVar44 = puVar14;
                }
                else if (puVar14 == (uint *)0xff) {
                  iVar32 = 0xff - uVar21;
                  uVar51 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3a) + uVar21 * uVar57) *
                           0x10000 >> 0x18;
                  uVar27 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3b) + uVar21 * uVar52) *
                           0x10000 >> 0x18;
                  uVar13 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3c) + uVar21 * uVar29) *
                           0x10000 >> 0x18;
                  puVar44 = puVar14;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)puVar61 + -0x31) != puVar14) ||
                     ((uint *)(uint)*(byte *)((int)puVar61 + -0x35) != puVar44)) {
                    uVar25 = ~((int)((0xff - (int)puVar14) * (0xff - uVar21)) >> 8);
                    puVar14 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2b);
                    *(char *)((int)puVar61 + -0x2c) = (char)uVar25;
                    if (puVar14 == (uint *)0x0) goto LAB_0c14df4c;
                    *(char *)((int)puVar61 + -0x2b) = (char)((uVar21 * 0xff) / (uVar25 & 0xff));
                  }
                  uVar21 = (uint)uVar8 | (int)puVar44 << 0x18;
                  if ((*(int *)((int)puVar61 + -0x3c) == *(int *)((int)puVar61 + -0x34)) &&
                     (uVar21 == *(uint *)((int)puVar61 + -0x38))) {
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x30);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x2f);
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0x2e);
                    puVar44 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2d);
                  }
                  else {
                    *(undefined4 *)((int)puVar61 + -0x34) = *(undefined4 *)((int)puVar61 + -0x3c);
                    uVar25 = (uint)*(byte *)((int)puVar61 + -0x2b);
                    *(uint *)((int)puVar61 + -0x38) = uVar21;
                    *(uint *)((int)puVar61 + -0x58) = (uint)*(byte *)((int)puVar61 + -0x3c);
                    if ((uVar25 < 0xfd) &&
                       (uVar27 = (uint)*(byte *)((int)puVar61 + -0x3b),
                       uVar51 = (uint)*(byte *)((int)puVar61 + -0x3a),
                       uVar13 = (uint)*(byte *)((int)puVar61 + -0x3c), 2 < uVar25)) {
                      iVar32 = 0xff - uVar25;
                      uVar27 = (uVar25 * uVar52 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x3b)) *
                               0x10000 >> 0x18;
                      uVar51 = (uVar57 * uVar25 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x3a)) *
                               0x10000 >> 0x18;
                      uVar13 = (uVar25 * uVar29 + iVar32 * *(int *)((int)puVar61 + -0x58)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)puVar61 + -0x30) =
                         uVar13 | uVar27 << 8 | uVar51 << 0x10 |
                         (int)(uint)*(byte *)((int)puVar61 + -0x2c) << 0x18;
                    puVar44 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2c);
                  }
                }
              }
              puVar24 = (uint3 *)((int)puVar24 + (int)puVar46);
              *puVar35 = uVar13 | uVar27 << 8 | uVar51 << 0x10 | (int)puVar44 << 0x18;
              puVar35 = puVar35 + 1;
            } while (puVar18 != puVar28);
            iVar36 = *(int *)((int)puVar61 + -0x70);
            iVar45 = *(int *)((int)puVar61 + -0x6c);
            iVar32 = *(int *)((int)puVar61 + -0x78);
            puVar35 = *(uint **)((int)puVar61 + -0x74);
          }
          puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar61 + -100));
          iVar32 = iVar32 + 1;
          *(int *)((int)puVar61 + -0x54) =
               *(int *)((int)puVar61 + -0x54) + *(int *)((int)puVar61 + -0x68);
          iVar45 = iVar45 + iVar36;
          puVar18 = (uint *)((int)puVar18 + iVar36);
          if (*(int *)((int)puVar61 + -0x60) == iVar32) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < *(int *)((int)puVar61 + -0x60)) {
      iVar45 = *(int *)((int)puVar61 + -0x5c);
      puVar28 = *(uint **)((int)puVar61 + -0x70);
      pbVar40 = *(byte **)((int)puVar61 + -0x54);
      puVar35 = (uint *)(*(int *)((int)puVar61 + -0x58) - 1);
      iVar32 = 0;
LAB_0c14db3a:
      if (0 < iVar45) {
        *(uint **)((int)puVar61 + -0x58) = puVar28;
        *(int *)((int)puVar61 + -0x54) = iVar45;
        *(uint **)((int)puVar61 + -0x74) = puVar35;
        *(int *)((int)puVar61 + -0x70) = iVar32;
        puVar18 = (uint *)((int)puVar35 + iVar45);
        *(byte **)((int)puVar61 + -0x5c) = pbVar40;
        pbVar49 = pbVar40;
LAB_0c14dc0e:
        bVar1 = *pbVar40;
        bVar4 = pbVar40[1];
        bVar3 = pbVar40[2];
        puVar35 = (uint *)((int)puVar35 + 1);
        bVar7 = *(byte *)puVar35;
        puVar14 = (uint *)(uint)bVar7;
        uVar21 = *puVar28;
        uVar51 = CONCAT13(bVar7,*(undefined3 *)pbVar40);
        *(uint *)((int)puVar61 + -0x44) = uVar21;
        uVar27 = uVar21 >> 0x18;
        if ((puVar14 < (uint *)0xfd) && (2 < uVar27)) {
          if (puVar14 < (uint *)0x3) {
            *puVar28 = *(uint *)((int)puVar61 + -0x44);
            goto joined_r0x0c14dc50;
          }
          if (uVar27 == 0xff) {
            iVar32 = 0xff - (int)puVar14;
            *(char *)((int)puVar61 + -0x3d) = (char)(uVar21 >> 0x18);
            *(char *)((int)puVar61 + -0x3e) =
                 (char)(iVar32 * (uint)*(byte *)((int)puVar61 + -0x42) +
                        (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar7 >> 8);
            *(char *)((int)puVar61 + -0x3f) =
                 (char)(iVar32 * (uint)*(byte *)((int)puVar61 + -0x43) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar4 >> 8);
            *(char *)((int)puVar61 + -0x40) =
                 (char)(iVar32 * (uint)*(byte *)((int)puVar61 + -0x44) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar1 >> 8);
            uVar51 = *(uint *)((int)puVar61 + -0x40);
            goto LAB_0c14dc04;
          }
          if ((*(byte *)((int)puVar61 + -0x31) != uVar27) ||
             ((uint *)(uint)*(byte *)((int)puVar61 + -0x35) != puVar14)) {
            uVar21 = ~((int)((0xff - uVar27) * (0xff - (int)puVar14)) >> 8);
            puVar44 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2b);
            *(char *)((int)puVar61 + -0x2c) = (char)uVar21;
            if (puVar44 == (uint *)0x0) goto LAB_0c14df4c;
            *(char *)((int)puVar61 + -0x2b) = (char)((uint)((int)puVar14 * 0xff) / (uVar21 & 0xff));
          }
          if ((*(int *)((int)puVar61 + -0x44) != *(int *)((int)puVar61 + -0x34)) ||
             (*(uint *)((int)puVar61 + -0x38) != uVar51)) {
            *(uint *)((int)puVar61 + -0x38) = uVar51;
            *(undefined4 *)((int)puVar61 + -0x34) = *(undefined4 *)((int)puVar61 + -0x44);
            uVar13 = (uint)*(byte *)((int)puVar61 + -0x2b);
            uVar21 = (uint)bVar3;
            uVar27 = (uint)bVar4;
            uVar51 = (uint)bVar1;
            if ((uVar13 < 0xfd) &&
               (uVar21 = (uint)*(byte *)((int)puVar61 + -0x42),
               uVar27 = (uint)*(byte *)((int)puVar61 + -0x43),
               uVar51 = (uint)*(byte *)((int)puVar61 + -0x44), 2 < uVar13)) {
              pbVar49 = (byte *)(0xff - uVar13);
              uVar21 = (bVar3 * uVar13 + (int)pbVar49 * (uint)*(byte *)((int)puVar61 + -0x42)) *
                       0x10000 >> 0x18;
              uVar27 = (uVar13 * bVar4 + (int)pbVar49 * (uint)*(byte *)((int)puVar61 + -0x43)) *
                       0x10000 >> 0x18;
              uVar51 = (uVar13 * bVar1 + (int)pbVar49 * (uint)*(byte *)((int)puVar61 + -0x44)) *
                       0x10000 >> 0x18;
            }
            *(uint *)((int)puVar61 + -0x30) =
                 uVar51 | uVar27 << 8 | uVar21 << 0x10 |
                 (uint)*(byte *)((int)puVar61 + -0x2c) << 0x18;
          }
          uVar51 = *(uint *)((int)puVar61 + -0x30);
        }
LAB_0c14dc04:
        *puVar28 = uVar51;
joined_r0x0c14dc50:
        pbVar40 = pbVar40 + (int)puVar46;
        puVar28 = puVar28 + 1;
        if (puVar18 == puVar35) goto LAB_0c14dc52;
        goto LAB_0c14dc0e;
      }
      goto LAB_0c14dc5e;
    }
  }
  else if (0 < iVar32) {
    iVar32 = *(int *)((int)puVar61 + -0x58);
    iVar45 = 0;
    *(undefined4 **)((int)puVar61 + -0x58) = puVar46;
    *puVar38 = (int)pbVar49 * 0xff;
    do {
      if (*(int *)((int)puVar61 + -0x5c) < 1) {
        if (iVar32 == 0) goto LAB_0c14d95e;
LAB_0c14d56c:
        iVar32 = iVar32 + *(int *)((int)puVar61 + -0x6c);
      }
      else {
        puVar46 = puVar12;
        if (iVar32 != 0) {
          puVar44 = (uint *)(*(int *)((int)puVar61 + -0x5c) + -1 + iVar32);
          *(int *)((int)puVar61 + -0x74) = iVar45;
          *(int *)((int)puVar61 + -0x70) = iVar32;
          *(byte **)((int)puVar61 + -0x7c) = pbVar40;
          *(uint **)((int)puVar61 + -0x78) = puVar35;
          *(int *)((int)puVar61 + -0x54) = iVar32 + -1;
          do {
            uVar21 = (uint)*(byte *)((int)puVar12 + 0x22);
            uVar27 = (int)(short)(ushort)*(byte *)(*(int *)((int)puVar61 + -0x54) + 1) *
                     (int)(short)uVar2;
            *(byte **)((int)puVar61 + -0x54) = (byte *)(*(int *)((int)puVar61 + -0x54) + 1);
            puVar18 = (uint *)((int)uVar27 >> 8);
            bVar4 = pbVar40[2];
            bVar3 = pbVar40[1];
            bVar1 = *pbVar40;
            puVar28 = (uint *)(uVar27 >> 8);
            if (uVar21 == 2) {
              uVar21 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar3;
              uVar51 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar4;
              uVar27 = (uint)(byte)*puVar35 - (uint)bVar1;
              uVar51 = uVar51 & ~((int)uVar51 >> 0x1f) & 0xff;
              uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
              uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
LAB_0c14d474:
              uVar13 = *puVar35;
              *(uint *)((int)puVar61 + -0x3c) = uVar13;
              uVar57 = uVar27 | uVar21 << 8 | uVar51 << 0x10 | (int)puVar28 << 0x18;
              puVar14 = (uint *)(uVar13 >> 0x18);
              *(uint *)((int)puVar61 + -0x40) = uVar57;
              uVar13 = uVar21;
              uVar25 = uVar27;
              uVar52 = uVar51;
              if ((puVar18 < (uint *)0xfd) && ((uint *)0x2 < puVar14)) {
                if (puVar18 < (uint *)0x3) {
                  uVar25 = (uint)*(byte *)((int)puVar61 + -0x3c);
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x3b);
                  uVar52 = (uint)*(byte *)((int)puVar61 + -0x3a);
                  puVar28 = puVar14;
                }
                else if (puVar14 == (uint *)0xff) {
                  iVar32 = 0xff - (int)puVar18;
                  uVar52 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3a) + (int)puVar18 * uVar51)
                           * 0x10000 >> 0x18;
                  uVar13 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3b) + (int)puVar18 * uVar21)
                           * 0x10000 >> 0x18;
                  uVar25 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3c) + (int)puVar18 * uVar27)
                           * 0x10000 >> 0x18;
                  puVar28 = puVar14;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)puVar61 + -0x31) == puVar14) &&
                     ((uint *)(uint)*(byte *)((int)puVar61 + -0x35) == puVar28)) {
                    if (*(int *)((int)puVar61 + -0x34) == *(int *)((int)puVar61 + -0x3c)) {
LAB_0c14d768:
                      if (uVar57 == *(uint *)((int)puVar61 + -0x38)) {
                        uVar25 = (uint)*(byte *)((int)puVar61 + -0x30);
                        uVar13 = (uint)*(byte *)((int)puVar61 + -0x2f);
                        uVar52 = (uint)*(byte *)((int)puVar61 + -0x2e);
                        puVar28 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2d);
                        goto LAB_0c14d54e;
                      }
                    }
                  }
                  else {
                    uVar29 = ~((0xff - (int)puVar14) * (0xff - (int)puVar18) >> 8);
                    *(char *)((int)puVar61 + -0x2c) = (char)uVar29;
                    if (*(char *)((int)puVar61 + -0x2b) == '\0') goto LAB_0c14df50;
                    *(char *)((int)puVar61 + -0x2b) =
                         (char)((uint)((int)puVar18 * 0xff) / (uVar29 & 0xff));
                    if (*(int *)((int)puVar61 + -0x34) == *(int *)((int)puVar61 + -0x3c))
                    goto LAB_0c14d768;
                  }
                  *(undefined4 *)((int)puVar61 + -0x38) = *(undefined4 *)((int)puVar61 + -0x40);
                  *(undefined4 *)((int)puVar61 + -0x34) = *(undefined4 *)((int)puVar61 + -0x3c);
                  bVar3 = *(byte *)((int)puVar61 + -0x2b);
                  uVar57 = (uint)bVar3;
                  if ((uVar57 < 0xfd) &&
                     (uVar13 = (uint)*(byte *)((int)puVar61 + -0x3b),
                     uVar25 = (uint)*(byte *)((int)puVar61 + -0x3c),
                     uVar52 = (uint)*(byte *)((int)puVar61 + -0x3a), 2 < uVar57)) {
                    iVar32 = 0xff - uVar57;
                    uVar13 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3b) +
                             (int)(short)uVar21 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                    uVar25 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3c) +
                             (int)(short)uVar27 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                    uVar52 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3a) +
                             (int)(short)(ushort)bVar3 * (int)(short)uVar51) * 0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar61 + -0x30) =
                       uVar25 | uVar13 << 8 | uVar52 << 0x10 |
                       (int)(uint)*(byte *)((int)puVar61 + -0x2c) << 0x18;
                  puVar28 = (uint *)(uint)*(byte *)((int)puVar61 + -0x2c);
                }
              }
LAB_0c14d54e:
              *puVar35 = uVar25 | uVar13 << 8 | uVar52 << 0x10 | (int)puVar28 << 0x18;
            }
            else {
              if (uVar21 == 3) {
                uVar51 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                               (int)(short)(ushort)bVar4) >> 8;
                uVar21 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                               (int)(short)(ushort)bVar3) >> 8;
                uVar27 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar1) >> 8
                ;
                goto LAB_0c14d474;
              }
              if (uVar21 == 1) {
                uVar51 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar4;
                uVar21 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar3;
                uVar27 = (uint)(byte)*puVar35 + (uint)bVar1;
                if (0xfe < uVar51) {
                  uVar51 = 0xff;
                }
                if (0xfe < uVar21) {
                  uVar21 = 0xff;
                }
                if (0xfe < uVar27) {
                  uVar27 = 0xff;
                }
                uVar51 = uVar51 & 0xff;
                uVar21 = uVar21 & 0xff;
                uVar27 = uVar27 & 0xff;
                goto LAB_0c14d474;
              }
              *(uint *)((int)puVar61 + -0x8c) = uVar21;
              *(undefined4 *)((int)puVar61 + -0x90) = 0x2cbdb2c4;
              FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            }
            puVar35 = puVar35 + 1;
            pbVar40 = pbVar40 + *(int *)((int)puVar61 + -0x58);
          } while (puVar44 != *(uint **)((int)puVar61 + -0x54));
          iVar45 = *(int *)((int)puVar61 + -0x74);
          iVar32 = *(int *)((int)puVar61 + -0x70);
          pbVar40 = *(byte **)((int)puVar61 + -0x7c);
          puVar35 = *(uint **)((int)puVar61 + -0x78);
          goto LAB_0c14d56c;
        }
        *(int *)((int)puVar61 + -0x7c) = iVar45;
        *(byte **)((int)puVar61 + -0x84) = pbVar40;
        *(uint **)((int)puVar61 + -0x80) = puVar35;
        puVar44 = *(uint **)((int)puVar61 + -0x5c);
        puVar18 = *(uint **)((int)puVar61 + -0x58);
        puVar14 = (uint *)0x0;
        do {
          while( true ) {
            uVar21 = (uint)*(byte *)((int)puVar12 + 0x22);
            bVar3 = pbVar40[2];
            bVar1 = pbVar40[1];
            bVar4 = *pbVar40;
            if (uVar21 != 2) break;
            uVar21 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar1;
            uVar27 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar3;
            uVar51 = (uint)(byte)*puVar35 - (uint)bVar4;
            uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
            uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
            uVar51 = uVar51 & ~((int)uVar51 >> 0x1f) & 0xff;
LAB_0c14d8c6:
            uVar13 = *puVar35;
            uVar25 = uVar51 | uVar21 << 8 | uVar27 << 0x10 | (int)pbVar49 << 0x18;
            *(uint *)((int)puVar61 + -0x3c) = uVar13;
            *(uint *)((int)puVar61 + -0x40) = uVar25;
            pbVar16 = (byte *)(uVar13 >> 0x18);
            pbVar15 = pbVar49;
            if ((pbVar49 < (byte *)0xfd) && ((byte *)0x2 < pbVar16)) {
              pbVar15 = pbVar16;
              if (pbVar49 < (byte *)0x3) {
                uVar51 = (uint)*(byte *)((int)puVar61 + -0x3c);
                uVar21 = (uint)*(byte *)((int)puVar61 + -0x3b);
                uVar27 = (uint)*(byte *)((int)puVar61 + -0x3a);
              }
              else if (pbVar16 == (byte *)0xff) {
                *(int *)((int)puVar61 + -0x74) = (int)(short)uVar2 * (int)(short)uVar51;
                *(uint *)((int)puVar61 + -0x54) = (uint)*(byte *)((int)puVar61 + -0x3b);
                *(uint *)((int)puVar61 + -0x70) = (uint)*(byte *)((int)puVar61 + -0x3c);
                iVar32 = 0xff - (int)pbVar49;
                *(int *)((int)puVar61 + -0x54) =
                     iVar32 * *(int *)((int)puVar61 + -0x54) +
                     (int)(short)uVar2 * (int)(short)uVar21;
                uVar27 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x3a) +
                         (int)(short)uVar2 * (int)(short)uVar27) * 0x10000 >> 0x18;
                uVar21 = (uint)(*(int *)((int)puVar61 + -0x54) << 0x10) >> 0x18;
                uVar51 = (uint)((iVar32 * *(int *)((int)puVar61 + -0x70) +
                                *(int *)((int)puVar61 + -0x74)) * 0x10000) >> 0x18;
              }
              else {
                if (((byte *)(uint)*(byte *)((int)puVar61 + -0x31) != pbVar16) ||
                   ((byte *)(uint)*(byte *)((int)puVar61 + -0x35) != pbVar49)) {
                  uVar13 = ~((0xff - (int)pbVar16) * (0xff - (int)pbVar49) >> 8);
                  *(char *)((int)puVar61 + -0x2c) = (char)uVar13;
                  if (*(char *)((int)puVar61 + -0x2b) == '\0') goto LAB_0c14df50;
                  *(char *)((int)puVar61 + -0x2b) = (char)(*puVar38 / (uVar13 & 0xff));
                }
                if ((*(int *)((int)puVar61 + -0x3c) == *(int *)((int)puVar61 + -0x34)) &&
                   (*(uint *)((int)puVar61 + -0x38) == uVar25)) {
                  uVar51 = (uint)*(byte *)((int)puVar61 + -0x30);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x2f);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0x2e);
                  pbVar15 = (byte *)(uint)*(byte *)((int)puVar61 + -0x2d);
                }
                else {
                  *(uint *)((int)puVar61 + -0x54) = (uint)*(byte *)((int)puVar61 + -0x2b);
                  *(undefined4 *)((int)puVar61 + -0x38) = *(undefined4 *)((int)puVar61 + -0x40);
                  *(uint *)((int)puVar61 + -0x78) = (uint)*(byte *)((int)puVar61 + -0x3c);
                  uVar13 = *(uint *)((int)puVar61 + -0x54);
                  *(undefined4 *)((int)puVar61 + -0x34) = *(undefined4 *)((int)puVar61 + -0x3c);
                  if (uVar13 < 0xfd) {
                    if (uVar13 < 3) {
                      uVar51 = *(uint *)((int)puVar61 + -0x78);
                      uVar21 = (uint)*(byte *)((int)puVar61 + -0x3b);
                      uVar27 = (uint)*(byte *)((int)puVar61 + -0x3a);
                    }
                    else {
                      *(uint *)((int)puVar61 + -0x74) = uVar13;
                      *(uint *)((int)puVar61 + -0x70) = 0xff - uVar13;
                      uVar51 = (*(int *)((int)puVar61 + -0x54) * uVar51 +
                               *(int *)((int)puVar61 + -0x70) * *(int *)((int)puVar61 + -0x78)) *
                               0x10000 >> 0x18;
                      uVar21 = (*(int *)((int)puVar61 + -0x54) * uVar21 +
                               *(int *)((int)puVar61 + -0x70) *
                               (uint)*(byte *)((int)puVar61 + -0x3b)) * 0x10000 >> 0x18;
                      uVar27 = (uVar27 * *(int *)((int)puVar61 + -0x74) +
                               (0xff - uVar13) * (uint)*(byte *)((int)puVar61 + -0x3a)) * 0x10000 >>
                               0x18;
                    }
                  }
                  *(uint *)((int)puVar61 + -0x30) =
                       uVar51 & 0xff | uVar21 << 8 | uVar27 << 0x10 |
                       (int)(uint)*(byte *)((int)puVar61 + -0x2c) << 0x18;
                  pbVar15 = (byte *)(uint)*(byte *)((int)puVar61 + -0x2c);
                }
              }
            }
            puVar14 = (uint *)((int)puVar14 + 1);
            *puVar35 = uVar51 & 0xff | uVar21 << 8 | uVar27 << 0x10 | (int)pbVar15 << 0x18;
            pbVar40 = pbVar40 + (int)puVar18;
            puVar35 = puVar35 + 1;
            if (puVar44 == puVar14) goto LAB_0c14d956;
          }
          if (uVar21 == 3) {
            uVar27 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                           (int)(short)(ushort)bVar3) >> 8;
            uVar21 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                           (int)(short)(ushort)bVar1) >> 8;
            uVar51 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar4) >> 8;
            goto LAB_0c14d8c6;
          }
          if (uVar21 == 1) {
            uVar27 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar3;
            uVar21 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar1;
            uVar51 = (uint)(byte)*puVar35 + (uint)bVar4;
            if (0xfe < uVar27) {
              uVar27 = 0xff;
            }
            if (0xfe < uVar21) {
              uVar21 = 0xff;
            }
            if (0xfe < uVar51) {
              uVar51 = 0xff;
            }
            uVar27 = uVar27 & 0xff;
            uVar21 = uVar21 & 0xff;
            uVar51 = uVar51 & 0xff;
            goto LAB_0c14d8c6;
          }
          *(uint *)((int)puVar61 + -0x8c) = uVar21;
          *(undefined4 *)((int)puVar61 + -0x90) = 0x2cbdb2c4;
          puVar14 = (uint *)((int)puVar14 + 1);
          FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          pbVar40 = pbVar40 + (int)puVar18;
          puVar35 = puVar35 + 1;
        } while (puVar44 != puVar14);
LAB_0c14d956:
        puVar35 = *(uint **)((int)puVar61 + -0x80);
        iVar45 = *(int *)((int)puVar61 + -0x7c);
        pbVar40 = *(byte **)((int)puVar61 + -0x84);
LAB_0c14d95e:
        iVar32 = 0;
      }
      iVar45 = iVar45 + 1;
      puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar61 + -100));
      pbVar40 = pbVar40 + *(int *)((int)puVar61 + -0x68);
    } while (*(int *)((int)puVar61 + -0x60) != iVar45);
  }
  return;
LAB_0c14dc52:
  puVar28 = *(uint **)((int)puVar61 + -0x58);
  iVar45 = *(int *)((int)puVar61 + -0x54);
  puVar35 = *(uint **)((int)puVar61 + -0x74);
  iVar32 = *(int *)((int)puVar61 + -0x70);
  pbVar40 = *(byte **)((int)puVar61 + -0x5c);
LAB_0c14dc5e:
  iVar32 = iVar32 + 1;
  puVar28 = (uint *)((int)puVar28 + *(int *)((int)puVar61 + -100));
  pbVar40 = pbVar40 + *(int *)((int)puVar61 + -0x68);
  puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar61 + -0x6c));
  if (*(int *)((int)puVar61 + -0x60) == iVar32) {
    return;
  }
  goto LAB_0c14db3a;
LAB_0c14e6d6:
  puVar38 = (uint *)0x2cbdb2ac;
  puVar14 = (uint *)0x2cd81668;
  *(undefined4 *)((int)puVar61 + -0x108) = 0x2cbda4e4;
  *(undefined4 *)((int)puVar61 + -0x104) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  FUN_0c173b98();
LAB_0c14e6f0:
  cVar26 = (char)puVar14;
  uVar34 = 0xc14e6f5;
  FUN_0c14d31c();
  puVar12 = (undefined4 *)((int)puVar38 >> 0x19);
  *(undefined4 *)((int)puVar61 + -0x10c) = uVar34;
  *(uint **)((int)puVar61 + -0x110) = puVar35;
  *(uint *)((int)puVar61 + -0x114) = uVar51;
  *(uint *)((int)puVar61 + -0x118) = uVar21;
  *(uint *)((int)puVar61 + -0x11c) = uVar27;
  *(undefined1 **)((int)puVar61 + -0x120) = (undefined1 *)((int)puVar61 + -0x100);
  *(uint **)((int)puVar61 + -0x124) = puVar44;
  *(uint **)((int)puVar61 + -0x128) = puVar38;
  piVar60 = (int *)((int)puVar61 + -300);
  *piVar60 = (int)cVar26;
  switch(*(undefined1 *)(puVar12 + 8)) {
  case 0xf:
    puVar46 = (undefined4 *)0x3;
    iVar32 = *piVar60;
    uVar34 = *(undefined4 *)((int)puVar61 + -0x128);
    unaff_r6 = *(undefined4 *)((int)puVar61 + -0x124);
    puVar53 = *(undefined1 **)((int)puVar61 + -0x120);
    unaff_r8 = *(undefined4 *)((int)puVar61 + -0x11c);
    unaff_r9 = *(undefined4 *)((int)puVar61 + -0x118);
    unaff_r10 = *(undefined4 *)((int)puVar61 + -0x114);
    unaff_r11 = *(undefined4 *)((int)puVar61 + -0x110);
    uVar56 = *(undefined4 *)((int)puVar61 + -0x10c);
    puVar61 = (undefined4 *)((int)puVar61 + -0x108);
    break;
  case 0x10:
    goto code_r0x0c14e9b8;
  case 0x11:
    puVar46 = (undefined4 *)0x4;
    iVar32 = *piVar60;
    uVar34 = *(undefined4 *)((int)puVar61 + -0x128);
    unaff_r6 = *(undefined4 *)((int)puVar61 + -0x124);
    puVar53 = *(undefined1 **)((int)puVar61 + -0x120);
    unaff_r8 = *(undefined4 *)((int)puVar61 + -0x11c);
    unaff_r9 = *(undefined4 *)((int)puVar61 + -0x118);
    unaff_r10 = *(undefined4 *)((int)puVar61 + -0x114);
    unaff_r11 = *(undefined4 *)((int)puVar61 + -0x110);
    uVar56 = *(undefined4 *)((int)puVar61 + -0x10c);
    puVar61 = (undefined4 *)((int)puVar61 + -0x108);
    break;
  case 0x12:
    uVar56 = puVar12[3];
    uVar34 = *puVar12;
    iVar45 = puVar12[2];
    bVar3 = *(byte *)((int)puVar12 + 0x21);
    uVar21 = (uint)bVar3;
    *(undefined4 *)((int)puVar61 + -0x1a0) = puVar12[1];
    *(undefined4 *)((int)puVar61 + -0x1b8) = uVar56;
    uVar56 = puVar12[7];
    puVar39 = (ushort *)puVar12[6];
    *(undefined4 *)((int)puVar61 + -0x19c) = uVar34;
    *(undefined4 *)((int)puVar61 + -0x1c0) = uVar56;
    *(int *)((int)puVar61 + -0x1b4) = iVar45;
    iVar32 = puVar12[4];
    uVar34 = puVar12[5];
    *(uint *)((int)puVar61 + -0x1a8) = uVar21;
    *(undefined4 *)((int)puVar61 + -0x1bc) = uVar34;
    *(ushort **)((int)puVar61 + -0x1a4) = puVar39;
    FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x150),0,4);
    FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x14c),0,4);
    FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x148),0,4);
    cVar26 = *(char *)((int)puVar12 + 0x22);
    *(undefined2 *)((int)puVar61 + -0x144) = 0xffff;
    if (cVar26 == '\0') {
      if (iVar32 == 0) {
        if (*(int *)((int)puVar61 + -0x1b4) < 1) {
          return;
        }
        uVar21 = *(uint *)((int)puVar61 + -0x1a8);
        if (0xfc < uVar21) {
          iVar36 = *(int *)((int)puVar61 + -0x1c0);
          puVar38 = *(uint **)((int)puVar61 + -0x19c);
          iVar45 = *(int *)((int)puVar61 + -0x1a0);
          puVar39 = (ushort *)(*(int *)((int)puVar61 + -0x1a4) + iVar45 * 2);
          iVar32 = 0;
          do {
            if (0 < *(int *)((int)puVar61 + -0x1a0)) {
              puVar48 = puVar39 + -iVar45;
              puVar35 = puVar38;
              do {
                puVar20 = puVar48 + 1;
                uVar2 = *puVar48;
                *puVar35 = (int)((uVar2 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar2 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar21 << 0x18;
                puVar48 = puVar20;
                puVar35 = puVar35 + 1;
              } while (puVar20 != puVar39);
            }
            iVar32 = iVar32 + 1;
            puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1b8));
            puVar39 = (ushort *)((int)puVar39 + iVar36);
          } while (*(int *)((int)puVar61 + -0x1b4) != iVar32);
          return;
        }
        if (uVar21 < 3) {
          puVar38 = *(uint **)((int)puVar61 + -0x19c);
          puVar39 = *(ushort **)((int)puVar61 + -0x1a4);
          puVar35 = puVar38 + *(int *)((int)puVar61 + -0x1a0);
          iVar32 = 0;
          do {
            if (0 < *(int *)((int)puVar61 + -0x1a0)) {
              puVar48 = puVar39;
              puVar44 = puVar38;
              do {
                while( true ) {
                  bVar3 = *(byte *)((int)puVar48 + 1);
                  uVar2 = *puVar48;
                  uVar11 = *puVar48;
                  *(uint *)((int)puVar61 + -400) = *puVar44;
                  puVar48 = puVar48 + 1;
                  if (*(byte *)((int)puVar61 + -0x18d) < 3) break;
                  puVar18 = puVar44 + 1;
                  *puVar44 = *(uint *)((int)puVar61 + -400);
                  puVar44 = puVar18;
                  if (puVar18 == puVar35) goto code_r0x0c150148;
                }
                puVar18 = puVar44 + 1;
                *puVar44 = ((byte)uVar11 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(bVar3 >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           *(int *)((int)puVar61 + -0x1a8) << 0x18;
                puVar44 = puVar18;
              } while (puVar35 != puVar18);
            }
code_r0x0c150148:
            puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1b8));
            puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar61 + -0x1b8));
            iVar32 = iVar32 + 1;
            puVar39 = (ushort *)((int)puVar39 + *(int *)((int)puVar61 + -0x1c0));
            if (*(int *)((int)puVar61 + -0x1b4) == iVar32) {
              return;
            }
          } while( true );
        }
        *(uint *)((int)puVar61 + -0x1bc) = uVar21 * 0xff;
        puVar39 = *(ushort **)((int)puVar61 + -0x1a4);
        *(uint *)((int)puVar61 + -0x1b0) = 0xff - uVar21;
        iVar32 = 0;
        do {
          if (0 < *(int *)((int)puVar61 + -0x1a0)) {
            iVar45 = 0;
            *(int *)((int)puVar61 + -0x1c8) = iVar32;
            *(ushort **)((int)puVar61 + -0x1c4) = puVar39;
            *(undefined1 **)((int)puVar61 + -0x1ac) = (undefined1 *)((int)puVar61 + -400);
            *(undefined4 *)((int)puVar61 + -0x1a4) = *(undefined4 *)((int)puVar61 + -0x19c);
            do {
              uVar57 = ((uint)*puVar39 << 0x15) >> 0x1a;
              uVar52 = (byte)*puVar39 & 0x1f;
              uVar27 = (uint)(*(byte *)((int)puVar39 + 1) >> 3);
              uVar25 = uVar52 * 0x83a0000 >> 0x18;
              **(undefined4 **)((int)puVar61 + -0x1ac) =
                   *(undefined4 *)(*(int *)((int)puVar61 + -0x19c) + iVar45 * 4);
              uVar13 = uVar57 * 0x40d0000 >> 0x18;
              uVar51 = uVar27 * 0x83a0000 >> 0x18;
              *(int *)((int)puVar61 + -0x1a8) = (int)(uVar52 * 0x83a) >> 8;
              uVar52 = (uint)*(byte *)((int)puVar61 + -0x18d);
              uVar29 = uVar25 | uVar13 << 8 | uVar51 << 0x10 | uVar21 << 0x18;
              iVar32 = (int)(uVar57 * 0x40d) >> 8;
              *(uint *)((int)puVar61 + -0x194) = uVar29;
              iVar36 = (int)(uVar27 * 0x83a) >> 8;
              uVar27 = uVar21;
              if (2 < uVar52) {
                if (uVar52 == 0xff) {
                  iVar58 = *(int *)((int)puVar61 + -0x1b0);
                  uVar51 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x18e) + uVar21 * iVar36) *
                           0x10000 >> 0x18;
                  uVar13 = (iVar58 * (uint)*(byte *)((int)puVar61 + -399) + uVar21 * iVar32) *
                           0x10000 >> 0x18;
                  uVar25 = (iVar58 * (uint)*(byte *)((int)puVar61 + -400) +
                           uVar21 * *(int *)((int)puVar61 + -0x1a8)) * 0x10000 >> 0x18;
                  uVar27 = 0xff;
                }
                else {
                  if ((*(byte *)((int)puVar61 + -0x149) != uVar52) ||
                     (*(byte *)((int)puVar61 + -0x14d) != uVar21)) {
                    uVar27 = ~((int)(*(int *)((int)puVar61 + -0x1b0) * (0xff - uVar52)) >> 8);
                    *(char *)((int)puVar61 + -0x144) = (char)uVar27;
                    if (*(char *)((int)puVar61 + -0x143) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)puVar61 + -0x143) =
                         (char)(*(uint *)((int)puVar61 + -0x1bc) / (uVar27 & 0xff));
                  }
                  if ((*(int *)((int)puVar61 + -0x14c) == *(int *)((int)puVar61 + -400)) &&
                     (uVar29 == *(uint *)((int)puVar61 + -0x150))) {
                    uVar25 = (uint)*(byte *)((int)puVar61 + -0x148);
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x147);
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0x146);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x145);
                  }
                  else {
                    *(undefined4 *)((int)puVar61 + -0x150) = *(undefined4 *)((int)puVar61 + -0x194);
                    *(undefined4 *)((int)puVar61 + -0x14c) = *(undefined4 *)((int)puVar61 + -400);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x143);
                    if ((uVar27 < 0xfd) &&
                       (uVar51 = (uint)*(byte *)((int)puVar61 + -0x18e),
                       uVar13 = (uint)*(byte *)((int)puVar61 + -399),
                       uVar25 = (uint)*(byte *)((int)puVar61 + -400), 2 < uVar27)) {
                      iVar58 = 0xff - uVar27;
                      uVar51 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x18e) + uVar27 * iVar36) *
                               0x10000 >> 0x18;
                      uVar13 = (iVar58 * (uint)*(byte *)((int)puVar61 + -399) + uVar27 * iVar32) *
                               0x10000 >> 0x18;
                      uVar25 = (iVar58 * (uint)*(byte *)((int)puVar61 + -400) +
                               uVar27 * *(int *)((int)puVar61 + -0x1a8)) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar61 + -0x148) =
                         uVar25 | uVar13 << 8 | uVar51 << 0x10 |
                         (uint)*(byte *)((int)puVar61 + -0x144) << 0x18;
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x144);
                  }
                }
              }
              puVar38 = *(uint **)((int)puVar61 + -0x1a4);
              *puVar38 = uVar25 | uVar13 << 8 | uVar51 << 0x10 | uVar27 << 0x18;
              iVar45 = iVar45 + 1;
              puVar39 = puVar39 + 1;
              *(uint **)((int)puVar61 + -0x1a4) = puVar38 + 1;
            } while (*(int *)((int)puVar61 + -0x1a0) != iVar45);
            iVar32 = *(int *)((int)puVar61 + -0x1c8);
            puVar39 = *(ushort **)((int)puVar61 + -0x1c4);
          }
          iVar32 = iVar32 + 1;
          *(int *)((int)puVar61 + -0x19c) =
               *(int *)((int)puVar61 + -0x19c) + *(int *)((int)puVar61 + -0x1b8);
          puVar39 = (ushort *)((int)puVar39 + *(int *)((int)puVar61 + -0x1c0));
          if (*(int *)((int)puVar61 + -0x1b4) == iVar32) {
            return;
          }
        } while( true );
      }
      if (*(uint *)((int)puVar61 + -0x1a8) < 0xfd) {
        if (*(int *)((int)puVar61 + -0x1b4) < 1) {
          return;
        }
        puVar39 = *(ushort **)((int)puVar61 + -0x1a4);
        iVar45 = 0;
        do {
          if (0 < *(int *)((int)puVar61 + -0x1a0)) {
            pbVar49 = (byte *)(iVar32 + -1);
            *(ushort **)((int)puVar61 + -0x1c8) = puVar39;
            *(int *)((int)puVar61 + -0x1c4) = iVar45;
            iVar45 = 0;
            *(int *)((int)puVar61 + -0x1cc) = iVar32;
            puVar38 = *(uint **)((int)puVar61 + -0x19c);
            do {
              uVar25 = *(uint *)(*(int *)((int)puVar61 + -0x19c) + iVar45 * 4);
              uVar21 = ((uint)*puVar39 << 0x15) >> 0x1a;
              pbVar49 = pbVar49 + 1;
              bVar3 = *pbVar49;
              uVar51 = (byte)*puVar39 & 0x1f;
              uVar27 = (uint)(*(byte *)((int)puVar39 + 1) >> 3);
              *(int *)((int)puVar61 + -0x1ac) = (int)(uVar21 * 0x40d) >> 8;
              *(int *)((int)puVar61 + -0x1a4) =
                   (int)(short)(ushort)bVar3 * (int)(short)*(undefined4 *)((int)puVar61 + -0x1a8) >>
                   8;
              iVar32 = (int)(uVar51 * 0x83a) >> 8;
              iVar36 = (int)(uVar27 * 0x83a) >> 8;
              *(uint *)((int)puVar61 + -0x184) = uVar25;
              uVar27 = uVar27 * 0x83a0000 >> 0x18;
              uVar21 = uVar21 * 0x40d0000 >> 0x18;
              uVar13 = (uint)((int)(short)(ushort)bVar3 *
                             (int)(short)*(undefined4 *)((int)puVar61 + -0x1a8)) >> 8;
              *(int *)((int)puVar61 + -0x1b0) = iVar32;
              uVar51 = uVar51 * 0x83a0000 >> 0x18;
              uVar52 = uVar25 >> 0x18;
              if (0x2ffffff < uVar25) {
                iVar58 = *(int *)((int)puVar61 + -0x1a4);
                if (iVar58 < 3) {
                  uVar51 = (uint)*(byte *)((int)puVar61 + -0x184);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x183);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0x182);
                  uVar13 = uVar52;
                }
                else if (uVar52 == 0xff) {
                  iVar43 = 0xff - iVar58;
                  uVar27 = (iVar43 * (uint)*(byte *)((int)puVar61 + -0x182) + iVar58 * iVar36) *
                           0x10000 >> 0x18;
                  uVar21 = (iVar43 * (uint)*(byte *)((int)puVar61 + -0x183) +
                           iVar58 * *(int *)((int)puVar61 + -0x1ac)) * 0x10000 >> 0x18;
                  uVar51 = (iVar43 * (uint)*(byte *)((int)puVar61 + -0x184) + iVar58 * iVar32) *
                           0x10000 >> 0x18;
                  uVar13 = uVar52;
                }
                else {
                  if ((*(byte *)((int)puVar61 + -0x149) != uVar52) ||
                     (*(byte *)((int)puVar61 + -0x14d) != uVar13)) {
                    uVar25 = ~((int)((0xff - uVar52) * (0xff - *(int *)((int)puVar61 + -0x1a4))) >>
                              8);
                    *(char *)((int)puVar61 + -0x144) = (char)uVar25;
                    if (*(char *)((int)puVar61 + -0x143) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)puVar61 + -0x143) =
                         (char)((uint)(*(int *)((int)puVar61 + -0x1a4) * 0xff) / (uVar25 & 0xff));
                  }
                  uVar13 = uVar51 | uVar21 << 8 | uVar27 << 0x10 | uVar13 << 0x18;
                  if ((*(int *)((int)puVar61 + -0x184) == *(int *)((int)puVar61 + -0x14c)) &&
                     (*(uint *)((int)puVar61 + -0x150) == uVar13)) {
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0x148);
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x147);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x146);
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x145);
                  }
                  else {
                    *(uint *)((int)puVar61 + -0x150) = uVar13;
                    *(undefined4 *)((int)puVar61 + -0x14c) = *(undefined4 *)((int)puVar61 + -0x184);
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x143);
                    if ((uVar13 < 0xfd) &&
                       (uVar21 = (uint)*(byte *)((int)puVar61 + -0x183),
                       uVar27 = (uint)*(byte *)((int)puVar61 + -0x182),
                       uVar51 = (uint)*(byte *)((int)puVar61 + -0x184), 2 < uVar13)) {
                      iVar32 = 0xff - uVar13;
                      uVar21 = (uVar13 * *(int *)((int)puVar61 + -0x1ac) +
                               iVar32 * (uint)*(byte *)((int)puVar61 + -0x183)) * 0x10000 >> 0x18;
                      uVar27 = (uVar13 * iVar36 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x182)) *
                               0x10000 >> 0x18;
                      uVar51 = (uVar13 * *(int *)((int)puVar61 + -0x1b0) +
                               iVar32 * (uint)*(byte *)((int)puVar61 + -0x184)) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar61 + -0x148) =
                         uVar51 | uVar21 << 8 | uVar27 << 0x10 |
                         (uint)*(byte *)((int)puVar61 + -0x144) << 0x18;
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x144);
                  }
                }
              }
              iVar32 = *(int *)((int)puVar61 + -0x1a0);
              iVar45 = iVar45 + 1;
              puVar39 = puVar39 + 1;
              *puVar38 = uVar51 | uVar21 << 8 | uVar27 << 0x10 | uVar13 << 0x18;
              puVar38 = puVar38 + 1;
            } while (iVar32 != iVar45);
            iVar32 = *(int *)((int)puVar61 + -0x1cc);
            puVar39 = *(ushort **)((int)puVar61 + -0x1c8);
            iVar45 = *(int *)((int)puVar61 + -0x1c4);
          }
          iVar45 = iVar45 + 1;
          *(int *)((int)puVar61 + -0x19c) =
               *(int *)((int)puVar61 + -0x19c) + *(int *)((int)puVar61 + -0x1b8);
          puVar39 = (ushort *)((int)puVar39 + *(int *)((int)puVar61 + -0x1c0));
          iVar32 = iVar32 + *(int *)((int)puVar61 + -0x1bc);
          if (*(int *)((int)puVar61 + -0x1b4) == iVar45) {
            return;
          }
        } while( true );
      }
      if (*(int *)((int)puVar61 + -0x1b4) < 1) {
        return;
      }
      puVar39 = *(ushort **)((int)puVar61 + -0x1a4);
      iVar45 = 0;
      do {
        if (0 < *(int *)((int)puVar61 + -0x1a0)) {
          *(undefined4 *)((int)puVar61 + -0x1a4) = *(undefined4 *)((int)puVar61 + -0x19c);
          iVar36 = 0;
          *(int *)((int)puVar61 + -0x1c8) = iVar32;
          *(ushort **)((int)puVar61 + -0x1c4) = puVar39;
          *(int *)((int)puVar61 + -0x1a8) = iVar32 + -1;
          *(int *)((int)puVar61 + -0x1b0) = iVar45;
          do {
            uVar13 = *(uint *)(*(int *)((int)puVar61 + -0x19c) + iVar36 * 4);
            uVar52 = ((uint)*puVar39 << 0x15) >> 0x1a;
            uVar27 = (byte)*puVar39 & 0x1f;
            uVar21 = uVar27 * 0x83a0000 >> 0x18;
            uVar57 = (uint)(*(byte *)((int)puVar39 + 1) >> 3);
            *(int *)((int)puVar61 + -0x1ac) = (int)(uVar27 * 0x83a) >> 8;
            uVar51 = uVar52 * 0x40d0000 >> 0x18;
            uVar55 = (uint)*(byte *)(*(int *)((int)puVar61 + -0x1a8) + 1);
            uVar27 = uVar57 * 0x83a0000 >> 0x18;
            uVar29 = uVar21 | uVar51 << 8 | uVar27 << 0x10 | uVar55 << 0x18;
            *(uint *)((int)puVar61 + -0x18c) = uVar13;
            uVar25 = uVar13 >> 0x18;
            iVar32 = (int)(uVar52 * 0x40d) >> 8;
            *(byte **)((int)puVar61 + -0x1a8) = (byte *)(*(int *)((int)puVar61 + -0x1a8) + 1);
            iVar45 = (int)(uVar57 * 0x83a) >> 8;
            if ((uVar55 < 0xfd) && (2 < uVar25)) {
              if (uVar55 < 3) {
                uVar29 = *(uint *)((int)puVar61 + -0x18c);
              }
              else if (uVar25 == 0xff) {
                *(char *)((int)puVar61 + -0x185) = (char)(uVar13 >> 0x18);
                iVar58 = 0xff - uVar55;
                *(char *)((int)puVar61 + -0x187) =
                     (char)(iVar58 * (uint)*(byte *)((int)puVar61 + -0x18b) + uVar55 * iVar32 >> 8);
                *(char *)((int)puVar61 + -0x186) =
                     (char)(iVar58 * (uint)*(byte *)((int)puVar61 + -0x18a) + uVar55 * iVar45 >> 8);
                *(char *)((int)puVar61 + -0x188) =
                     (char)(iVar58 * (uint)*(byte *)((int)puVar61 + -0x18c) +
                            uVar55 * *(int *)((int)puVar61 + -0x1ac) >> 8);
                uVar29 = *(uint *)((int)puVar61 + -0x188);
              }
              else {
                if ((*(byte *)((int)puVar61 + -0x149) != uVar25) ||
                   (*(byte *)((int)puVar61 + -0x14d) != uVar55)) {
                  uVar13 = ~((int)((0xff - uVar25) * (0xff - uVar55)) >> 8);
                  *(char *)((int)puVar61 + -0x144) = (char)uVar13;
                  if (*(char *)((int)puVar61 + -0x143) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)puVar61 + -0x143) = (char)((uVar55 * 0xff) / (uVar13 & 0xff));
                }
                if ((*(int *)((int)puVar61 + -0x18c) != *(int *)((int)puVar61 + -0x14c)) ||
                   (*(uint *)((int)puVar61 + -0x150) != uVar29)) {
                  *(uint *)((int)puVar61 + -0x150) = uVar29;
                  *(undefined4 *)((int)puVar61 + -0x14c) = *(undefined4 *)((int)puVar61 + -0x18c);
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x143);
                  if ((uVar13 < 0xfd) &&
                     (uVar21 = (uint)*(byte *)((int)puVar61 + -0x18c),
                     uVar27 = (uint)*(byte *)((int)puVar61 + -0x18a),
                     uVar51 = (uint)*(byte *)((int)puVar61 + -0x18b), 2 < uVar13)) {
                    iVar58 = 0xff - uVar13;
                    uVar21 = (uVar13 * *(int *)((int)puVar61 + -0x1ac) +
                             iVar58 * (uint)*(byte *)((int)puVar61 + -0x18c)) * 0x10000 >> 0x18;
                    uVar27 = (uVar13 * iVar45 + iVar58 * (uint)*(byte *)((int)puVar61 + -0x18a)) *
                             0x10000 >> 0x18;
                    uVar51 = (uVar13 * iVar32 + iVar58 * (uint)*(byte *)((int)puVar61 + -0x18b)) *
                             0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar61 + -0x148) =
                       uVar21 | uVar51 << 8 | uVar27 << 0x10 |
                       (uint)*(byte *)((int)puVar61 + -0x144) << 0x18;
                }
                uVar29 = *(uint *)((int)puVar61 + -0x148);
              }
            }
            puVar38 = *(uint **)((int)puVar61 + -0x1a4);
            iVar36 = iVar36 + 1;
            *puVar38 = uVar29;
            *(uint **)((int)puVar61 + -0x1a4) = puVar38 + 1;
            puVar39 = puVar39 + 1;
          } while (*(int *)((int)puVar61 + -0x1a0) != iVar36);
          iVar45 = *(int *)((int)puVar61 + -0x1b0);
          iVar32 = *(int *)((int)puVar61 + -0x1c8);
          puVar39 = *(ushort **)((int)puVar61 + -0x1c4);
        }
        iVar45 = iVar45 + 1;
        *(int *)((int)puVar61 + -0x19c) =
             *(int *)((int)puVar61 + -0x19c) + *(int *)((int)puVar61 + -0x1b8);
        puVar39 = (ushort *)((int)puVar39 + *(int *)((int)puVar61 + -0x1c0));
        iVar32 = iVar32 + *(int *)((int)puVar61 + -0x1bc);
        if (*(int *)((int)puVar61 + -0x1b4) == iVar45) {
          return;
        }
      } while( true );
    }
    if (iVar45 < 1) {
      return;
    }
    puVar48 = puVar39 + *(int *)((int)puVar61 + -0x1a0);
    iVar36 = 0;
    iVar45 = *(int *)((int)puVar61 + -0x1c0);
    puVar38 = *(uint **)((int)puVar61 + -0x19c);
    *(uint *)((int)puVar61 + -0x1c8) = uVar21 * 0xff;
    goto code_r0x0c14e7a8;
  default:
    goto LAB_0c150182;
  }
  goto FUN_0c14d34c;
code_r0x0c14e7a8:
  if (*(int *)((int)puVar61 + -0x1a0) < 1) {
    if (iVar32 == 0) goto code_r0x0c14f1b8;
code_r0x0c14e988:
    iVar32 = iVar32 + *(int *)((int)puVar61 + -0x1bc);
  }
  else {
    uVar2 = (ushort)bVar3;
    if (iVar32 != 0) {
      iVar58 = *(int *)((int)puVar61 + -0x1a0) + -1 + iVar32;
      *(ushort **)((int)puVar61 + -0x1c4) = puVar48;
      *(int *)((int)puVar61 + -0x1c0) = iVar32;
      *(uint **)((int)puVar61 + -0x1a8) = puVar38;
      *(int *)((int)puVar61 + -0x1a4) = iVar45;
      *(int *)((int)puVar61 + -0x1b0) = iVar36;
      *(ushort **)((int)puVar61 + -0x1ac) = puVar39;
      *(int *)((int)puVar61 + -0x19c) = iVar32 + -1;
      do {
        while( true ) {
          uVar13 = (uint)*(byte *)((int)puVar12 + 0x22);
          uVar51 = (int)(short)(ushort)*(byte *)(*(int *)((int)puVar61 + -0x19c) + 1) *
                   (int)(short)uVar2;
          uVar27 = (int)uVar51 >> 8;
          iVar32 = (int)((((uint)*puVar39 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar45 = (int)((uint)(*(byte *)((int)puVar39 + 1) >> 3) * 0x83a) >> 8;
          iVar36 = (int)(((byte)*puVar39 & 0x1f) * 0x83a) >> 8;
          *(byte **)((int)puVar61 + -0x19c) = (byte *)(*(int *)((int)puVar61 + -0x19c) + 1);
          uVar51 = uVar51 >> 8;
          if (uVar13 != 2) break;
          uVar52 = (uint)*(byte *)((int)puVar38 + 2) - iVar45;
          uVar13 = (uint)*(byte *)((int)puVar38 + 1) - iVar32;
          uVar25 = (uint)(byte)*puVar38 - iVar36;
          uVar52 = uVar52 & ~((int)uVar52 >> 0x1f) & 0xff;
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
          uVar25 = uVar25 & ~((int)uVar25 >> 0x1f) & 0xff;
code_r0x0c14e876:
          uVar19 = *puVar38;
          *(uint *)((int)puVar61 + -0x17c) = uVar19;
          uVar59 = uVar25 | uVar13 << 8 | uVar52 << 0x10 | uVar51 << 0x18;
          uVar19 = uVar19 >> 0x18;
          *(uint *)((int)puVar61 + -0x180) = uVar59;
          uVar57 = uVar13;
          uVar29 = uVar25;
          uVar55 = uVar52;
          if ((uVar27 < 0xfd) && (2 < uVar19)) {
            if (uVar27 < 3) {
              uVar29 = (uint)*(byte *)((int)puVar61 + -0x17c);
              uVar57 = (uint)*(byte *)((int)puVar61 + -0x17b);
              uVar55 = (uint)*(byte *)((int)puVar61 + -0x17a);
              uVar51 = uVar19;
            }
            else if (uVar19 == 0xff) {
              iVar32 = 0xff - uVar27;
              uVar55 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17a) + uVar27 * uVar52) * 0x10000
                       >> 0x18;
              uVar57 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17b) + uVar27 * uVar13) * 0x10000
                       >> 0x18;
              uVar29 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17c) + uVar27 * uVar25) * 0x10000
                       >> 0x18;
              uVar51 = uVar19;
            }
            else {
              if ((*(byte *)((int)puVar61 + -0x149) != uVar19) ||
                 (*(byte *)((int)puVar61 + -0x14d) != uVar51)) {
                uVar51 = ~((int)((0xff - uVar19) * (0xff - uVar27)) >> 8);
                *(char *)((int)puVar61 + -0x144) = (char)uVar51;
                if (*(char *)((int)puVar61 + -0x143) == '\0') goto code_r0x0c15017e;
                *(char *)((int)puVar61 + -0x143) = (char)((uVar27 * 0xff) / (uVar51 & 0xff));
              }
              if ((*(int *)((int)puVar61 + -0x14c) == *(int *)((int)puVar61 + -0x17c)) &&
                 (*(uint *)((int)puVar61 + -0x150) == uVar59)) {
                uVar29 = (uint)*(byte *)((int)puVar61 + -0x148);
                uVar57 = (uint)*(byte *)((int)puVar61 + -0x147);
                uVar55 = (uint)*(byte *)((int)puVar61 + -0x146);
                uVar51 = (uint)*(byte *)((int)puVar61 + -0x145);
              }
              else {
                *(undefined4 *)((int)puVar61 + -0x150) = *(undefined4 *)((int)puVar61 + -0x180);
                *(undefined4 *)((int)puVar61 + -0x14c) = *(undefined4 *)((int)puVar61 + -0x17c);
                bVar1 = *(byte *)((int)puVar61 + -0x143);
                uVar27 = (uint)bVar1;
                if ((uVar27 < 0xfd) &&
                   (uVar57 = (uint)*(byte *)((int)puVar61 + -0x17b),
                   uVar29 = (uint)*(byte *)((int)puVar61 + -0x17c),
                   uVar55 = (uint)*(byte *)((int)puVar61 + -0x17a), 2 < uVar27)) {
                  iVar32 = 0xff - uVar27;
                  uVar57 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17b) +
                           (int)(short)uVar13 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar29 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17c) +
                           (int)(short)uVar25 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar55 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17a) +
                           (int)(short)(ushort)bVar1 * (int)(short)uVar52) * 0x10000 >> 0x18;
                }
                *(uint *)((int)puVar61 + -0x148) =
                     uVar29 | uVar57 << 8 | uVar55 << 0x10 |
                     (uint)*(byte *)((int)puVar61 + -0x144) << 0x18;
                uVar51 = (uint)*(byte *)((int)puVar61 + -0x144);
              }
            }
          }
          iVar32 = *(int *)((int)puVar61 + -0x19c);
          *puVar38 = uVar29 | uVar57 << 8 | uVar55 << 0x10 | uVar51 << 0x18;
          puVar39 = puVar39 + 1;
          puVar38 = puVar38 + 1;
          if (iVar58 == iVar32) goto code_r0x0c14e97c;
        }
        if (uVar13 == 3) {
          uVar52 = iVar45 * (uint)*(byte *)((int)puVar38 + 2) * 0x10000 >> 0x18;
          uVar13 = iVar32 * (uint)*(byte *)((int)puVar38 + 1) * 0x10000 >> 0x18;
          uVar25 = iVar36 * (uint)(byte)*puVar38 * 0x10000 >> 0x18;
          goto code_r0x0c14e876;
        }
        if (uVar13 == 1) {
          uVar52 = (uint)*(byte *)((int)puVar38 + 2) + iVar45;
          uVar13 = (uint)*(byte *)((int)puVar38 + 1) + iVar32;
          if (0xfe < uVar52) {
            uVar52 = 0xff;
          }
          uVar25 = (uint)(byte)*puVar38 + iVar36;
          if (0xfe < uVar13) {
            uVar13 = 0xff;
          }
          if (0xfe < uVar25) {
            uVar25 = 0xff;
          }
          uVar52 = uVar52 & 0xff;
          uVar13 = uVar13 & 0xff;
          uVar25 = uVar25 & 0xff;
          goto code_r0x0c14e876;
        }
        *(undefined4 *)((int)puVar61 + -0x1d8) = 0x2cbdb2c4;
        *(uint *)((int)puVar61 + -0x1d4) = uVar13;
        FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
        puVar39 = puVar39 + 1;
        puVar38 = puVar38 + 1;
      } while (iVar58 != *(int *)((int)puVar61 + -0x19c));
code_r0x0c14e97c:
      puVar38 = *(uint **)((int)puVar61 + -0x1a8);
      iVar45 = *(int *)((int)puVar61 + -0x1a4);
      iVar36 = *(int *)((int)puVar61 + -0x1b0);
      puVar39 = *(ushort **)((int)puVar61 + -0x1ac);
      puVar48 = *(ushort **)((int)puVar61 + -0x1c4);
      iVar32 = *(int *)((int)puVar61 + -0x1c0);
      goto code_r0x0c14e988;
    }
    *(ushort **)((int)puVar61 + -0x1a8) = puVar39;
    *(uint **)((int)puVar61 + -0x1a4) = puVar38;
    *(int *)((int)puVar61 + -0x19c) = iVar45;
    *(int *)((int)puVar61 + -0x1ac) = iVar36;
    do {
      while( true ) {
        iVar32 = (int)((uint)(*(byte *)((int)puVar39 + 1) >> 3) * 0x83a) >> 8;
        iVar36 = (int)((((uint)*puVar39 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar45 = (int)(((byte)*puVar39 & 0x1f) * 0x83a) >> 8;
        uVar27 = (uint)*(byte *)((int)puVar12 + 0x22);
        if (uVar27 != 2) break;
        uVar51 = (uint)*(byte *)((int)puVar38 + 1) - iVar36;
        uVar13 = (uint)*(byte *)((int)puVar38 + 2) - iVar32;
        uVar27 = (uint)(byte)*puVar38 - iVar45;
        uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
        uVar51 = uVar51 & ~((int)uVar51 >> 0x1f) & 0xff;
        uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
code_r0x0c14f164:
        uVar52 = *puVar38;
        uVar57 = uVar27 | uVar51 << 8 | uVar13 << 0x10 | uVar21 << 0x18;
        *(uint *)((int)puVar61 + -0x17c) = uVar52;
        *(uint *)((int)puVar61 + -0x180) = uVar57;
        uVar52 = uVar52 >> 0x18;
        uVar25 = uVar21;
        if ((uVar21 < 0xfd) && (2 < uVar52)) {
          uVar25 = uVar52;
          if (uVar21 < 3) {
            uVar27 = (uint)*(byte *)((int)puVar61 + -0x17c);
            uVar51 = (uint)*(byte *)((int)puVar61 + -0x17b);
            uVar13 = (uint)*(byte *)((int)puVar61 + -0x17a);
          }
          else if (uVar52 == 0xff) {
            iVar32 = 0xff - uVar21;
            uVar13 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17a) +
                     (int)(short)uVar2 * (int)(short)uVar13) * 0x10000 >> 0x18;
            uVar51 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17b) +
                     (int)(short)uVar2 * (int)(short)uVar51) * 0x10000 >> 0x18;
            uVar27 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x17c) +
                     (int)(short)uVar2 * (int)(short)uVar27) * 0x10000 >> 0x18;
          }
          else {
            if ((*(byte *)((int)puVar61 + -0x149) != uVar52) ||
               (*(byte *)((int)puVar61 + -0x14d) != uVar21)) {
              uVar25 = ~((int)((0xff - uVar52) * (0xff - uVar21)) >> 8);
              *(char *)((int)puVar61 + -0x144) = (char)uVar25;
              if (*(char *)((int)puVar61 + -0x143) == '\0') goto code_r0x0c15017e;
              *(char *)((int)puVar61 + -0x143) =
                   (char)(*(uint *)((int)puVar61 + -0x1c8) / (uVar25 & 0xff));
            }
            if ((*(int *)((int)puVar61 + -0x17c) == *(int *)((int)puVar61 + -0x14c)) &&
               (*(uint *)((int)puVar61 + -0x150) == uVar57)) {
              uVar27 = (uint)*(byte *)((int)puVar61 + -0x148);
              uVar51 = (uint)*(byte *)((int)puVar61 + -0x147);
              uVar13 = (uint)*(byte *)((int)puVar61 + -0x146);
              uVar25 = (uint)*(byte *)((int)puVar61 + -0x145);
            }
            else {
              *(undefined4 *)((int)puVar61 + -0x150) = *(undefined4 *)((int)puVar61 + -0x180);
              *(undefined4 *)((int)puVar61 + -0x14c) = *(undefined4 *)((int)puVar61 + -0x17c);
              uVar25 = (uint)*(byte *)((int)puVar61 + -0x143);
              uVar52 = uVar27;
              uVar57 = uVar51;
              uVar29 = uVar13;
              if ((uVar25 < 0xfd) &&
                 (uVar52 = (uint)*(byte *)((int)puVar61 + -0x17c),
                 uVar57 = (uint)*(byte *)((int)puVar61 + -0x17b),
                 uVar29 = (uint)*(byte *)((int)puVar61 + -0x17a), 2 < uVar25)) {
                iVar32 = 0xff - uVar25;
                uVar52 = (uVar25 * uVar27 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x17c)) *
                         0x10000 >> 0x18;
                uVar57 = (uVar25 * uVar51 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x17b)) *
                         0x10000 >> 0x18;
                uVar29 = (uVar13 * uVar25 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x17a)) *
                         0x10000 >> 0x18;
              }
              *(uint *)((int)puVar61 + -0x148) =
                   uVar52 | uVar57 << 8 | uVar29 << 0x10 |
                   (uint)*(byte *)((int)puVar61 + -0x144) << 0x18;
              uVar25 = (uint)*(byte *)((int)puVar61 + -0x144);
              uVar27 = uVar52;
              uVar51 = uVar57;
              uVar13 = uVar29;
            }
          }
        }
        puVar39 = puVar39 + 1;
        *puVar38 = uVar27 | uVar51 << 8 | uVar13 << 0x10 | uVar25 << 0x18;
        puVar38 = puVar38 + 1;
        if (puVar48 == puVar39) goto code_r0x0c14f1ae;
      }
      if (uVar27 == 3) {
        uVar13 = iVar32 * (uint)*(byte *)((int)puVar38 + 2) * 0x10000 >> 0x18;
        uVar51 = iVar36 * (uint)*(byte *)((int)puVar38 + 1) * 0x10000 >> 0x18;
        uVar27 = iVar45 * (uint)(byte)*puVar38 * 0x10000 >> 0x18;
        goto code_r0x0c14f164;
      }
      if (uVar27 == 1) {
        uVar13 = (uint)*(byte *)((int)puVar38 + 2) + iVar32;
        uVar51 = (uint)*(byte *)((int)puVar38 + 1) + iVar36;
        uVar27 = (uint)(byte)*puVar38 + iVar45;
        if (0xfe < uVar13) {
          uVar13 = 0xff;
        }
        if (0xfe < uVar51) {
          uVar51 = 0xff;
        }
        if (0xfe < uVar27) {
          uVar27 = 0xff;
        }
        uVar13 = uVar13 & 0xff;
        uVar51 = uVar51 & 0xff;
        uVar27 = uVar27 & 0xff;
        goto code_r0x0c14f164;
      }
      *(uint *)((int)puVar61 + -0x1d4) = uVar27;
      *(undefined4 *)((int)puVar61 + -0x1d8) = 0x2cbdb2c4;
      puVar39 = puVar39 + 1;
      FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
      puVar38 = puVar38 + 1;
    } while (puVar48 != puVar39);
code_r0x0c14f1ae:
    puVar39 = *(ushort **)((int)puVar61 + -0x1a8);
    puVar38 = *(uint **)((int)puVar61 + -0x1a4);
    iVar45 = *(int *)((int)puVar61 + -0x19c);
    iVar36 = *(int *)((int)puVar61 + -0x1ac);
code_r0x0c14f1b8:
    iVar32 = 0;
  }
  iVar36 = iVar36 + 1;
  puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1b8));
  puVar39 = (ushort *)((int)puVar39 + iVar45);
  puVar48 = (ushort *)((int)puVar48 + iVar45);
  if (*(int *)((int)puVar61 + -0x1b4) == iVar36) {
    return;
  }
  goto code_r0x0c14e7a8;
LAB_0c14df4c:
  FUN_0c14d31c();
LAB_0c14df50:
  cVar26 = 'h';
  *(undefined4 *)((int)puVar61 + -0x90) = 0x2cbda4e4;
  *(undefined4 *)((int)puVar61 + -0x8c) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  uVar34 = 0xc14df6b;
  FUN_0c173b98();
  uVar51 = uRam0000002a;
  uVar27 = uRam00000026;
  uVar21 = uRam00000022;
  puVar35 = puRam0000001e;
  *(undefined4 *)((int)puVar61 + -0x94) = uVar34;
  *(byte **)((int)puVar61 + -0x98) = pbVar49;
  *(undefined4 **)((int)puVar61 + -0x9c) = puVar46;
  *(uint **)((int)puVar61 + -0xa0) = puVar44;
  *(uint **)((int)puVar61 + -0xa4) = puVar18;
  *(uint **)((int)puVar61 + -0xa8) = puVar38;
  *(uint **)((int)puVar61 + -0xac) = puVar14;
  *(undefined4 *)((int)puVar61 + -0xb0) = 0x2cbdb2ac;
  *(int *)((int)puVar61 + -0xb4) = (int)cVar26;
  *(undefined4 *)((int)puVar61 + -0xe4) = uRam0000001a;
  bVar3 = uRam0000002e._3_1_;
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -200),0,4);
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0xc4),0,4);
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0xc0),0,4);
  *(undefined2 *)((int)puVar61 + -0xbc) = 0xffff;
  if (uVar27 == 0) {
    if (bVar3 < 0xfd) {
      uVar13 = FUN_0c174cec(uRam0000002e,bVar3);
      *(uint *)((int)puVar61 + -0xd4) = uVar13;
      if ((0 < (int)puVar35) && (0 < *(int *)((int)puVar61 + -0xe4))) {
        *(uint **)((int)puVar61 + -0xec) = puVar35;
        puVar35 = *(uint **)((int)puVar61 + -0xe4);
        puVar44 = (uint *)((int)puVar61 + -0xcc);
        *(uint *)((int)puVar61 + -0xf0) = uVar21;
        iVar32 = 0;
        puVar38 = puRam00000016;
        do {
          puVar14 = (uint *)0x0;
          *(int *)((int)puVar61 + -0xe8) = iVar32;
          *(uint **)((int)puVar61 + -0xe4) = puVar38;
          puVar18 = puVar38;
          do {
            uVar27 = *(uint *)(*(int *)((int)puVar61 + -0xe4) + (int)puVar14 * 4);
            *(uint *)((int)puVar61 + -0xd0) = uVar13;
            *puVar44 = uVar27;
            uVar27 = (uint)*(byte *)((int)puVar61 + -0xc9);
            uVar25 = uVar13 >> 0x18;
            if ((uVar13 < 0xfd000000) && (2 < uVar27)) {
              if (uVar25 < 3) {
                puVar28 = (uint *)(uint)*(byte *)((int)puVar61 + -0xcc);
                uVar52 = (uint)*(byte *)((int)puVar61 + -0xcb);
                uVar57 = (uint)*(byte *)((int)puVar61 + -0xca);
              }
              else if (uVar27 == 0xff) {
                iVar32 = 0xff - uVar25;
                uVar57 = (*(byte *)((int)puVar61 + -0xce) * uVar25 +
                         iVar32 * (uint)*(byte *)((int)puVar61 + -0xca)) * 0x10000 >> 0x18;
                uVar21 = (uint)*(byte *)((int)puVar61 + -0xd0);
                uVar52 = (*(byte *)((int)puVar61 + -0xcf) * uVar25 +
                         iVar32 * (uint)*(byte *)((int)puVar61 + -0xcb)) * 0x10000 >> 0x18;
                puVar28 = (uint *)((uVar21 * uVar25 + iVar32 * (uint)*(byte *)((int)puVar61 + -0xcc)
                                   ) * 0x10000 >> 0x18);
              }
              else {
                if ((*(byte *)((int)puVar61 + -0xc1) != uVar27) ||
                   (*(byte *)((int)puVar61 + -0xc5) != uVar25)) {
                  uVar27 = 0xff - uVar27;
                  uVar52 = ~((int)(uVar27 * (0xff - uVar25)) >> 8);
                  *(char *)((int)puVar61 + -0xbc) = (char)uVar52;
                  if (*(char *)((int)puVar61 + -0xbb) == '\0') goto LAB_0c14e6f0;
                  *(char *)((int)puVar61 + -0xbb) = (char)((uVar25 * 0xff) / (uVar52 & 0xff));
                }
                if ((*(int *)((int)puVar61 + -0xcc) == *(int *)((int)puVar61 + -0xc4)) &&
                   (*(int *)((int)puVar61 + -200) == *(int *)((int)puVar61 + -0xd0))) {
                  puVar28 = (uint *)(uint)*(byte *)((int)puVar61 + -0xc0);
                  uVar52 = (uint)*(byte *)((int)puVar61 + -0xbf);
                  uVar57 = (uint)*(byte *)((int)puVar61 + -0xbe);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0xbd);
                }
                else {
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0xbb);
                  *(undefined4 *)((int)puVar61 + -200) = *(undefined4 *)((int)puVar61 + -0xd0);
                  *(undefined4 *)((int)puVar61 + -0xc4) = *(undefined4 *)((int)puVar61 + -0xcc);
                  puVar38 = (uint *)(uint)*(byte *)((int)puVar61 + -0xcc);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0xcb);
                  uVar51 = (uint)*(byte *)((int)puVar61 + -0xca);
                  uVar52 = (uint)*(byte *)((int)puVar61 + -0xcf);
                  uVar57 = (uint)*(byte *)((int)puVar61 + -0xce);
                  puVar28 = (uint *)(uint)*(byte *)((int)puVar61 + -0xd0);
                  if ((uVar27 < 0xfd) &&
                     (uVar52 = uVar21, uVar57 = uVar51, puVar28 = puVar38, 2 < uVar27)) {
                    iVar32 = 0xff - uVar27;
                    uVar51 = *(byte *)((int)puVar61 + -0xce) * uVar27 + iVar32 * uVar51;
                    uVar21 = uVar27 * *(byte *)((int)puVar61 + -0xcf) + iVar32 * uVar21;
                    uVar52 = uVar21 * 0x10000 >> 0x18;
                    uVar57 = uVar51 * 0x10000 >> 0x18;
                    puVar28 = (uint *)((uVar27 * (int)(uint)*(byte *)((int)puVar61 + -0xd0) +
                                       iVar32 * (int)puVar38) * 0x10000 >> 0x18);
                  }
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0xbc);
                  *(uint *)((int)puVar61 + -0xc0) =
                       (uint)puVar28 | uVar52 << 8 | uVar57 << 0x10 | uVar27 << 0x18;
                }
              }
            }
            else {
              puVar28 = (uint *)(uint)*(byte *)((int)puVar61 + -0xd0);
              uVar52 = (uint)*(byte *)((int)puVar61 + -0xcf);
              uVar57 = (uint)*(byte *)((int)puVar61 + -0xce);
              uVar27 = uVar25;
            }
            puVar14 = (uint *)((int)puVar14 + 1);
            *puVar18 = (uint)puVar28 | uVar52 << 8 | uVar57 << 0x10 | uVar27 << 0x18;
            puVar18 = puVar18 + 1;
          } while (puVar35 != puVar14);
          puVar38 = (uint *)(*(int *)((int)puVar61 + -0xe4) + *(int *)((int)puVar61 + -0xf0));
          iVar32 = *(int *)((int)puVar61 + -0xe8) + 1;
          if (*(int *)((int)puVar61 + -0xec) == iVar32) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar27 = FUN_0c174d44(uRam0000002e);
      if (0 < (int)puVar35) {
        iVar32 = *(int *)((int)puVar61 + -0xe4);
        uVar51 = (iVar32 - 0x11U >> 4) + 1;
        puVar38 = (uint *)0x0;
        puVar44 = puRam00000016;
        do {
          if (iVar32 < 0x11) {
            iVar45 = 0;
          }
          else {
            uVar13 = 0;
            puVar18 = puVar44;
            do {
              uVar13 = uVar13 + 1;
              *puVar18 = uVar27;
              puVar18[1] = uVar27;
              puVar18[2] = uVar27;
              puVar18[3] = uVar27;
              puVar18[4] = uVar27;
              puVar18[5] = uVar27;
              puVar18[6] = uVar27;
              puVar18[7] = uVar27;
              puVar18[8] = uVar27;
              puVar18[9] = uVar27;
              puVar18[10] = uVar27;
              puVar18[0xb] = uVar27;
              puVar18[0xc] = uVar27;
              puVar18[0xd] = uVar27;
              puVar18[0xe] = uVar27;
              puVar18[0xf] = uVar27;
              puVar18 = puVar18 + 0x10;
              iVar45 = uVar51 * 0x10;
            } while (uVar13 < uVar51);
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
          puVar38 = (uint *)((int)puVar38 + 1);
          puVar44 = (uint *)((int)puVar44 + uVar21);
        } while (puVar35 != puVar38);
        return;
      }
    }
  }
  else if (bVar3 < 0xfd) {
    uVar34 = FUN_0c174cec(uRam0000002e,bVar3);
    *(undefined4 *)((int)puVar61 + -0xdc) = uVar34;
    if (0 < (int)puVar35) {
      *(uint *)((int)puVar61 + -0xfc) = uVar21;
      *(uint **)((int)puVar61 + -0xf8) = puVar35;
      iVar32 = 0;
      pbVar49 = (byte *)(uVar27 + *(int *)((int)puVar61 + -0xe4) + -1);
      uVar13 = uVar51;
      puVar35 = puRam00000016;
      do {
        if (0 < *(int *)((int)puVar61 + -0xe4)) {
          *(uint **)((int)puVar61 + -0xec) = puVar35;
          *(uint *)((int)puVar61 + -0xe8) = uVar51;
          *(int *)((int)puVar61 + -0xf4) = iVar32;
          *(uint *)((int)puVar61 + -0xf0) = uVar27;
          pbVar40 = (byte *)(uVar27 - 1);
          puVar44 = (uint *)((int)puVar61 + -0xcc);
          puVar38 = puVar35;
          do {
            pbVar40 = pbVar40 + 1;
            uVar51 = *puVar38;
            uVar25 = (int)(short)(ushort)*pbVar40 * (int)(short)(ushort)bVar3;
            uVar27 = uVar25 >> 8;
            *(char *)((int)puVar61 + -0xd9) = (char)(uVar25 >> 8);
            *puVar44 = uVar51;
            *(undefined4 *)((int)puVar61 + -0xd0) = *(undefined4 *)((int)puVar61 + -0xdc);
            uVar51 = (uint)*(byte *)((int)puVar61 + -0xc9);
            uVar25 = (int)uVar25 >> 8;
            if (uVar51 < 3) {
              uVar25 = (uint)*(byte *)((int)puVar61 + -0xd0);
              uVar52 = (uint)*(byte *)((int)puVar61 + -0xcf);
              uVar57 = (uint)*(byte *)((int)puVar61 + -0xce);
              uVar51 = uVar27;
            }
            else if (uVar25 < 3) {
              uVar25 = (uint)*(byte *)((int)puVar61 + -0xcc);
              uVar52 = (uint)*(byte *)((int)puVar61 + -0xcb);
              uVar57 = (uint)*(byte *)((int)puVar61 + -0xca);
            }
            else if (uVar51 == 0xff) {
              iVar32 = 0xff - uVar25;
              uVar57 = (uVar25 * *(byte *)((int)puVar61 + -0xce) +
                       iVar32 * (uint)*(byte *)((int)puVar61 + -0xca)) * 0x10000 >> 0x18;
              uVar21 = (uint)*(byte *)((int)puVar61 + -0xd0);
              uVar52 = (uVar25 * *(byte *)((int)puVar61 + -0xcf) +
                       iVar32 * (uint)*(byte *)((int)puVar61 + -0xcb)) * 0x10000 >> 0x18;
              uVar25 = (uVar25 * uVar21 + iVar32 * (uint)*(byte *)((int)puVar61 + -0xcc)) * 0x10000
                       >> 0x18;
            }
            else {
              if ((*(byte *)((int)puVar61 + -0xc1) == uVar51) &&
                 (*(byte *)((int)puVar61 + -0xc5) == uVar27)) {
                iVar32 = *(int *)((int)puVar61 + -0xd0);
                if (*(int *)((int)puVar61 + -0xcc) == *(int *)((int)puVar61 + -0xc4)) {
LAB_0c14e2e8:
                  if (*(int *)((int)puVar61 + -200) == iVar32) {
                    uVar25 = (uint)*(byte *)((int)puVar61 + -0xc0);
                    uVar52 = (uint)*(byte *)((int)puVar61 + -0xbf);
                    uVar57 = (uint)*(byte *)((int)puVar61 + -0xbe);
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0xbd);
                    goto LAB_0c14e220;
                  }
                }
              }
              else {
                uVar52 = ~((int)((0xff - uVar25) * (0xff - uVar51)) >> 8);
                *(char *)((int)puVar61 + -0xbc) = (char)uVar52;
                uVar51 = uVar13;
                if (*(char *)((int)puVar61 + -0xbb) == '\0') goto LAB_0c14e6d6;
                iVar32 = *(int *)((int)puVar61 + -0xd0);
                *(char *)((int)puVar61 + -0xbb) = (char)((uVar25 * 0xff) / (uVar52 & 0xff));
                if (*(int *)((int)puVar61 + -0xcc) == *(int *)((int)puVar61 + -0xc4))
                goto LAB_0c14e2e8;
              }
              uVar27 = (uint)*(byte *)((int)puVar61 + -0xbb);
              *(undefined4 *)((int)puVar61 + -200) = *(undefined4 *)((int)puVar61 + -0xd0);
              *(undefined4 *)((int)puVar61 + -0xc4) = *(undefined4 *)((int)puVar61 + -0xcc);
              uVar21 = (uint)*(byte *)((int)puVar61 + -0xcb);
              uVar13 = (uint)*(byte *)((int)puVar61 + -0xca);
              uVar52 = (uint)*(byte *)((int)puVar61 + -0xcf);
              uVar57 = (uint)*(byte *)((int)puVar61 + -0xce);
              uVar25 = (uint)*(byte *)((int)puVar61 + -0xd0);
              if ((uVar27 < 0xfd) &&
                 (uVar52 = uVar21, uVar57 = uVar13, uVar25 = (uint)*(byte *)((int)puVar61 + -0xcc),
                 2 < uVar27)) {
                puVar35 = (uint *)(0xff - uVar27);
                uVar13 = *(byte *)((int)puVar61 + -0xce) * uVar27 + (int)puVar35 * uVar13;
                uVar21 = uVar27 * *(byte *)((int)puVar61 + -0xcf) + (int)puVar35 * uVar21;
                uVar52 = uVar21 * 0x10000 >> 0x18;
                uVar57 = uVar13 * 0x10000 >> 0x18;
                uVar25 = (uVar27 * *(byte *)((int)puVar61 + -0xd0) +
                         (int)puVar35 * (uint)*(byte *)((int)puVar61 + -0xcc)) * 0x10000 >> 0x18;
              }
              uVar51 = (uint)*(byte *)((int)puVar61 + -0xbc);
              *(uint *)((int)puVar61 + -0xc0) =
                   uVar25 | uVar52 << 8 | uVar57 << 0x10 | uVar51 << 0x18;
            }
LAB_0c14e220:
            *puVar38 = uVar25 | uVar52 << 8 | uVar57 << 0x10 | uVar51 << 0x18;
            puVar38 = puVar38 + 1;
          } while (pbVar49 != pbVar40);
          puVar35 = *(uint **)((int)puVar61 + -0xec);
          uVar51 = *(uint *)((int)puVar61 + -0xe8);
          iVar32 = *(int *)((int)puVar61 + -0xf4);
          uVar27 = *(uint *)((int)puVar61 + -0xf0);
        }
        iVar32 = iVar32 + 1;
        puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar61 + -0xfc));
        uVar27 = uVar27 + uVar51;
        pbVar49 = pbVar49 + uVar51;
      } while (*(int *)((int)puVar61 + -0xf8) != iVar32);
    }
  }
  else {
    uVar34 = FUN_0c174cec(uRam0000002e,0xff);
    *(undefined4 *)((int)puVar61 + -0xe0) = uVar34;
    if (0 < (int)puVar35) {
      iVar32 = 0;
      *(uint *)((int)puVar61 + -0xf4) = uVar21;
      *(uint **)((int)puVar61 + -0xf0) = puVar35;
      pbVar49 = (byte *)(uVar27 + *(int *)((int)puVar61 + -0xe4) + -1);
      puVar38 = puRam00000016;
      do {
        if (0 < *(int *)((int)puVar61 + -0xe4)) {
          *(uint **)((int)puVar61 + -0xec) = puVar38;
          *(uint *)((int)puVar61 + -0xe8) = uVar51;
          pbVar40 = (byte *)(uVar27 - 1);
          do {
            pbVar40 = pbVar40 + 1;
            puVar44 = (uint *)(uint)*pbVar40;
            uVar13 = *puVar38;
            *(byte *)((int)puVar61 + -0xdd) = *pbVar40;
            *(uint *)((int)puVar61 + -0xd4) = uVar13;
            *(undefined4 *)((int)puVar61 + -0xd8) = *(undefined4 *)((int)puVar61 + -0xe0);
            puVar18 = (uint *)(uVar13 >> 0x18);
            if ((puVar44 < (uint *)0xfd) && ((uint *)0x2 < puVar18)) {
              if (puVar44 < (uint *)0x3) {
                uVar52 = (uint)*(byte *)((int)puVar61 + -0xd3);
                uVar13 = (uint)*(byte *)((int)puVar61 + -0xd4);
                uVar25 = (uint)*(byte *)((int)puVar61 + -0xd2);
              }
              else if (puVar18 == (uint *)0xff) {
                iVar45 = 0xff - (int)puVar44;
                uVar25 = ((uint)*(byte *)((int)puVar61 + -0xd6) * (int)puVar44 +
                         iVar45 * (uint)*(byte *)((int)puVar61 + -0xd2)) * 0x10000 >> 0x18;
                uVar21 = (uint)*(byte *)((int)puVar61 + -0xd8);
                uVar52 = ((uint)*(byte *)((int)puVar61 + -0xd7) * (int)puVar44 +
                         iVar45 * (uint)*(byte *)((int)puVar61 + -0xd3)) * 0x10000 >> 0x18;
                uVar13 = (uVar21 * (int)puVar44 + iVar45 * (uint)*(byte *)((int)puVar61 + -0xd4)) *
                         0x10000 >> 0x18;
              }
              else {
                if (((uint *)(uint)*(byte *)((int)puVar61 + -0xc1) == puVar18) &&
                   ((uint *)(uint)*(byte *)((int)puVar61 + -0xc5) == puVar44)) {
                  iVar45 = *(int *)((int)puVar61 + -0xd8);
                  if (*(int *)((int)puVar61 + -0xd4) == *(int *)((int)puVar61 + -0xc4)) {
LAB_0c14e318:
                    if (*(int *)((int)puVar61 + -200) == iVar45) {
                      uVar13 = (uint)*(byte *)((int)puVar61 + -0xc0);
                      uVar52 = (uint)*(byte *)((int)puVar61 + -0xbf);
                      uVar25 = (uint)*(byte *)((int)puVar61 + -0xbe);
                      puVar18 = (uint *)(uint)*(byte *)((int)puVar61 + -0xbd);
                      goto LAB_0c14e0ce;
                    }
                  }
                }
                else {
                  uVar13 = ~((0xff - (int)puVar18) * (0xff - (int)puVar44) >> 8);
                  *(char *)((int)puVar61 + -0xbc) = (char)uVar13;
                  if (*(char *)((int)puVar61 + -0xbb) == '\0') goto LAB_0c14e6d6;
                  iVar45 = *(int *)((int)puVar61 + -0xd8);
                  *(char *)((int)puVar61 + -0xbb) =
                       (char)((uint)((int)puVar44 * 0xff) / (uVar13 & 0xff));
                  if (*(int *)((int)puVar61 + -0xd4) == *(int *)((int)puVar61 + -0xc4))
                  goto LAB_0c14e318;
                }
                uVar57 = (uint)*(byte *)((int)puVar61 + -0xbb);
                *(undefined4 *)((int)puVar61 + -200) = *(undefined4 *)((int)puVar61 + -0xd8);
                *(undefined4 *)((int)puVar61 + -0xc4) = *(undefined4 *)((int)puVar61 + -0xd4);
                uVar21 = (uint)*(byte *)((int)puVar61 + -0xd3);
                uVar51 = (uint)*(byte *)((int)puVar61 + -0xd2);
                uVar13 = (uint)*(byte *)((int)puVar61 + -0xd8);
                uVar25 = (uint)*(byte *)((int)puVar61 + -0xd6);
                uVar52 = (uint)*(byte *)((int)puVar61 + -0xd7);
                if ((uVar57 < 0xfd) &&
                   (uVar13 = (uint)*(byte *)((int)puVar61 + -0xd4), uVar25 = uVar51, uVar52 = uVar21
                   , 2 < uVar57)) {
                  puVar35 = (uint *)(0xff - uVar57);
                  uVar51 = *(byte *)((int)puVar61 + -0xd6) * uVar57 + (int)puVar35 * uVar51;
                  uVar21 = uVar57 * *(byte *)((int)puVar61 + -0xd7) + (int)puVar35 * uVar21;
                  uVar13 = (uVar57 * *(byte *)((int)puVar61 + -0xd8) +
                           (int)puVar35 * (uint)*(byte *)((int)puVar61 + -0xd4)) * 0x10000 >> 0x18;
                  uVar25 = uVar51 * 0x10000 >> 0x18;
                  uVar52 = uVar21 * 0x10000 >> 0x18;
                }
                puVar18 = (uint *)(uint)*(byte *)((int)puVar61 + -0xbc);
                *(uint *)((int)puVar61 + -0xc0) =
                     uVar13 | uVar52 << 8 | uVar25 << 0x10 | (int)puVar18 << 0x18;
              }
            }
            else {
              uVar13 = (uint)*(byte *)((int)puVar61 + -0xd8);
              uVar52 = (uint)*(byte *)((int)puVar61 + -0xd7);
              uVar25 = (uint)*(byte *)((int)puVar61 + -0xd6);
              puVar18 = puVar44;
            }
LAB_0c14e0ce:
            *puVar38 = uVar13 | uVar52 << 8 | uVar25 << 0x10 | (int)puVar18 << 0x18;
            puVar38 = puVar38 + 1;
          } while (pbVar49 != pbVar40);
          puVar38 = *(uint **)((int)puVar61 + -0xec);
          uVar51 = *(uint *)((int)puVar61 + -0xe8);
        }
        iVar32 = iVar32 + 1;
        puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0xf4));
        uVar27 = uVar27 + uVar51;
        pbVar49 = pbVar49 + uVar51;
        if (*(int *)((int)puVar61 + -0xf0) == iVar32) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c15017e:
  FUN_0c14d31c();
LAB_0c150182:
  *(undefined4 *)((int)puVar61 + -0x1d8) = 0x2cbdb2e4;
  FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
  return;
code_r0x0c14e9b8:
  iVar45 = puVar12[2];
  *(undefined4 *)((int)puVar61 + -0x1a0) = puVar12[1];
  *(uint *)((int)puVar61 + -0x19c) = (uint)*(byte *)((int)puVar12 + 0x21);
  puVar38 = (uint *)*puVar12;
  *(undefined4 *)((int)puVar61 + -0x1a8) = puVar12[3];
  puVar24 = (uint3 *)puVar12[6];
  *(int *)((int)puVar61 + -0x1a4) = iVar45;
  *(undefined4 *)((int)puVar61 + -0x1ac) = puVar12[7];
  iVar32 = puVar12[4];
  *(undefined4 *)((int)puVar61 + -0x1b0) = puVar12[5];
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x140),0,4);
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x13c),0,4);
  FUN_0c17a1f8((undefined1 *)((int)puVar61 + -0x138),0,4);
  cVar26 = *(char *)((int)puVar12 + 0x22);
  *(undefined2 *)((int)puVar61 + -0x134) = 0xffff;
  if (cVar26 == '\0') {
    if (iVar32 == 0) {
      if (*(uint *)((int)puVar61 + -0x19c) < 0xfd) {
        if (0 < *(int *)((int)puVar61 + -0x1a4)) {
          iVar45 = *(int *)((int)puVar61 + -0x1a0);
          iVar32 = 0;
          do {
            if (0 < iVar45) {
              iVar36 = 0;
              *(uint3 **)((int)puVar61 + -0x1a0) = puVar24;
              *(int *)((int)puVar61 + -0x1b0) = iVar32;
              puVar35 = puVar38;
              do {
                uVar19 = (uint)(byte)*puVar24;
                uVar21 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) *
                         (int)(short)*(undefined4 *)((int)puVar61 + -0x19c);
                uVar29 = (uint)*(byte *)((int)puVar24 + 1);
                uVar57 = (uint)*(byte *)((int)puVar24 + 2);
                uVar25 = puVar38[iVar36];
                uVar51 = uVar21 >> 8;
                uVar52 = (uint)*puVar24 | uVar51 << 0x18;
                *(uint *)((int)puVar61 + -0x16c) = uVar25;
                iVar32 = (int)uVar21 >> 8;
                *(uint *)((int)puVar61 + -0x170) = uVar52;
                uVar55 = uVar25 >> 0x18;
                uVar21 = uVar57;
                uVar27 = uVar29;
                uVar13 = uVar19;
                if (0x2ffffff < uVar25) {
                  if (iVar32 < 3) {
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x16c);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x16b);
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x16a);
                    uVar51 = uVar55;
                  }
                  else if (uVar55 == 0xff) {
                    iVar58 = 0xff - iVar32;
                    uVar21 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x16a) + iVar32 * uVar57) *
                             0x10000 >> 0x18;
                    uVar27 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x16b) + iVar32 * uVar29) *
                             0x10000 >> 0x18;
                    uVar13 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x16c) + iVar32 * uVar19) *
                             0x10000 >> 0x18;
                    uVar51 = uVar55;
                  }
                  else {
                    if ((*(byte *)((int)puVar61 + -0x139) != uVar55) ||
                       (*(byte *)((int)puVar61 + -0x13d) != uVar51)) {
                      uVar51 = ~((int)((0xff - uVar55) * (0xff - iVar32)) >> 8);
                      *(char *)((int)puVar61 + -0x134) = (char)uVar51;
                      if (*(char *)((int)puVar61 + -0x133) == '\0') goto code_r0x0c15017e;
                      *(char *)((int)puVar61 + -0x133) =
                           (char)((uint)(iVar32 * 0xff) / (uVar51 & 0xff));
                    }
                    if ((*(int *)((int)puVar61 + -0x16c) == *(int *)((int)puVar61 + -0x13c)) &&
                       (uVar52 == *(uint *)((int)puVar61 + -0x140))) {
                      uVar13 = (uint)*(byte *)((int)puVar61 + -0x138);
                      uVar27 = (uint)*(byte *)((int)puVar61 + -0x137);
                      uVar21 = (uint)*(byte *)((int)puVar61 + -0x136);
                      uVar51 = (uint)*(byte *)((int)puVar61 + -0x135);
                    }
                    else {
                      *(undefined4 *)((int)puVar61 + -0x140) =
                           *(undefined4 *)((int)puVar61 + -0x170);
                      *(undefined4 *)((int)puVar61 + -0x13c) =
                           *(undefined4 *)((int)puVar61 + -0x16c);
                      uVar51 = (uint)*(byte *)((int)puVar61 + -0x133);
                      if ((uVar51 < 0xfd) &&
                         (uVar21 = (uint)*(byte *)((int)puVar61 + -0x16a),
                         uVar27 = (uint)*(byte *)((int)puVar61 + -0x16b),
                         uVar13 = (uint)*(byte *)((int)puVar61 + -0x16c), 2 < uVar51)) {
                        iVar32 = 0xff - uVar51;
                        uVar21 = (uVar57 * uVar51 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x16a))
                                 * 0x10000 >> 0x18;
                        uVar27 = (uVar51 * uVar29 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x16b))
                                 * 0x10000 >> 0x18;
                        uVar13 = (uVar51 * uVar19 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x16c))
                                 * 0x10000 >> 0x18;
                      }
                      *(uint *)((int)puVar61 + -0x138) =
                           uVar13 | uVar27 << 8 | uVar21 << 0x10 |
                           (uint)*(byte *)((int)puVar61 + -0x134) << 0x18;
                      uVar51 = (uint)*(byte *)((int)puVar61 + -0x134);
                    }
                  }
                }
                iVar36 = iVar36 + 1;
                puVar24 = puVar24 + 1;
                *puVar35 = uVar13 | uVar27 << 8 | uVar21 << 0x10 | uVar51 << 0x18;
                puVar35 = puVar35 + 1;
              } while (iVar45 != iVar36);
              puVar24 = *(uint3 **)((int)puVar61 + -0x1a0);
              iVar32 = *(int *)((int)puVar61 + -0x1b0);
            }
            iVar32 = iVar32 + 1;
            puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1a8));
            puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)puVar61 + -0x1ac));
          } while (*(int *)((int)puVar61 + -0x1a4) != iVar32);
        }
      }
      else if (0 < *(int *)((int)puVar61 + -0x1a4)) {
        iVar45 = *(int *)((int)puVar61 + -0x1a0);
        iVar32 = 0;
        do {
          if (0 < iVar45) {
            iVar36 = 0;
            *(int *)((int)puVar61 + -0x19c) = iVar32;
            puVar35 = puVar38;
            do {
              uVar27 = *(uint *)(puVar24 + iVar36);
              *(uint *)((int)puVar61 + -0x178) = uVar27;
              uVar21 = puVar38[iVar36];
              *(uint *)((int)puVar61 + -0x174) = uVar21;
              uVar51 = uVar27 >> 0x18;
              uVar21 = uVar21 >> 0x18;
              if ((uVar27 < 0xfd000000) && (2 < uVar21)) {
                if (uVar51 < 3) {
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x173);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0x174);
                  uVar25 = (uint)*(byte *)((int)puVar61 + -0x172);
                }
                else if (uVar21 == 0xff) {
                  iVar32 = 0xff - uVar51;
                  uVar25 = (*(byte *)((int)puVar61 + -0x176) * uVar51 +
                           iVar32 * (uint)*(byte *)((int)puVar61 + -0x172)) * 0x10000 >> 0x18;
                  uVar13 = (*(byte *)((int)puVar61 + -0x177) * uVar51 +
                           iVar32 * (uint)*(byte *)((int)puVar61 + -0x173)) * 0x10000 >> 0x18;
                  uVar27 = (*(byte *)((int)puVar61 + -0x178) * uVar51 +
                           iVar32 * (uint)*(byte *)((int)puVar61 + -0x174)) * 0x10000 >> 0x18;
                }
                else {
                  if ((*(byte *)((int)puVar61 + -0x139) != uVar21) ||
                     (*(byte *)((int)puVar61 + -0x13d) != uVar51)) {
                    uVar21 = ~((int)((0xff - uVar21) * (0xff - uVar51)) >> 8);
                    *(char *)((int)puVar61 + -0x134) = (char)uVar21;
                    if (*(char *)((int)puVar61 + -0x133) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)puVar61 + -0x133) = (char)((uVar51 * 0xff) / (uVar21 & 0xff));
                  }
                  if ((*(int *)((int)puVar61 + -0x174) == *(int *)((int)puVar61 + -0x13c)) &&
                     (*(int *)((int)puVar61 + -0x140) == *(int *)((int)puVar61 + -0x178))) {
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x138);
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x137);
                    uVar25 = (uint)*(byte *)((int)puVar61 + -0x136);
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x135);
                  }
                  else {
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x133);
                    *(undefined4 *)((int)puVar61 + -0x140) = *(undefined4 *)((int)puVar61 + -0x178);
                    *(undefined4 *)((int)puVar61 + -0x13c) = *(undefined4 *)((int)puVar61 + -0x174);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x178);
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x177);
                    uVar25 = (uint)*(byte *)((int)puVar61 + -0x176);
                    if ((uVar21 < 0xfd) &&
                       (uVar27 = (uint)*(byte *)((int)puVar61 + -0x174),
                       uVar13 = (uint)*(byte *)((int)puVar61 + -0x173),
                       uVar25 = (uint)*(byte *)((int)puVar61 + -0x172), 2 < uVar21)) {
                      iVar32 = 0xff - uVar21;
                      uVar27 = (uVar21 * *(byte *)((int)puVar61 + -0x178) +
                               iVar32 * (uint)*(byte *)((int)puVar61 + -0x174)) * 0x10000 >> 0x18;
                      uVar13 = (uVar21 * *(byte *)((int)puVar61 + -0x177) +
                               iVar32 * (uint)*(byte *)((int)puVar61 + -0x173)) * 0x10000 >> 0x18;
                      uVar25 = (*(byte *)((int)puVar61 + -0x176) * uVar21 +
                               iVar32 * (uint)*(byte *)((int)puVar61 + -0x172)) * 0x10000 >> 0x18;
                    }
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x134);
                    *(uint *)((int)puVar61 + -0x138) =
                         uVar27 | uVar13 << 8 | uVar25 << 0x10 | uVar21 << 0x18;
                  }
                }
              }
              else {
                uVar27 = (uint)*(byte *)((int)puVar61 + -0x178);
                uVar13 = (uint)*(byte *)((int)puVar61 + -0x177);
                uVar25 = (uint)*(byte *)((int)puVar61 + -0x176);
                uVar21 = uVar51;
              }
              iVar36 = iVar36 + 1;
              *puVar35 = uVar27 | uVar13 << 8 | uVar25 << 0x10 | uVar21 << 0x18;
              puVar35 = puVar35 + 1;
            } while (iVar45 != iVar36);
            iVar32 = *(int *)((int)puVar61 + -0x19c);
          }
          iVar32 = iVar32 + 1;
          puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1a8));
          puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)puVar61 + -0x1ac));
        } while (*(int *)((int)puVar61 + -0x1a4) != iVar32);
      }
    }
    else if (*(uint *)((int)puVar61 + -0x19c) < 0xfd) {
      if (0 < *(int *)((int)puVar61 + -0x1a4)) {
        iVar45 = 0;
        do {
          if (0 < *(int *)((int)puVar61 + -0x1a0)) {
            iVar36 = 0;
            *(uint3 **)((int)puVar61 + -0x1b8) = puVar24;
            *(int *)((int)puVar61 + -0x1b4) = iVar45;
            pbVar49 = (byte *)(iVar32 + -1);
            *(int *)((int)puVar61 + -0x1bc) = iVar32;
            puVar35 = puVar38;
            do {
              uVar19 = (uint)(byte)*puVar24;
              pbVar49 = pbVar49 + 1;
              uVar29 = (uint)*(byte *)((int)puVar24 + 1);
              uVar21 = (uint)*pbVar49 *
                       (int)(short)(ushort)*(byte *)((int)puVar24 + 3) *
                       (int)(short)*(undefined4 *)((int)puVar61 + -0x19c);
              uVar57 = (uint)*(byte *)((int)puVar24 + 2);
              uVar25 = puVar38[iVar36];
              uVar51 = uVar21 >> 0x10;
              uVar52 = (uint)*puVar24 | uVar51 << 0x18;
              *(uint *)((int)puVar61 + -0x15c) = uVar25;
              *(uint *)((int)puVar61 + -0x160) = uVar52;
              iVar32 = (int)uVar21 >> 0x10;
              uVar55 = uVar25 >> 0x18;
              uVar21 = uVar57;
              uVar27 = uVar29;
              uVar13 = uVar19;
              if (0x2ffffff < uVar25) {
                if (iVar32 < 3) {
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x15c);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0x15b);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x15a);
                  uVar51 = uVar55;
                }
                else if (uVar55 == 0xff) {
                  iVar45 = 0xff - iVar32;
                  uVar21 = (iVar45 * (uint)*(byte *)((int)puVar61 + -0x15a) + iVar32 * uVar57) *
                           0x10000 >> 0x18;
                  uVar27 = (iVar45 * (uint)*(byte *)((int)puVar61 + -0x15b) + iVar32 * uVar29) *
                           0x10000 >> 0x18;
                  uVar13 = (iVar45 * (uint)*(byte *)((int)puVar61 + -0x15c) + iVar32 * uVar19) *
                           0x10000 >> 0x18;
                  uVar51 = uVar55;
                }
                else {
                  if ((*(byte *)((int)puVar61 + -0x139) != uVar55) ||
                     (*(byte *)((int)puVar61 + -0x13d) != uVar51)) {
                    uVar51 = ~((int)((0xff - uVar55) * (0xff - iVar32)) >> 8);
                    *(char *)((int)puVar61 + -0x134) = (char)uVar51;
                    if (*(char *)((int)puVar61 + -0x133) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)puVar61 + -0x133) =
                         (char)((uint)(iVar32 * 0xff) / (uVar51 & 0xff));
                  }
                  if ((*(int *)((int)puVar61 + -0x15c) == *(int *)((int)puVar61 + -0x13c)) &&
                     (uVar52 == *(uint *)((int)puVar61 + -0x140))) {
                    uVar13 = (uint)*(byte *)((int)puVar61 + -0x138);
                    uVar27 = (uint)*(byte *)((int)puVar61 + -0x137);
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x136);
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0x135);
                  }
                  else {
                    *(undefined4 *)((int)puVar61 + -0x140) = *(undefined4 *)((int)puVar61 + -0x160);
                    *(undefined4 *)((int)puVar61 + -0x13c) = *(undefined4 *)((int)puVar61 + -0x15c);
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0x133);
                    if ((uVar51 < 0xfd) &&
                       (uVar21 = (uint)*(byte *)((int)puVar61 + -0x15a),
                       uVar27 = (uint)*(byte *)((int)puVar61 + -0x15b),
                       uVar13 = (uint)*(byte *)((int)puVar61 + -0x15c), 2 < uVar51)) {
                      iVar32 = 0xff - uVar51;
                      uVar21 = (uVar57 * uVar51 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x15a)) *
                               0x10000 >> 0x18;
                      uVar27 = (uVar51 * uVar29 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x15b)) *
                               0x10000 >> 0x18;
                      uVar13 = (uVar51 * uVar19 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x15c)) *
                               0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar61 + -0x138) =
                         uVar13 | uVar27 << 8 | uVar21 << 0x10 |
                         (uint)*(byte *)((int)puVar61 + -0x134) << 0x18;
                    uVar51 = (uint)*(byte *)((int)puVar61 + -0x134);
                  }
                }
              }
              *puVar35 = uVar13 | uVar27 << 8 | uVar21 << 0x10 | uVar51 << 0x18;
              iVar36 = iVar36 + 1;
              puVar24 = puVar24 + 1;
              puVar35 = puVar35 + 1;
            } while (*(int *)((int)puVar61 + -0x1a0) != iVar36);
            iVar32 = *(int *)((int)puVar61 + -0x1bc);
            puVar24 = *(uint3 **)((int)puVar61 + -0x1b8);
            iVar45 = *(int *)((int)puVar61 + -0x1b4);
          }
          iVar45 = iVar45 + 1;
          puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1a8));
          puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)puVar61 + -0x1ac));
          iVar32 = iVar32 + *(int *)((int)puVar61 + -0x1b0);
        } while (*(int *)((int)puVar61 + -0x1a4) != iVar45);
      }
    }
    else if (0 < *(int *)((int)puVar61 + -0x1a4)) {
      iVar45 = 0;
      do {
        if (0 < *(int *)((int)puVar61 + -0x1a0)) {
          iVar36 = 0;
          *(int *)((int)puVar61 + -0x1b8) = iVar45;
          *(int *)((int)puVar61 + -0x1b4) = iVar32;
          pbVar49 = (byte *)(iVar32 + -1);
          *(uint3 **)((int)puVar61 + -0x19c) = puVar24;
          puVar35 = puVar38;
          do {
            pbVar49 = pbVar49 + 1;
            uVar59 = (uint)(byte)*puVar24;
            uVar57 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) * (int)(short)(ushort)*pbVar49;
            uVar19 = (uint)*(byte *)((int)puVar24 + 1);
            uVar55 = (uint)*(byte *)((int)puVar24 + 2);
            uVar52 = puVar38[iVar36];
            uVar13 = uVar57 >> 8;
            uVar29 = (uint)*puVar24 | uVar13 << 0x18;
            *(uint *)((int)puVar61 + -0x164) = uVar52;
            *(uint *)((int)puVar61 + -0x168) = uVar29;
            uVar52 = uVar52 >> 0x18;
            uVar21 = (int)uVar57 >> 8;
            uVar27 = uVar55;
            uVar51 = uVar19;
            uVar25 = uVar59;
            if ((uVar57 < 0xfd00) && (2 < uVar52)) {
              if (uVar21 < 3) {
                uVar25 = (uint)*(byte *)((int)puVar61 + -0x164);
                uVar51 = (uint)*(byte *)((int)puVar61 + -0x163);
                uVar27 = (uint)*(byte *)((int)puVar61 + -0x162);
                uVar13 = uVar52;
              }
              else if (uVar52 == 0xff) {
                iVar32 = 0xff - uVar21;
                uVar27 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x162) + uVar21 * uVar55) *
                         0x10000 >> 0x18;
                uVar51 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x163) + uVar21 * uVar19) *
                         0x10000 >> 0x18;
                uVar25 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x164) + uVar21 * uVar59) *
                         0x10000 >> 0x18;
                uVar13 = uVar52;
              }
              else {
                if ((*(byte *)((int)puVar61 + -0x139) != uVar52) ||
                   (*(byte *)((int)puVar61 + -0x13d) != uVar13)) {
                  uVar13 = ~((int)((0xff - uVar52) * (0xff - uVar21)) >> 8);
                  *(char *)((int)puVar61 + -0x134) = (char)uVar13;
                  if (*(char *)((int)puVar61 + -0x133) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)puVar61 + -0x133) = (char)((uVar21 * 0xff) / (uVar13 & 0xff));
                }
                if ((*(int *)((int)puVar61 + -0x164) == *(int *)((int)puVar61 + -0x13c)) &&
                   (uVar29 == *(uint *)((int)puVar61 + -0x140))) {
                  uVar25 = (uint)*(byte *)((int)puVar61 + -0x138);
                  uVar51 = (uint)*(byte *)((int)puVar61 + -0x137);
                  uVar27 = (uint)*(byte *)((int)puVar61 + -0x136);
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x135);
                }
                else {
                  *(undefined4 *)((int)puVar61 + -0x140) = *(undefined4 *)((int)puVar61 + -0x168);
                  *(undefined4 *)((int)puVar61 + -0x13c) = *(undefined4 *)((int)puVar61 + -0x164);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x133);
                  if ((uVar21 < 0xfd) &&
                     (uVar27 = (uint)*(byte *)((int)puVar61 + -0x162),
                     uVar51 = (uint)*(byte *)((int)puVar61 + -0x163),
                     uVar25 = (uint)*(byte *)((int)puVar61 + -0x164), 2 < uVar21)) {
                    iVar32 = 0xff - uVar21;
                    uVar27 = (uVar55 * uVar21 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x162)) *
                             0x10000 >> 0x18;
                    uVar51 = (uVar21 * uVar19 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x163)) *
                             0x10000 >> 0x18;
                    uVar25 = (uVar21 * uVar59 + iVar32 * (uint)*(byte *)((int)puVar61 + -0x164)) *
                             0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar61 + -0x138) =
                       uVar25 | uVar51 << 8 | uVar27 << 0x10 |
                       (uint)*(byte *)((int)puVar61 + -0x134) << 0x18;
                  uVar13 = (uint)*(byte *)((int)puVar61 + -0x134);
                }
              }
            }
            *puVar35 = uVar25 | uVar51 << 8 | uVar27 << 0x10 | uVar13 << 0x18;
            iVar36 = iVar36 + 1;
            puVar24 = puVar24 + 1;
            puVar35 = puVar35 + 1;
          } while (*(int *)((int)puVar61 + -0x1a0) != iVar36);
          puVar24 = *(uint3 **)((int)puVar61 + -0x19c);
          iVar45 = *(int *)((int)puVar61 + -0x1b8);
          iVar32 = *(int *)((int)puVar61 + -0x1b4);
        }
        iVar45 = iVar45 + 1;
        puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1a8));
        puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)puVar61 + -0x1ac));
        iVar32 = iVar32 + *(int *)((int)puVar61 + -0x1b0);
      } while (*(int *)((int)puVar61 + -0x1a4) != iVar45);
    }
  }
  else if (0 < iVar45) {
    iVar45 = 0;
    iVar36 = *(int *)((int)puVar61 + -0x19c);
    do {
      if (*(int *)((int)puVar61 + -0x1a0) < 1) {
        if (iVar32 == 0) goto code_r0x0c14f3f4;
code_r0x0c14ebe0:
        iVar32 = iVar32 + *(int *)((int)puVar61 + -0x1b0);
      }
      else {
        if (iVar32 != 0) {
          iVar58 = *(int *)((int)puVar61 + -0x1a0) + -1 + iVar32;
          *(int *)((int)puVar61 + -0x1c0) = iVar45;
          *(uint **)((int)puVar61 + -0x1bc) = puVar38;
          *(int *)((int)puVar61 + -0x1b8) = iVar32;
          *(uint3 **)((int)puVar61 + -0x1b4) = puVar24;
          *(int *)((int)puVar61 + -0x19c) = iVar32 + -1;
          do {
            while( true ) {
              uVar27 = (uint)*(byte *)((int)puVar12 + 0x22);
              bVar1 = *(byte *)(*(int *)((int)puVar61 + -0x19c) + 1);
              *(byte **)((int)puVar61 + -0x19c) = (byte *)(*(int *)((int)puVar61 + -0x19c) + 1);
              bVar3 = (byte)*puVar24;
              uVar21 = iVar36 * (int)(short)(ushort)bVar1 *
                                (int)(short)(ushort)*(byte *)((int)puVar24 + 3);
              bVar1 = *(byte *)((int)puVar24 + 1);
              iVar32 = (int)uVar21 >> 0x10;
              bVar4 = *(byte *)((int)puVar24 + 2);
              uVar21 = uVar21 >> 0x10;
              if (uVar27 != 2) break;
              uVar27 = (uint)*(byte *)((int)puVar38 + 1) - (uint)bVar1;
              uVar13 = (uint)*(byte *)((int)puVar38 + 2) - (uint)bVar4;
              uVar51 = (uint)(byte)*puVar38 - (uint)bVar3;
              uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
              uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
              uVar51 = uVar51 & ~((int)uVar51 >> 0x1f) & 0xff;
code_r0x0c14ead4:
              uVar29 = *puVar38;
              *(uint *)((int)puVar61 + -0x154) = uVar29;
              uVar55 = uVar51 | uVar27 << 8 | uVar13 << 0x10 | uVar21 << 0x18;
              uVar29 = uVar29 >> 0x18;
              *(uint *)((int)puVar61 + -0x158) = uVar55;
              uVar25 = uVar27;
              uVar52 = uVar51;
              uVar57 = uVar13;
              if ((uVar21 != 0xfd) && (2 < uVar29)) {
                if (iVar32 < 3) {
                  uVar52 = (uint)*(byte *)((int)puVar61 + -0x154);
                  uVar25 = (uint)*(byte *)((int)puVar61 + -0x153);
                  uVar57 = (uint)*(byte *)((int)puVar61 + -0x152);
                  uVar21 = uVar29;
                }
                else if (uVar29 == 0xff) {
                  iVar45 = 0xff - iVar32;
                  uVar57 = (iVar45 * (uint)*(byte *)((int)puVar61 + -0x152) + iVar32 * uVar13) *
                           0x10000 >> 0x18;
                  uVar25 = (iVar45 * (uint)*(byte *)((int)puVar61 + -0x153) + iVar32 * uVar27) *
                           0x10000 >> 0x18;
                  uVar52 = (iVar45 * (uint)*(byte *)((int)puVar61 + -0x154) + iVar32 * uVar51) *
                           0x10000 >> 0x18;
                  uVar21 = uVar29;
                }
                else {
                  if ((*(byte *)((int)puVar61 + -0x139) != uVar29) ||
                     (*(byte *)((int)puVar61 + -0x13d) != uVar21)) {
                    uVar21 = ~((int)((0xff - uVar29) * (0xff - iVar32)) >> 8);
                    *(char *)((int)puVar61 + -0x134) = (char)uVar21;
                    if (*(char *)((int)puVar61 + -0x133) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)puVar61 + -0x133) =
                         (char)((uint)(iVar32 * 0xff) / (uVar21 & 0xff));
                  }
                  if ((*(int *)((int)puVar61 + -0x13c) == *(int *)((int)puVar61 + -0x154)) &&
                     (uVar55 == *(uint *)((int)puVar61 + -0x140))) {
                    uVar52 = (uint)*(byte *)((int)puVar61 + -0x138);
                    uVar25 = (uint)*(byte *)((int)puVar61 + -0x137);
                    uVar57 = (uint)*(byte *)((int)puVar61 + -0x136);
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x135);
                  }
                  else {
                    *(undefined4 *)((int)puVar61 + -0x140) = *(undefined4 *)((int)puVar61 + -0x158);
                    *(undefined4 *)((int)puVar61 + -0x13c) = *(undefined4 *)((int)puVar61 + -0x154);
                    bVar3 = *(byte *)((int)puVar61 + -0x133);
                    uVar21 = (uint)bVar3;
                    if ((uVar21 < 0xfd) &&
                       (uVar25 = (uint)*(byte *)((int)puVar61 + -0x153),
                       uVar52 = (uint)*(byte *)((int)puVar61 + -0x154),
                       uVar57 = (uint)*(byte *)((int)puVar61 + -0x152), 2 < uVar21)) {
                      iVar32 = 0xff - uVar21;
                      uVar25 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x153) +
                               (int)(short)uVar27 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar52 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x154) +
                               (int)(short)uVar51 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar57 = (iVar32 * (uint)*(byte *)((int)puVar61 + -0x152) +
                               (int)(short)(ushort)bVar3 * (int)(short)uVar13) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar61 + -0x138) =
                         uVar52 | uVar25 << 8 | uVar57 << 0x10 |
                         (uint)*(byte *)((int)puVar61 + -0x134) << 0x18;
                    uVar21 = (uint)*(byte *)((int)puVar61 + -0x134);
                  }
                }
              }
              iVar32 = *(int *)((int)puVar61 + -0x19c);
              *puVar38 = uVar52 | uVar25 << 8 | uVar57 << 0x10 | uVar21 << 0x18;
              puVar24 = puVar24 + 1;
              puVar38 = puVar38 + 1;
              if (iVar58 == iVar32) goto code_r0x0c14ebd8;
            }
            if (uVar27 == 3) {
              uVar13 = (uint)((int)(short)(ushort)*(byte *)((int)puVar38 + 2) *
                             (int)(short)(ushort)bVar4) >> 8;
              uVar27 = (uint)((int)(short)(ushort)*(byte *)((int)puVar38 + 1) *
                             (int)(short)(ushort)bVar1) >> 8;
              uVar51 = (uint)((int)(short)(ushort)(byte)*puVar38 * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c14ead4;
            }
            if (uVar27 == 1) {
              uVar13 = (uint)*(byte *)((int)puVar38 + 2) + (uint)bVar4;
              uVar27 = (uint)*(byte *)((int)puVar38 + 1) + (uint)bVar1;
              uVar51 = (uint)(byte)*puVar38 + (uint)bVar3;
              if (0xfe < uVar13) {
                uVar13 = 0xff;
              }
              if (0xfe < uVar27) {
                uVar27 = 0xff;
              }
              if (0xfe < uVar51) {
                uVar51 = 0xff;
              }
              uVar13 = uVar13 & 0xff;
              uVar27 = uVar27 & 0xff;
              uVar51 = uVar51 & 0xff;
              goto code_r0x0c14ead4;
            }
            *(uint *)((int)puVar61 + -0x1d4) = uVar27;
            *(undefined4 *)((int)puVar61 + -0x1d8) = 0x2cbdb2c4;
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            puVar24 = puVar24 + 1;
            puVar38 = puVar38 + 1;
          } while (iVar58 != *(int *)((int)puVar61 + -0x19c));
code_r0x0c14ebd8:
          iVar32 = *(int *)((int)puVar61 + -0x1b8);
          puVar24 = *(uint3 **)((int)puVar61 + -0x1b4);
          iVar45 = *(int *)((int)puVar61 + -0x1c0);
          puVar38 = *(uint **)((int)puVar61 + -0x1bc);
          goto code_r0x0c14ebe0;
        }
        *(int *)((int)puVar61 + -0x1bc) = iVar45;
        *(uint **)((int)puVar61 + -0x1b8) = puVar38;
        *(uint3 **)((int)puVar61 + -0x1b4) = puVar24;
        iVar32 = *(int *)((int)puVar61 + -0x1a0);
        *(undefined4 *)((int)puVar61 + -0x19c) = 0;
        do {
          uVar27 = (uint)*(byte *)((int)puVar12 + 0x22);
          uVar21 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) * (int)(short)iVar36;
          iVar45 = (int)uVar21 >> 8;
          bVar3 = (byte)*puVar24;
          bVar4 = *(byte *)((int)puVar24 + 1);
          bVar1 = *(byte *)((int)puVar24 + 2);
          uVar21 = uVar21 >> 8;
          if (uVar27 == 2) {
            uVar51 = (uint)*(byte *)((int)puVar38 + 2) - (uint)bVar1;
            uVar27 = (uint)*(byte *)((int)puVar38 + 1) - (uint)bVar4;
            uVar13 = (uint)(byte)*puVar38 - (uint)bVar3;
            uVar51 = uVar51 & ~((int)uVar51 >> 0x1f) & 0xff;
            uVar27 = uVar27 & ~((int)uVar27 >> 0x1f) & 0xff;
            uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
code_r0x0c14f252:
            uVar29 = *puVar38;
            uVar55 = uVar13 | uVar27 << 8 | uVar51 << 0x10 | uVar21 << 0x18;
            *(uint *)((int)puVar61 + -0x154) = uVar29;
            *(uint *)((int)puVar61 + -0x158) = uVar55;
            uVar29 = uVar29 >> 0x18;
            uVar25 = uVar27;
            uVar52 = uVar51;
            uVar57 = uVar13;
            if ((iVar45 < 0xfd) && (2 < uVar29)) {
              if (iVar45 < 3) {
                uVar57 = (uint)*(byte *)((int)puVar61 + -0x154);
                uVar25 = (uint)*(byte *)((int)puVar61 + -0x153);
                uVar52 = (uint)*(byte *)((int)puVar61 + -0x152);
                uVar21 = uVar29;
              }
              else if (uVar29 == 0xff) {
                iVar58 = 0xff - iVar45;
                uVar52 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x152) + iVar45 * uVar51) *
                         0x10000 >> 0x18;
                uVar25 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x153) + iVar45 * uVar27) *
                         0x10000 >> 0x18;
                uVar57 = (iVar58 * (uint)*(byte *)((int)puVar61 + -0x154) + iVar45 * uVar13) *
                         0x10000 >> 0x18;
                uVar21 = uVar29;
              }
              else {
                if ((*(byte *)((int)puVar61 + -0x139) != uVar29) ||
                   (*(byte *)((int)puVar61 + -0x13d) != uVar21)) {
                  uVar21 = ~((int)((0xff - uVar29) * (0xff - iVar45)) >> 8);
                  *(char *)((int)puVar61 + -0x134) = (char)uVar21;
                  if (*(char *)((int)puVar61 + -0x133) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)puVar61 + -0x133) = (char)((uint)(iVar45 * 0xff) / (uVar21 & 0xff))
                  ;
                }
                if ((*(int *)((int)puVar61 + -0x154) == *(int *)((int)puVar61 + -0x13c)) &&
                   (uVar55 == *(uint *)((int)puVar61 + -0x140))) {
                  uVar57 = (uint)*(byte *)((int)puVar61 + -0x138);
                  uVar25 = (uint)*(byte *)((int)puVar61 + -0x137);
                  uVar52 = (uint)*(byte *)((int)puVar61 + -0x136);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x135);
                }
                else {
                  *(undefined4 *)((int)puVar61 + -0x140) = *(undefined4 *)((int)puVar61 + -0x158);
                  *(undefined4 *)((int)puVar61 + -0x13c) = *(undefined4 *)((int)puVar61 + -0x154);
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x133);
                  if ((uVar21 < 0xfd) &&
                     (uVar25 = (uint)*(byte *)((int)puVar61 + -0x153),
                     uVar52 = (uint)*(byte *)((int)puVar61 + -0x152),
                     uVar57 = (uint)*(byte *)((int)puVar61 + -0x154), 2 < uVar21)) {
                    iVar45 = 0xff - uVar21;
                    uVar25 = (uVar21 * uVar27 + iVar45 * (uint)*(byte *)((int)puVar61 + -0x153)) *
                             0x10000 >> 0x18;
                    uVar52 = (uVar51 * uVar21 + iVar45 * (uint)*(byte *)((int)puVar61 + -0x152)) *
                             0x10000 >> 0x18;
                    uVar57 = (uVar21 * uVar13 + iVar45 * (uint)*(byte *)((int)puVar61 + -0x154)) *
                             0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar61 + -0x138) =
                       uVar57 | uVar25 << 8 | uVar52 << 0x10 |
                       (uint)*(byte *)((int)puVar61 + -0x134) << 0x18;
                  uVar21 = (uint)*(byte *)((int)puVar61 + -0x134);
                }
              }
            }
            *puVar38 = uVar57 | uVar25 << 8 | uVar52 << 0x10 | uVar21 << 0x18;
          }
          else {
            if (uVar27 == 3) {
              uVar51 = (uint)((int)(short)(ushort)*(byte *)((int)puVar38 + 2) *
                             (int)(short)(ushort)bVar1) >> 8;
              uVar27 = (uint)((int)(short)(ushort)*(byte *)((int)puVar38 + 1) *
                             (int)(short)(ushort)bVar4) >> 8;
              uVar13 = (uint)((int)(short)(ushort)(byte)*puVar38 * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c14f252;
            }
            if (uVar27 == 1) {
              uVar51 = (uint)*(byte *)((int)puVar38 + 2) + (uint)bVar1;
              uVar27 = (uint)*(byte *)((int)puVar38 + 1) + (uint)bVar4;
              if (0xfe < uVar51) {
                uVar51 = 0xff;
              }
              uVar13 = (uint)(byte)*puVar38 + (uint)bVar3;
              if (0xfe < uVar27) {
                uVar27 = 0xff;
              }
              if (0xfe < uVar13) {
                uVar13 = 0xff;
              }
              uVar51 = uVar51 & 0xff;
              uVar27 = uVar27 & 0xff;
              uVar13 = uVar13 & 0xff;
              goto code_r0x0c14f252;
            }
            *(uint *)((int)puVar61 + -0x1d4) = uVar27;
            *(undefined4 *)((int)puVar61 + -0x1d8) = 0x2cbdb2c4;
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          }
          iVar45 = *(int *)((int)puVar61 + -0x19c);
          puVar24 = puVar24 + 1;
          *(int *)((int)puVar61 + -0x19c) = iVar45 + 1;
          puVar38 = puVar38 + 1;
        } while (iVar32 != iVar45 + 1);
        iVar45 = *(int *)((int)puVar61 + -0x1bc);
        puVar38 = *(uint **)((int)puVar61 + -0x1b8);
        puVar24 = *(uint3 **)((int)puVar61 + -0x1b4);
code_r0x0c14f3f4:
        iVar32 = 0;
      }
      iVar45 = iVar45 + 1;
      puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar61 + -0x1a8));
      puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)puVar61 + -0x1ac));
    } while (*(int *)((int)puVar61 + -0x1a4) != iVar45);
  }
  return;
}


