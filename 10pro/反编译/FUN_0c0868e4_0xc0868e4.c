// FUN_0c0868e4 @ 0xc0868e4  (thumb)

void FUN_0c0868e4(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint3 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint3 *puVar24;
  uint uVar25;
  ushort *puVar26;
  int iVar27;
  ushort *puVar28;
  uint *puVar29;
  uint *puVar30;
  int iVar31;
  int iVar32;
  byte *pbVar33;
  int iVar34;
  ushort *puVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  uint *puVar39;
  uint uVar40;
  byte *pbStack_a0;
  uint *puStack_9c;
  uint *puStack_94;
  byte bStack_87;
  byte bStack_86;
  byte bStack_85;
  byte bStack_83;
  byte bStack_82;
  undefined4 uStack_80;
  byte bStack_7b;
  byte bStack_7a;
  byte bStack_73;
  byte bStack_72;
  byte bStack_6f;
  byte bStack_6e;
  byte bStack_6b;
  byte bStack_6a;
  byte bStack_63;
  byte bStack_62;
  byte bStack_5b;
  byte bStack_5a;
  byte bStack_53;
  byte bStack_52;
  byte bStack_4b;
  byte bStack_4a;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  byte bStack_3c;
  byte bStack_3b;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  byte bStack_2c;
  byte bStack_2b;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    FUN_0c08552c(param_1,3);
    return;
  case 0x10:
    iVar18 = param_1[1];
    iVar31 = param_1[2];
    bVar3 = *(byte *)((int)param_1 + 0x21);
    uVar25 = (uint)bVar3;
    puVar12 = (uint *)*param_1;
    iVar19 = param_1[3];
    puVar24 = (uint3 *)param_1[6];
    iVar20 = param_1[7];
    iVar34 = param_1[4];
    iVar27 = param_1[5];
    FUN_0c0ada24(&uStack_38,0,4);
    FUN_0c0ada24(&uStack_34,0,4);
    FUN_0c0ada24(&uStack_30,0,4);
    bStack_2c = 0xff;
    bStack_2b = 0xff;
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      if (iVar34 == 0) {
        if (0xfc < uVar25) {
          if (iVar31 < 1) {
            return;
          }
          iVar34 = 0;
          do {
            if (0 < iVar18) {
              iVar27 = 0;
              puVar39 = puVar12;
              do {
                uVar22 = *(uint *)(puVar24 + iVar27);
                uVar21 = puVar12[iVar27];
                uVar10 = uVar22 >> 0x18;
                uVar25 = uVar21 >> 0x18;
                bStack_6f = (byte)(uVar22 >> 8);
                bStack_6e = (byte)(uVar22 >> 0x10);
                if ((uVar22 < 0xfd000000) && (2 < uVar25)) {
                  bStack_6b = (byte)(uVar21 >> 8);
                  bStack_6a = (byte)(uVar21 >> 0x10);
                  if (uVar10 < 3) {
                    uVar37 = (uint)bStack_6b;
                    uVar13 = uVar21 & 0xff;
                    uVar11 = (uint)bStack_6a;
                  }
                  else if (uVar25 == 0xff) {
                    iVar36 = 0xff - uVar10;
                    uVar11 = (bStack_6e * uVar10 + iVar36 * (uint)bStack_6a) * 0x10000 >> 0x18;
                    uVar37 = (bStack_6f * uVar10 + iVar36 * (uint)bStack_6b) * 0x10000 >> 0x18;
                    uVar13 = ((uVar22 & 0xff) * uVar10 + iVar36 * (uVar21 & 0xff)) * 0x10000 >> 0x18
                    ;
                  }
                  else {
                    if ((uStack_34 >> 0x18 != uVar25) || (uStack_38 >> 0x18 != uVar10)) {
                      uVar25 = ~((int)((0xff - uVar25) * (0xff - uVar10)) >> 8);
                      bStack_2c = (byte)uVar25;
                      if (bStack_2b == 0) goto code_r0x0c08834e;
                      bStack_2b = (byte)((uVar10 * 0xff) / (uVar25 & 0xff));
                    }
                    if ((uVar21 == uStack_34) && (uStack_38 == uVar22)) {
                      uVar13 = uStack_30 & 0xff;
                      uVar37 = uStack_30 >> 8 & 0xff;
                      uVar11 = uStack_30 >> 0x10 & 0xff;
                      uVar25 = uStack_30 >> 0x18;
                    }
                    else {
                      uVar25 = (uint)bStack_2b;
                      uVar13 = uVar22 & 0xff;
                      uVar37 = (uint)bStack_6f;
                      uVar11 = (uint)bStack_6e;
                      if ((uVar25 < 0xfd) &&
                         (uVar13 = uVar21 & 0xff, uVar37 = (uint)bStack_6b, uVar11 = (uint)bStack_6a
                         , 2 < uVar25)) {
                        iVar36 = 0xff - uVar25;
                        uVar13 = (uVar25 * (uVar22 & 0xff) + iVar36 * (uVar21 & 0xff)) * 0x10000 >>
                                 0x18;
                        uVar37 = (uVar25 * bStack_6f + iVar36 * (uint)bStack_6b) * 0x10000 >> 0x18;
                        uVar11 = (bStack_6e * uVar25 + iVar36 * (uint)bStack_6a) * 0x10000 >> 0x18;
                      }
                      uVar25 = (uint)bStack_2c;
                      uStack_30 = uVar13 | uVar37 << 8 | uVar11 << 0x10 | uVar25 << 0x18;
                      uStack_38 = uVar22;
                      uStack_34 = uVar21;
                    }
                  }
                }
                else {
                  uVar13 = uVar22 & 0xff;
                  uVar37 = (uint)bStack_6f;
                  uVar11 = (uint)bStack_6e;
                  uVar25 = uVar10;
                }
                iVar27 = iVar27 + 1;
                *puVar39 = uVar13 | uVar37 << 8 | uVar11 << 0x10 | uVar25 << 0x18;
                puVar39 = puVar39 + 1;
              } while (iVar18 != iVar27);
            }
            iVar34 = iVar34 + 1;
            puVar12 = (uint *)((int)puVar12 + iVar19);
            puVar24 = (uint3 *)((int)puVar24 + iVar20);
            if (iVar31 == iVar34) {
              return;
            }
          } while( true );
        }
        if (iVar31 < 1) {
          return;
        }
        iVar34 = 0;
        do {
          if (0 < iVar18) {
            iVar27 = 0;
            puVar17 = puVar24;
            puVar39 = puVar12;
            do {
              uVar8 = (uint)(byte)*puVar17;
              uVar25 = (int)(short)(ushort)*(byte *)((int)puVar17 + 3) * (int)(short)(ushort)bVar3;
              uVar38 = (uint)*(byte *)((int)puVar17 + 1);
              uVar15 = (uint)*(byte *)((int)puVar17 + 2);
              uVar37 = puVar12[iVar27];
              uVar10 = uVar25 >> 8;
              uVar11 = (uint)*puVar17 | uVar10 << 0x18;
              uVar25 = (int)uVar25 >> 8;
              uVar7 = uVar37 >> 0x18;
              uVar22 = uVar15;
              uVar21 = uVar38;
              uVar13 = uVar8;
              if (0x2ffffff < uVar37) {
                bStack_63 = (byte)(uVar37 >> 8);
                bStack_62 = (byte)(uVar37 >> 0x10);
                if (uVar25 < 3) {
                  uVar13 = uVar37 & 0xff;
                  uVar21 = (uint)bStack_63;
                  uVar22 = (uint)bStack_62;
                  uVar10 = uVar7;
                }
                else if (uVar7 == 0xff) {
                  iVar36 = 0xff - uVar25;
                  uVar22 = (iVar36 * (uint)bStack_62 + uVar25 * uVar15) * 0x10000 >> 0x18;
                  uVar21 = (iVar36 * (uint)bStack_63 + uVar25 * uVar38) * 0x10000 >> 0x18;
                  uVar13 = (iVar36 * (uVar37 & 0xff) + uVar25 * uVar8) * 0x10000 >> 0x18;
                  uVar10 = uVar7;
                }
                else {
                  if ((uStack_34 >> 0x18 != uVar7) || (uStack_38 >> 0x18 != uVar10)) {
                    uVar10 = ~((int)((0xff - uVar7) * (0xff - uVar25)) >> 8);
                    bStack_2c = (byte)uVar10;
                    if (bStack_2b == 0) goto code_r0x0c08834e;
                    bStack_2b = (byte)((uVar25 * 0xff) / (uVar10 & 0xff));
                  }
                  if ((uVar37 == uStack_34) && (uVar11 == uStack_38)) {
                    uVar13 = uStack_30 & 0xff;
                    uVar21 = uStack_30 >> 8 & 0xff;
                    uVar22 = uStack_30 >> 0x10 & 0xff;
                    uVar10 = uStack_30 >> 0x18;
                  }
                  else {
                    uVar25 = (uint)bStack_2b;
                    if ((uVar25 < 0xfd) &&
                       (uVar22 = (uint)bStack_62, uVar21 = (uint)bStack_63, uVar13 = uVar37 & 0xff,
                       2 < uVar25)) {
                      iVar36 = 0xff - uVar25;
                      uVar22 = (uVar15 * uVar25 + iVar36 * (uint)bStack_62) * 0x10000 >> 0x18;
                      uVar21 = (uVar25 * uVar38 + iVar36 * (uint)bStack_63) * 0x10000 >> 0x18;
                      uVar13 = (uVar25 * uVar8 + iVar36 * (uVar37 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_30 = uVar13 | uVar21 << 8 | uVar22 << 0x10 | (uint)bStack_2c << 0x18;
                    uVar10 = (uint)bStack_2c;
                    uStack_38 = uVar11;
                    uStack_34 = uVar37;
                  }
                }
              }
              iVar27 = iVar27 + 1;
              puVar17 = puVar17 + 1;
              *puVar39 = uVar13 | uVar21 << 8 | uVar22 << 0x10 | uVar10 << 0x18;
              puVar39 = puVar39 + 1;
            } while (iVar18 != iVar27);
          }
          iVar34 = iVar34 + 1;
          puVar12 = (uint *)((int)puVar12 + iVar19);
          puVar24 = (uint3 *)((int)puVar24 + iVar20);
          if (iVar31 == iVar34) {
            return;
          }
        } while( true );
      }
      if (uVar25 < 0xfd) {
        if (iVar31 < 1) {
          return;
        }
        iVar36 = 0;
        do {
          if (0 < iVar18) {
            iVar23 = 0;
            pbVar33 = (byte *)(iVar34 + -1);
            puVar17 = puVar24;
            puVar39 = puVar12;
            do {
              uVar8 = (uint)(byte)*puVar17;
              pbVar33 = pbVar33 + 1;
              uVar38 = (uint)*(byte *)((int)puVar17 + 1);
              uVar25 = (uint)*pbVar33 *
                       (int)(short)(ushort)*(byte *)((int)puVar17 + 3) * (int)(short)(ushort)bVar3;
              uVar15 = (uint)*(byte *)((int)puVar17 + 2);
              uVar37 = puVar12[iVar23];
              uVar10 = uVar25 >> 0x10;
              uVar11 = (uint)*puVar17 | uVar10 << 0x18;
              uVar25 = (int)uVar25 >> 0x10;
              uVar7 = uVar37 >> 0x18;
              uVar22 = uVar15;
              uVar21 = uVar38;
              uVar13 = uVar8;
              if (0x2ffffff < uVar37) {
                bStack_53 = (byte)(uVar37 >> 8);
                bStack_52 = (byte)(uVar37 >> 0x10);
                if (uVar25 < 3) {
                  uVar13 = uVar37 & 0xff;
                  uVar21 = (uint)bStack_53;
                  uVar22 = (uint)bStack_52;
                  uVar10 = uVar7;
                }
                else if (uVar7 == 0xff) {
                  iVar16 = 0xff - uVar25;
                  uVar22 = (iVar16 * (uint)bStack_52 + uVar25 * uVar15) * 0x10000 >> 0x18;
                  uVar21 = (iVar16 * (uint)bStack_53 + uVar25 * uVar38) * 0x10000 >> 0x18;
                  uVar13 = (iVar16 * (uVar37 & 0xff) + uVar25 * uVar8) * 0x10000 >> 0x18;
                  uVar10 = uVar7;
                }
                else {
                  if ((uStack_34 >> 0x18 != uVar7) || (uStack_38 >> 0x18 != uVar10)) {
                    uVar10 = ~((int)((0xff - uVar7) * (0xff - uVar25)) >> 8);
                    bStack_2c = (byte)uVar10;
                    if (bStack_2b == 0) goto code_r0x0c08834e;
                    bStack_2b = (byte)((uVar25 * 0xff) / (uVar10 & 0xff));
                  }
                  if ((uVar37 == uStack_34) && (uVar11 == uStack_38)) {
                    uVar13 = uStack_30 & 0xff;
                    uVar21 = uStack_30 >> 8 & 0xff;
                    uVar22 = uStack_30 >> 0x10 & 0xff;
                    uVar10 = uStack_30 >> 0x18;
                  }
                  else {
                    uVar25 = (uint)bStack_2b;
                    if ((uVar25 < 0xfd) &&
                       (uVar22 = (uint)bStack_52, uVar21 = (uint)bStack_53, uVar13 = uVar37 & 0xff,
                       2 < uVar25)) {
                      iVar16 = 0xff - uVar25;
                      uVar22 = (uVar15 * uVar25 + iVar16 * (uint)bStack_52) * 0x10000 >> 0x18;
                      uVar21 = (uVar25 * uVar38 + iVar16 * (uint)bStack_53) * 0x10000 >> 0x18;
                      uVar13 = (uVar25 * uVar8 + iVar16 * (uVar37 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_30 = uVar13 | uVar21 << 8 | uVar22 << 0x10 | (uint)bStack_2c << 0x18;
                    uVar10 = (uint)bStack_2c;
                    uStack_38 = uVar11;
                    uStack_34 = uVar37;
                  }
                }
              }
              *puVar39 = uVar13 | uVar21 << 8 | uVar22 << 0x10 | uVar10 << 0x18;
              iVar23 = iVar23 + 1;
              puVar17 = puVar17 + 1;
              puVar39 = puVar39 + 1;
            } while (iVar18 != iVar23);
          }
          iVar36 = iVar36 + 1;
          puVar12 = (uint *)((int)puVar12 + iVar19);
          puVar24 = (uint3 *)((int)puVar24 + iVar20);
          iVar34 = iVar34 + iVar27;
          if (iVar31 == iVar36) {
            return;
          }
        } while( true );
      }
      if (iVar31 < 1) {
        return;
      }
      iVar36 = 0;
      do {
        if (0 < iVar18) {
          iVar23 = 0;
          pbVar33 = (byte *)(iVar34 + -1);
          puVar17 = puVar24;
          puVar39 = puVar12;
          do {
            pbVar33 = pbVar33 + 1;
            uVar40 = (uint)(byte)*puVar17;
            uVar15 = (int)(short)(ushort)*(byte *)((int)puVar17 + 3) * (int)(short)(ushort)*pbVar33;
            uVar8 = (uint)*(byte *)((int)puVar17 + 1);
            uVar7 = (uint)*(byte *)((int)puVar17 + 2);
            uVar37 = puVar12[iVar23];
            uVar10 = uVar15 >> 8;
            uVar38 = (uint)*puVar17 | uVar10 << 0x18;
            uVar11 = uVar37 >> 0x18;
            uVar25 = (int)uVar15 >> 8;
            uVar22 = uVar7;
            uVar21 = uVar8;
            uVar13 = uVar40;
            if ((uVar15 < 0xfd00) && (2 < uVar11)) {
              bStack_5b = (byte)(uVar37 >> 8);
              bStack_5a = (byte)(uVar37 >> 0x10);
              if (uVar25 < 3) {
                uVar13 = uVar37 & 0xff;
                uVar21 = (uint)bStack_5b;
                uVar22 = (uint)bStack_5a;
                uVar10 = uVar11;
              }
              else if (uVar11 == 0xff) {
                iVar16 = 0xff - uVar25;
                uVar22 = (iVar16 * (uint)bStack_5a + uVar25 * uVar7) * 0x10000 >> 0x18;
                uVar21 = (iVar16 * (uint)bStack_5b + uVar25 * uVar8) * 0x10000 >> 0x18;
                uVar13 = (iVar16 * (uVar37 & 0xff) + uVar25 * uVar40) * 0x10000 >> 0x18;
                uVar10 = uVar11;
              }
              else {
                if ((uStack_34 >> 0x18 != uVar11) || (uStack_38 >> 0x18 != uVar10)) {
                  uVar10 = ~((int)((0xff - uVar11) * (0xff - uVar25)) >> 8);
                  bStack_2c = (byte)uVar10;
                  if (bStack_2b == 0) goto code_r0x0c08834e;
                  bStack_2b = (byte)((uVar25 * 0xff) / (uVar10 & 0xff));
                }
                if ((uVar37 == uStack_34) && (uVar38 == uStack_38)) {
                  uVar13 = uStack_30 & 0xff;
                  uVar21 = uStack_30 >> 8 & 0xff;
                  uVar22 = uStack_30 >> 0x10 & 0xff;
                  uVar10 = uStack_30 >> 0x18;
                }
                else {
                  uVar25 = (uint)bStack_2b;
                  if ((uVar25 < 0xfd) &&
                     (uVar22 = (uint)bStack_5a, uVar21 = (uint)bStack_5b, uVar13 = uVar37 & 0xff,
                     2 < uVar25)) {
                    iVar16 = 0xff - uVar25;
                    uVar22 = (uVar7 * uVar25 + iVar16 * (uint)bStack_5a) * 0x10000 >> 0x18;
                    uVar21 = (uVar25 * uVar8 + iVar16 * (uint)bStack_5b) * 0x10000 >> 0x18;
                    uVar13 = (uVar25 * uVar40 + iVar16 * (uVar37 & 0xff)) * 0x10000 >> 0x18;
                  }
                  uStack_30 = uVar13 | uVar21 << 8 | uVar22 << 0x10 | (uint)bStack_2c << 0x18;
                  uVar10 = (uint)bStack_2c;
                  uStack_38 = uVar38;
                  uStack_34 = uVar37;
                }
              }
            }
            *puVar39 = uVar13 | uVar21 << 8 | uVar22 << 0x10 | uVar10 << 0x18;
            iVar23 = iVar23 + 1;
            puVar17 = puVar17 + 1;
            puVar39 = puVar39 + 1;
          } while (iVar18 != iVar23);
        }
        iVar36 = iVar36 + 1;
        puVar12 = (uint *)((int)puVar12 + iVar19);
        puVar24 = (uint3 *)((int)puVar24 + iVar20);
        iVar34 = iVar34 + iVar27;
        if (iVar31 == iVar36) {
          return;
        }
      } while( true );
    }
    if (iVar31 < 1) {
      return;
    }
    iVar36 = 0;
    do {
      if (iVar18 < 1) {
        if (iVar34 != 0) goto code_r0x0c086db8;
code_r0x0c0873d8:
        iVar34 = 0;
      }
      else {
        if (iVar34 == 0) {
          puStack_94 = (uint *)0x0;
          puVar17 = puVar24;
          puVar39 = puVar12;
          do {
            cVar4 = *(char *)((int)param_1 + 0x22);
            uVar21 = (int)(short)(ushort)*(byte *)((int)puVar17 + 3) * (int)(short)(ushort)bVar3;
            uVar22 = (int)uVar21 >> 8;
            bVar1 = (byte)*puVar17;
            bVar5 = *(byte *)((int)puVar17 + 1);
            bVar2 = *(byte *)((int)puVar17 + 2);
            uVar21 = uVar21 >> 8;
            if (cVar4 == '\x02') {
              uVar13 = (uint)*(byte *)((int)puVar39 + 2) - (uint)bVar2;
              uVar10 = (uint)*(byte *)((int)puVar39 + 1) - (uint)bVar5;
              uVar37 = (uint)(byte)*puVar39 - (uint)bVar1;
              uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
              uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
              uVar37 = uVar37 & ~((int)uVar37 >> 0x1f) & 0xff;
code_r0x0c087236:
              uVar7 = *puVar39;
              uVar40 = uVar37 | uVar10 << 8 | uVar13 << 0x10 | uVar21 << 0x18;
              uVar8 = uVar7 >> 0x18;
              uVar11 = uVar10;
              uVar15 = uVar13;
              uVar38 = uVar37;
              if ((uVar22 < 0xfd) && (2 < uVar8)) {
                bStack_4b = (byte)(uVar7 >> 8);
                bStack_4a = (byte)(uVar7 >> 0x10);
                if (uVar22 < 3) {
                  uVar38 = uVar7 & 0xff;
                  uVar11 = (uint)bStack_4b;
                  uVar15 = (uint)bStack_4a;
                  uVar21 = uVar8;
                }
                else if (uVar8 == 0xff) {
                  iVar34 = 0xff - uVar22;
                  uVar15 = (iVar34 * (uint)bStack_4a + uVar22 * uVar13) * 0x10000 >> 0x18;
                  uVar11 = (iVar34 * (uint)bStack_4b + uVar22 * uVar10) * 0x10000 >> 0x18;
                  uVar38 = (iVar34 * (uVar7 & 0xff) + uVar22 * uVar37) * 0x10000 >> 0x18;
                  uVar21 = uVar8;
                }
                else {
                  if ((uStack_34 >> 0x18 != uVar8) || (uStack_38 >> 0x18 != uVar21)) {
                    uVar21 = ~((int)((0xff - uVar8) * (0xff - uVar22)) >> 8);
                    bStack_2c = (byte)uVar21;
                    if (bStack_2b == 0) goto code_r0x0c08834e;
                    bStack_2b = (byte)((uVar22 * 0xff) / (uVar21 & 0xff));
                  }
                  if ((uVar7 == uStack_34) && (uVar40 == uStack_38)) {
                    uVar38 = uStack_30 & 0xff;
                    uVar11 = uStack_30 >> 8 & 0xff;
                    uVar15 = uStack_30 >> 0x10 & 0xff;
                    uVar21 = uStack_30 >> 0x18;
                  }
                  else {
                    uVar22 = (uint)bStack_2b;
                    if ((uVar22 < 0xfd) &&
                       (uVar11 = (uint)bStack_4b, uVar15 = (uint)bStack_4a, uVar38 = uVar7 & 0xff,
                       2 < uVar22)) {
                      iVar34 = 0xff - uVar22;
                      uVar11 = (uVar22 * uVar10 + iVar34 * (uint)bStack_4b) * 0x10000 >> 0x18;
                      uVar15 = (uVar13 * uVar22 + iVar34 * (uint)bStack_4a) * 0x10000 >> 0x18;
                      uVar38 = (uVar22 * uVar37 + iVar34 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_30 = uVar38 | uVar11 << 8 | uVar15 << 0x10 | (uint)bStack_2c << 0x18;
                    uVar21 = (uint)bStack_2c;
                    uStack_38 = uVar40;
                    uStack_34 = uVar7;
                  }
                }
              }
              *puVar39 = uVar38 | uVar11 << 8 | uVar15 << 0x10 | uVar21 << 0x18;
            }
            else {
              if (cVar4 == '\x03') {
                uVar13 = (uint)((int)(short)(ushort)*(byte *)((int)puVar39 + 2) *
                               (int)(short)(ushort)bVar2) >> 8;
                uVar10 = (uint)((int)(short)(ushort)*(byte *)((int)puVar39 + 1) *
                               (int)(short)(ushort)bVar5) >> 8;
                uVar37 = (uint)((int)(short)(ushort)(byte)*puVar39 * (int)(short)(ushort)bVar1) >> 8
                ;
                goto code_r0x0c087236;
              }
              if (cVar4 == '\x01') {
                uVar13 = (uint)*(byte *)((int)puVar39 + 2) + (uint)bVar2;
                uVar10 = (uint)*(byte *)((int)puVar39 + 1) + (uint)bVar5;
                if (0xfe < uVar13) {
                  uVar13 = 0xff;
                }
                uVar37 = (uint)(byte)*puVar39 + (uint)bVar1;
                if (0xfe < uVar10) {
                  uVar10 = 0xff;
                }
                if (0xfe < uVar37) {
                  uVar37 = 0xff;
                }
                uVar13 = uVar13 & 0xff;
                uVar10 = uVar10 & 0xff;
                uVar37 = uVar37 & 0xff;
                goto code_r0x0c087236;
              }
              FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
            }
            puVar17 = puVar17 + 1;
            puStack_94 = (uint *)((int)puStack_94 + 1);
            puVar39 = puVar39 + 1;
          } while ((uint *)iVar18 != puStack_94);
          goto code_r0x0c0873d8;
        }
        pbVar33 = (byte *)(iVar18 + -1 + iVar34);
        puStack_94 = (uint *)(iVar34 + -1);
        puVar17 = puVar24;
        puVar39 = puVar12;
        do {
          while( true ) {
            cVar4 = *(char *)((int)param_1 + 0x22);
            puStack_94 = (uint *)((int)puStack_94 + 1);
            bVar1 = (byte)*puVar17;
            uVar21 = uVar25 * (int)(short)(ushort)*(byte *)puStack_94 *
                              (int)(short)(ushort)*(byte *)((int)puVar17 + 3);
            bVar2 = *(byte *)((int)puVar17 + 1);
            uVar22 = (int)uVar21 >> 0x10;
            bVar5 = *(byte *)((int)puVar17 + 2);
            uVar21 = uVar21 >> 0x10;
            if (cVar4 != '\x02') break;
            uVar10 = (uint)*(byte *)((int)puVar39 + 1) - (uint)bVar2;
            uVar37 = (uint)*(byte *)((int)puVar39 + 2) - (uint)bVar5;
            uVar13 = (uint)(byte)*puVar39 - (uint)bVar1;
            uVar37 = uVar37 & ~((int)uVar37 >> 0x1f) & 0xff;
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
            uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
code_r0x0c086cac:
            uVar7 = *puVar39;
            uVar40 = uVar13 | uVar10 << 8 | uVar37 << 0x10 | uVar21 << 0x18;
            uVar8 = uVar7 >> 0x18;
            uVar11 = uVar10;
            uVar15 = uVar13;
            uVar38 = uVar37;
            if ((uVar21 != 0xfd) && (2 < uVar8)) {
              bStack_4b = (byte)(uVar7 >> 8);
              bStack_4a = (byte)(uVar7 >> 0x10);
              if (uVar22 < 3) {
                uVar15 = uVar7 & 0xff;
                uVar11 = (uint)bStack_4b;
                uVar38 = (uint)bStack_4a;
                uVar21 = uVar8;
              }
              else if (uVar8 == 0xff) {
                iVar23 = 0xff - uVar22;
                uVar38 = (iVar23 * (uint)bStack_4a + uVar22 * uVar37) * 0x10000 >> 0x18;
                uVar11 = (iVar23 * (uint)bStack_4b + uVar22 * uVar10) * 0x10000 >> 0x18;
                uVar15 = (iVar23 * (uVar7 & 0xff) + uVar22 * uVar13) * 0x10000 >> 0x18;
                uVar21 = uVar8;
              }
              else {
                if ((uStack_34 >> 0x18 != uVar8) || (uStack_38 >> 0x18 != uVar21)) {
                  uVar21 = ~((int)((0xff - uVar8) * (0xff - uVar22)) >> 8);
                  bStack_2c = (byte)uVar21;
                  if (bStack_2b == 0) goto code_r0x0c08834e;
                  bStack_2b = (byte)((uVar22 * 0xff) / (uVar21 & 0xff));
                }
                if ((uStack_34 == uVar7) && (uVar40 == uStack_38)) {
                  uVar15 = uStack_30 & 0xff;
                  uVar11 = uStack_30 >> 8 & 0xff;
                  uVar38 = uStack_30 >> 0x10 & 0xff;
                  uVar21 = uStack_30 >> 0x18;
                }
                else {
                  uVar22 = (uint)bStack_2b;
                  if ((uVar22 < 0xfd) &&
                     (uVar11 = (uint)bStack_4b, uVar15 = uVar7 & 0xff, uVar38 = (uint)bStack_4a,
                     2 < uVar22)) {
                    iVar23 = 0xff - uVar22;
                    uVar11 = (iVar23 * (uint)bStack_4b +
                             (int)(short)uVar10 * (int)(short)(ushort)bStack_2b) * 0x10000 >> 0x18;
                    uVar15 = (iVar23 * (uVar7 & 0xff) +
                             (int)(short)uVar13 * (int)(short)(ushort)bStack_2b) * 0x10000 >> 0x18;
                    uVar38 = (iVar23 * (uint)bStack_4a +
                             (int)(short)(ushort)bStack_2b * (int)(short)uVar37) * 0x10000 >> 0x18;
                  }
                  uStack_30 = uVar15 | uVar11 << 8 | uVar38 << 0x10 | (uint)bStack_2c << 0x18;
                  uVar21 = (uint)bStack_2c;
                  uStack_38 = uVar40;
                  uStack_34 = uVar7;
                }
              }
            }
            *puVar39 = uVar15 | uVar11 << 8 | uVar38 << 0x10 | uVar21 << 0x18;
            puVar17 = puVar17 + 1;
            puVar39 = puVar39 + 1;
            if ((uint *)pbVar33 == puStack_94) goto code_r0x0c086db8;
          }
          if (cVar4 == '\x03') {
            uVar37 = (uint)((int)(short)(ushort)*(byte *)((int)puVar39 + 2) *
                           (int)(short)(ushort)bVar5) >> 8;
            uVar10 = (uint)((int)(short)(ushort)*(byte *)((int)puVar39 + 1) *
                           (int)(short)(ushort)bVar2) >> 8;
            uVar13 = (uint)((int)(short)(ushort)(byte)*puVar39 * (int)(short)(ushort)bVar1) >> 8;
            goto code_r0x0c086cac;
          }
          if (cVar4 == '\x01') {
            uVar37 = (uint)*(byte *)((int)puVar39 + 2) + (uint)bVar5;
            uVar10 = (uint)*(byte *)((int)puVar39 + 1) + (uint)bVar2;
            uVar13 = (uint)(byte)*puVar39 + (uint)bVar1;
            if (0xfe < uVar37) {
              uVar37 = 0xff;
            }
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            if (0xfe < uVar13) {
              uVar13 = 0xff;
            }
            uVar37 = uVar37 & 0xff;
            uVar10 = uVar10 & 0xff;
            uVar13 = uVar13 & 0xff;
            goto code_r0x0c086cac;
          }
          FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
          puVar17 = puVar17 + 1;
          puVar39 = puVar39 + 1;
        } while ((uint *)pbVar33 != puStack_94);
code_r0x0c086db8:
        iVar34 = iVar34 + iVar27;
      }
      iVar36 = iVar36 + 1;
      puVar12 = (uint *)((int)puVar12 + iVar19);
      puVar24 = (uint3 *)((int)puVar24 + iVar20);
      if (iVar31 == iVar36) {
        return;
      }
    } while( true );
  case 0x11:
    FUN_0c08552c(param_1,4);
    return;
  case 0x12:
    iVar18 = param_1[1];
    iVar27 = param_1[3];
    puVar12 = (uint *)*param_1;
    iVar31 = param_1[2];
    bVar3 = *(byte *)((int)param_1 + 0x21);
    uVar25 = (uint)bVar3;
    iVar19 = param_1[7];
    puVar28 = (ushort *)param_1[6];
    iVar34 = param_1[4];
    iVar20 = param_1[5];
    FUN_0c0ada24(&uStack_48,0,4);
    FUN_0c0ada24(&uStack_44,0,4);
    FUN_0c0ada24(&uStack_40,0,4);
    bStack_3c = 0xff;
    bStack_3b = 0xff;
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      puStack_94 = puVar12;
      if (iVar34 == 0) {
        if (iVar31 < 1) {
          return;
        }
        if (0xfc < uVar25) {
          puVar28 = puVar28 + iVar18;
          iVar34 = 0;
          do {
            if (0 < iVar18) {
              puVar35 = puVar28 + -iVar18;
              puVar39 = puVar12;
              do {
                puVar26 = puVar35 + 1;
                uVar6 = *puVar35;
                *puVar39 = (int)((uVar6 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar6 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar6 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar25 << 0x18;
                puVar35 = puVar26;
                puVar39 = puVar39 + 1;
              } while (puVar26 != puVar28);
            }
            iVar34 = iVar34 + 1;
            puVar12 = (uint *)((int)puVar12 + iVar27);
            puVar28 = (ushort *)((int)puVar28 + iVar19);
          } while (iVar31 != iVar34);
          return;
        }
        if (uVar25 < 3) {
          puVar39 = puVar12 + iVar18;
          iVar34 = 0;
          do {
            puVar35 = puVar28;
            puVar29 = puVar12;
            if (0 < iVar18) {
              do {
                while( true ) {
                  bStack_85 = (byte)(*puVar29 >> 0x18);
                  if (bStack_85 < 3) break;
                  puVar30 = puVar29 + 1;
                  *puVar29 = *puVar29;
                  puVar35 = puVar35 + 1;
                  puVar29 = puVar30;
                  if (puVar30 == puVar39) goto code_r0x0c088318;
                }
                puVar30 = puVar29 + 1;
                *puVar29 = ((byte)*puVar35 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)*puVar35 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(*(byte *)((int)puVar35 + 1) >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           uVar25 << 0x18;
                puVar35 = puVar35 + 1;
                puVar29 = puVar30;
              } while (puVar39 != puVar30);
            }
code_r0x0c088318:
            puVar12 = (uint *)((int)puVar12 + iVar27);
            puVar39 = (uint *)((int)puVar39 + iVar27);
            iVar34 = iVar34 + 1;
            puVar28 = (ushort *)((int)puVar28 + iVar19);
            if (iVar31 == iVar34) {
              return;
            }
          } while( true );
        }
        iVar20 = 0xff - uVar25;
        iVar34 = 0;
        do {
          if (0 < iVar18) {
            iVar36 = 0;
            puStack_9c = puStack_94;
            puVar35 = puVar28;
            do {
              uVar15 = ((uint)*puVar35 << 0x15) >> 0x1a;
              uVar22 = (byte)*puVar35 & 0x1f;
              uVar21 = (uint)(*(byte *)((int)puVar35 + 1) >> 3);
              uVar11 = puStack_94[iVar36];
              uVar37 = uVar22 * 0x83a0000 >> 0x18;
              uVar13 = uVar15 * 0x40d0000 >> 0x18;
              iVar9 = (int)(uVar22 * 0x83a) >> 8;
              uVar10 = uVar21 * 0x83a0000 >> 0x18;
              uVar22 = uVar11 >> 0x18;
              uVar38 = uVar37 | uVar13 << 8 | uVar10 << 0x10 | uVar25 << 0x18;
              iVar23 = (int)(uVar15 * 0x40d) >> 8;
              iVar16 = (int)(uVar21 * 0x83a) >> 8;
              uVar21 = uVar25;
              if (2 < uVar22) {
                bStack_87 = (byte)(uVar11 >> 8);
                bStack_86 = (byte)(uVar11 >> 0x10);
                if (uVar22 == 0xff) {
                  uVar10 = (iVar20 * (uint)bStack_86 + uVar25 * iVar16) * 0x10000 >> 0x18;
                  uVar13 = (iVar20 * (uint)bStack_87 + uVar25 * iVar23) * 0x10000 >> 0x18;
                  uVar37 = (iVar20 * (uVar11 & 0xff) + uVar25 * iVar9) * 0x10000 >> 0x18;
                  uVar21 = 0xff;
                }
                else {
                  if ((uStack_44 >> 0x18 != uVar22) || (uStack_48 >> 0x18 != uVar25)) {
                    uVar22 = ~((int)(iVar20 * (0xff - uVar22)) >> 8);
                    bStack_3c = (byte)uVar22;
                    if (bStack_3b == 0) goto code_r0x0c08834e;
                    bStack_3b = (byte)((uVar25 * 0xff) / (uVar22 & 0xff));
                  }
                  if ((uStack_44 == uVar11) && (uVar38 == uStack_48)) {
                    uVar37 = uStack_40 & 0xff;
                    uVar13 = uStack_40 >> 8 & 0xff;
                    uVar10 = uStack_40 >> 0x10 & 0xff;
                    uVar21 = uStack_40 >> 0x18;
                  }
                  else {
                    uVar22 = (uint)bStack_3b;
                    if ((uVar22 < 0xfd) &&
                       (uVar10 = (uint)bStack_86, uVar13 = (uint)bStack_87, uVar37 = uVar11 & 0xff,
                       2 < uVar22)) {
                      iVar14 = 0xff - uVar22;
                      uVar10 = (iVar14 * (uint)bStack_86 + uVar22 * iVar16) * 0x10000 >> 0x18;
                      uVar13 = (iVar14 * (uint)bStack_87 + uVar22 * iVar23) * 0x10000 >> 0x18;
                      uVar37 = (iVar14 * (uVar11 & 0xff) + uVar22 * iVar9) * 0x10000 >> 0x18;
                    }
                    uStack_40 = uVar37 | uVar13 << 8 | uVar10 << 0x10 | (uint)bStack_3c << 0x18;
                    uVar21 = (uint)bStack_3c;
                    uStack_48 = uVar38;
                    uStack_44 = uVar11;
                  }
                }
              }
              *puStack_9c = uVar37 | uVar13 << 8 | uVar10 << 0x10 | uVar21 << 0x18;
              iVar36 = iVar36 + 1;
              puVar35 = puVar35 + 1;
              puStack_9c = puStack_9c + 1;
            } while (iVar18 != iVar36);
          }
          iVar34 = iVar34 + 1;
          puStack_94 = (uint *)((int)puStack_94 + iVar27);
          puVar28 = (ushort *)((int)puVar28 + iVar19);
          if (iVar31 == iVar34) {
            return;
          }
        } while( true );
      }
      if (uVar25 < 0xfd) {
        if (iVar31 < 1) {
          return;
        }
        iVar36 = 0;
        do {
          if (0 < iVar18) {
            pbVar33 = (byte *)(iVar34 + -1);
            iVar23 = 0;
            puVar35 = puVar28;
            puVar12 = puStack_94;
            do {
              uVar37 = puStack_94[iVar23];
              uVar22 = ((uint)*puVar35 << 0x15) >> 0x1a;
              pbVar33 = pbVar33 + 1;
              uVar10 = (byte)*puVar35 & 0x1f;
              uVar21 = (uint)(*(byte *)((int)puVar35 + 1) >> 3);
              iVar14 = (int)(uVar22 * 0x40d) >> 8;
              uVar25 = (int)(short)(ushort)*pbVar33 * (int)(short)(ushort)bVar3 >> 8;
              iVar16 = (int)(uVar10 * 0x83a) >> 8;
              iVar9 = (int)(uVar21 * 0x83a) >> 8;
              uVar21 = uVar21 * 0x83a0000 >> 0x18;
              uVar22 = uVar22 * 0x40d0000 >> 0x18;
              uVar13 = (uint)((int)(short)(ushort)*pbVar33 * (int)(short)(ushort)bVar3) >> 8;
              uVar10 = uVar10 * 0x83a0000 >> 0x18;
              uVar11 = uVar37 >> 0x18;
              if (0x2ffffff < uVar37) {
                bStack_7b = (byte)(uVar37 >> 8);
                bStack_7a = (byte)(uVar37 >> 0x10);
                if (uVar25 < 3) {
                  uVar10 = uVar37 & 0xff;
                  uVar22 = (uint)bStack_7b;
                  uVar21 = (uint)bStack_7a;
                  uVar13 = uVar11;
                }
                else if (uVar11 == 0xff) {
                  iVar32 = 0xff - uVar25;
                  uVar21 = (iVar32 * (uint)bStack_7a + uVar25 * iVar9) * 0x10000 >> 0x18;
                  uVar22 = (iVar32 * (uint)bStack_7b + uVar25 * iVar14) * 0x10000 >> 0x18;
                  uVar10 = (iVar32 * (uVar37 & 0xff) + uVar25 * iVar16) * 0x10000 >> 0x18;
                  uVar13 = uVar11;
                }
                else {
                  if ((uStack_44 >> 0x18 != uVar11) || (uStack_48 >> 0x18 != uVar13)) {
                    uVar11 = ~((int)((0xff - uVar11) * (0xff - uVar25)) >> 8);
                    bStack_3c = (byte)uVar11;
                    if (bStack_3b == 0) goto code_r0x0c08834e;
                    bStack_3b = (byte)((uVar25 * 0xff) / (uVar11 & 0xff));
                  }
                  uVar25 = uVar10 | uVar22 << 8 | uVar21 << 0x10 | uVar13 << 0x18;
                  if ((uVar37 == uStack_44) && (uStack_48 == uVar25)) {
                    uVar10 = uStack_40 & 0xff;
                    uVar22 = uStack_40 >> 8 & 0xff;
                    uVar21 = uStack_40 >> 0x10 & 0xff;
                    uVar13 = uStack_40 >> 0x18;
                  }
                  else {
                    uVar13 = (uint)bStack_3b;
                    if ((uVar13 < 0xfd) &&
                       (uVar22 = (uint)bStack_7b, uVar21 = (uint)bStack_7a, uVar10 = uVar37 & 0xff,
                       2 < uVar13)) {
                      iVar32 = 0xff - uVar13;
                      uVar22 = (uVar13 * iVar14 + iVar32 * (uint)bStack_7b) * 0x10000 >> 0x18;
                      uVar21 = (uVar13 * iVar9 + iVar32 * (uint)bStack_7a) * 0x10000 >> 0x18;
                      uVar10 = (uVar13 * iVar16 + iVar32 * (uVar37 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_40 = uVar10 | uVar22 << 8 | uVar21 << 0x10 | (uint)bStack_3c << 0x18;
                    uVar13 = (uint)bStack_3c;
                    uStack_48 = uVar25;
                    uStack_44 = uVar37;
                  }
                }
              }
              iVar23 = iVar23 + 1;
              puVar35 = puVar35 + 1;
              *puVar12 = uVar10 | uVar22 << 8 | uVar21 << 0x10 | uVar13 << 0x18;
              puVar12 = puVar12 + 1;
            } while (iVar18 != iVar23);
          }
          iVar36 = iVar36 + 1;
          puStack_94 = (uint *)((int)puStack_94 + iVar27);
          puVar28 = (ushort *)((int)puVar28 + iVar19);
          iVar34 = iVar34 + iVar20;
          if (iVar31 == iVar36) {
            return;
          }
        } while( true );
      }
      if (iVar31 < 1) {
        return;
      }
      iVar36 = 0;
      do {
        if (0 < iVar18) {
          puStack_9c = puStack_94;
          pbStack_a0 = (byte *)(iVar34 + -1);
          iVar23 = 0;
          puVar35 = puVar28;
          do {
            uVar10 = puStack_94[iVar23];
            uVar37 = ((uint)*puVar35 << 0x15) >> 0x1a;
            uVar22 = (byte)*puVar35 & 0x1f;
            uVar25 = uVar22 * 0x83a0000 >> 0x18;
            uVar11 = (uint)(*(byte *)((int)puVar35 + 1) >> 3);
            iVar14 = (int)(uVar22 * 0x83a) >> 8;
            uVar21 = uVar37 * 0x40d0000 >> 0x18;
            pbStack_a0 = pbStack_a0 + 1;
            uVar38 = (uint)*pbStack_a0;
            uVar22 = uVar11 * 0x83a0000 >> 0x18;
            uVar15 = uVar25 | uVar21 << 8 | uVar22 << 0x10 | uVar38 << 0x18;
            uVar13 = uVar10 >> 0x18;
            iVar16 = (int)(uVar37 * 0x40d) >> 8;
            iVar9 = (int)(uVar11 * 0x83a) >> 8;
            uStack_80 = uVar15;
            if (((uVar38 < 0xfd) && (2 < uVar13)) && (uStack_80 = uVar10, 2 < uVar38)) {
              bStack_83 = (byte)(uVar10 >> 8);
              bStack_82 = (byte)(uVar10 >> 0x10);
              if (uVar13 == 0xff) {
                iVar32 = 0xff - uVar38;
                uStack_80._3_1_ = (undefined1)(uVar10 >> 0x18);
                uStack_80 = CONCAT31(CONCAT12(uStack_80._3_1_,
                                              CONCAT11((char)(iVar32 * (uint)bStack_82 +
                                                              uVar38 * iVar9 >> 8),
                                                       (char)(iVar32 * (uint)bStack_83 +
                                                              uVar38 * iVar16 >> 8))),
                                     (char)(iVar32 * (uVar10 & 0xff) + uVar38 * iVar14 >> 8));
              }
              else {
                if ((uStack_44 >> 0x18 != uVar13) || (uStack_48 >> 0x18 != uVar38)) {
                  uVar13 = ~((int)((0xff - uVar13) * (0xff - uVar38)) >> 8);
                  bStack_3c = (byte)uVar13;
                  if (bStack_3b == 0) goto code_r0x0c08834e;
                  bStack_3b = (byte)((uVar38 * 0xff) / (uVar13 & 0xff));
                }
                if ((uVar10 != uStack_44) || (uStack_80 = uStack_40, uStack_48 != uVar15)) {
                  uVar13 = (uint)bStack_3b;
                  if ((uVar13 < 0xfd) &&
                     (uVar25 = uVar10 & 0xff, uVar22 = (uint)bStack_82, uVar21 = (uint)bStack_83,
                     2 < uVar13)) {
                    iVar32 = 0xff - uVar13;
                    uVar25 = (uVar13 * iVar14 + iVar32 * (uVar10 & 0xff)) * 0x10000 >> 0x18;
                    uVar22 = (uVar13 * iVar9 + iVar32 * (uint)bStack_82) * 0x10000 >> 0x18;
                    uVar21 = (uVar13 * iVar16 + iVar32 * (uint)bStack_83) * 0x10000 >> 0x18;
                  }
                  uStack_40 = uVar25 | uVar21 << 8 | uVar22 << 0x10 | (uint)bStack_3c << 0x18;
                  uStack_80 = uStack_40;
                  uStack_48 = uVar15;
                  uStack_44 = uVar10;
                }
              }
            }
            iVar23 = iVar23 + 1;
            *puStack_9c = uStack_80;
            puVar35 = puVar35 + 1;
            puStack_9c = puStack_9c + 1;
          } while (iVar18 != iVar23);
        }
        iVar36 = iVar36 + 1;
        puStack_94 = (uint *)((int)puStack_94 + iVar27);
        puVar28 = (ushort *)((int)puVar28 + iVar19);
        iVar34 = iVar34 + iVar20;
        if (iVar31 == iVar36) {
          return;
        }
      } while( true );
    }
    if (iVar31 < 1) {
      return;
    }
    puVar35 = puVar28 + iVar18;
    iVar36 = 0;
    do {
      if (iVar18 < 1) {
        if (iVar34 != 0) goto code_r0x0c086b68;
code_r0x0c0875b8:
        iVar34 = 0;
      }
      else {
        uVar6 = (ushort)bVar3;
        puVar26 = puVar28;
        puVar39 = puVar12;
        if (iVar34 == 0) {
          do {
            while( true ) {
              iVar34 = (int)((uint)(*(byte *)((int)puVar26 + 1) >> 3) * 0x83a) >> 8;
              iVar16 = (int)((((uint)*puVar26 << 0x15) >> 0x1a) * 0x40d) >> 8;
              iVar23 = (int)(((byte)*puVar26 & 0x1f) * 0x83a) >> 8;
              cVar4 = *(char *)((int)param_1 + 0x22);
              if (cVar4 != '\x02') break;
              uVar21 = (uint)*(byte *)((int)puVar39 + 1) - iVar16;
              uVar10 = (uint)*(byte *)((int)puVar39 + 2) - iVar34;
              uVar22 = (uint)(byte)*puVar39 - iVar23;
              uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
              uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
              uVar22 = uVar22 & ~((int)uVar22 >> 0x1f) & 0xff;
code_r0x0c087524:
              uVar37 = *puVar39;
              uVar15 = uVar22 | uVar21 << 8 | uVar10 << 0x10 | uVar25 << 0x18;
              uVar11 = uVar37 >> 0x18;
              uVar13 = uVar25;
              if ((uVar25 < 0xfd) && (2 < uVar11)) {
                bStack_73 = (byte)(uVar37 >> 8);
                bStack_72 = (byte)(uVar37 >> 0x10);
                uVar13 = uVar11;
                if (uVar25 < 3) {
                  uVar22 = uVar37 & 0xff;
                  uVar21 = (uint)bStack_73;
                  uVar10 = (uint)bStack_72;
                }
                else if (uVar11 == 0xff) {
                  iVar34 = 0xff - uVar25;
                  uVar10 = (iVar34 * (uint)bStack_72 + (int)(short)uVar6 * (int)(short)uVar10) *
                           0x10000 >> 0x18;
                  uVar21 = (iVar34 * (uint)bStack_73 + (int)(short)uVar6 * (int)(short)uVar21) *
                           0x10000 >> 0x18;
                  uVar22 = (iVar34 * (uVar37 & 0xff) + (int)(short)uVar6 * (int)(short)uVar22) *
                           0x10000 >> 0x18;
                }
                else {
                  if ((uStack_44 >> 0x18 != uVar11) || (uStack_48 >> 0x18 != uVar25)) {
                    uVar13 = ~((int)((0xff - uVar11) * (0xff - uVar25)) >> 8);
                    bStack_3c = (byte)uVar13;
                    if (bStack_3b == 0) goto code_r0x0c08834e;
                    bStack_3b = (byte)((uVar25 * 0xff) / (uVar13 & 0xff));
                  }
                  if ((uVar37 == uStack_44) && (uStack_48 == uVar15)) {
                    uVar22 = uStack_40 & 0xff;
                    uVar21 = uStack_40 >> 8 & 0xff;
                    uVar10 = uStack_40 >> 0x10 & 0xff;
                    uVar13 = uStack_40 >> 0x18;
                  }
                  else {
                    uVar13 = (uint)bStack_3b;
                    uVar11 = uVar22;
                    uVar38 = uVar21;
                    uVar7 = uVar10;
                    if ((uVar13 < 0xfd) &&
                       (uVar11 = uVar37 & 0xff, uVar38 = (uint)bStack_73, uVar7 = (uint)bStack_72,
                       2 < uVar13)) {
                      iVar34 = 0xff - uVar13;
                      uVar11 = (uVar13 * uVar22 + iVar34 * (uVar37 & 0xff)) * 0x10000 >> 0x18;
                      uVar38 = (uVar13 * uVar21 + iVar34 * (uint)bStack_73) * 0x10000 >> 0x18;
                      uVar7 = (uVar10 * uVar13 + iVar34 * (uint)bStack_72) * 0x10000 >> 0x18;
                    }
                    uStack_40 = uVar11 | uVar38 << 8 | uVar7 << 0x10 | (uint)bStack_3c << 0x18;
                    uVar13 = (uint)bStack_3c;
                    uVar22 = uVar11;
                    uVar21 = uVar38;
                    uVar10 = uVar7;
                    uStack_48 = uVar15;
                    uStack_44 = uVar37;
                  }
                }
              }
              puVar26 = puVar26 + 1;
              *puVar39 = uVar22 | uVar21 << 8 | uVar10 << 0x10 | uVar13 << 0x18;
              puVar39 = puVar39 + 1;
              if (puVar35 == puVar26) goto code_r0x0c0875b8;
            }
            if (cVar4 == '\x03') {
              uVar10 = iVar34 * (uint)*(byte *)((int)puVar39 + 2) * 0x10000 >> 0x18;
              uVar21 = iVar16 * (uint)*(byte *)((int)puVar39 + 1) * 0x10000 >> 0x18;
              uVar22 = iVar23 * (uint)(byte)*puVar39 * 0x10000 >> 0x18;
              goto code_r0x0c087524;
            }
            if (cVar4 == '\x01') {
              uVar10 = (uint)*(byte *)((int)puVar39 + 2) + iVar34;
              uVar21 = (uint)*(byte *)((int)puVar39 + 1) + iVar16;
              uVar22 = (uint)(byte)*puVar39 + iVar23;
              if (0xfe < uVar10) {
                uVar10 = 0xff;
              }
              if (0xfe < uVar21) {
                uVar21 = 0xff;
              }
              if (0xfe < uVar22) {
                uVar22 = 0xff;
              }
              uVar10 = uVar10 & 0xff;
              uVar21 = uVar21 & 0xff;
              uVar22 = uVar22 & 0xff;
              goto code_r0x0c087524;
            }
            puVar26 = puVar26 + 1;
            FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
            puVar39 = puVar39 + 1;
          } while (puVar35 != puVar26);
          goto code_r0x0c0875b8;
        }
        pbVar33 = (byte *)(iVar18 + -1 + iVar34);
        puStack_94 = (uint *)(iVar34 + -1);
        do {
          while( true ) {
            puStack_94 = (uint *)((int)puStack_94 + 1);
            cVar4 = *(char *)((int)param_1 + 0x22);
            uVar22 = (int)(short)(ushort)*(byte *)puStack_94 * (int)(short)uVar6 >> 8;
            iVar23 = (int)((((uint)*puVar26 << 0x15) >> 0x1a) * 0x40d) >> 8;
            iVar16 = (int)((uint)(*(byte *)((int)puVar26 + 1) >> 3) * 0x83a) >> 8;
            iVar9 = (int)(((byte)*puVar26 & 0x1f) * 0x83a) >> 8;
            uVar21 = (uint)((int)(short)(ushort)*(byte *)puStack_94 * (int)(short)uVar6) >> 8;
            if (cVar4 != '\x02') break;
            uVar37 = (uint)*(byte *)((int)puVar39 + 2) - iVar16;
            uVar10 = (uint)*(byte *)((int)puVar39 + 1) - iVar23;
            uVar13 = (uint)(byte)*puVar39 - iVar9;
            uVar37 = uVar37 & ~((int)uVar37 >> 0x1f) & 0xff;
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
            uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
code_r0x0c086a56:
            uVar7 = *puVar39;
            uVar40 = uVar13 | uVar10 << 8 | uVar37 << 0x10 | uVar21 << 0x18;
            uVar8 = uVar7 >> 0x18;
            uVar11 = uVar10;
            uVar15 = uVar13;
            uVar38 = uVar37;
            if ((uVar22 < 0xfd) && (2 < uVar8)) {
              bStack_73 = (byte)(uVar7 >> 8);
              bStack_72 = (byte)(uVar7 >> 0x10);
              if (uVar22 < 3) {
                uVar15 = uVar7 & 0xff;
                uVar11 = (uint)bStack_73;
                uVar38 = (uint)bStack_72;
                uVar21 = uVar8;
              }
              else if (uVar8 == 0xff) {
                iVar23 = 0xff - uVar22;
                uVar38 = (iVar23 * (uint)bStack_72 + uVar22 * uVar37) * 0x10000 >> 0x18;
                uVar11 = (iVar23 * (uint)bStack_73 + uVar22 * uVar10) * 0x10000 >> 0x18;
                uVar15 = (iVar23 * (uVar7 & 0xff) + uVar22 * uVar13) * 0x10000 >> 0x18;
                uVar21 = uVar8;
              }
              else {
                if ((uStack_44 >> 0x18 != uVar8) || (uStack_48 >> 0x18 != uVar21)) {
                  uVar21 = ~((int)((0xff - uVar8) * (0xff - uVar22)) >> 8);
                  bStack_3c = (byte)uVar21;
                  if (bStack_3b == 0) goto code_r0x0c08834e;
                  bStack_3b = (byte)((uVar22 * 0xff) / (uVar21 & 0xff));
                }
                if ((uStack_44 == uVar7) && (uStack_48 == uVar40)) {
                  uVar15 = uStack_40 & 0xff;
                  uVar11 = uStack_40 >> 8 & 0xff;
                  uVar38 = uStack_40 >> 0x10 & 0xff;
                  uVar21 = uStack_40 >> 0x18;
                }
                else {
                  uVar22 = (uint)bStack_3b;
                  if ((uVar22 < 0xfd) &&
                     (uVar11 = (uint)bStack_73, uVar15 = uVar7 & 0xff, uVar38 = (uint)bStack_72,
                     2 < uVar22)) {
                    iVar23 = 0xff - uVar22;
                    uVar11 = (iVar23 * (uint)bStack_73 +
                             (int)(short)uVar10 * (int)(short)(ushort)bStack_3b) * 0x10000 >> 0x18;
                    uVar15 = (iVar23 * (uVar7 & 0xff) +
                             (int)(short)uVar13 * (int)(short)(ushort)bStack_3b) * 0x10000 >> 0x18;
                    uVar38 = (iVar23 * (uint)bStack_72 +
                             (int)(short)(ushort)bStack_3b * (int)(short)uVar37) * 0x10000 >> 0x18;
                  }
                  uStack_40 = uVar15 | uVar11 << 8 | uVar38 << 0x10 | (uint)bStack_3c << 0x18;
                  uVar21 = (uint)bStack_3c;
                  uStack_48 = uVar40;
                  uStack_44 = uVar7;
                }
              }
            }
            *puVar39 = uVar15 | uVar11 << 8 | uVar38 << 0x10 | uVar21 << 0x18;
            puVar26 = puVar26 + 1;
            puVar39 = puVar39 + 1;
            if ((uint *)pbVar33 == puStack_94) goto code_r0x0c086b68;
          }
          if (cVar4 == '\x03') {
            uVar37 = iVar16 * (uint)*(byte *)((int)puVar39 + 2) * 0x10000 >> 0x18;
            uVar10 = iVar23 * (uint)*(byte *)((int)puVar39 + 1) * 0x10000 >> 0x18;
            uVar13 = iVar9 * (uint)(byte)*puVar39 * 0x10000 >> 0x18;
            goto code_r0x0c086a56;
          }
          if (cVar4 == '\x01') {
            uVar37 = (uint)*(byte *)((int)puVar39 + 2) + iVar16;
            uVar10 = (uint)*(byte *)((int)puVar39 + 1) + iVar23;
            if (0xfe < uVar37) {
              uVar37 = 0xff;
            }
            uVar13 = (uint)(byte)*puVar39 + iVar9;
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            if (0xfe < uVar13) {
              uVar13 = 0xff;
            }
            uVar37 = uVar37 & 0xff;
            uVar10 = uVar10 & 0xff;
            uVar13 = uVar13 & 0xff;
            goto code_r0x0c086a56;
          }
          FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
          puVar26 = puVar26 + 1;
          puVar39 = puVar39 + 1;
        } while ((uint *)pbVar33 != puStack_94);
code_r0x0c086b68:
        iVar34 = iVar34 + iVar20;
      }
      iVar36 = iVar36 + 1;
      puVar12 = (uint *)((int)puVar12 + iVar27);
      puVar28 = (ushort *)((int)puVar28 + iVar19);
      puVar35 = (ushort *)((int)puVar35 + iVar19);
      if (iVar31 == iVar36) {
        return;
      }
    } while( true );
  }
LAB_0c088352:
  FUN_0c0a9fa0(2,0x2cb354ac,0x108,0x2cce0994,0x2cb35534);
  return;
code_r0x0c08834e:
  FUN_0c0854fc();
  goto LAB_0c088352;
}


