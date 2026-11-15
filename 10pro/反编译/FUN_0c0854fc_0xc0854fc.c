// FUN_0c0854fc @ 0xc0854fc  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c086b84: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c086dd4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c086dd8) */

void FUN_0c0854fc(void)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  uint3 uVar9;
  undefined3 uVar10;
  undefined2 uVar11;
  ushort uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  uint uVar19;
  ushort *puVar20;
  undefined4 *extraout_r1;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  uint3 *puVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  undefined1 *puVar31;
  undefined2 *puVar32;
  undefined4 *puVar33;
  uint *puVar34;
  uint *puVar35;
  undefined2 *puVar36;
  undefined4 *puVar37;
  uint *puVar38;
  int iVar39;
  undefined4 *puVar40;
  undefined4 uVar41;
  ushort *puVar42;
  uint *unaff_r6;
  byte *pbVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  int iVar46;
  uint unaff_r8;
  uint *puVar47;
  undefined4 *unaff_r9;
  uint unaff_r10;
  int iVar48;
  ushort *puVar49;
  uint *unaff_r11;
  byte *pbVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  uint uVar56;
  undefined *puVar57;
  uint uVar58;
  int iVar59;
  undefined4 uVar60;
  uint uVar61;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar54 = &stack0xfffffff8;
  puVar38 = (uint *)0x2cb354fc;
  puVar35 = (uint *)0x2cb348d4;
  iVar24 = 0x256;
  iVar27 = 0x2cce09b8;
  uStack_10 = 0x2cb348d4;
  uStack_c = 0x2cb354fc;
  func_0x0c0a9fa0(3,0x2cb354ac);
  puVar57 = (undefined *)0xc08551d;
  func_0x0c0a8480();
  puVar54[iVar27] = 0xd4;
  puVar13 = (undefined4 *)((uint)puVar54 >> 6);
  *(undefined1 *)(iVar24 + 0x2cb354fc) = 0xd4;
  puVar37 = extraout_r1;
  puVar33 = &uStack_10;
code_r0x0c08552c:
  *(undefined **)((int)puVar33 + -4) = puVar57;
  *(uint **)((int)puVar33 + -8) = unaff_r11;
  *(uint *)((int)puVar33 + -0xc) = unaff_r10;
  *(undefined4 **)((int)puVar33 + -0x10) = unaff_r9;
  *(uint *)((int)puVar33 + -0x14) = unaff_r8;
  *(undefined1 **)((int)puVar33 + -0x18) = puVar54;
  *(uint **)((int)puVar33 + -0x1c) = unaff_r6;
  *(uint **)((int)puVar33 + -0x20) = puVar38;
  *(uint **)((int)puVar33 + -0x24) = puVar35;
  puVar38 = (uint *)((int)puVar33 + -0x88);
  *(undefined4 *)((int)puVar33 + -0x5c) = puVar13[1];
  iVar24 = puVar13[2];
  *(undefined4 *)((int)puVar33 + -100) = puVar13[3];
  puVar35 = (uint *)*puVar13;
  *(undefined4 *)((int)puVar33 + -0x68) = puVar13[7];
  pbVar43 = (byte *)puVar13[6];
  *(undefined4 *)((int)puVar33 + -0x58) = puVar13[4];
  *(undefined4 *)((int)puVar33 + -0x6c) = puVar13[5];
  bVar3 = *(byte *)((int)puVar13 + 0x21);
  pbVar50 = (byte *)(uint)bVar3;
  *(int *)((int)puVar33 + -0x60) = iVar24;
  *(uint **)((int)puVar33 + -0x70) = puVar35;
  *(byte **)((int)puVar33 + -0x54) = pbVar43;
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x38),0,4);
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x34),0,4);
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x30),0,4);
  *(undefined2 *)((int)puVar33 + -0x2c) = 0xffff;
  uVar2 = (ushort)bVar3;
  if (*(char *)((int)puVar13 + 0x22) == '\0') {
    if (*(int *)((int)puVar33 + -0x58) == 0) {
      if (pbVar50 < (byte *)0xfd) {
        if (0 < *(int *)((int)puVar33 + -0x60)) {
          if (pbVar50 < (byte *)0x3) {
            puVar13 = *(undefined4 **)((int)puVar33 + -0x70);
            puVar36 = *(undefined2 **)((int)puVar33 + -0x54);
            puVar40 = puVar13 + *(int *)((int)puVar33 + -0x5c);
            iVar24 = 0;
            do {
              if (0 < *(int *)((int)puVar33 + -0x5c)) {
                puVar22 = puVar13;
                puVar32 = puVar36;
                do {
                  while( true ) {
                    uVar7 = *(undefined1 *)(puVar32 + 1);
                    *(undefined4 *)((int)puVar33 + -0x48) = *puVar22;
                    uVar11 = *puVar32;
                    puVar32 = (undefined2 *)((int)puVar32 + (int)puVar37);
                    if (*(byte *)((int)puVar33 + -0x45) < 3) break;
                    puVar23 = puVar22 + 1;
                    *puVar22 = *(undefined4 *)((int)puVar33 + -0x48);
                    puVar22 = puVar23;
                    if (puVar23 == puVar40) goto LAB_0c08607c;
                  }
                  puVar23 = puVar22 + 1;
                  *puVar22 = CONCAT13(bVar3,CONCAT12(uVar7,uVar11));
                  puVar22 = puVar23;
                } while (puVar40 != puVar23);
              }
LAB_0c08607c:
              puVar13 = (undefined4 *)((int)puVar13 + *(int *)((int)puVar33 + -100));
              puVar40 = (undefined4 *)((int)puVar40 + *(int *)((int)puVar33 + -100));
              iVar24 = iVar24 + 1;
              puVar36 = (undefined2 *)((int)puVar36 + *(int *)((int)puVar33 + -0x68));
            } while (*(int *)((int)puVar33 + -0x60) != iVar24);
          }
          else {
            pbVar43 = *(byte **)((int)puVar33 + -0x54);
            *(undefined4 **)((int)puVar33 + -0x54) = puVar37;
            puVar37 = *(undefined4 **)((int)puVar33 + -0x5c);
            *(int *)((int)puVar33 + -0x5c) = 0xff - (int)pbVar50;
            puVar47 = *(uint **)((int)puVar33 + -0x70);
            *(int *)((int)puVar33 + -0x6c) = (int)pbVar50 * 0xff;
            iVar24 = 0;
            do {
              if (0 < (int)puVar37) {
                puVar13 = (undefined4 *)0x0;
                *(int *)((int)puVar33 + -0x74) = iVar24;
                *(byte **)((int)puVar33 + -0x70) = pbVar43;
                puVar34 = (uint *)((int)puVar33 + -0x48);
                puVar35 = puVar47;
                do {
                  bVar1 = *pbVar43;
                  uVar14 = (uint)bVar1;
                  bVar4 = pbVar43[1];
                  uVar21 = (uint)bVar4;
                  bVar8 = pbVar43[2];
                  uVar10 = *(undefined3 *)pbVar43;
                  uVar28 = (uint)bVar8;
                  *puVar34 = puVar47[(int)puVar13];
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0x45);
                  *(int *)((int)puVar33 + -0x4c) = CONCAT13(bVar3,uVar10);
                  pbVar16 = pbVar50;
                  if (2 < uVar52) {
                    if (uVar52 == 0xff) {
                      iVar24 = *(int *)((int)puVar33 + -0x5c);
                      uVar28 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x46) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar8) * 0x10000 >> 0x18;
                      uVar21 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x47) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                      uVar14 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x48) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                      pbVar16 = (byte *)0xff;
                    }
                    else {
                      if ((*(byte *)((int)puVar33 + -0x31) != uVar52) ||
                         ((byte *)(uint)*(byte *)((int)puVar33 + -0x35) != pbVar50)) {
                        uVar52 = ~((int)(*(int *)((int)puVar33 + -0x5c) * (0xff - uVar52)) >> 8);
                        puVar15 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2b);
                        *(char *)((int)puVar33 + -0x2c) = (char)uVar52;
                        if (puVar15 == (uint *)0x0) goto LAB_0c08612c;
                        *(char *)((int)puVar33 + -0x2b) =
                             (char)(*(uint *)((int)puVar33 + -0x6c) / (uVar52 & 0xff));
                      }
                      if ((*(int *)((int)puVar33 + -0x34) == *(int *)((int)puVar33 + -0x48)) &&
                         (*(int *)((int)puVar33 + -0x38) == CONCAT13(bVar3,uVar10))) {
                        uVar28 = (uint)*(byte *)((int)puVar33 + -0x2e);
                        uVar14 = (uint)*(byte *)((int)puVar33 + -0x30);
                        uVar21 = (uint)*(byte *)((int)puVar33 + -0x2f);
                        pbVar16 = (byte *)(uint)*(byte *)((int)puVar33 + -0x2d);
                      }
                      else {
                        *(undefined4 *)((int)puVar33 + -0x38) =
                             *(undefined4 *)((int)puVar33 + -0x4c);
                        *(uint *)((int)puVar33 + -0x58) = (uint)*(byte *)((int)puVar33 + -0x48);
                        *(undefined4 *)((int)puVar33 + -0x34) =
                             *(undefined4 *)((int)puVar33 + -0x48);
                        bVar5 = *(byte *)((int)puVar33 + -0x2b);
                        uVar52 = (uint)bVar5;
                        if (uVar52 < 0xfd) {
                          if (uVar52 < 3) {
                            uVar14 = *(uint *)((int)puVar33 + -0x58);
                            uVar21 = (uint)*(byte *)((int)puVar33 + -0x47);
                            uVar28 = (uint)*(byte *)((int)puVar33 + -0x46);
                          }
                          else {
                            iVar24 = 0xff - uVar52;
                            uVar14 = (uint)((iVar24 * *(int *)((int)puVar33 + -0x58) +
                                            (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar5) *
                                           0x10000) >> 0x18;
                            uVar21 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x47) +
                                     (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar5) *
                                     0x10000 >> 0x18;
                            uVar28 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x46) +
                                     (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar8) *
                                     0x10000 >> 0x18;
                          }
                        }
                        *(uint *)((int)puVar33 + -0x30) =
                             uVar14 & 0xff | uVar21 << 8 | uVar28 << 0x10 |
                             (int)(uint)*(byte *)((int)puVar33 + -0x2c) << 0x18;
                        pbVar16 = (byte *)(uint)*(byte *)((int)puVar33 + -0x2c);
                      }
                    }
                  }
                  puVar13 = (undefined4 *)((int)puVar13 + 1);
                  pbVar43 = pbVar43 + *(int *)((int)puVar33 + -0x54);
                  *puVar35 = uVar14 & 0xff | uVar21 << 8 | uVar28 << 0x10 | (int)pbVar16 << 0x18;
                  puVar35 = puVar35 + 1;
                } while (puVar37 != puVar13);
                iVar24 = *(int *)((int)puVar33 + -0x74);
                pbVar43 = *(byte **)((int)puVar33 + -0x70);
              }
              iVar24 = iVar24 + 1;
              puVar47 = (uint *)((int)puVar47 + *(int *)((int)puVar33 + -100));
              pbVar43 = pbVar43 + *(int *)((int)puVar33 + -0x68);
            } while (*(int *)((int)puVar33 + -0x60) != iVar24);
          }
        }
      }
      else if (puVar37 == (undefined4 *)0x4) {
        iVar24 = *(int *)((int)puVar33 + -0x5c);
        iVar27 = *(int *)((int)puVar33 + -0x60);
        if (0 < iVar27) {
          iVar51 = *(int *)((int)puVar33 + -0x68);
          iVar48 = *(int *)((int)puVar33 + -100);
          iVar59 = *(int *)((int)puVar33 + -0x70);
          iVar46 = *(int *)((int)puVar33 + -0x54);
          iVar39 = 0;
          do {
            iVar39 = iVar39 + 1;
            func_0x0c0ada18(iVar59,iVar46,iVar24 << 2);
            iVar59 = iVar59 + iVar48;
            iVar46 = iVar46 + iVar51;
          } while (iVar27 != iVar39);
        }
      }
      else {
        iVar24 = *(int *)((int)puVar33 + -0x60);
        if ((0 < iVar24) && (0 < *(int *)((int)puVar33 + -0x5c))) {
          iVar39 = *(int *)((int)puVar33 + -0x68);
          iVar59 = *(int *)((int)puVar33 + -100);
          puVar44 = *(undefined1 **)((int)puVar33 + -0x70);
          iVar27 = *(int *)((int)puVar33 + -0x58);
          puVar54 = *(undefined1 **)((int)puVar33 + -0x54);
          puVar18 = puVar44 + *(int *)((int)puVar33 + -0x5c) * 4;
          puVar55 = puVar54;
          puVar45 = puVar44;
          do {
            do {
              puVar31 = puVar44 + 4;
              puVar44[2] = puVar54[2];
              puVar44[1] = puVar54[1];
              uVar7 = *puVar54;
              puVar44[3] = 0xff;
              *puVar44 = uVar7;
              puVar54 = puVar54 + 3;
              puVar44 = puVar31;
            } while (puVar18 != puVar31);
            iVar27 = iVar27 + 1;
            puVar44 = puVar45 + iVar59;
            puVar54 = puVar55 + iVar39;
            puVar18 = puVar18 + iVar59;
            puVar55 = puVar54;
            puVar45 = puVar44;
          } while (iVar24 != iVar27);
        }
      }
    }
    else if (pbVar50 < (byte *)0xfd) {
      if (0 < *(int *)((int)puVar33 + -0x60)) {
        iVar27 = *(int *)((int)puVar33 + -0x58);
        puVar35 = *(uint **)((int)puVar33 + -0x70);
        iVar39 = *(int *)((int)puVar33 + -0x6c);
        puVar34 = (uint *)((iVar27 + *(int *)((int)puVar33 + -0x5c)) - 1);
        iVar24 = 0;
        do {
          if (0 < *(int *)((int)puVar33 + -0x5c)) {
            *(int *)((int)puVar33 + -0x70) = iVar39;
            *(int *)((int)puVar33 + -0x6c) = iVar27;
            *(int *)((int)puVar33 + -0x78) = iVar24;
            *(uint **)((int)puVar33 + -0x74) = puVar35;
            puVar25 = *(uint3 **)((int)puVar33 + -0x54);
            puVar29 = (uint *)(iVar27 - 1);
            do {
              puVar29 = (uint *)((int)puVar29 + 1);
              bVar3 = *(byte *)puVar29;
              uVar26 = *puVar35;
              uVar21 = (int)(short)(ushort)bVar3 * (int)(short)uVar2 >> 8;
              uVar58 = (uint)*(byte *)((int)puVar25 + 2);
              uVar53 = (uint)*(byte *)((int)puVar25 + 1);
              uVar9 = *puVar25;
              uVar30 = (uint)(byte)*puVar25;
              *(uint *)((int)puVar33 + -0x3c) = uVar26;
              puVar47 = (uint *)((uint)((int)(short)(ushort)bVar3 * (int)(short)uVar2) >> 8);
              puVar15 = (uint *)(uVar26 >> 0x18);
              uVar28 = uVar53;
              uVar52 = uVar58;
              uVar14 = uVar30;
              if (0x2ffffff < uVar26) {
                if (uVar21 < 3) {
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x3c);
                  uVar28 = (uint)*(byte *)((int)puVar33 + -0x3b);
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0x3a);
                  puVar47 = puVar15;
                }
                else if (puVar15 == (uint *)0xff) {
                  iVar24 = 0xff - uVar21;
                  uVar52 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3a) + uVar21 * uVar58) *
                           0x10000 >> 0x18;
                  uVar28 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3b) + uVar21 * uVar53) *
                           0x10000 >> 0x18;
                  uVar14 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3c) + uVar21 * uVar30) *
                           0x10000 >> 0x18;
                  puVar47 = puVar15;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)puVar33 + -0x31) != puVar15) ||
                     ((uint *)(uint)*(byte *)((int)puVar33 + -0x35) != puVar47)) {
                    uVar26 = ~((int)((0xff - (int)puVar15) * (0xff - uVar21)) >> 8);
                    puVar15 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2b);
                    *(char *)((int)puVar33 + -0x2c) = (char)uVar26;
                    if (puVar15 == (uint *)0x0) goto LAB_0c08612c;
                    *(char *)((int)puVar33 + -0x2b) = (char)((uVar21 * 0xff) / (uVar26 & 0xff));
                  }
                  uVar21 = (uint)uVar9 | (int)puVar47 << 0x18;
                  if ((*(int *)((int)puVar33 + -0x3c) == *(int *)((int)puVar33 + -0x34)) &&
                     (uVar21 == *(uint *)((int)puVar33 + -0x38))) {
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x30);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x2f);
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0x2e);
                    puVar47 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2d);
                  }
                  else {
                    *(undefined4 *)((int)puVar33 + -0x34) = *(undefined4 *)((int)puVar33 + -0x3c);
                    uVar26 = (uint)*(byte *)((int)puVar33 + -0x2b);
                    *(uint *)((int)puVar33 + -0x38) = uVar21;
                    *(uint *)((int)puVar33 + -0x58) = (uint)*(byte *)((int)puVar33 + -0x3c);
                    if ((uVar26 < 0xfd) &&
                       (uVar28 = (uint)*(byte *)((int)puVar33 + -0x3b),
                       uVar52 = (uint)*(byte *)((int)puVar33 + -0x3a),
                       uVar14 = (uint)*(byte *)((int)puVar33 + -0x3c), 2 < uVar26)) {
                      iVar24 = 0xff - uVar26;
                      uVar28 = (uVar26 * uVar53 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x3b)) *
                               0x10000 >> 0x18;
                      uVar52 = (uVar58 * uVar26 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x3a)) *
                               0x10000 >> 0x18;
                      uVar14 = (uVar26 * uVar30 + iVar24 * *(int *)((int)puVar33 + -0x58)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)puVar33 + -0x30) =
                         uVar14 | uVar28 << 8 | uVar52 << 0x10 |
                         (int)(uint)*(byte *)((int)puVar33 + -0x2c) << 0x18;
                    puVar47 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2c);
                  }
                }
              }
              puVar25 = (uint3 *)((int)puVar25 + (int)puVar37);
              *puVar35 = uVar14 | uVar28 << 8 | uVar52 << 0x10 | (int)puVar47 << 0x18;
              puVar35 = puVar35 + 1;
            } while (puVar34 != puVar29);
            iVar39 = *(int *)((int)puVar33 + -0x70);
            iVar27 = *(int *)((int)puVar33 + -0x6c);
            iVar24 = *(int *)((int)puVar33 + -0x78);
            puVar35 = *(uint **)((int)puVar33 + -0x74);
          }
          puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -100));
          iVar24 = iVar24 + 1;
          *(int *)((int)puVar33 + -0x54) =
               *(int *)((int)puVar33 + -0x54) + *(int *)((int)puVar33 + -0x68);
          iVar27 = iVar27 + iVar39;
          puVar34 = (uint *)((int)puVar34 + iVar39);
          if (*(int *)((int)puVar33 + -0x60) == iVar24) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < *(int *)((int)puVar33 + -0x60)) {
      iVar27 = *(int *)((int)puVar33 + -0x5c);
      puVar29 = *(uint **)((int)puVar33 + -0x70);
      pbVar43 = *(byte **)((int)puVar33 + -0x54);
      puVar35 = (uint *)(*(int *)((int)puVar33 + -0x58) - 1);
      iVar24 = 0;
LAB_0c085d1a:
      if (0 < iVar27) {
        *(uint **)((int)puVar33 + -0x58) = puVar29;
        *(int *)((int)puVar33 + -0x54) = iVar27;
        *(uint **)((int)puVar33 + -0x74) = puVar35;
        *(int *)((int)puVar33 + -0x70) = iVar24;
        puVar34 = (uint *)((int)puVar35 + iVar27);
        *(byte **)((int)puVar33 + -0x5c) = pbVar43;
        pbVar50 = pbVar43;
LAB_0c085dee:
        bVar1 = *pbVar43;
        bVar4 = pbVar43[1];
        bVar3 = pbVar43[2];
        puVar35 = (uint *)((int)puVar35 + 1);
        bVar8 = *(byte *)puVar35;
        puVar15 = (uint *)(uint)bVar8;
        uVar21 = *puVar29;
        uVar52 = CONCAT13(bVar8,*(undefined3 *)pbVar43);
        *(uint *)((int)puVar33 + -0x44) = uVar21;
        uVar28 = uVar21 >> 0x18;
        if ((puVar15 < (uint *)0xfd) && (2 < uVar28)) {
          if (puVar15 < (uint *)0x3) {
            *puVar29 = *(uint *)((int)puVar33 + -0x44);
            goto joined_r0x0c085e30;
          }
          if (uVar28 == 0xff) {
            iVar24 = 0xff - (int)puVar15;
            *(char *)((int)puVar33 + -0x3d) = (char)(uVar21 >> 0x18);
            *(char *)((int)puVar33 + -0x3e) =
                 (char)(iVar24 * (uint)*(byte *)((int)puVar33 + -0x42) +
                        (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar8 >> 8);
            *(char *)((int)puVar33 + -0x3f) =
                 (char)(iVar24 * (uint)*(byte *)((int)puVar33 + -0x43) +
                        (int)(short)(ushort)bVar8 * (int)(short)(ushort)bVar4 >> 8);
            *(char *)((int)puVar33 + -0x40) =
                 (char)(iVar24 * (uint)*(byte *)((int)puVar33 + -0x44) +
                        (int)(short)(ushort)bVar8 * (int)(short)(ushort)bVar1 >> 8);
            uVar52 = *(uint *)((int)puVar33 + -0x40);
            goto LAB_0c085de4;
          }
          if ((*(byte *)((int)puVar33 + -0x31) != uVar28) ||
             ((uint *)(uint)*(byte *)((int)puVar33 + -0x35) != puVar15)) {
            uVar21 = ~((int)((0xff - uVar28) * (0xff - (int)puVar15)) >> 8);
            puVar47 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2b);
            *(char *)((int)puVar33 + -0x2c) = (char)uVar21;
            if (puVar47 == (uint *)0x0) goto LAB_0c08612c;
            *(char *)((int)puVar33 + -0x2b) = (char)((uint)((int)puVar15 * 0xff) / (uVar21 & 0xff));
          }
          if ((*(int *)((int)puVar33 + -0x44) != *(int *)((int)puVar33 + -0x34)) ||
             (*(uint *)((int)puVar33 + -0x38) != uVar52)) {
            *(uint *)((int)puVar33 + -0x38) = uVar52;
            *(undefined4 *)((int)puVar33 + -0x34) = *(undefined4 *)((int)puVar33 + -0x44);
            uVar14 = (uint)*(byte *)((int)puVar33 + -0x2b);
            uVar21 = (uint)bVar3;
            uVar28 = (uint)bVar4;
            uVar52 = (uint)bVar1;
            if ((uVar14 < 0xfd) &&
               (uVar21 = (uint)*(byte *)((int)puVar33 + -0x42),
               uVar28 = (uint)*(byte *)((int)puVar33 + -0x43),
               uVar52 = (uint)*(byte *)((int)puVar33 + -0x44), 2 < uVar14)) {
              pbVar50 = (byte *)(0xff - uVar14);
              uVar21 = (bVar3 * uVar14 + (int)pbVar50 * (uint)*(byte *)((int)puVar33 + -0x42)) *
                       0x10000 >> 0x18;
              uVar28 = (uVar14 * bVar4 + (int)pbVar50 * (uint)*(byte *)((int)puVar33 + -0x43)) *
                       0x10000 >> 0x18;
              uVar52 = (uVar14 * bVar1 + (int)pbVar50 * (uint)*(byte *)((int)puVar33 + -0x44)) *
                       0x10000 >> 0x18;
            }
            *(uint *)((int)puVar33 + -0x30) =
                 uVar52 | uVar28 << 8 | uVar21 << 0x10 |
                 (uint)*(byte *)((int)puVar33 + -0x2c) << 0x18;
          }
          uVar52 = *(uint *)((int)puVar33 + -0x30);
        }
LAB_0c085de4:
        *puVar29 = uVar52;
joined_r0x0c085e30:
        pbVar43 = pbVar43 + (int)puVar37;
        puVar29 = puVar29 + 1;
        if (puVar34 == puVar35) goto LAB_0c085e32;
        goto LAB_0c085dee;
      }
      goto LAB_0c085e3e;
    }
  }
  else if (0 < iVar24) {
    iVar24 = *(int *)((int)puVar33 + -0x58);
    iVar27 = 0;
    *(undefined4 **)((int)puVar33 + -0x58) = puVar37;
    *puVar38 = (int)pbVar50 * 0xff;
    do {
      if (*(int *)((int)puVar33 + -0x5c) < 1) {
        if (iVar24 == 0) goto LAB_0c085b3e;
LAB_0c08574c:
        iVar24 = iVar24 + *(int *)((int)puVar33 + -0x6c);
      }
      else {
        puVar37 = puVar13;
        if (iVar24 != 0) {
          puVar47 = (uint *)(*(int *)((int)puVar33 + -0x5c) + -1 + iVar24);
          *(int *)((int)puVar33 + -0x74) = iVar27;
          *(int *)((int)puVar33 + -0x70) = iVar24;
          *(byte **)((int)puVar33 + -0x7c) = pbVar43;
          *(uint **)((int)puVar33 + -0x78) = puVar35;
          *(int *)((int)puVar33 + -0x54) = iVar24 + -1;
          do {
            uVar21 = (uint)*(byte *)((int)puVar13 + 0x22);
            uVar28 = (int)(short)(ushort)*(byte *)(*(int *)((int)puVar33 + -0x54) + 1) *
                     (int)(short)uVar2;
            *(byte **)((int)puVar33 + -0x54) = (byte *)(*(int *)((int)puVar33 + -0x54) + 1);
            puVar34 = (uint *)((int)uVar28 >> 8);
            bVar4 = pbVar43[2];
            bVar3 = pbVar43[1];
            bVar1 = *pbVar43;
            puVar29 = (uint *)(uVar28 >> 8);
            if (uVar21 == 2) {
              uVar21 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar3;
              uVar52 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar4;
              uVar28 = (uint)(byte)*puVar35 - (uint)bVar1;
              uVar52 = uVar52 & ~((int)uVar52 >> 0x1f) & 0xff;
              uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
              uVar28 = uVar28 & ~((int)uVar28 >> 0x1f) & 0xff;
LAB_0c085654:
              uVar14 = *puVar35;
              *(uint *)((int)puVar33 + -0x3c) = uVar14;
              uVar58 = uVar28 | uVar21 << 8 | uVar52 << 0x10 | (int)puVar29 << 0x18;
              puVar15 = (uint *)(uVar14 >> 0x18);
              *(uint *)((int)puVar33 + -0x40) = uVar58;
              uVar14 = uVar21;
              uVar26 = uVar28;
              uVar53 = uVar52;
              if ((puVar34 < (uint *)0xfd) && ((uint *)0x2 < puVar15)) {
                if (puVar34 < (uint *)0x3) {
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0x3c);
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x3b);
                  uVar53 = (uint)*(byte *)((int)puVar33 + -0x3a);
                  puVar29 = puVar15;
                }
                else if (puVar15 == (uint *)0xff) {
                  iVar24 = 0xff - (int)puVar34;
                  uVar53 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3a) + (int)puVar34 * uVar52)
                           * 0x10000 >> 0x18;
                  uVar14 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3b) + (int)puVar34 * uVar21)
                           * 0x10000 >> 0x18;
                  uVar26 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3c) + (int)puVar34 * uVar28)
                           * 0x10000 >> 0x18;
                  puVar29 = puVar15;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)puVar33 + -0x31) == puVar15) &&
                     ((uint *)(uint)*(byte *)((int)puVar33 + -0x35) == puVar29)) {
                    if (*(int *)((int)puVar33 + -0x34) == *(int *)((int)puVar33 + -0x3c)) {
LAB_0c085948:
                      if (uVar58 == *(uint *)((int)puVar33 + -0x38)) {
                        uVar26 = (uint)*(byte *)((int)puVar33 + -0x30);
                        uVar14 = (uint)*(byte *)((int)puVar33 + -0x2f);
                        uVar53 = (uint)*(byte *)((int)puVar33 + -0x2e);
                        puVar29 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2d);
                        goto LAB_0c08572e;
                      }
                    }
                  }
                  else {
                    uVar30 = ~((0xff - (int)puVar15) * (0xff - (int)puVar34) >> 8);
                    *(char *)((int)puVar33 + -0x2c) = (char)uVar30;
                    if (*(char *)((int)puVar33 + -0x2b) == '\0') goto LAB_0c086130;
                    *(char *)((int)puVar33 + -0x2b) =
                         (char)((uint)((int)puVar34 * 0xff) / (uVar30 & 0xff));
                    if (*(int *)((int)puVar33 + -0x34) == *(int *)((int)puVar33 + -0x3c))
                    goto LAB_0c085948;
                  }
                  *(undefined4 *)((int)puVar33 + -0x38) = *(undefined4 *)((int)puVar33 + -0x40);
                  *(undefined4 *)((int)puVar33 + -0x34) = *(undefined4 *)((int)puVar33 + -0x3c);
                  bVar3 = *(byte *)((int)puVar33 + -0x2b);
                  uVar58 = (uint)bVar3;
                  if ((uVar58 < 0xfd) &&
                     (uVar14 = (uint)*(byte *)((int)puVar33 + -0x3b),
                     uVar26 = (uint)*(byte *)((int)puVar33 + -0x3c),
                     uVar53 = (uint)*(byte *)((int)puVar33 + -0x3a), 2 < uVar58)) {
                    iVar24 = 0xff - uVar58;
                    uVar14 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3b) +
                             (int)(short)uVar21 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                    uVar26 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3c) +
                             (int)(short)uVar28 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                    uVar53 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3a) +
                             (int)(short)(ushort)bVar3 * (int)(short)uVar52) * 0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar33 + -0x30) =
                       uVar26 | uVar14 << 8 | uVar53 << 0x10 |
                       (int)(uint)*(byte *)((int)puVar33 + -0x2c) << 0x18;
                  puVar29 = (uint *)(uint)*(byte *)((int)puVar33 + -0x2c);
                }
              }
LAB_0c08572e:
              *puVar35 = uVar26 | uVar14 << 8 | uVar53 << 0x10 | (int)puVar29 << 0x18;
            }
            else {
              if (uVar21 == 3) {
                uVar52 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                               (int)(short)(ushort)bVar4) >> 8;
                uVar21 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                               (int)(short)(ushort)bVar3) >> 8;
                uVar28 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar1) >> 8
                ;
                goto LAB_0c085654;
              }
              if (uVar21 == 1) {
                uVar52 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar4;
                uVar21 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar3;
                uVar28 = (uint)(byte)*puVar35 + (uint)bVar1;
                if (0xfe < uVar52) {
                  uVar52 = 0xff;
                }
                if (0xfe < uVar21) {
                  uVar21 = 0xff;
                }
                if (0xfe < uVar28) {
                  uVar28 = 0xff;
                }
                uVar52 = uVar52 & 0xff;
                uVar21 = uVar21 & 0xff;
                uVar28 = uVar28 & 0xff;
                goto LAB_0c085654;
              }
              *(uint *)((int)puVar33 + -0x8c) = uVar21;
              *(undefined4 *)((int)puVar33 + -0x90) = 0x2cb35514;
              func_0x0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
            }
            puVar35 = puVar35 + 1;
            pbVar43 = pbVar43 + *(int *)((int)puVar33 + -0x58);
          } while (puVar47 != *(uint **)((int)puVar33 + -0x54));
          iVar27 = *(int *)((int)puVar33 + -0x74);
          iVar24 = *(int *)((int)puVar33 + -0x70);
          pbVar43 = *(byte **)((int)puVar33 + -0x7c);
          puVar35 = *(uint **)((int)puVar33 + -0x78);
          goto LAB_0c08574c;
        }
        *(int *)((int)puVar33 + -0x7c) = iVar27;
        *(byte **)((int)puVar33 + -0x84) = pbVar43;
        *(uint **)((int)puVar33 + -0x80) = puVar35;
        puVar47 = *(uint **)((int)puVar33 + -0x5c);
        puVar34 = *(uint **)((int)puVar33 + -0x58);
        puVar15 = (uint *)0x0;
        do {
          while( true ) {
            uVar21 = (uint)*(byte *)((int)puVar13 + 0x22);
            bVar3 = pbVar43[2];
            bVar1 = pbVar43[1];
            bVar4 = *pbVar43;
            if (uVar21 != 2) break;
            uVar21 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar1;
            uVar28 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar3;
            uVar52 = (uint)(byte)*puVar35 - (uint)bVar4;
            uVar28 = uVar28 & ~((int)uVar28 >> 0x1f) & 0xff;
            uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
            uVar52 = uVar52 & ~((int)uVar52 >> 0x1f) & 0xff;
LAB_0c085aa6:
            uVar14 = *puVar35;
            uVar26 = uVar52 | uVar21 << 8 | uVar28 << 0x10 | (int)pbVar50 << 0x18;
            *(uint *)((int)puVar33 + -0x3c) = uVar14;
            *(uint *)((int)puVar33 + -0x40) = uVar26;
            pbVar17 = (byte *)(uVar14 >> 0x18);
            pbVar16 = pbVar50;
            if ((pbVar50 < (byte *)0xfd) && ((byte *)0x2 < pbVar17)) {
              pbVar16 = pbVar17;
              if (pbVar50 < (byte *)0x3) {
                uVar52 = (uint)*(byte *)((int)puVar33 + -0x3c);
                uVar21 = (uint)*(byte *)((int)puVar33 + -0x3b);
                uVar28 = (uint)*(byte *)((int)puVar33 + -0x3a);
              }
              else if (pbVar17 == (byte *)0xff) {
                *(int *)((int)puVar33 + -0x74) = (int)(short)uVar2 * (int)(short)uVar52;
                *(uint *)((int)puVar33 + -0x54) = (uint)*(byte *)((int)puVar33 + -0x3b);
                *(uint *)((int)puVar33 + -0x70) = (uint)*(byte *)((int)puVar33 + -0x3c);
                iVar24 = 0xff - (int)pbVar50;
                *(int *)((int)puVar33 + -0x54) =
                     iVar24 * *(int *)((int)puVar33 + -0x54) +
                     (int)(short)uVar2 * (int)(short)uVar21;
                uVar28 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x3a) +
                         (int)(short)uVar2 * (int)(short)uVar28) * 0x10000 >> 0x18;
                uVar21 = (uint)(*(int *)((int)puVar33 + -0x54) << 0x10) >> 0x18;
                uVar52 = (uint)((iVar24 * *(int *)((int)puVar33 + -0x70) +
                                *(int *)((int)puVar33 + -0x74)) * 0x10000) >> 0x18;
              }
              else {
                if (((byte *)(uint)*(byte *)((int)puVar33 + -0x31) != pbVar17) ||
                   ((byte *)(uint)*(byte *)((int)puVar33 + -0x35) != pbVar50)) {
                  uVar14 = ~((0xff - (int)pbVar17) * (0xff - (int)pbVar50) >> 8);
                  *(char *)((int)puVar33 + -0x2c) = (char)uVar14;
                  if (*(char *)((int)puVar33 + -0x2b) == '\0') goto LAB_0c086130;
                  *(char *)((int)puVar33 + -0x2b) = (char)(*puVar38 / (uVar14 & 0xff));
                }
                if ((*(int *)((int)puVar33 + -0x3c) == *(int *)((int)puVar33 + -0x34)) &&
                   (*(uint *)((int)puVar33 + -0x38) == uVar26)) {
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0x30);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x2f);
                  uVar28 = (uint)*(byte *)((int)puVar33 + -0x2e);
                  pbVar16 = (byte *)(uint)*(byte *)((int)puVar33 + -0x2d);
                }
                else {
                  *(uint *)((int)puVar33 + -0x54) = (uint)*(byte *)((int)puVar33 + -0x2b);
                  *(undefined4 *)((int)puVar33 + -0x38) = *(undefined4 *)((int)puVar33 + -0x40);
                  *(uint *)((int)puVar33 + -0x78) = (uint)*(byte *)((int)puVar33 + -0x3c);
                  uVar14 = *(uint *)((int)puVar33 + -0x54);
                  *(undefined4 *)((int)puVar33 + -0x34) = *(undefined4 *)((int)puVar33 + -0x3c);
                  if (uVar14 < 0xfd) {
                    if (uVar14 < 3) {
                      uVar52 = *(uint *)((int)puVar33 + -0x78);
                      uVar21 = (uint)*(byte *)((int)puVar33 + -0x3b);
                      uVar28 = (uint)*(byte *)((int)puVar33 + -0x3a);
                    }
                    else {
                      *(uint *)((int)puVar33 + -0x74) = uVar14;
                      *(uint *)((int)puVar33 + -0x70) = 0xff - uVar14;
                      uVar52 = (*(int *)((int)puVar33 + -0x54) * uVar52 +
                               *(int *)((int)puVar33 + -0x70) * *(int *)((int)puVar33 + -0x78)) *
                               0x10000 >> 0x18;
                      uVar21 = (*(int *)((int)puVar33 + -0x54) * uVar21 +
                               *(int *)((int)puVar33 + -0x70) *
                               (uint)*(byte *)((int)puVar33 + -0x3b)) * 0x10000 >> 0x18;
                      uVar28 = (uVar28 * *(int *)((int)puVar33 + -0x74) +
                               (0xff - uVar14) * (uint)*(byte *)((int)puVar33 + -0x3a)) * 0x10000 >>
                               0x18;
                    }
                  }
                  *(uint *)((int)puVar33 + -0x30) =
                       uVar52 & 0xff | uVar21 << 8 | uVar28 << 0x10 |
                       (int)(uint)*(byte *)((int)puVar33 + -0x2c) << 0x18;
                  pbVar16 = (byte *)(uint)*(byte *)((int)puVar33 + -0x2c);
                }
              }
            }
            puVar15 = (uint *)((int)puVar15 + 1);
            *puVar35 = uVar52 & 0xff | uVar21 << 8 | uVar28 << 0x10 | (int)pbVar16 << 0x18;
            pbVar43 = pbVar43 + (int)puVar34;
            puVar35 = puVar35 + 1;
            if (puVar47 == puVar15) goto LAB_0c085b36;
          }
          if (uVar21 == 3) {
            uVar28 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                           (int)(short)(ushort)bVar3) >> 8;
            uVar21 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                           (int)(short)(ushort)bVar1) >> 8;
            uVar52 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar4) >> 8;
            goto LAB_0c085aa6;
          }
          if (uVar21 == 1) {
            uVar28 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar3;
            uVar21 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar1;
            uVar52 = (uint)(byte)*puVar35 + (uint)bVar4;
            if (0xfe < uVar28) {
              uVar28 = 0xff;
            }
            if (0xfe < uVar21) {
              uVar21 = 0xff;
            }
            if (0xfe < uVar52) {
              uVar52 = 0xff;
            }
            uVar28 = uVar28 & 0xff;
            uVar21 = uVar21 & 0xff;
            uVar52 = uVar52 & 0xff;
            goto LAB_0c085aa6;
          }
          *(uint *)((int)puVar33 + -0x8c) = uVar21;
          *(undefined4 *)((int)puVar33 + -0x90) = 0x2cb35514;
          puVar15 = (uint *)((int)puVar15 + 1);
          func_0x0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
          pbVar43 = pbVar43 + (int)puVar34;
          puVar35 = puVar35 + 1;
        } while (puVar47 != puVar15);
LAB_0c085b36:
        puVar35 = *(uint **)((int)puVar33 + -0x80);
        iVar27 = *(int *)((int)puVar33 + -0x7c);
        pbVar43 = *(byte **)((int)puVar33 + -0x84);
LAB_0c085b3e:
        iVar24 = 0;
      }
      iVar27 = iVar27 + 1;
      puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -100));
      pbVar43 = pbVar43 + *(int *)((int)puVar33 + -0x68);
    } while (*(int *)((int)puVar33 + -0x60) != iVar27);
  }
  return;
LAB_0c085e32:
  puVar29 = *(uint **)((int)puVar33 + -0x58);
  iVar27 = *(int *)((int)puVar33 + -0x54);
  puVar35 = *(uint **)((int)puVar33 + -0x74);
  iVar24 = *(int *)((int)puVar33 + -0x70);
  pbVar43 = *(byte **)((int)puVar33 + -0x5c);
LAB_0c085e3e:
  iVar24 = iVar24 + 1;
  puVar29 = (uint *)((int)puVar29 + *(int *)((int)puVar33 + -100));
  pbVar43 = pbVar43 + *(int *)((int)puVar33 + -0x68);
  puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x6c));
  if (*(int *)((int)puVar33 + -0x60) == iVar24) {
    return;
  }
  goto LAB_0c085d1a;
LAB_0c0868b6:
  puVar38 = (uint *)0x2cb354fc;
  puVar35 = (uint *)0x2cb348d4;
  uVar28 = 0x256;
  puVar34 = (uint *)0x2cce09b8;
  *(undefined4 *)((int)puVar33 + -0x108) = 0x2cb348d4;
  *(undefined4 *)((int)puVar33 + -0x104) = 0x2cb354fc;
  func_0x0c0a9fa0(3,0x2cb354ac);
  func_0x0c0a8480();
LAB_0c0868d0:
  uVar60 = 0xc0868d5;
  FUN_0c0854fc();
  puVar54[(int)puVar34] = (char)puVar35;
  puVar13 = (undefined4 *)((uint)puVar54 >> 6);
  *(char *)((int)puVar38 + uVar28) = (char)puVar35;
  *(undefined4 *)((int)puVar33 + -0x10c) = uVar60;
  *(uint **)((int)puVar33 + -0x110) = unaff_r11;
  *(uint *)((int)puVar33 + -0x114) = unaff_r10;
  *(uint *)((int)puVar33 + -0x118) = uVar21;
  *(uint *)((int)puVar33 + -0x11c) = unaff_r8;
  *(undefined1 **)((int)puVar33 + -0x120) = puVar54;
  *(uint **)((int)puVar33 + -0x124) = unaff_r6;
  *(uint **)((int)puVar33 + -0x128) = puVar38;
  *(uint **)((int)puVar33 + -300) = puVar35;
  puVar54 = (undefined1 *)((int)puVar33 + -0x1d0);
  unaff_r9 = puVar13;
  switch(*(undefined1 *)(puVar13 + 8)) {
  case 0xf:
    puVar37 = (undefined4 *)0x3;
    puVar57 = &UNK_0c086dd9;
    puVar33 = (undefined4 *)((int)puVar33 + -0x1d8);
    break;
  case 0x10:
    goto code_r0x0c086b90;
  case 0x11:
    puVar37 = (undefined4 *)0x4;
    puVar57 = (undefined *)0xc086b89;
    puVar33 = (undefined4 *)((int)puVar33 + -0x1d8);
    break;
  case 0x12:
    uVar41 = puVar13[3];
    uVar60 = *puVar13;
    iVar27 = puVar13[2];
    bVar3 = *(byte *)((int)puVar13 + 0x21);
    uVar21 = (uint)bVar3;
    *(undefined4 *)((int)puVar33 + -0x1a0) = puVar13[1];
    *(undefined4 *)((int)puVar33 + -0x1b8) = uVar41;
    uVar41 = puVar13[7];
    puVar42 = (ushort *)puVar13[6];
    *(undefined4 *)((int)puVar33 + -0x19c) = uVar60;
    *(undefined4 *)((int)puVar33 + -0x1c0) = uVar41;
    *(int *)((int)puVar33 + -0x1b4) = iVar27;
    iVar24 = puVar13[4];
    uVar60 = puVar13[5];
    *(uint *)((int)puVar33 + -0x1a8) = uVar21;
    *(undefined4 *)((int)puVar33 + -0x1bc) = uVar60;
    *(ushort **)((int)puVar33 + -0x1a4) = puVar42;
    func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x150),0,4);
    func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x14c),0,4);
    func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x148),0,4);
    cVar6 = *(char *)((int)puVar13 + 0x22);
    *(undefined2 *)((int)puVar33 + -0x144) = 0xffff;
    if (cVar6 == '\0') {
      if (iVar24 == 0) {
        if (*(int *)((int)puVar33 + -0x1b4) < 1) {
          return;
        }
        uVar21 = *(uint *)((int)puVar33 + -0x1a8);
        if (0xfc < uVar21) {
          iVar39 = *(int *)((int)puVar33 + -0x1c0);
          puVar35 = *(uint **)((int)puVar33 + -0x19c);
          iVar27 = *(int *)((int)puVar33 + -0x1a0);
          puVar42 = (ushort *)(*(int *)((int)puVar33 + -0x1a4) + iVar27 * 2);
          iVar24 = 0;
          do {
            if (0 < *(int *)((int)puVar33 + -0x1a0)) {
              puVar49 = puVar42 + -iVar27;
              puVar38 = puVar35;
              do {
                puVar20 = puVar49 + 1;
                uVar2 = *puVar49;
                *puVar38 = (int)((uVar2 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar2 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar21 << 0x18;
                puVar49 = puVar20;
                puVar38 = puVar38 + 1;
              } while (puVar20 != puVar42);
            }
            iVar24 = iVar24 + 1;
            puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1b8));
            puVar42 = (ushort *)((int)puVar42 + iVar39);
          } while (*(int *)((int)puVar33 + -0x1b4) != iVar24);
          return;
        }
        if (uVar21 < 3) {
          puVar35 = *(uint **)((int)puVar33 + -0x19c);
          puVar42 = *(ushort **)((int)puVar33 + -0x1a4);
          puVar38 = puVar35 + *(int *)((int)puVar33 + -0x1a0);
          iVar24 = 0;
          do {
            if (0 < *(int *)((int)puVar33 + -0x1a0)) {
              puVar49 = puVar42;
              puVar47 = puVar35;
              do {
                while( true ) {
                  bVar3 = *(byte *)((int)puVar49 + 1);
                  uVar2 = *puVar49;
                  uVar12 = *puVar49;
                  *(uint *)((int)puVar33 + -400) = *puVar47;
                  puVar49 = puVar49 + 1;
                  if (*(byte *)((int)puVar33 + -0x18d) < 3) break;
                  puVar34 = puVar47 + 1;
                  *puVar47 = *(uint *)((int)puVar33 + -400);
                  puVar47 = puVar34;
                  if (puVar34 == puVar38) goto code_r0x0c088318;
                }
                puVar34 = puVar47 + 1;
                *puVar47 = ((byte)uVar12 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(bVar3 >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           *(int *)((int)puVar33 + -0x1a8) << 0x18;
                puVar47 = puVar34;
              } while (puVar38 != puVar34);
            }
code_r0x0c088318:
            puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1b8));
            puVar38 = (uint *)((int)puVar38 + *(int *)((int)puVar33 + -0x1b8));
            iVar24 = iVar24 + 1;
            puVar42 = (ushort *)((int)puVar42 + *(int *)((int)puVar33 + -0x1c0));
            if (*(int *)((int)puVar33 + -0x1b4) == iVar24) {
              return;
            }
          } while( true );
        }
        *(uint *)((int)puVar33 + -0x1bc) = uVar21 * 0xff;
        puVar42 = *(ushort **)((int)puVar33 + -0x1a4);
        *(uint *)((int)puVar33 + -0x1b0) = 0xff - uVar21;
        iVar24 = 0;
        do {
          if (0 < *(int *)((int)puVar33 + -0x1a0)) {
            iVar27 = 0;
            *(int *)((int)puVar33 + -0x1c8) = iVar24;
            *(ushort **)((int)puVar33 + -0x1c4) = puVar42;
            *(undefined1 **)((int)puVar33 + -0x1ac) = (undefined1 *)((int)puVar33 + -400);
            *(undefined4 *)((int)puVar33 + -0x1a4) = *(undefined4 *)((int)puVar33 + -0x19c);
            do {
              uVar58 = ((uint)*puVar42 << 0x15) >> 0x1a;
              uVar53 = (byte)*puVar42 & 0x1f;
              uVar28 = (uint)(*(byte *)((int)puVar42 + 1) >> 3);
              uVar26 = uVar53 * 0x83a0000 >> 0x18;
              **(undefined4 **)((int)puVar33 + -0x1ac) =
                   *(undefined4 *)(*(int *)((int)puVar33 + -0x19c) + iVar27 * 4);
              uVar14 = uVar58 * 0x40d0000 >> 0x18;
              uVar52 = uVar28 * 0x83a0000 >> 0x18;
              *(int *)((int)puVar33 + -0x1a8) = (int)(uVar53 * 0x83a) >> 8;
              uVar53 = (uint)*(byte *)((int)puVar33 + -0x18d);
              uVar30 = uVar26 | uVar14 << 8 | uVar52 << 0x10 | uVar21 << 0x18;
              iVar24 = (int)(uVar58 * 0x40d) >> 8;
              *(uint *)((int)puVar33 + -0x194) = uVar30;
              iVar39 = (int)(uVar28 * 0x83a) >> 8;
              uVar28 = uVar21;
              if (2 < uVar53) {
                if (uVar53 == 0xff) {
                  iVar59 = *(int *)((int)puVar33 + -0x1b0);
                  uVar52 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x18e) + uVar21 * iVar39) *
                           0x10000 >> 0x18;
                  uVar14 = (iVar59 * (uint)*(byte *)((int)puVar33 + -399) + uVar21 * iVar24) *
                           0x10000 >> 0x18;
                  uVar26 = (iVar59 * (uint)*(byte *)((int)puVar33 + -400) +
                           uVar21 * *(int *)((int)puVar33 + -0x1a8)) * 0x10000 >> 0x18;
                  uVar28 = 0xff;
                }
                else {
                  if ((*(byte *)((int)puVar33 + -0x149) != uVar53) ||
                     (*(byte *)((int)puVar33 + -0x14d) != uVar21)) {
                    uVar28 = ~((int)(*(int *)((int)puVar33 + -0x1b0) * (0xff - uVar53)) >> 8);
                    *(char *)((int)puVar33 + -0x144) = (char)uVar28;
                    if (*(char *)((int)puVar33 + -0x143) == '\0') goto code_r0x0c08834e;
                    *(char *)((int)puVar33 + -0x143) =
                         (char)(*(uint *)((int)puVar33 + -0x1bc) / (uVar28 & 0xff));
                  }
                  if ((*(int *)((int)puVar33 + -0x14c) == *(int *)((int)puVar33 + -400)) &&
                     (uVar30 == *(uint *)((int)puVar33 + -0x150))) {
                    uVar26 = (uint)*(byte *)((int)puVar33 + -0x148);
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x147);
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0x146);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x145);
                  }
                  else {
                    *(undefined4 *)((int)puVar33 + -0x150) = *(undefined4 *)((int)puVar33 + -0x194);
                    *(undefined4 *)((int)puVar33 + -0x14c) = *(undefined4 *)((int)puVar33 + -400);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x143);
                    if ((uVar28 < 0xfd) &&
                       (uVar52 = (uint)*(byte *)((int)puVar33 + -0x18e),
                       uVar14 = (uint)*(byte *)((int)puVar33 + -399),
                       uVar26 = (uint)*(byte *)((int)puVar33 + -400), 2 < uVar28)) {
                      iVar59 = 0xff - uVar28;
                      uVar52 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x18e) + uVar28 * iVar39) *
                               0x10000 >> 0x18;
                      uVar14 = (iVar59 * (uint)*(byte *)((int)puVar33 + -399) + uVar28 * iVar24) *
                               0x10000 >> 0x18;
                      uVar26 = (iVar59 * (uint)*(byte *)((int)puVar33 + -400) +
                               uVar28 * *(int *)((int)puVar33 + -0x1a8)) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar33 + -0x148) =
                         uVar26 | uVar14 << 8 | uVar52 << 0x10 |
                         (uint)*(byte *)((int)puVar33 + -0x144) << 0x18;
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x144);
                  }
                }
              }
              puVar35 = *(uint **)((int)puVar33 + -0x1a4);
              *puVar35 = uVar26 | uVar14 << 8 | uVar52 << 0x10 | uVar28 << 0x18;
              iVar27 = iVar27 + 1;
              puVar42 = puVar42 + 1;
              *(uint **)((int)puVar33 + -0x1a4) = puVar35 + 1;
            } while (*(int *)((int)puVar33 + -0x1a0) != iVar27);
            iVar24 = *(int *)((int)puVar33 + -0x1c8);
            puVar42 = *(ushort **)((int)puVar33 + -0x1c4);
          }
          iVar24 = iVar24 + 1;
          *(int *)((int)puVar33 + -0x19c) =
               *(int *)((int)puVar33 + -0x19c) + *(int *)((int)puVar33 + -0x1b8);
          puVar42 = (ushort *)((int)puVar42 + *(int *)((int)puVar33 + -0x1c0));
          if (*(int *)((int)puVar33 + -0x1b4) == iVar24) {
            return;
          }
        } while( true );
      }
      if (*(uint *)((int)puVar33 + -0x1a8) < 0xfd) {
        if (*(int *)((int)puVar33 + -0x1b4) < 1) {
          return;
        }
        puVar42 = *(ushort **)((int)puVar33 + -0x1a4);
        iVar27 = 0;
        do {
          if (0 < *(int *)((int)puVar33 + -0x1a0)) {
            pbVar50 = (byte *)(iVar24 + -1);
            *(ushort **)((int)puVar33 + -0x1c8) = puVar42;
            *(int *)((int)puVar33 + -0x1c4) = iVar27;
            iVar27 = 0;
            *(int *)((int)puVar33 + -0x1cc) = iVar24;
            puVar35 = *(uint **)((int)puVar33 + -0x19c);
            do {
              uVar26 = *(uint *)(*(int *)((int)puVar33 + -0x19c) + iVar27 * 4);
              uVar21 = ((uint)*puVar42 << 0x15) >> 0x1a;
              pbVar50 = pbVar50 + 1;
              bVar3 = *pbVar50;
              uVar52 = (byte)*puVar42 & 0x1f;
              uVar28 = (uint)(*(byte *)((int)puVar42 + 1) >> 3);
              *(int *)((int)puVar33 + -0x1ac) = (int)(uVar21 * 0x40d) >> 8;
              *(int *)((int)puVar33 + -0x1a4) =
                   (int)(short)(ushort)bVar3 * (int)(short)*(undefined4 *)((int)puVar33 + -0x1a8) >>
                   8;
              iVar24 = (int)(uVar52 * 0x83a) >> 8;
              iVar39 = (int)(uVar28 * 0x83a) >> 8;
              *(uint *)((int)puVar33 + -0x184) = uVar26;
              uVar28 = uVar28 * 0x83a0000 >> 0x18;
              uVar21 = uVar21 * 0x40d0000 >> 0x18;
              uVar14 = (uint)((int)(short)(ushort)bVar3 *
                             (int)(short)*(undefined4 *)((int)puVar33 + -0x1a8)) >> 8;
              *(int *)((int)puVar33 + -0x1b0) = iVar24;
              uVar52 = uVar52 * 0x83a0000 >> 0x18;
              uVar53 = uVar26 >> 0x18;
              if (0x2ffffff < uVar26) {
                iVar59 = *(int *)((int)puVar33 + -0x1a4);
                if (iVar59 < 3) {
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0x184);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x183);
                  uVar28 = (uint)*(byte *)((int)puVar33 + -0x182);
                  uVar14 = uVar53;
                }
                else if (uVar53 == 0xff) {
                  iVar46 = 0xff - iVar59;
                  uVar28 = (iVar46 * (uint)*(byte *)((int)puVar33 + -0x182) + iVar59 * iVar39) *
                           0x10000 >> 0x18;
                  uVar21 = (iVar46 * (uint)*(byte *)((int)puVar33 + -0x183) +
                           iVar59 * *(int *)((int)puVar33 + -0x1ac)) * 0x10000 >> 0x18;
                  uVar52 = (iVar46 * (uint)*(byte *)((int)puVar33 + -0x184) + iVar59 * iVar24) *
                           0x10000 >> 0x18;
                  uVar14 = uVar53;
                }
                else {
                  if ((*(byte *)((int)puVar33 + -0x149) != uVar53) ||
                     (*(byte *)((int)puVar33 + -0x14d) != uVar14)) {
                    uVar26 = ~((int)((0xff - uVar53) * (0xff - *(int *)((int)puVar33 + -0x1a4))) >>
                              8);
                    *(char *)((int)puVar33 + -0x144) = (char)uVar26;
                    if (*(char *)((int)puVar33 + -0x143) == '\0') goto code_r0x0c08834e;
                    *(char *)((int)puVar33 + -0x143) =
                         (char)((uint)(*(int *)((int)puVar33 + -0x1a4) * 0xff) / (uVar26 & 0xff));
                  }
                  uVar14 = uVar52 | uVar21 << 8 | uVar28 << 0x10 | uVar14 << 0x18;
                  if ((*(int *)((int)puVar33 + -0x184) == *(int *)((int)puVar33 + -0x14c)) &&
                     (*(uint *)((int)puVar33 + -0x150) == uVar14)) {
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0x148);
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x147);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x146);
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x145);
                  }
                  else {
                    *(uint *)((int)puVar33 + -0x150) = uVar14;
                    *(undefined4 *)((int)puVar33 + -0x14c) = *(undefined4 *)((int)puVar33 + -0x184);
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x143);
                    if ((uVar14 < 0xfd) &&
                       (uVar21 = (uint)*(byte *)((int)puVar33 + -0x183),
                       uVar28 = (uint)*(byte *)((int)puVar33 + -0x182),
                       uVar52 = (uint)*(byte *)((int)puVar33 + -0x184), 2 < uVar14)) {
                      iVar24 = 0xff - uVar14;
                      uVar21 = (uVar14 * *(int *)((int)puVar33 + -0x1ac) +
                               iVar24 * (uint)*(byte *)((int)puVar33 + -0x183)) * 0x10000 >> 0x18;
                      uVar28 = (uVar14 * iVar39 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x182)) *
                               0x10000 >> 0x18;
                      uVar52 = (uVar14 * *(int *)((int)puVar33 + -0x1b0) +
                               iVar24 * (uint)*(byte *)((int)puVar33 + -0x184)) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar33 + -0x148) =
                         uVar52 | uVar21 << 8 | uVar28 << 0x10 |
                         (uint)*(byte *)((int)puVar33 + -0x144) << 0x18;
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x144);
                  }
                }
              }
              iVar24 = *(int *)((int)puVar33 + -0x1a0);
              iVar27 = iVar27 + 1;
              puVar42 = puVar42 + 1;
              *puVar35 = uVar52 | uVar21 << 8 | uVar28 << 0x10 | uVar14 << 0x18;
              puVar35 = puVar35 + 1;
            } while (iVar24 != iVar27);
            iVar24 = *(int *)((int)puVar33 + -0x1cc);
            puVar42 = *(ushort **)((int)puVar33 + -0x1c8);
            iVar27 = *(int *)((int)puVar33 + -0x1c4);
          }
          iVar27 = iVar27 + 1;
          *(int *)((int)puVar33 + -0x19c) =
               *(int *)((int)puVar33 + -0x19c) + *(int *)((int)puVar33 + -0x1b8);
          puVar42 = (ushort *)((int)puVar42 + *(int *)((int)puVar33 + -0x1c0));
          iVar24 = iVar24 + *(int *)((int)puVar33 + -0x1bc);
          if (*(int *)((int)puVar33 + -0x1b4) == iVar27) {
            return;
          }
        } while( true );
      }
      if (*(int *)((int)puVar33 + -0x1b4) < 1) {
        return;
      }
      puVar42 = *(ushort **)((int)puVar33 + -0x1a4);
      iVar27 = 0;
      do {
        if (0 < *(int *)((int)puVar33 + -0x1a0)) {
          *(undefined4 *)((int)puVar33 + -0x1a4) = *(undefined4 *)((int)puVar33 + -0x19c);
          iVar39 = 0;
          *(int *)((int)puVar33 + -0x1c8) = iVar24;
          *(ushort **)((int)puVar33 + -0x1c4) = puVar42;
          *(int *)((int)puVar33 + -0x1a8) = iVar24 + -1;
          *(int *)((int)puVar33 + -0x1b0) = iVar27;
          do {
            uVar14 = *(uint *)(*(int *)((int)puVar33 + -0x19c) + iVar39 * 4);
            uVar53 = ((uint)*puVar42 << 0x15) >> 0x1a;
            uVar28 = (byte)*puVar42 & 0x1f;
            uVar21 = uVar28 * 0x83a0000 >> 0x18;
            uVar58 = (uint)(*(byte *)((int)puVar42 + 1) >> 3);
            *(int *)((int)puVar33 + -0x1ac) = (int)(uVar28 * 0x83a) >> 8;
            uVar52 = uVar53 * 0x40d0000 >> 0x18;
            uVar56 = (uint)*(byte *)(*(int *)((int)puVar33 + -0x1a8) + 1);
            uVar28 = uVar58 * 0x83a0000 >> 0x18;
            uVar30 = uVar21 | uVar52 << 8 | uVar28 << 0x10 | uVar56 << 0x18;
            *(uint *)((int)puVar33 + -0x18c) = uVar14;
            uVar26 = uVar14 >> 0x18;
            iVar24 = (int)(uVar53 * 0x40d) >> 8;
            *(byte **)((int)puVar33 + -0x1a8) = (byte *)(*(int *)((int)puVar33 + -0x1a8) + 1);
            iVar27 = (int)(uVar58 * 0x83a) >> 8;
            if ((uVar56 < 0xfd) && (2 < uVar26)) {
              if (uVar56 < 3) {
                uVar30 = *(uint *)((int)puVar33 + -0x18c);
              }
              else if (uVar26 == 0xff) {
                *(char *)((int)puVar33 + -0x185) = (char)(uVar14 >> 0x18);
                iVar59 = 0xff - uVar56;
                *(char *)((int)puVar33 + -0x187) =
                     (char)(iVar59 * (uint)*(byte *)((int)puVar33 + -0x18b) + uVar56 * iVar24 >> 8);
                *(char *)((int)puVar33 + -0x186) =
                     (char)(iVar59 * (uint)*(byte *)((int)puVar33 + -0x18a) + uVar56 * iVar27 >> 8);
                *(char *)((int)puVar33 + -0x188) =
                     (char)(iVar59 * (uint)*(byte *)((int)puVar33 + -0x18c) +
                            uVar56 * *(int *)((int)puVar33 + -0x1ac) >> 8);
                uVar30 = *(uint *)((int)puVar33 + -0x188);
              }
              else {
                if ((*(byte *)((int)puVar33 + -0x149) != uVar26) ||
                   (*(byte *)((int)puVar33 + -0x14d) != uVar56)) {
                  uVar14 = ~((int)((0xff - uVar26) * (0xff - uVar56)) >> 8);
                  *(char *)((int)puVar33 + -0x144) = (char)uVar14;
                  if (*(char *)((int)puVar33 + -0x143) == '\0') goto code_r0x0c08834e;
                  *(char *)((int)puVar33 + -0x143) = (char)((uVar56 * 0xff) / (uVar14 & 0xff));
                }
                if ((*(int *)((int)puVar33 + -0x18c) != *(int *)((int)puVar33 + -0x14c)) ||
                   (*(uint *)((int)puVar33 + -0x150) != uVar30)) {
                  *(uint *)((int)puVar33 + -0x150) = uVar30;
                  *(undefined4 *)((int)puVar33 + -0x14c) = *(undefined4 *)((int)puVar33 + -0x18c);
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x143);
                  if ((uVar14 < 0xfd) &&
                     (uVar21 = (uint)*(byte *)((int)puVar33 + -0x18c),
                     uVar28 = (uint)*(byte *)((int)puVar33 + -0x18a),
                     uVar52 = (uint)*(byte *)((int)puVar33 + -0x18b), 2 < uVar14)) {
                    iVar59 = 0xff - uVar14;
                    uVar21 = (uVar14 * *(int *)((int)puVar33 + -0x1ac) +
                             iVar59 * (uint)*(byte *)((int)puVar33 + -0x18c)) * 0x10000 >> 0x18;
                    uVar28 = (uVar14 * iVar27 + iVar59 * (uint)*(byte *)((int)puVar33 + -0x18a)) *
                             0x10000 >> 0x18;
                    uVar52 = (uVar14 * iVar24 + iVar59 * (uint)*(byte *)((int)puVar33 + -0x18b)) *
                             0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar33 + -0x148) =
                       uVar21 | uVar52 << 8 | uVar28 << 0x10 |
                       (uint)*(byte *)((int)puVar33 + -0x144) << 0x18;
                }
                uVar30 = *(uint *)((int)puVar33 + -0x148);
              }
            }
            puVar35 = *(uint **)((int)puVar33 + -0x1a4);
            iVar39 = iVar39 + 1;
            *puVar35 = uVar30;
            *(uint **)((int)puVar33 + -0x1a4) = puVar35 + 1;
            puVar42 = puVar42 + 1;
          } while (*(int *)((int)puVar33 + -0x1a0) != iVar39);
          iVar27 = *(int *)((int)puVar33 + -0x1b0);
          iVar24 = *(int *)((int)puVar33 + -0x1c8);
          puVar42 = *(ushort **)((int)puVar33 + -0x1c4);
        }
        iVar27 = iVar27 + 1;
        *(int *)((int)puVar33 + -0x19c) =
             *(int *)((int)puVar33 + -0x19c) + *(int *)((int)puVar33 + -0x1b8);
        puVar42 = (ushort *)((int)puVar42 + *(int *)((int)puVar33 + -0x1c0));
        iVar24 = iVar24 + *(int *)((int)puVar33 + -0x1bc);
        if (*(int *)((int)puVar33 + -0x1b4) == iVar27) {
          return;
        }
      } while( true );
    }
    if (iVar27 < 1) {
      return;
    }
    puVar49 = puVar42 + *(int *)((int)puVar33 + -0x1a0);
    iVar39 = 0;
    iVar27 = *(int *)((int)puVar33 + -0x1c0);
    puVar35 = *(uint **)((int)puVar33 + -0x19c);
    *(uint *)((int)puVar33 + -0x1c8) = uVar21 * 0xff;
    goto code_r0x0c086988;
  default:
    goto LAB_0c088352;
  }
  goto code_r0x0c08552c;
code_r0x0c086988:
  if (*(int *)((int)puVar33 + -0x1a0) < 1) {
    if (iVar24 == 0) goto code_r0x0c0875b8;
code_r0x0c086b68:
    iVar24 = iVar24 + *(int *)((int)puVar33 + -0x1bc);
  }
  else {
    uVar2 = (ushort)bVar3;
    if (iVar24 != 0) {
      iVar59 = *(int *)((int)puVar33 + -0x1a0) + -1 + iVar24;
      *(ushort **)((int)puVar33 + -0x1c4) = puVar49;
      *(int *)((int)puVar33 + -0x1c0) = iVar24;
      *(uint **)((int)puVar33 + -0x1a8) = puVar35;
      *(int *)((int)puVar33 + -0x1a4) = iVar27;
      *(int *)((int)puVar33 + -0x1b0) = iVar39;
      *(ushort **)((int)puVar33 + -0x1ac) = puVar42;
      *(int *)((int)puVar33 + -0x19c) = iVar24 + -1;
      do {
        while( true ) {
          uVar14 = (uint)*(byte *)((int)puVar13 + 0x22);
          uVar52 = (int)(short)(ushort)*(byte *)(*(int *)((int)puVar33 + -0x19c) + 1) *
                   (int)(short)uVar2;
          uVar28 = (int)uVar52 >> 8;
          iVar24 = (int)((((uint)*puVar42 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar27 = (int)((uint)(*(byte *)((int)puVar42 + 1) >> 3) * 0x83a) >> 8;
          iVar39 = (int)(((byte)*puVar42 & 0x1f) * 0x83a) >> 8;
          *(byte **)((int)puVar33 + -0x19c) = (byte *)(*(int *)((int)puVar33 + -0x19c) + 1);
          uVar52 = uVar52 >> 8;
          if (uVar14 != 2) break;
          uVar53 = (uint)*(byte *)((int)puVar35 + 2) - iVar27;
          uVar14 = (uint)*(byte *)((int)puVar35 + 1) - iVar24;
          uVar26 = (uint)(byte)*puVar35 - iVar39;
          uVar53 = uVar53 & ~((int)uVar53 >> 0x1f) & 0xff;
          uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
          uVar26 = uVar26 & ~((int)uVar26 >> 0x1f) & 0xff;
code_r0x0c086a56:
          uVar19 = *puVar35;
          *(uint *)((int)puVar33 + -0x17c) = uVar19;
          uVar61 = uVar26 | uVar14 << 8 | uVar53 << 0x10 | uVar52 << 0x18;
          uVar19 = uVar19 >> 0x18;
          *(uint *)((int)puVar33 + -0x180) = uVar61;
          uVar58 = uVar14;
          uVar30 = uVar26;
          uVar56 = uVar53;
          if ((uVar28 < 0xfd) && (2 < uVar19)) {
            if (uVar28 < 3) {
              uVar30 = (uint)*(byte *)((int)puVar33 + -0x17c);
              uVar58 = (uint)*(byte *)((int)puVar33 + -0x17b);
              uVar56 = (uint)*(byte *)((int)puVar33 + -0x17a);
              uVar52 = uVar19;
            }
            else if (uVar19 == 0xff) {
              iVar24 = 0xff - uVar28;
              uVar56 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17a) + uVar28 * uVar53) * 0x10000
                       >> 0x18;
              uVar58 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17b) + uVar28 * uVar14) * 0x10000
                       >> 0x18;
              uVar30 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17c) + uVar28 * uVar26) * 0x10000
                       >> 0x18;
              uVar52 = uVar19;
            }
            else {
              if ((*(byte *)((int)puVar33 + -0x149) != uVar19) ||
                 (*(byte *)((int)puVar33 + -0x14d) != uVar52)) {
                uVar52 = ~((int)((0xff - uVar19) * (0xff - uVar28)) >> 8);
                *(char *)((int)puVar33 + -0x144) = (char)uVar52;
                if (*(char *)((int)puVar33 + -0x143) == '\0') goto code_r0x0c08834e;
                *(char *)((int)puVar33 + -0x143) = (char)((uVar28 * 0xff) / (uVar52 & 0xff));
              }
              if ((*(int *)((int)puVar33 + -0x14c) == *(int *)((int)puVar33 + -0x17c)) &&
                 (*(uint *)((int)puVar33 + -0x150) == uVar61)) {
                uVar30 = (uint)*(byte *)((int)puVar33 + -0x148);
                uVar58 = (uint)*(byte *)((int)puVar33 + -0x147);
                uVar56 = (uint)*(byte *)((int)puVar33 + -0x146);
                uVar52 = (uint)*(byte *)((int)puVar33 + -0x145);
              }
              else {
                *(undefined4 *)((int)puVar33 + -0x150) = *(undefined4 *)((int)puVar33 + -0x180);
                *(undefined4 *)((int)puVar33 + -0x14c) = *(undefined4 *)((int)puVar33 + -0x17c);
                bVar1 = *(byte *)((int)puVar33 + -0x143);
                uVar28 = (uint)bVar1;
                if ((uVar28 < 0xfd) &&
                   (uVar58 = (uint)*(byte *)((int)puVar33 + -0x17b),
                   uVar30 = (uint)*(byte *)((int)puVar33 + -0x17c),
                   uVar56 = (uint)*(byte *)((int)puVar33 + -0x17a), 2 < uVar28)) {
                  iVar24 = 0xff - uVar28;
                  uVar58 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17b) +
                           (int)(short)uVar14 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar30 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17c) +
                           (int)(short)uVar26 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar56 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17a) +
                           (int)(short)(ushort)bVar1 * (int)(short)uVar53) * 0x10000 >> 0x18;
                }
                *(uint *)((int)puVar33 + -0x148) =
                     uVar30 | uVar58 << 8 | uVar56 << 0x10 |
                     (uint)*(byte *)((int)puVar33 + -0x144) << 0x18;
                uVar52 = (uint)*(byte *)((int)puVar33 + -0x144);
              }
            }
          }
          iVar24 = *(int *)((int)puVar33 + -0x19c);
          *puVar35 = uVar30 | uVar58 << 8 | uVar56 << 0x10 | uVar52 << 0x18;
          puVar42 = puVar42 + 1;
          puVar35 = puVar35 + 1;
          if (iVar59 == iVar24) goto code_r0x0c086b5c;
        }
        if (uVar14 == 3) {
          uVar53 = iVar27 * (uint)*(byte *)((int)puVar35 + 2) * 0x10000 >> 0x18;
          uVar14 = iVar24 * (uint)*(byte *)((int)puVar35 + 1) * 0x10000 >> 0x18;
          uVar26 = iVar39 * (uint)(byte)*puVar35 * 0x10000 >> 0x18;
          goto code_r0x0c086a56;
        }
        if (uVar14 == 1) {
          uVar53 = (uint)*(byte *)((int)puVar35 + 2) + iVar27;
          uVar14 = (uint)*(byte *)((int)puVar35 + 1) + iVar24;
          if (0xfe < uVar53) {
            uVar53 = 0xff;
          }
          uVar26 = (uint)(byte)*puVar35 + iVar39;
          if (0xfe < uVar14) {
            uVar14 = 0xff;
          }
          if (0xfe < uVar26) {
            uVar26 = 0xff;
          }
          uVar53 = uVar53 & 0xff;
          uVar14 = uVar14 & 0xff;
          uVar26 = uVar26 & 0xff;
          goto code_r0x0c086a56;
        }
        *(undefined4 *)((int)puVar33 + -0x1d8) = 0x2cb35514;
        *(uint *)((int)puVar33 + -0x1d4) = uVar14;
        func_0x0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
        puVar42 = puVar42 + 1;
        puVar35 = puVar35 + 1;
      } while (iVar59 != *(int *)((int)puVar33 + -0x19c));
code_r0x0c086b5c:
      puVar35 = *(uint **)((int)puVar33 + -0x1a8);
      iVar27 = *(int *)((int)puVar33 + -0x1a4);
      iVar39 = *(int *)((int)puVar33 + -0x1b0);
      puVar42 = *(ushort **)((int)puVar33 + -0x1ac);
      puVar49 = *(ushort **)((int)puVar33 + -0x1c4);
      iVar24 = *(int *)((int)puVar33 + -0x1c0);
      goto code_r0x0c086b68;
    }
    *(ushort **)((int)puVar33 + -0x1a8) = puVar42;
    *(uint **)((int)puVar33 + -0x1a4) = puVar35;
    *(int *)((int)puVar33 + -0x19c) = iVar27;
    *(int *)((int)puVar33 + -0x1ac) = iVar39;
    do {
      while( true ) {
        iVar24 = (int)((uint)(*(byte *)((int)puVar42 + 1) >> 3) * 0x83a) >> 8;
        iVar39 = (int)((((uint)*puVar42 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar27 = (int)(((byte)*puVar42 & 0x1f) * 0x83a) >> 8;
        uVar28 = (uint)*(byte *)((int)puVar13 + 0x22);
        if (uVar28 != 2) break;
        uVar52 = (uint)*(byte *)((int)puVar35 + 1) - iVar39;
        uVar14 = (uint)*(byte *)((int)puVar35 + 2) - iVar24;
        uVar28 = (uint)(byte)*puVar35 - iVar27;
        uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
        uVar52 = uVar52 & ~((int)uVar52 >> 0x1f) & 0xff;
        uVar28 = uVar28 & ~((int)uVar28 >> 0x1f) & 0xff;
code_r0x0c087524:
        uVar53 = *puVar35;
        uVar58 = uVar28 | uVar52 << 8 | uVar14 << 0x10 | uVar21 << 0x18;
        *(uint *)((int)puVar33 + -0x17c) = uVar53;
        *(uint *)((int)puVar33 + -0x180) = uVar58;
        uVar53 = uVar53 >> 0x18;
        uVar26 = uVar21;
        if ((uVar21 < 0xfd) && (2 < uVar53)) {
          uVar26 = uVar53;
          if (uVar21 < 3) {
            uVar28 = (uint)*(byte *)((int)puVar33 + -0x17c);
            uVar52 = (uint)*(byte *)((int)puVar33 + -0x17b);
            uVar14 = (uint)*(byte *)((int)puVar33 + -0x17a);
          }
          else if (uVar53 == 0xff) {
            iVar24 = 0xff - uVar21;
            uVar14 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17a) +
                     (int)(short)uVar2 * (int)(short)uVar14) * 0x10000 >> 0x18;
            uVar52 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17b) +
                     (int)(short)uVar2 * (int)(short)uVar52) * 0x10000 >> 0x18;
            uVar28 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x17c) +
                     (int)(short)uVar2 * (int)(short)uVar28) * 0x10000 >> 0x18;
          }
          else {
            if ((*(byte *)((int)puVar33 + -0x149) != uVar53) ||
               (*(byte *)((int)puVar33 + -0x14d) != uVar21)) {
              uVar26 = ~((int)((0xff - uVar53) * (0xff - uVar21)) >> 8);
              *(char *)((int)puVar33 + -0x144) = (char)uVar26;
              if (*(char *)((int)puVar33 + -0x143) == '\0') goto code_r0x0c08834e;
              *(char *)((int)puVar33 + -0x143) =
                   (char)(*(uint *)((int)puVar33 + -0x1c8) / (uVar26 & 0xff));
            }
            if ((*(int *)((int)puVar33 + -0x17c) == *(int *)((int)puVar33 + -0x14c)) &&
               (*(uint *)((int)puVar33 + -0x150) == uVar58)) {
              uVar28 = (uint)*(byte *)((int)puVar33 + -0x148);
              uVar52 = (uint)*(byte *)((int)puVar33 + -0x147);
              uVar14 = (uint)*(byte *)((int)puVar33 + -0x146);
              uVar26 = (uint)*(byte *)((int)puVar33 + -0x145);
            }
            else {
              *(undefined4 *)((int)puVar33 + -0x150) = *(undefined4 *)((int)puVar33 + -0x180);
              *(undefined4 *)((int)puVar33 + -0x14c) = *(undefined4 *)((int)puVar33 + -0x17c);
              uVar26 = (uint)*(byte *)((int)puVar33 + -0x143);
              uVar53 = uVar28;
              uVar58 = uVar52;
              uVar30 = uVar14;
              if ((uVar26 < 0xfd) &&
                 (uVar53 = (uint)*(byte *)((int)puVar33 + -0x17c),
                 uVar58 = (uint)*(byte *)((int)puVar33 + -0x17b),
                 uVar30 = (uint)*(byte *)((int)puVar33 + -0x17a), 2 < uVar26)) {
                iVar24 = 0xff - uVar26;
                uVar53 = (uVar26 * uVar28 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x17c)) *
                         0x10000 >> 0x18;
                uVar58 = (uVar26 * uVar52 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x17b)) *
                         0x10000 >> 0x18;
                uVar30 = (uVar14 * uVar26 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x17a)) *
                         0x10000 >> 0x18;
              }
              *(uint *)((int)puVar33 + -0x148) =
                   uVar53 | uVar58 << 8 | uVar30 << 0x10 |
                   (uint)*(byte *)((int)puVar33 + -0x144) << 0x18;
              uVar26 = (uint)*(byte *)((int)puVar33 + -0x144);
              uVar28 = uVar53;
              uVar52 = uVar58;
              uVar14 = uVar30;
            }
          }
        }
        puVar42 = puVar42 + 1;
        *puVar35 = uVar28 | uVar52 << 8 | uVar14 << 0x10 | uVar26 << 0x18;
        puVar35 = puVar35 + 1;
        if (puVar49 == puVar42) goto code_r0x0c0875ae;
      }
      if (uVar28 == 3) {
        uVar14 = iVar24 * (uint)*(byte *)((int)puVar35 + 2) * 0x10000 >> 0x18;
        uVar52 = iVar39 * (uint)*(byte *)((int)puVar35 + 1) * 0x10000 >> 0x18;
        uVar28 = iVar27 * (uint)(byte)*puVar35 * 0x10000 >> 0x18;
        goto code_r0x0c087524;
      }
      if (uVar28 == 1) {
        uVar14 = (uint)*(byte *)((int)puVar35 + 2) + iVar24;
        uVar52 = (uint)*(byte *)((int)puVar35 + 1) + iVar39;
        uVar28 = (uint)(byte)*puVar35 + iVar27;
        if (0xfe < uVar14) {
          uVar14 = 0xff;
        }
        if (0xfe < uVar52) {
          uVar52 = 0xff;
        }
        if (0xfe < uVar28) {
          uVar28 = 0xff;
        }
        uVar14 = uVar14 & 0xff;
        uVar52 = uVar52 & 0xff;
        uVar28 = uVar28 & 0xff;
        goto code_r0x0c087524;
      }
      *(uint *)((int)puVar33 + -0x1d4) = uVar28;
      *(undefined4 *)((int)puVar33 + -0x1d8) = 0x2cb35514;
      puVar42 = puVar42 + 1;
      func_0x0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
      puVar35 = puVar35 + 1;
    } while (puVar49 != puVar42);
code_r0x0c0875ae:
    puVar42 = *(ushort **)((int)puVar33 + -0x1a8);
    puVar35 = *(uint **)((int)puVar33 + -0x1a4);
    iVar27 = *(int *)((int)puVar33 + -0x19c);
    iVar39 = *(int *)((int)puVar33 + -0x1ac);
code_r0x0c0875b8:
    iVar24 = 0;
  }
  iVar39 = iVar39 + 1;
  puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1b8));
  puVar42 = (ushort *)((int)puVar42 + iVar27);
  puVar49 = (ushort *)((int)puVar49 + iVar27);
  if (*(int *)((int)puVar33 + -0x1b4) == iVar39) {
    return;
  }
  goto code_r0x0c086988;
LAB_0c08612c:
  FUN_0c0854fc();
LAB_0c086130:
  iVar24 = 0x256;
  iVar27 = 0x2cce09b8;
  *(undefined4 *)((int)puVar33 + -0x90) = 0x2cb348d4;
  *(undefined4 *)((int)puVar33 + -0x8c) = 0x2cb354fc;
  func_0x0c0a9fa0(3,0x2cb354ac);
  uVar60 = 0xc08614b;
  func_0x0c0a8480();
  *(undefined1 *)((int)puVar38 + iVar27) = 0xd4;
  puVar35 = (uint *)((uint)puVar38 >> 6);
  *(undefined1 *)(iVar24 + 0x2cb354fc) = 0xd4;
  *(undefined4 *)((int)puVar33 + -0x94) = uVar60;
  *(byte **)((int)puVar33 + -0x98) = pbVar50;
  *(undefined4 **)((int)puVar33 + -0x9c) = puVar37;
  *(uint **)((int)puVar33 + -0xa0) = puVar47;
  *(uint **)((int)puVar33 + -0xa4) = puVar34;
  *(uint **)((int)puVar33 + -0xa8) = puVar38;
  *(uint **)((int)puVar33 + -0xac) = puVar15;
  *(undefined4 *)((int)puVar33 + -0xb0) = 0x2cb354fc;
  *(undefined4 *)((int)puVar33 + -0xb4) = 0x2cb348d4;
  puVar54 = (undefined1 *)((int)puVar33 + -0x100);
  unaff_r8 = puVar35[4];
  unaff_r10 = puVar35[5];
  *(uint *)((int)puVar33 + -0xe4) = puVar35[1];
  unaff_r11 = (uint *)puVar35[2];
  bVar3 = *(byte *)((int)puVar35 + 0x1b);
  uVar21 = puVar35[3];
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -200),0,4);
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0xc4),0,4);
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0xc0),0,4);
  *(undefined2 *)((int)puVar33 + -0xbc) = 0xffff;
  if (unaff_r8 == 0) {
    if (bVar3 < 0xfd) {
      uVar28 = func_0x0c0a9560(puVar35[6],bVar3);
      puVar38 = (uint *)*puVar35;
      *(uint *)((int)puVar33 + -0xd4) = uVar28;
      if ((0 < (int)unaff_r11) && (0 < *(int *)((int)puVar33 + -0xe4))) {
        *(uint **)((int)puVar33 + -0xec) = unaff_r11;
        unaff_r11 = *(uint **)((int)puVar33 + -0xe4);
        unaff_r6 = (uint *)((int)puVar33 + -0xcc);
        *(uint *)((int)puVar33 + -0xf0) = uVar21;
        iVar24 = 0;
        do {
          puVar34 = (uint *)0x0;
          *(int *)((int)puVar33 + -0xe8) = iVar24;
          *(uint **)((int)puVar33 + -0xe4) = puVar38;
          puVar47 = puVar38;
          do {
            uVar52 = *(uint *)(*(int *)((int)puVar33 + -0xe4) + (int)puVar34 * 4);
            *(uint *)((int)puVar33 + -0xd0) = uVar28;
            *unaff_r6 = uVar52;
            uVar52 = (uint)*(byte *)((int)puVar33 + -0xc9);
            uVar14 = uVar28 >> 0x18;
            if ((uVar28 < 0xfd000000) && (2 < uVar52)) {
              if (uVar14 < 3) {
                puVar35 = (uint *)(uint)*(byte *)((int)puVar33 + -0xcc);
                uVar26 = (uint)*(byte *)((int)puVar33 + -0xcb);
                uVar53 = (uint)*(byte *)((int)puVar33 + -0xca);
              }
              else if (uVar52 == 0xff) {
                iVar24 = 0xff - uVar14;
                uVar53 = (*(byte *)((int)puVar33 + -0xce) * uVar14 +
                         iVar24 * (uint)*(byte *)((int)puVar33 + -0xca)) * 0x10000 >> 0x18;
                uVar21 = (uint)*(byte *)((int)puVar33 + -0xd0);
                uVar26 = (*(byte *)((int)puVar33 + -0xcf) * uVar14 +
                         iVar24 * (uint)*(byte *)((int)puVar33 + -0xcb)) * 0x10000 >> 0x18;
                puVar35 = (uint *)((uVar21 * uVar14 + iVar24 * (uint)*(byte *)((int)puVar33 + -0xcc)
                                   ) * 0x10000 >> 0x18);
              }
              else {
                if ((*(byte *)((int)puVar33 + -0xc1) != uVar52) ||
                   (*(byte *)((int)puVar33 + -0xc5) != uVar14)) {
                  unaff_r8 = 0xff - uVar52;
                  uVar52 = ~((int)(unaff_r8 * (0xff - uVar14)) >> 8);
                  *(char *)((int)puVar33 + -0xbc) = (char)uVar52;
                  if (*(char *)((int)puVar33 + -0xbb) == '\0') goto LAB_0c0868d0;
                  *(char *)((int)puVar33 + -0xbb) = (char)((uVar14 * 0xff) / (uVar52 & 0xff));
                }
                if ((*(int *)((int)puVar33 + -0xcc) == *(int *)((int)puVar33 + -0xc4)) &&
                   (*(int *)((int)puVar33 + -200) == *(int *)((int)puVar33 + -0xd0))) {
                  puVar35 = (uint *)(uint)*(byte *)((int)puVar33 + -0xc0);
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0xbf);
                  uVar53 = (uint)*(byte *)((int)puVar33 + -0xbe);
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0xbd);
                }
                else {
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0xbb);
                  *(undefined4 *)((int)puVar33 + -200) = *(undefined4 *)((int)puVar33 + -0xd0);
                  *(undefined4 *)((int)puVar33 + -0xc4) = *(undefined4 *)((int)puVar33 + -0xcc);
                  puVar38 = (uint *)(uint)*(byte *)((int)puVar33 + -0xcc);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0xcb);
                  unaff_r10 = (uint)*(byte *)((int)puVar33 + -0xca);
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0xcf);
                  uVar53 = (uint)*(byte *)((int)puVar33 + -0xce);
                  puVar35 = (uint *)(uint)*(byte *)((int)puVar33 + -0xd0);
                  if ((uVar52 < 0xfd) &&
                     (uVar26 = uVar21, uVar53 = unaff_r10, puVar35 = puVar38, 2 < uVar52)) {
                    iVar24 = 0xff - uVar52;
                    unaff_r10 = *(byte *)((int)puVar33 + -0xce) * uVar52 + iVar24 * unaff_r10;
                    uVar21 = uVar52 * *(byte *)((int)puVar33 + -0xcf) + iVar24 * uVar21;
                    uVar26 = uVar21 * 0x10000 >> 0x18;
                    uVar53 = unaff_r10 * 0x10000 >> 0x18;
                    puVar35 = (uint *)((uVar52 * (int)(uint)*(byte *)((int)puVar33 + -0xd0) +
                                       iVar24 * (int)puVar38) * 0x10000 >> 0x18);
                  }
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0xbc);
                  *(uint *)((int)puVar33 + -0xc0) =
                       (uint)puVar35 | uVar26 << 8 | uVar53 << 0x10 | uVar52 << 0x18;
                }
              }
            }
            else {
              puVar35 = (uint *)(uint)*(byte *)((int)puVar33 + -0xd0);
              uVar26 = (uint)*(byte *)((int)puVar33 + -0xcf);
              uVar53 = (uint)*(byte *)((int)puVar33 + -0xce);
              uVar52 = uVar14;
            }
            puVar34 = (uint *)((int)puVar34 + 1);
            *puVar47 = (uint)puVar35 | uVar26 << 8 | uVar53 << 0x10 | uVar52 << 0x18;
            puVar47 = puVar47 + 1;
          } while (unaff_r11 != puVar34);
          puVar38 = (uint *)(*(int *)((int)puVar33 + -0xe4) + *(int *)((int)puVar33 + -0xf0));
          iVar24 = *(int *)((int)puVar33 + -0xe8) + 1;
          if (*(int *)((int)puVar33 + -0xec) == iVar24) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar60 = func_0x0c0a95b8(puVar35[6]);
      puVar37 = (undefined4 *)*puVar35;
      if (0 < (int)unaff_r11) {
        iVar24 = *(int *)((int)puVar33 + -0xe4);
        uVar28 = (iVar24 - 0x11U >> 4) + 1;
        puVar35 = (uint *)0x0;
        do {
          if (iVar24 < 0x11) {
            iVar27 = 0;
          }
          else {
            uVar52 = 0;
            puVar33 = puVar37;
            do {
              uVar52 = uVar52 + 1;
              *puVar33 = uVar60;
              puVar33[1] = uVar60;
              puVar33[2] = uVar60;
              puVar33[3] = uVar60;
              puVar33[4] = uVar60;
              puVar33[5] = uVar60;
              puVar33[6] = uVar60;
              puVar33[7] = uVar60;
              puVar33[8] = uVar60;
              puVar33[9] = uVar60;
              puVar33[10] = uVar60;
              puVar33[0xb] = uVar60;
              puVar33[0xc] = uVar60;
              puVar33[0xd] = uVar60;
              puVar33[0xe] = uVar60;
              puVar33[0xf] = uVar60;
              puVar33 = puVar33 + 0x10;
              iVar27 = uVar28 * 0x10;
            } while (uVar52 < uVar28);
          }
          if (((((iVar27 < iVar24) && (puVar37[iVar27] = uVar60, iVar27 + 1 < iVar24)) &&
               (puVar37[iVar27 + 1] = uVar60, iVar27 + 2 < iVar24)) &&
              ((puVar37[iVar27 + 2] = uVar60, iVar27 + 3 < iVar24 &&
               (puVar37[iVar27 + 3] = uVar60, iVar27 + 4 < iVar24)))) &&
             ((((puVar37[iVar27 + 4] = uVar60, iVar27 + 5 < iVar24 &&
                ((puVar37[iVar27 + 5] = uVar60, iVar27 + 6 < iVar24 &&
                 (puVar37[iVar27 + 6] = uVar60, iVar27 + 7 < iVar24)))) &&
               (puVar37[iVar27 + 7] = uVar60, iVar27 + 8 < iVar24)) &&
              ((((puVar37[iVar27 + 8] = uVar60, iVar27 + 9 < iVar24 &&
                 (puVar37[iVar27 + 9] = uVar60, iVar27 + 10 < iVar24)) &&
                (puVar37[iVar27 + 10] = uVar60, iVar27 + 0xb < iVar24)) &&
               (((puVar37[iVar27 + 0xb] = uVar60, iVar27 + 0xc < iVar24 &&
                 (puVar37[iVar27 + 0xc] = uVar60, iVar27 + 0xd < iVar24)) &&
                ((puVar37[iVar27 + 0xd] = uVar60, iVar27 + 0xe < iVar24 &&
                 ((puVar37[iVar27 + 0xe] = uVar60, iVar27 + 0xf < iVar24 &&
                  (puVar37[iVar27 + 0xf] = uVar60, iVar27 + 0x10 < iVar24)))))))))))) {
            puVar37[iVar27 + 0x10] = uVar60;
          }
          puVar35 = (uint *)((int)puVar35 + 1);
          puVar37 = (undefined4 *)((int)puVar37 + uVar21);
        } while (unaff_r11 != puVar35);
        return;
      }
    }
  }
  else if (bVar3 < 0xfd) {
    uVar60 = func_0x0c0a9560(puVar35[6],bVar3);
    puVar35 = (uint *)*puVar35;
    *(undefined4 *)((int)puVar33 + -0xdc) = uVar60;
    if (0 < (int)unaff_r11) {
      *(uint *)((int)puVar33 + -0xfc) = uVar21;
      *(uint **)((int)puVar33 + -0xf8) = unaff_r11;
      iVar24 = 0;
      pbVar50 = (byte *)(unaff_r8 + *(int *)((int)puVar33 + -0xe4) + -1);
      uVar28 = unaff_r10;
      unaff_r11 = puVar35;
      do {
        if (0 < *(int *)((int)puVar33 + -0xe4)) {
          *(uint **)((int)puVar33 + -0xec) = unaff_r11;
          *(uint *)((int)puVar33 + -0xe8) = unaff_r10;
          *(int *)((int)puVar33 + -0xf4) = iVar24;
          *(uint *)((int)puVar33 + -0xf0) = unaff_r8;
          pbVar43 = (byte *)(unaff_r8 - 1);
          unaff_r6 = (uint *)((int)puVar33 + -0xcc);
          puVar35 = unaff_r11;
          do {
            pbVar43 = pbVar43 + 1;
            uVar14 = *puVar35;
            uVar52 = (int)(short)(ushort)*pbVar43 * (int)(short)(ushort)bVar3;
            unaff_r8 = uVar52 >> 8;
            *(char *)((int)puVar33 + -0xd9) = (char)(uVar52 >> 8);
            *unaff_r6 = uVar14;
            *(undefined4 *)((int)puVar33 + -0xd0) = *(undefined4 *)((int)puVar33 + -0xdc);
            uVar14 = (uint)*(byte *)((int)puVar33 + -0xc9);
            uVar52 = (int)uVar52 >> 8;
            if (uVar14 < 3) {
              uVar52 = (uint)*(byte *)((int)puVar33 + -0xd0);
              uVar26 = (uint)*(byte *)((int)puVar33 + -0xcf);
              uVar53 = (uint)*(byte *)((int)puVar33 + -0xce);
              uVar14 = unaff_r8;
            }
            else if (uVar52 < 3) {
              uVar52 = (uint)*(byte *)((int)puVar33 + -0xcc);
              uVar26 = (uint)*(byte *)((int)puVar33 + -0xcb);
              uVar53 = (uint)*(byte *)((int)puVar33 + -0xca);
            }
            else if (uVar14 == 0xff) {
              iVar24 = 0xff - uVar52;
              uVar53 = (uVar52 * *(byte *)((int)puVar33 + -0xce) +
                       iVar24 * (uint)*(byte *)((int)puVar33 + -0xca)) * 0x10000 >> 0x18;
              uVar21 = (uint)*(byte *)((int)puVar33 + -0xd0);
              uVar26 = (uVar52 * *(byte *)((int)puVar33 + -0xcf) +
                       iVar24 * (uint)*(byte *)((int)puVar33 + -0xcb)) * 0x10000 >> 0x18;
              uVar52 = (uVar52 * uVar21 + iVar24 * (uint)*(byte *)((int)puVar33 + -0xcc)) * 0x10000
                       >> 0x18;
            }
            else {
              if ((*(byte *)((int)puVar33 + -0xc1) == uVar14) &&
                 (*(byte *)((int)puVar33 + -0xc5) == unaff_r8)) {
                iVar24 = *(int *)((int)puVar33 + -0xd0);
                if (*(int *)((int)puVar33 + -0xcc) == *(int *)((int)puVar33 + -0xc4)) {
LAB_0c0864c8:
                  if (*(int *)((int)puVar33 + -200) == iVar24) {
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0xc0);
                    uVar26 = (uint)*(byte *)((int)puVar33 + -0xbf);
                    uVar53 = (uint)*(byte *)((int)puVar33 + -0xbe);
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0xbd);
                    goto LAB_0c086400;
                  }
                }
              }
              else {
                uVar14 = ~((int)((0xff - uVar52) * (0xff - uVar14)) >> 8);
                *(char *)((int)puVar33 + -0xbc) = (char)uVar14;
                unaff_r10 = uVar28;
                if (*(char *)((int)puVar33 + -0xbb) == '\0') goto LAB_0c0868b6;
                iVar24 = *(int *)((int)puVar33 + -0xd0);
                *(char *)((int)puVar33 + -0xbb) = (char)((uVar52 * 0xff) / (uVar14 & 0xff));
                if (*(int *)((int)puVar33 + -0xcc) == *(int *)((int)puVar33 + -0xc4))
                goto LAB_0c0864c8;
              }
              uVar14 = (uint)*(byte *)((int)puVar33 + -0xbb);
              *(undefined4 *)((int)puVar33 + -200) = *(undefined4 *)((int)puVar33 + -0xd0);
              *(undefined4 *)((int)puVar33 + -0xc4) = *(undefined4 *)((int)puVar33 + -0xcc);
              uVar21 = (uint)*(byte *)((int)puVar33 + -0xcb);
              uVar28 = (uint)*(byte *)((int)puVar33 + -0xca);
              uVar26 = (uint)*(byte *)((int)puVar33 + -0xcf);
              uVar53 = (uint)*(byte *)((int)puVar33 + -0xce);
              uVar52 = (uint)*(byte *)((int)puVar33 + -0xd0);
              if ((uVar14 < 0xfd) &&
                 (uVar26 = uVar21, uVar53 = uVar28, uVar52 = (uint)*(byte *)((int)puVar33 + -0xcc),
                 2 < uVar14)) {
                unaff_r11 = (uint *)(0xff - uVar14);
                uVar28 = *(byte *)((int)puVar33 + -0xce) * uVar14 + (int)unaff_r11 * uVar28;
                uVar21 = uVar14 * *(byte *)((int)puVar33 + -0xcf) + (int)unaff_r11 * uVar21;
                uVar26 = uVar21 * 0x10000 >> 0x18;
                uVar53 = uVar28 * 0x10000 >> 0x18;
                uVar52 = (uVar14 * *(byte *)((int)puVar33 + -0xd0) +
                         (int)unaff_r11 * (uint)*(byte *)((int)puVar33 + -0xcc)) * 0x10000 >> 0x18;
              }
              uVar14 = (uint)*(byte *)((int)puVar33 + -0xbc);
              *(uint *)((int)puVar33 + -0xc0) =
                   uVar52 | uVar26 << 8 | uVar53 << 0x10 | uVar14 << 0x18;
            }
LAB_0c086400:
            *puVar35 = uVar52 | uVar26 << 8 | uVar53 << 0x10 | uVar14 << 0x18;
            puVar35 = puVar35 + 1;
          } while (pbVar50 != pbVar43);
          unaff_r11 = *(uint **)((int)puVar33 + -0xec);
          unaff_r10 = *(uint *)((int)puVar33 + -0xe8);
          iVar24 = *(int *)((int)puVar33 + -0xf4);
          unaff_r8 = *(uint *)((int)puVar33 + -0xf0);
        }
        iVar24 = iVar24 + 1;
        unaff_r11 = (uint *)((int)unaff_r11 + *(int *)((int)puVar33 + -0xfc));
        unaff_r8 = unaff_r8 + unaff_r10;
        pbVar50 = pbVar50 + unaff_r10;
      } while (*(int *)((int)puVar33 + -0xf8) != iVar24);
    }
  }
  else {
    uVar60 = func_0x0c0a9560(puVar35[6],0xff);
    puVar35 = (uint *)*puVar35;
    *(undefined4 *)((int)puVar33 + -0xe0) = uVar60;
    if (0 < (int)unaff_r11) {
      iVar24 = 0;
      *(uint *)((int)puVar33 + -0xf4) = uVar21;
      *(uint **)((int)puVar33 + -0xf0) = unaff_r11;
      pbVar50 = (byte *)(unaff_r8 + *(int *)((int)puVar33 + -0xe4) + -1);
      do {
        if (0 < *(int *)((int)puVar33 + -0xe4)) {
          *(uint **)((int)puVar33 + -0xec) = puVar35;
          *(uint *)((int)puVar33 + -0xe8) = unaff_r10;
          pbVar43 = (byte *)(unaff_r8 - 1);
          do {
            pbVar43 = pbVar43 + 1;
            unaff_r6 = (uint *)(uint)*pbVar43;
            uVar28 = *puVar35;
            *(byte *)((int)puVar33 + -0xdd) = *pbVar43;
            *(uint *)((int)puVar33 + -0xd4) = uVar28;
            *(undefined4 *)((int)puVar33 + -0xd8) = *(undefined4 *)((int)puVar33 + -0xe0);
            puVar38 = (uint *)(uVar28 >> 0x18);
            if ((unaff_r6 < (uint *)0xfd) && ((uint *)0x2 < puVar38)) {
              if (unaff_r6 < (uint *)0x3) {
                uVar14 = (uint)*(byte *)((int)puVar33 + -0xd3);
                uVar28 = (uint)*(byte *)((int)puVar33 + -0xd4);
                uVar52 = (uint)*(byte *)((int)puVar33 + -0xd2);
              }
              else if (puVar38 == (uint *)0xff) {
                iVar27 = 0xff - (int)unaff_r6;
                uVar52 = ((uint)*(byte *)((int)puVar33 + -0xd6) * (int)unaff_r6 +
                         iVar27 * (uint)*(byte *)((int)puVar33 + -0xd2)) * 0x10000 >> 0x18;
                uVar21 = (uint)*(byte *)((int)puVar33 + -0xd8);
                uVar14 = ((uint)*(byte *)((int)puVar33 + -0xd7) * (int)unaff_r6 +
                         iVar27 * (uint)*(byte *)((int)puVar33 + -0xd3)) * 0x10000 >> 0x18;
                uVar28 = (uVar21 * (int)unaff_r6 + iVar27 * (uint)*(byte *)((int)puVar33 + -0xd4)) *
                         0x10000 >> 0x18;
              }
              else {
                if (((uint *)(uint)*(byte *)((int)puVar33 + -0xc1) == puVar38) &&
                   ((uint *)(uint)*(byte *)((int)puVar33 + -0xc5) == unaff_r6)) {
                  iVar27 = *(int *)((int)puVar33 + -0xd8);
                  if (*(int *)((int)puVar33 + -0xd4) == *(int *)((int)puVar33 + -0xc4)) {
LAB_0c0864f8:
                    if (*(int *)((int)puVar33 + -200) == iVar27) {
                      uVar28 = (uint)*(byte *)((int)puVar33 + -0xc0);
                      uVar14 = (uint)*(byte *)((int)puVar33 + -0xbf);
                      uVar52 = (uint)*(byte *)((int)puVar33 + -0xbe);
                      puVar38 = (uint *)(uint)*(byte *)((int)puVar33 + -0xbd);
                      goto LAB_0c0862ae;
                    }
                  }
                }
                else {
                  uVar28 = ~((0xff - (int)puVar38) * (0xff - (int)unaff_r6) >> 8);
                  *(char *)((int)puVar33 + -0xbc) = (char)uVar28;
                  if (*(char *)((int)puVar33 + -0xbb) == '\0') goto LAB_0c0868b6;
                  iVar27 = *(int *)((int)puVar33 + -0xd8);
                  *(char *)((int)puVar33 + -0xbb) =
                       (char)((uint)((int)unaff_r6 * 0xff) / (uVar28 & 0xff));
                  if (*(int *)((int)puVar33 + -0xd4) == *(int *)((int)puVar33 + -0xc4))
                  goto LAB_0c0864f8;
                }
                uVar26 = (uint)*(byte *)((int)puVar33 + -0xbb);
                *(undefined4 *)((int)puVar33 + -200) = *(undefined4 *)((int)puVar33 + -0xd8);
                *(undefined4 *)((int)puVar33 + -0xc4) = *(undefined4 *)((int)puVar33 + -0xd4);
                uVar21 = (uint)*(byte *)((int)puVar33 + -0xd3);
                unaff_r10 = (uint)*(byte *)((int)puVar33 + -0xd2);
                uVar28 = (uint)*(byte *)((int)puVar33 + -0xd8);
                uVar52 = (uint)*(byte *)((int)puVar33 + -0xd6);
                uVar14 = (uint)*(byte *)((int)puVar33 + -0xd7);
                if ((uVar26 < 0xfd) &&
                   (uVar28 = (uint)*(byte *)((int)puVar33 + -0xd4), uVar52 = unaff_r10,
                   uVar14 = uVar21, 2 < uVar26)) {
                  unaff_r11 = (uint *)(0xff - uVar26);
                  unaff_r10 = *(byte *)((int)puVar33 + -0xd6) * uVar26 + (int)unaff_r11 * unaff_r10;
                  uVar21 = uVar26 * *(byte *)((int)puVar33 + -0xd7) + (int)unaff_r11 * uVar21;
                  uVar28 = (uVar26 * *(byte *)((int)puVar33 + -0xd8) +
                           (int)unaff_r11 * (uint)*(byte *)((int)puVar33 + -0xd4)) * 0x10000 >> 0x18
                  ;
                  uVar52 = unaff_r10 * 0x10000 >> 0x18;
                  uVar14 = uVar21 * 0x10000 >> 0x18;
                }
                puVar38 = (uint *)(uint)*(byte *)((int)puVar33 + -0xbc);
                *(uint *)((int)puVar33 + -0xc0) =
                     uVar28 | uVar14 << 8 | uVar52 << 0x10 | (int)puVar38 << 0x18;
              }
            }
            else {
              uVar28 = (uint)*(byte *)((int)puVar33 + -0xd8);
              uVar14 = (uint)*(byte *)((int)puVar33 + -0xd7);
              uVar52 = (uint)*(byte *)((int)puVar33 + -0xd6);
              puVar38 = unaff_r6;
            }
LAB_0c0862ae:
            *puVar35 = uVar28 | uVar14 << 8 | uVar52 << 0x10 | (int)puVar38 << 0x18;
            puVar35 = puVar35 + 1;
          } while (pbVar50 != pbVar43);
          puVar35 = *(uint **)((int)puVar33 + -0xec);
          unaff_r10 = *(uint *)((int)puVar33 + -0xe8);
        }
        iVar24 = iVar24 + 1;
        puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0xf4));
        unaff_r8 = unaff_r8 + unaff_r10;
        pbVar50 = pbVar50 + unaff_r10;
        if (*(int *)((int)puVar33 + -0xf0) == iVar24) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c08834e:
  FUN_0c0854fc();
LAB_0c088352:
  *(undefined4 *)((int)puVar33 + -0x1d8) = 0x2cb35534;
  func_0x0c0a9fa0(2,0x2cb354ac,0x108,0x2cce0994);
  return;
code_r0x0c086b90:
  iVar27 = puVar13[2];
  *(undefined4 *)((int)puVar33 + -0x1a0) = puVar13[1];
  *(uint *)((int)puVar33 + -0x19c) = (uint)*(byte *)((int)puVar13 + 0x21);
  puVar35 = (uint *)*puVar13;
  *(undefined4 *)((int)puVar33 + -0x1a8) = puVar13[3];
  puVar25 = (uint3 *)puVar13[6];
  *(int *)((int)puVar33 + -0x1a4) = iVar27;
  *(undefined4 *)((int)puVar33 + -0x1ac) = puVar13[7];
  iVar24 = puVar13[4];
  *(undefined4 *)((int)puVar33 + -0x1b0) = puVar13[5];
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x140),0,4);
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x13c),0,4);
  func_0x0c0ada24((undefined1 *)((int)puVar33 + -0x138),0,4);
  cVar6 = *(char *)((int)puVar13 + 0x22);
  *(undefined2 *)((int)puVar33 + -0x134) = 0xffff;
  if (cVar6 == '\0') {
    if (iVar24 == 0) {
      if (*(uint *)((int)puVar33 + -0x19c) < 0xfd) {
        if (0 < *(int *)((int)puVar33 + -0x1a4)) {
          iVar27 = *(int *)((int)puVar33 + -0x1a0);
          iVar24 = 0;
          do {
            if (0 < iVar27) {
              iVar39 = 0;
              *(uint3 **)((int)puVar33 + -0x1a0) = puVar25;
              *(int *)((int)puVar33 + -0x1b0) = iVar24;
              puVar38 = puVar35;
              do {
                uVar19 = (uint)(byte)*puVar25;
                uVar21 = (int)(short)(ushort)*(byte *)((int)puVar25 + 3) *
                         (int)(short)*(undefined4 *)((int)puVar33 + -0x19c);
                uVar30 = (uint)*(byte *)((int)puVar25 + 1);
                uVar58 = (uint)*(byte *)((int)puVar25 + 2);
                uVar26 = puVar35[iVar39];
                uVar52 = uVar21 >> 8;
                uVar53 = (uint)*puVar25 | uVar52 << 0x18;
                *(uint *)((int)puVar33 + -0x16c) = uVar26;
                iVar24 = (int)uVar21 >> 8;
                *(uint *)((int)puVar33 + -0x170) = uVar53;
                uVar56 = uVar26 >> 0x18;
                uVar21 = uVar58;
                uVar28 = uVar30;
                uVar14 = uVar19;
                if (0x2ffffff < uVar26) {
                  if (iVar24 < 3) {
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x16c);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x16b);
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x16a);
                    uVar52 = uVar56;
                  }
                  else if (uVar56 == 0xff) {
                    iVar59 = 0xff - iVar24;
                    uVar21 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x16a) + iVar24 * uVar58) *
                             0x10000 >> 0x18;
                    uVar28 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x16b) + iVar24 * uVar30) *
                             0x10000 >> 0x18;
                    uVar14 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x16c) + iVar24 * uVar19) *
                             0x10000 >> 0x18;
                    uVar52 = uVar56;
                  }
                  else {
                    if ((*(byte *)((int)puVar33 + -0x139) != uVar56) ||
                       (*(byte *)((int)puVar33 + -0x13d) != uVar52)) {
                      uVar52 = ~((int)((0xff - uVar56) * (0xff - iVar24)) >> 8);
                      *(char *)((int)puVar33 + -0x134) = (char)uVar52;
                      if (*(char *)((int)puVar33 + -0x133) == '\0') goto code_r0x0c08834e;
                      *(char *)((int)puVar33 + -0x133) =
                           (char)((uint)(iVar24 * 0xff) / (uVar52 & 0xff));
                    }
                    if ((*(int *)((int)puVar33 + -0x16c) == *(int *)((int)puVar33 + -0x13c)) &&
                       (uVar53 == *(uint *)((int)puVar33 + -0x140))) {
                      uVar14 = (uint)*(byte *)((int)puVar33 + -0x138);
                      uVar28 = (uint)*(byte *)((int)puVar33 + -0x137);
                      uVar21 = (uint)*(byte *)((int)puVar33 + -0x136);
                      uVar52 = (uint)*(byte *)((int)puVar33 + -0x135);
                    }
                    else {
                      *(undefined4 *)((int)puVar33 + -0x140) =
                           *(undefined4 *)((int)puVar33 + -0x170);
                      *(undefined4 *)((int)puVar33 + -0x13c) =
                           *(undefined4 *)((int)puVar33 + -0x16c);
                      uVar52 = (uint)*(byte *)((int)puVar33 + -0x133);
                      if ((uVar52 < 0xfd) &&
                         (uVar21 = (uint)*(byte *)((int)puVar33 + -0x16a),
                         uVar28 = (uint)*(byte *)((int)puVar33 + -0x16b),
                         uVar14 = (uint)*(byte *)((int)puVar33 + -0x16c), 2 < uVar52)) {
                        iVar24 = 0xff - uVar52;
                        uVar21 = (uVar58 * uVar52 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x16a))
                                 * 0x10000 >> 0x18;
                        uVar28 = (uVar52 * uVar30 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x16b))
                                 * 0x10000 >> 0x18;
                        uVar14 = (uVar52 * uVar19 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x16c))
                                 * 0x10000 >> 0x18;
                      }
                      *(uint *)((int)puVar33 + -0x138) =
                           uVar14 | uVar28 << 8 | uVar21 << 0x10 |
                           (uint)*(byte *)((int)puVar33 + -0x134) << 0x18;
                      uVar52 = (uint)*(byte *)((int)puVar33 + -0x134);
                    }
                  }
                }
                iVar39 = iVar39 + 1;
                puVar25 = puVar25 + 1;
                *puVar38 = uVar14 | uVar28 << 8 | uVar21 << 0x10 | uVar52 << 0x18;
                puVar38 = puVar38 + 1;
              } while (iVar27 != iVar39);
              puVar25 = *(uint3 **)((int)puVar33 + -0x1a0);
              iVar24 = *(int *)((int)puVar33 + -0x1b0);
            }
            iVar24 = iVar24 + 1;
            puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1a8));
            puVar25 = (uint3 *)((int)puVar25 + *(int *)((int)puVar33 + -0x1ac));
          } while (*(int *)((int)puVar33 + -0x1a4) != iVar24);
        }
      }
      else if (0 < *(int *)((int)puVar33 + -0x1a4)) {
        iVar27 = *(int *)((int)puVar33 + -0x1a0);
        iVar24 = 0;
        do {
          if (0 < iVar27) {
            iVar39 = 0;
            *(int *)((int)puVar33 + -0x19c) = iVar24;
            puVar38 = puVar35;
            do {
              uVar28 = *(uint *)(puVar25 + iVar39);
              *(uint *)((int)puVar33 + -0x178) = uVar28;
              uVar21 = puVar35[iVar39];
              *(uint *)((int)puVar33 + -0x174) = uVar21;
              uVar52 = uVar28 >> 0x18;
              uVar21 = uVar21 >> 0x18;
              if ((uVar28 < 0xfd000000) && (2 < uVar21)) {
                if (uVar52 < 3) {
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x173);
                  uVar28 = (uint)*(byte *)((int)puVar33 + -0x174);
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0x172);
                }
                else if (uVar21 == 0xff) {
                  iVar24 = 0xff - uVar52;
                  uVar26 = (*(byte *)((int)puVar33 + -0x176) * uVar52 +
                           iVar24 * (uint)*(byte *)((int)puVar33 + -0x172)) * 0x10000 >> 0x18;
                  uVar14 = (*(byte *)((int)puVar33 + -0x177) * uVar52 +
                           iVar24 * (uint)*(byte *)((int)puVar33 + -0x173)) * 0x10000 >> 0x18;
                  uVar28 = (*(byte *)((int)puVar33 + -0x178) * uVar52 +
                           iVar24 * (uint)*(byte *)((int)puVar33 + -0x174)) * 0x10000 >> 0x18;
                }
                else {
                  if ((*(byte *)((int)puVar33 + -0x139) != uVar21) ||
                     (*(byte *)((int)puVar33 + -0x13d) != uVar52)) {
                    uVar21 = ~((int)((0xff - uVar21) * (0xff - uVar52)) >> 8);
                    *(char *)((int)puVar33 + -0x134) = (char)uVar21;
                    if (*(char *)((int)puVar33 + -0x133) == '\0') goto code_r0x0c08834e;
                    *(char *)((int)puVar33 + -0x133) = (char)((uVar52 * 0xff) / (uVar21 & 0xff));
                  }
                  if ((*(int *)((int)puVar33 + -0x174) == *(int *)((int)puVar33 + -0x13c)) &&
                     (*(int *)((int)puVar33 + -0x140) == *(int *)((int)puVar33 + -0x178))) {
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x138);
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x137);
                    uVar26 = (uint)*(byte *)((int)puVar33 + -0x136);
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x135);
                  }
                  else {
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x133);
                    *(undefined4 *)((int)puVar33 + -0x140) = *(undefined4 *)((int)puVar33 + -0x178);
                    *(undefined4 *)((int)puVar33 + -0x13c) = *(undefined4 *)((int)puVar33 + -0x174);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x178);
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x177);
                    uVar26 = (uint)*(byte *)((int)puVar33 + -0x176);
                    if ((uVar21 < 0xfd) &&
                       (uVar28 = (uint)*(byte *)((int)puVar33 + -0x174),
                       uVar14 = (uint)*(byte *)((int)puVar33 + -0x173),
                       uVar26 = (uint)*(byte *)((int)puVar33 + -0x172), 2 < uVar21)) {
                      iVar24 = 0xff - uVar21;
                      uVar28 = (uVar21 * *(byte *)((int)puVar33 + -0x178) +
                               iVar24 * (uint)*(byte *)((int)puVar33 + -0x174)) * 0x10000 >> 0x18;
                      uVar14 = (uVar21 * *(byte *)((int)puVar33 + -0x177) +
                               iVar24 * (uint)*(byte *)((int)puVar33 + -0x173)) * 0x10000 >> 0x18;
                      uVar26 = (*(byte *)((int)puVar33 + -0x176) * uVar21 +
                               iVar24 * (uint)*(byte *)((int)puVar33 + -0x172)) * 0x10000 >> 0x18;
                    }
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x134);
                    *(uint *)((int)puVar33 + -0x138) =
                         uVar28 | uVar14 << 8 | uVar26 << 0x10 | uVar21 << 0x18;
                  }
                }
              }
              else {
                uVar28 = (uint)*(byte *)((int)puVar33 + -0x178);
                uVar14 = (uint)*(byte *)((int)puVar33 + -0x177);
                uVar26 = (uint)*(byte *)((int)puVar33 + -0x176);
                uVar21 = uVar52;
              }
              iVar39 = iVar39 + 1;
              *puVar38 = uVar28 | uVar14 << 8 | uVar26 << 0x10 | uVar21 << 0x18;
              puVar38 = puVar38 + 1;
            } while (iVar27 != iVar39);
            iVar24 = *(int *)((int)puVar33 + -0x19c);
          }
          iVar24 = iVar24 + 1;
          puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1a8));
          puVar25 = (uint3 *)((int)puVar25 + *(int *)((int)puVar33 + -0x1ac));
        } while (*(int *)((int)puVar33 + -0x1a4) != iVar24);
      }
    }
    else if (*(uint *)((int)puVar33 + -0x19c) < 0xfd) {
      if (0 < *(int *)((int)puVar33 + -0x1a4)) {
        iVar27 = 0;
        do {
          if (0 < *(int *)((int)puVar33 + -0x1a0)) {
            iVar39 = 0;
            *(uint3 **)((int)puVar33 + -0x1b8) = puVar25;
            *(int *)((int)puVar33 + -0x1b4) = iVar27;
            pbVar50 = (byte *)(iVar24 + -1);
            *(int *)((int)puVar33 + -0x1bc) = iVar24;
            puVar38 = puVar35;
            do {
              uVar19 = (uint)(byte)*puVar25;
              pbVar50 = pbVar50 + 1;
              uVar30 = (uint)*(byte *)((int)puVar25 + 1);
              uVar21 = (uint)*pbVar50 *
                       (int)(short)(ushort)*(byte *)((int)puVar25 + 3) *
                       (int)(short)*(undefined4 *)((int)puVar33 + -0x19c);
              uVar58 = (uint)*(byte *)((int)puVar25 + 2);
              uVar26 = puVar35[iVar39];
              uVar52 = uVar21 >> 0x10;
              uVar53 = (uint)*puVar25 | uVar52 << 0x18;
              *(uint *)((int)puVar33 + -0x15c) = uVar26;
              *(uint *)((int)puVar33 + -0x160) = uVar53;
              iVar24 = (int)uVar21 >> 0x10;
              uVar56 = uVar26 >> 0x18;
              uVar21 = uVar58;
              uVar28 = uVar30;
              uVar14 = uVar19;
              if (0x2ffffff < uVar26) {
                if (iVar24 < 3) {
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x15c);
                  uVar28 = (uint)*(byte *)((int)puVar33 + -0x15b);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x15a);
                  uVar52 = uVar56;
                }
                else if (uVar56 == 0xff) {
                  iVar27 = 0xff - iVar24;
                  uVar21 = (iVar27 * (uint)*(byte *)((int)puVar33 + -0x15a) + iVar24 * uVar58) *
                           0x10000 >> 0x18;
                  uVar28 = (iVar27 * (uint)*(byte *)((int)puVar33 + -0x15b) + iVar24 * uVar30) *
                           0x10000 >> 0x18;
                  uVar14 = (iVar27 * (uint)*(byte *)((int)puVar33 + -0x15c) + iVar24 * uVar19) *
                           0x10000 >> 0x18;
                  uVar52 = uVar56;
                }
                else {
                  if ((*(byte *)((int)puVar33 + -0x139) != uVar56) ||
                     (*(byte *)((int)puVar33 + -0x13d) != uVar52)) {
                    uVar52 = ~((int)((0xff - uVar56) * (0xff - iVar24)) >> 8);
                    *(char *)((int)puVar33 + -0x134) = (char)uVar52;
                    if (*(char *)((int)puVar33 + -0x133) == '\0') goto code_r0x0c08834e;
                    *(char *)((int)puVar33 + -0x133) =
                         (char)((uint)(iVar24 * 0xff) / (uVar52 & 0xff));
                  }
                  if ((*(int *)((int)puVar33 + -0x15c) == *(int *)((int)puVar33 + -0x13c)) &&
                     (uVar53 == *(uint *)((int)puVar33 + -0x140))) {
                    uVar14 = (uint)*(byte *)((int)puVar33 + -0x138);
                    uVar28 = (uint)*(byte *)((int)puVar33 + -0x137);
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x136);
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0x135);
                  }
                  else {
                    *(undefined4 *)((int)puVar33 + -0x140) = *(undefined4 *)((int)puVar33 + -0x160);
                    *(undefined4 *)((int)puVar33 + -0x13c) = *(undefined4 *)((int)puVar33 + -0x15c);
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0x133);
                    if ((uVar52 < 0xfd) &&
                       (uVar21 = (uint)*(byte *)((int)puVar33 + -0x15a),
                       uVar28 = (uint)*(byte *)((int)puVar33 + -0x15b),
                       uVar14 = (uint)*(byte *)((int)puVar33 + -0x15c), 2 < uVar52)) {
                      iVar24 = 0xff - uVar52;
                      uVar21 = (uVar58 * uVar52 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x15a)) *
                               0x10000 >> 0x18;
                      uVar28 = (uVar52 * uVar30 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x15b)) *
                               0x10000 >> 0x18;
                      uVar14 = (uVar52 * uVar19 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x15c)) *
                               0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar33 + -0x138) =
                         uVar14 | uVar28 << 8 | uVar21 << 0x10 |
                         (uint)*(byte *)((int)puVar33 + -0x134) << 0x18;
                    uVar52 = (uint)*(byte *)((int)puVar33 + -0x134);
                  }
                }
              }
              *puVar38 = uVar14 | uVar28 << 8 | uVar21 << 0x10 | uVar52 << 0x18;
              iVar39 = iVar39 + 1;
              puVar25 = puVar25 + 1;
              puVar38 = puVar38 + 1;
            } while (*(int *)((int)puVar33 + -0x1a0) != iVar39);
            iVar24 = *(int *)((int)puVar33 + -0x1bc);
            puVar25 = *(uint3 **)((int)puVar33 + -0x1b8);
            iVar27 = *(int *)((int)puVar33 + -0x1b4);
          }
          iVar27 = iVar27 + 1;
          puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1a8));
          puVar25 = (uint3 *)((int)puVar25 + *(int *)((int)puVar33 + -0x1ac));
          iVar24 = iVar24 + *(int *)((int)puVar33 + -0x1b0);
        } while (*(int *)((int)puVar33 + -0x1a4) != iVar27);
      }
    }
    else if (0 < *(int *)((int)puVar33 + -0x1a4)) {
      iVar27 = 0;
      do {
        if (0 < *(int *)((int)puVar33 + -0x1a0)) {
          iVar39 = 0;
          *(int *)((int)puVar33 + -0x1b8) = iVar27;
          *(int *)((int)puVar33 + -0x1b4) = iVar24;
          pbVar50 = (byte *)(iVar24 + -1);
          *(uint3 **)((int)puVar33 + -0x19c) = puVar25;
          puVar38 = puVar35;
          do {
            pbVar50 = pbVar50 + 1;
            uVar61 = (uint)(byte)*puVar25;
            uVar58 = (int)(short)(ushort)*(byte *)((int)puVar25 + 3) * (int)(short)(ushort)*pbVar50;
            uVar19 = (uint)*(byte *)((int)puVar25 + 1);
            uVar56 = (uint)*(byte *)((int)puVar25 + 2);
            uVar53 = puVar35[iVar39];
            uVar14 = uVar58 >> 8;
            uVar30 = (uint)*puVar25 | uVar14 << 0x18;
            *(uint *)((int)puVar33 + -0x164) = uVar53;
            *(uint *)((int)puVar33 + -0x168) = uVar30;
            uVar53 = uVar53 >> 0x18;
            uVar21 = (int)uVar58 >> 8;
            uVar28 = uVar56;
            uVar52 = uVar19;
            uVar26 = uVar61;
            if ((uVar58 < 0xfd00) && (2 < uVar53)) {
              if (uVar21 < 3) {
                uVar26 = (uint)*(byte *)((int)puVar33 + -0x164);
                uVar52 = (uint)*(byte *)((int)puVar33 + -0x163);
                uVar28 = (uint)*(byte *)((int)puVar33 + -0x162);
                uVar14 = uVar53;
              }
              else if (uVar53 == 0xff) {
                iVar24 = 0xff - uVar21;
                uVar28 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x162) + uVar21 * uVar56) *
                         0x10000 >> 0x18;
                uVar52 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x163) + uVar21 * uVar19) *
                         0x10000 >> 0x18;
                uVar26 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x164) + uVar21 * uVar61) *
                         0x10000 >> 0x18;
                uVar14 = uVar53;
              }
              else {
                if ((*(byte *)((int)puVar33 + -0x139) != uVar53) ||
                   (*(byte *)((int)puVar33 + -0x13d) != uVar14)) {
                  uVar14 = ~((int)((0xff - uVar53) * (0xff - uVar21)) >> 8);
                  *(char *)((int)puVar33 + -0x134) = (char)uVar14;
                  if (*(char *)((int)puVar33 + -0x133) == '\0') goto code_r0x0c08834e;
                  *(char *)((int)puVar33 + -0x133) = (char)((uVar21 * 0xff) / (uVar14 & 0xff));
                }
                if ((*(int *)((int)puVar33 + -0x164) == *(int *)((int)puVar33 + -0x13c)) &&
                   (uVar30 == *(uint *)((int)puVar33 + -0x140))) {
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0x138);
                  uVar52 = (uint)*(byte *)((int)puVar33 + -0x137);
                  uVar28 = (uint)*(byte *)((int)puVar33 + -0x136);
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x135);
                }
                else {
                  *(undefined4 *)((int)puVar33 + -0x140) = *(undefined4 *)((int)puVar33 + -0x168);
                  *(undefined4 *)((int)puVar33 + -0x13c) = *(undefined4 *)((int)puVar33 + -0x164);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x133);
                  if ((uVar21 < 0xfd) &&
                     (uVar28 = (uint)*(byte *)((int)puVar33 + -0x162),
                     uVar52 = (uint)*(byte *)((int)puVar33 + -0x163),
                     uVar26 = (uint)*(byte *)((int)puVar33 + -0x164), 2 < uVar21)) {
                    iVar24 = 0xff - uVar21;
                    uVar28 = (uVar56 * uVar21 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x162)) *
                             0x10000 >> 0x18;
                    uVar52 = (uVar21 * uVar19 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x163)) *
                             0x10000 >> 0x18;
                    uVar26 = (uVar21 * uVar61 + iVar24 * (uint)*(byte *)((int)puVar33 + -0x164)) *
                             0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar33 + -0x138) =
                       uVar26 | uVar52 << 8 | uVar28 << 0x10 |
                       (uint)*(byte *)((int)puVar33 + -0x134) << 0x18;
                  uVar14 = (uint)*(byte *)((int)puVar33 + -0x134);
                }
              }
            }
            *puVar38 = uVar26 | uVar52 << 8 | uVar28 << 0x10 | uVar14 << 0x18;
            iVar39 = iVar39 + 1;
            puVar25 = puVar25 + 1;
            puVar38 = puVar38 + 1;
          } while (*(int *)((int)puVar33 + -0x1a0) != iVar39);
          puVar25 = *(uint3 **)((int)puVar33 + -0x19c);
          iVar27 = *(int *)((int)puVar33 + -0x1b8);
          iVar24 = *(int *)((int)puVar33 + -0x1b4);
        }
        iVar27 = iVar27 + 1;
        puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1a8));
        puVar25 = (uint3 *)((int)puVar25 + *(int *)((int)puVar33 + -0x1ac));
        iVar24 = iVar24 + *(int *)((int)puVar33 + -0x1b0);
      } while (*(int *)((int)puVar33 + -0x1a4) != iVar27);
    }
  }
  else if (0 < iVar27) {
    iVar27 = 0;
    iVar39 = *(int *)((int)puVar33 + -0x19c);
    do {
      if (*(int *)((int)puVar33 + -0x1a0) < 1) {
        if (iVar24 == 0) goto code_r0x0c0873d8;
code_r0x0c086db8:
        iVar24 = iVar24 + *(int *)((int)puVar33 + -0x1b0);
      }
      else {
        if (iVar24 != 0) {
          iVar59 = *(int *)((int)puVar33 + -0x1a0) + -1 + iVar24;
          *(int *)((int)puVar33 + -0x1c0) = iVar27;
          *(uint **)((int)puVar33 + -0x1bc) = puVar35;
          *(int *)((int)puVar33 + -0x1b8) = iVar24;
          *(uint3 **)((int)puVar33 + -0x1b4) = puVar25;
          *(int *)((int)puVar33 + -0x19c) = iVar24 + -1;
          do {
            while( true ) {
              uVar28 = (uint)*(byte *)((int)puVar13 + 0x22);
              bVar1 = *(byte *)(*(int *)((int)puVar33 + -0x19c) + 1);
              *(byte **)((int)puVar33 + -0x19c) = (byte *)(*(int *)((int)puVar33 + -0x19c) + 1);
              bVar3 = (byte)*puVar25;
              uVar21 = iVar39 * (int)(short)(ushort)bVar1 *
                                (int)(short)(ushort)*(byte *)((int)puVar25 + 3);
              bVar1 = *(byte *)((int)puVar25 + 1);
              iVar24 = (int)uVar21 >> 0x10;
              bVar4 = *(byte *)((int)puVar25 + 2);
              uVar21 = uVar21 >> 0x10;
              if (uVar28 != 2) break;
              uVar28 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar1;
              uVar14 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar4;
              uVar52 = (uint)(byte)*puVar35 - (uint)bVar3;
              uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
              uVar28 = uVar28 & ~((int)uVar28 >> 0x1f) & 0xff;
              uVar52 = uVar52 & ~((int)uVar52 >> 0x1f) & 0xff;
code_r0x0c086cac:
              uVar30 = *puVar35;
              *(uint *)((int)puVar33 + -0x154) = uVar30;
              uVar56 = uVar52 | uVar28 << 8 | uVar14 << 0x10 | uVar21 << 0x18;
              uVar30 = uVar30 >> 0x18;
              *(uint *)((int)puVar33 + -0x158) = uVar56;
              uVar26 = uVar28;
              uVar53 = uVar52;
              uVar58 = uVar14;
              if ((uVar21 != 0xfd) && (2 < uVar30)) {
                if (iVar24 < 3) {
                  uVar53 = (uint)*(byte *)((int)puVar33 + -0x154);
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0x153);
                  uVar58 = (uint)*(byte *)((int)puVar33 + -0x152);
                  uVar21 = uVar30;
                }
                else if (uVar30 == 0xff) {
                  iVar27 = 0xff - iVar24;
                  uVar58 = (iVar27 * (uint)*(byte *)((int)puVar33 + -0x152) + iVar24 * uVar14) *
                           0x10000 >> 0x18;
                  uVar26 = (iVar27 * (uint)*(byte *)((int)puVar33 + -0x153) + iVar24 * uVar28) *
                           0x10000 >> 0x18;
                  uVar53 = (iVar27 * (uint)*(byte *)((int)puVar33 + -0x154) + iVar24 * uVar52) *
                           0x10000 >> 0x18;
                  uVar21 = uVar30;
                }
                else {
                  if ((*(byte *)((int)puVar33 + -0x139) != uVar30) ||
                     (*(byte *)((int)puVar33 + -0x13d) != uVar21)) {
                    uVar21 = ~((int)((0xff - uVar30) * (0xff - iVar24)) >> 8);
                    *(char *)((int)puVar33 + -0x134) = (char)uVar21;
                    if (*(char *)((int)puVar33 + -0x133) == '\0') goto code_r0x0c08834e;
                    *(char *)((int)puVar33 + -0x133) =
                         (char)((uint)(iVar24 * 0xff) / (uVar21 & 0xff));
                  }
                  if ((*(int *)((int)puVar33 + -0x13c) == *(int *)((int)puVar33 + -0x154)) &&
                     (uVar56 == *(uint *)((int)puVar33 + -0x140))) {
                    uVar53 = (uint)*(byte *)((int)puVar33 + -0x138);
                    uVar26 = (uint)*(byte *)((int)puVar33 + -0x137);
                    uVar58 = (uint)*(byte *)((int)puVar33 + -0x136);
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x135);
                  }
                  else {
                    *(undefined4 *)((int)puVar33 + -0x140) = *(undefined4 *)((int)puVar33 + -0x158);
                    *(undefined4 *)((int)puVar33 + -0x13c) = *(undefined4 *)((int)puVar33 + -0x154);
                    bVar3 = *(byte *)((int)puVar33 + -0x133);
                    uVar21 = (uint)bVar3;
                    if ((uVar21 < 0xfd) &&
                       (uVar26 = (uint)*(byte *)((int)puVar33 + -0x153),
                       uVar53 = (uint)*(byte *)((int)puVar33 + -0x154),
                       uVar58 = (uint)*(byte *)((int)puVar33 + -0x152), 2 < uVar21)) {
                      iVar24 = 0xff - uVar21;
                      uVar26 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x153) +
                               (int)(short)uVar28 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar53 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x154) +
                               (int)(short)uVar52 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar58 = (iVar24 * (uint)*(byte *)((int)puVar33 + -0x152) +
                               (int)(short)(ushort)bVar3 * (int)(short)uVar14) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)puVar33 + -0x138) =
                         uVar53 | uVar26 << 8 | uVar58 << 0x10 |
                         (uint)*(byte *)((int)puVar33 + -0x134) << 0x18;
                    uVar21 = (uint)*(byte *)((int)puVar33 + -0x134);
                  }
                }
              }
              iVar24 = *(int *)((int)puVar33 + -0x19c);
              *puVar35 = uVar53 | uVar26 << 8 | uVar58 << 0x10 | uVar21 << 0x18;
              puVar25 = puVar25 + 1;
              puVar35 = puVar35 + 1;
              if (iVar59 == iVar24) goto code_r0x0c086db0;
            }
            if (uVar28 == 3) {
              uVar14 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                             (int)(short)(ushort)bVar4) >> 8;
              uVar28 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                             (int)(short)(ushort)bVar1) >> 8;
              uVar52 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c086cac;
            }
            if (uVar28 == 1) {
              uVar14 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar4;
              uVar28 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar1;
              uVar52 = (uint)(byte)*puVar35 + (uint)bVar3;
              if (0xfe < uVar14) {
                uVar14 = 0xff;
              }
              if (0xfe < uVar28) {
                uVar28 = 0xff;
              }
              if (0xfe < uVar52) {
                uVar52 = 0xff;
              }
              uVar14 = uVar14 & 0xff;
              uVar28 = uVar28 & 0xff;
              uVar52 = uVar52 & 0xff;
              goto code_r0x0c086cac;
            }
            *(uint *)((int)puVar33 + -0x1d4) = uVar28;
            *(undefined4 *)((int)puVar33 + -0x1d8) = 0x2cb35514;
            func_0x0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
            puVar25 = puVar25 + 1;
            puVar35 = puVar35 + 1;
          } while (iVar59 != *(int *)((int)puVar33 + -0x19c));
code_r0x0c086db0:
          iVar24 = *(int *)((int)puVar33 + -0x1b8);
          puVar25 = *(uint3 **)((int)puVar33 + -0x1b4);
          iVar27 = *(int *)((int)puVar33 + -0x1c0);
          puVar35 = *(uint **)((int)puVar33 + -0x1bc);
          goto code_r0x0c086db8;
        }
        *(int *)((int)puVar33 + -0x1bc) = iVar27;
        *(uint **)((int)puVar33 + -0x1b8) = puVar35;
        *(uint3 **)((int)puVar33 + -0x1b4) = puVar25;
        iVar24 = *(int *)((int)puVar33 + -0x1a0);
        *(undefined4 *)((int)puVar33 + -0x19c) = 0;
        do {
          uVar28 = (uint)*(byte *)((int)puVar13 + 0x22);
          uVar21 = (int)(short)(ushort)*(byte *)((int)puVar25 + 3) * (int)(short)iVar39;
          iVar27 = (int)uVar21 >> 8;
          bVar3 = (byte)*puVar25;
          bVar4 = *(byte *)((int)puVar25 + 1);
          bVar1 = *(byte *)((int)puVar25 + 2);
          uVar21 = uVar21 >> 8;
          if (uVar28 == 2) {
            uVar52 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar1;
            uVar28 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar4;
            uVar14 = (uint)(byte)*puVar35 - (uint)bVar3;
            uVar52 = uVar52 & ~((int)uVar52 >> 0x1f) & 0xff;
            uVar28 = uVar28 & ~((int)uVar28 >> 0x1f) & 0xff;
            uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
code_r0x0c087236:
            uVar30 = *puVar35;
            uVar56 = uVar14 | uVar28 << 8 | uVar52 << 0x10 | uVar21 << 0x18;
            *(uint *)((int)puVar33 + -0x154) = uVar30;
            *(uint *)((int)puVar33 + -0x158) = uVar56;
            uVar30 = uVar30 >> 0x18;
            uVar26 = uVar28;
            uVar53 = uVar52;
            uVar58 = uVar14;
            if ((iVar27 < 0xfd) && (2 < uVar30)) {
              if (iVar27 < 3) {
                uVar58 = (uint)*(byte *)((int)puVar33 + -0x154);
                uVar26 = (uint)*(byte *)((int)puVar33 + -0x153);
                uVar53 = (uint)*(byte *)((int)puVar33 + -0x152);
                uVar21 = uVar30;
              }
              else if (uVar30 == 0xff) {
                iVar59 = 0xff - iVar27;
                uVar53 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x152) + iVar27 * uVar52) *
                         0x10000 >> 0x18;
                uVar26 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x153) + iVar27 * uVar28) *
                         0x10000 >> 0x18;
                uVar58 = (iVar59 * (uint)*(byte *)((int)puVar33 + -0x154) + iVar27 * uVar14) *
                         0x10000 >> 0x18;
                uVar21 = uVar30;
              }
              else {
                if ((*(byte *)((int)puVar33 + -0x139) != uVar30) ||
                   (*(byte *)((int)puVar33 + -0x13d) != uVar21)) {
                  uVar21 = ~((int)((0xff - uVar30) * (0xff - iVar27)) >> 8);
                  *(char *)((int)puVar33 + -0x134) = (char)uVar21;
                  if (*(char *)((int)puVar33 + -0x133) == '\0') goto code_r0x0c08834e;
                  *(char *)((int)puVar33 + -0x133) = (char)((uint)(iVar27 * 0xff) / (uVar21 & 0xff))
                  ;
                }
                if ((*(int *)((int)puVar33 + -0x154) == *(int *)((int)puVar33 + -0x13c)) &&
                   (uVar56 == *(uint *)((int)puVar33 + -0x140))) {
                  uVar58 = (uint)*(byte *)((int)puVar33 + -0x138);
                  uVar26 = (uint)*(byte *)((int)puVar33 + -0x137);
                  uVar53 = (uint)*(byte *)((int)puVar33 + -0x136);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x135);
                }
                else {
                  *(undefined4 *)((int)puVar33 + -0x140) = *(undefined4 *)((int)puVar33 + -0x158);
                  *(undefined4 *)((int)puVar33 + -0x13c) = *(undefined4 *)((int)puVar33 + -0x154);
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x133);
                  if ((uVar21 < 0xfd) &&
                     (uVar26 = (uint)*(byte *)((int)puVar33 + -0x153),
                     uVar53 = (uint)*(byte *)((int)puVar33 + -0x152),
                     uVar58 = (uint)*(byte *)((int)puVar33 + -0x154), 2 < uVar21)) {
                    iVar27 = 0xff - uVar21;
                    uVar26 = (uVar21 * uVar28 + iVar27 * (uint)*(byte *)((int)puVar33 + -0x153)) *
                             0x10000 >> 0x18;
                    uVar53 = (uVar52 * uVar21 + iVar27 * (uint)*(byte *)((int)puVar33 + -0x152)) *
                             0x10000 >> 0x18;
                    uVar58 = (uVar21 * uVar14 + iVar27 * (uint)*(byte *)((int)puVar33 + -0x154)) *
                             0x10000 >> 0x18;
                  }
                  *(uint *)((int)puVar33 + -0x138) =
                       uVar58 | uVar26 << 8 | uVar53 << 0x10 |
                       (uint)*(byte *)((int)puVar33 + -0x134) << 0x18;
                  uVar21 = (uint)*(byte *)((int)puVar33 + -0x134);
                }
              }
            }
            *puVar35 = uVar58 | uVar26 << 8 | uVar53 << 0x10 | uVar21 << 0x18;
          }
          else {
            if (uVar28 == 3) {
              uVar52 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                             (int)(short)(ushort)bVar1) >> 8;
              uVar28 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                             (int)(short)(ushort)bVar4) >> 8;
              uVar14 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c087236;
            }
            if (uVar28 == 1) {
              uVar52 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar1;
              uVar28 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar4;
              if (0xfe < uVar52) {
                uVar52 = 0xff;
              }
              uVar14 = (uint)(byte)*puVar35 + (uint)bVar3;
              if (0xfe < uVar28) {
                uVar28 = 0xff;
              }
              if (0xfe < uVar14) {
                uVar14 = 0xff;
              }
              uVar52 = uVar52 & 0xff;
              uVar28 = uVar28 & 0xff;
              uVar14 = uVar14 & 0xff;
              goto code_r0x0c087236;
            }
            *(uint *)((int)puVar33 + -0x1d4) = uVar28;
            *(undefined4 *)((int)puVar33 + -0x1d8) = 0x2cb35514;
            func_0x0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
          }
          iVar27 = *(int *)((int)puVar33 + -0x19c);
          puVar25 = puVar25 + 1;
          *(int *)((int)puVar33 + -0x19c) = iVar27 + 1;
          puVar35 = puVar35 + 1;
        } while (iVar24 != iVar27 + 1);
        iVar27 = *(int *)((int)puVar33 + -0x1bc);
        puVar35 = *(uint **)((int)puVar33 + -0x1b8);
        puVar25 = *(uint3 **)((int)puVar33 + -0x1b4);
code_r0x0c0873d8:
        iVar24 = 0;
      }
      iVar27 = iVar27 + 1;
      puVar35 = (uint *)((int)puVar35 + *(int *)((int)puVar33 + -0x1a8));
      puVar25 = (uint3 *)((int)puVar25 + *(int *)((int)puVar33 + -0x1ac));
    } while (*(int *)((int)puVar33 + -0x1a4) != iVar27);
  }
  return;
}


