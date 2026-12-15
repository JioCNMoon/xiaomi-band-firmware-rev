// FUN_0c150d88 @ 0xc150d88  (thumb)

void FUN_0c150d88(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  ushort *puVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  ushort *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  int iVar29;
  int iStack_48;
  ushort *puStack_44;
  byte *pbStack_40;
  ushort *puStack_38;
  byte bStack_30;
  ushort *puStack_2c;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    iVar4 = 3;
    break;
  case 0x10:
    iVar23 = param_1[1];
    iVar14 = param_1[3];
    iVar26 = param_1[2];
    bVar3 = *(byte *)((int)param_1 + 0x21);
    uVar24 = (uint)bVar3;
    puStack_44 = (ushort *)*param_1;
    puStack_38 = (ushort *)param_1[6];
    iVar15 = param_1[7];
    iVar4 = param_1[4];
    iVar19 = param_1[5];
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      if (iVar4 != 0) {
        if (uVar24 < 0xfd) {
          if (iVar26 < 1) {
            return;
          }
          if (iVar23 < 1) {
            return;
          }
          puVar13 = puStack_44 + -1;
          puVar18 = puVar13 + iVar23;
          iStack_48 = 0;
          do {
            pbVar27 = (byte *)(iVar4 + -1);
            puVar25 = puStack_38;
            do {
              while( true ) {
                pbVar27 = pbVar27 + 1;
                puVar13 = puVar13 + 1;
                uVar12 = *puVar13;
                iVar23 = uVar24 * (int)(short)(ushort)*(byte *)((int)puVar25 + 3) *
                                  (int)(short)(ushort)*pbVar27;
                uVar20 = iVar23 >> 0x10;
                if (uVar20 == 0) break;
                uVar28 = ~uVar20 & 0xff;
                *puVar13 = ((ushort)((int)(uVar20 * (*(byte *)((int)puVar25 + 1) >> 2) +
                                          uVar28 * (((uint)uVar12 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                           ((short)((uint)iVar23 >> 0x10) *
                            (ushort)(*(byte *)((int)puVar25 + 2) >> 3) +
                           (short)uVar28 * (uVar12 >> 0xb)) * 8 & 0xf800) +
                           (short)(uVar20 * (*(byte *)puVar25 >> 3) + uVar28 * (uVar12 & 0x1f) >> 8)
                ;
                puVar25 = (ushort *)((int)puVar25 + 4);
                if (puVar18 == puVar13) goto code_r0x0c15148e;
              }
              puVar25 = (ushort *)((int)puVar25 + 4);
            } while (puVar18 != puVar13);
code_r0x0c15148e:
            puStack_44 = (ushort *)((int)puStack_44 + iVar14);
            puVar18 = (ushort *)((int)puVar18 + iVar14);
            iStack_48 = iStack_48 + 1;
            puStack_38 = (ushort *)((int)puStack_38 + iVar15);
            iVar4 = iVar4 + iVar19;
            if (iVar26 == iStack_48) {
              return;
            }
            puVar13 = puStack_44 + -1;
          } while( true );
        }
        if (iVar26 < 1) {
          return;
        }
        if (iVar23 < 1) {
          return;
        }
        puVar13 = puStack_44 + -1;
        puVar18 = puVar13 + iVar23;
        iStack_48 = 0;
        do {
          pbVar27 = (byte *)(iVar4 + -1);
          puVar25 = puStack_38;
          do {
            while( true ) {
              pbVar27 = pbVar27 + 1;
              puVar13 = puVar13 + 1;
              uVar12 = *puVar13;
              uVar24 = (int)(short)(ushort)*(byte *)((int)puVar25 + 3) *
                       (int)(short)(ushort)*pbVar27 >> 8;
              if (uVar24 == 0) break;
              uVar20 = ~uVar24 & 0xff;
              *puVar13 = ((ushort)((int)(uVar24 * (*(byte *)((int)puVar25 + 1) >> 2) +
                                        uVar20 * (((uint)uVar12 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                         ((short)((uint)((int)(short)(ushort)*(byte *)((int)puVar25 + 3) *
                                        (int)(short)(ushort)*pbVar27) >> 8) *
                          (ushort)(*(byte *)((int)puVar25 + 2) >> 3) +
                         (short)uVar20 * (uVar12 >> 0xb)) * 8 & 0xf800) +
                         (short)(uVar24 * (*(byte *)puVar25 >> 3) + uVar20 * (uVar12 & 0x1f) >> 8);
              puVar25 = (ushort *)((int)puVar25 + 4);
              if (puVar18 == puVar13) goto code_r0x0c151088;
            }
            puVar25 = (ushort *)((int)puVar25 + 4);
          } while (puVar18 != puVar13);
code_r0x0c151088:
          puStack_44 = (ushort *)((int)puStack_44 + iVar14);
          puVar18 = (ushort *)((int)puVar18 + iVar14);
          iStack_48 = iStack_48 + 1;
          puStack_38 = (ushort *)((int)puStack_38 + iVar15);
          iVar4 = iVar4 + iVar19;
          if (iVar26 == iStack_48) {
            return;
          }
          puVar13 = puStack_44 + -1;
        } while( true );
      }
      if (0xfc < uVar24) {
        if (iVar26 < 1) {
          return;
        }
        if (iVar23 < 1) {
          return;
        }
        puVar13 = puStack_44 + -1;
        puVar18 = puVar13 + iVar23;
        iVar4 = 0;
        pbVar27 = (byte *)puStack_38;
        do {
          bVar3 = *(byte *)((int)puStack_38 + 3);
          puVar13 = puVar13 + 1;
          uVar12 = *puVar13;
          if (bVar3 == 0) {
code_r0x0c1519cc:
            *puVar13 = uVar12;
          }
          else {
            if (bVar3 != 0xff) {
              bVar6 = ~bVar3;
              uVar12 = ((ushort)((int)((uint)bVar6 * (((uint)uVar12 << 0x15) >> 0x1a) +
                                      (int)(short)(ushort)(*(byte *)((int)puStack_38 + 1) >> 2) *
                                      (int)(short)(ushort)bVar3) >> 3) & 0x7e0 |
                       ((ushort)(*(byte *)((int)puStack_38 + 2) >> 3) * (ushort)bVar3 +
                       (ushort)bVar6 * (uVar12 >> 0xb)) * 8 & 0xf800) +
                       (short)((uint)bVar6 * (uVar12 & 0x1f) +
                               (int)(short)(ushort)bVar3 *
                               (int)(short)(ushort)(*(byte *)puStack_38 >> 3) >> 8);
              goto code_r0x0c1519cc;
            }
            *puVar13 = ((ushort)((*(byte *)((int)puStack_38 + 2) & 0xfffff8) << 8) |
                       (ushort)((*(byte *)((int)puStack_38 + 1) & 0xfc) << 3)) +
                       (ushort)(*(byte *)puStack_38 >> 3);
          }
          puStack_38 = (ushort *)((int)puStack_38 + 4);
          if (puVar18 == puVar13) {
            puStack_44 = (ushort *)((int)puStack_44 + iVar14);
            puVar18 = (ushort *)((int)puVar18 + iVar14);
            iVar4 = iVar4 + 1;
            puStack_38 = (ushort *)(pbVar27 + iVar15);
            if (iVar26 == iVar4) {
              return;
            }
            puVar13 = puStack_44 + -1;
            pbVar27 = (byte *)puStack_38;
          }
        } while( true );
      }
      if (iVar26 < 1) {
        return;
      }
      if (iVar23 < 1) {
        return;
      }
      puVar13 = puStack_44 + -1;
      puVar18 = puVar13 + iVar23;
      pbStack_40 = (byte *)0x0;
      pbVar27 = (byte *)puStack_38;
code_r0x0c1516e4:
      do {
        puVar13 = puVar13 + 1;
        uVar12 = *puVar13;
        iVar4 = (int)(short)(ushort)*(byte *)((int)puStack_38 + 3) * (int)(short)(ushort)bVar3;
        uVar24 = iVar4 >> 8;
        if (uVar24 == 0) goto code_r0x0c15176c;
        uVar20 = ~uVar24 & 0xff;
        *puVar13 = ((ushort)((int)(uVar24 * (*(byte *)((int)puStack_38 + 1) >> 2) +
                                  uVar20 * (((uint)uVar12 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                   ((short)((uint)iVar4 >> 8) * (ushort)(*(byte *)((int)puStack_38 + 2) >> 3) +
                   (short)uVar20 * (uVar12 >> 0xb)) * 8 & 0xf800) +
                   (short)(uVar24 * (*(byte *)puStack_38 >> 3) + (uVar12 & 0x1f) * uVar20 >> 8);
        puStack_38 = (ushort *)((int)puStack_38 + 4);
      } while (puVar18 != puVar13);
      goto code_r0x0c151750;
    }
    if (iVar26 < 1) {
      return;
    }
    iVar10 = 0;
    do {
      if (iVar23 < 1) {
        if (iVar4 != 0) goto code_r0x0c150fc0;
      }
      else if (iVar4 == 0) {
        puVar13 = puStack_44;
        pbVar27 = (byte *)puStack_38;
        do {
          cVar17 = *(char *)((int)param_1 + 0x22);
          if (cVar17 == '\x02') {
            iVar16 = (uint)(*(byte *)((int)puVar13 + 1) >> 3) - (uint)(pbVar27[2] >> 3);
            iVar29 = (((uint)*puVar13 << 0x15) >> 0x1a) - (uint)(pbVar27[1] >> 2);
            uVar12 = ((ushort)iVar16 & ~(ushort)(iVar16 >> 0x1f)) * 0x800 +
                     ((ushort)iVar29 & ~(ushort)(iVar29 >> 0x1f)) * 0x20;
            iVar16 = ((byte)*puVar13 & 0x1f) - (uint)(*pbVar27 >> 3);
            if (-1 < iVar16) {
              uVar12 = uVar12 + (short)iVar16;
            }
            uVar20 = (uint)uVar12;
          }
          else if (cVar17 == '\x03') {
            uVar20 = (((int)(short)(ushort)(pbVar27[1] >> 2) *
                       (int)(short)(ushort)(((uint)*puVar13 << 0x15) >> 0x1a) >> 6) * 0x20 +
                      ((int)(short)(ushort)(pbVar27[2] >> 3) *
                       (int)(short)(ushort)(*(byte *)((int)puVar13 + 1) >> 3) >> 5) * 0x800 &
                     0xffffU) +
                     ((uint)((int)(short)(ushort)(*pbVar27 >> 3) *
                            (int)(short)((byte)*puVar13 & 0x1f)) >> 5) & 0xffff;
          }
          else {
            if (cVar17 != '\x01') goto code_r0x0c151250;
            uVar12 = (ushort)(*(byte *)((int)puVar13 + 1) >> 3) + (ushort)(pbVar27[2] >> 3);
            uVar20 = (((uint)*puVar13 << 0x15) >> 0x1a) + (uint)(pbVar27[1] >> 2);
            sVar7 = (short)uVar20;
            if (0x1e < uVar12) {
              uVar12 = 0x1f;
            }
            if (0x3e < uVar20) {
              sVar7 = 0x3f;
            }
            sVar7 = uVar12 * 0x800 + sVar7 * 0x20;
            uVar12 = ((byte)*puVar13 & 0x1f) + (ushort)(*pbVar27 >> 3);
            if (uVar12 < 0x20) {
              uVar12 = sVar7 + uVar12;
            }
            else {
              uVar12 = sVar7 + 0x1f;
            }
            uVar20 = (uint)uVar12;
          }
          uVar12 = *puVar13;
          uVar28 = (uint)pbVar27[3];
          if (uVar24 < 0xfd) {
            iVar16 = (int)(short)(ushort)bVar3 * (int)(short)(ushort)pbVar27[3] >> 8;
            if (iVar16 != 0) {
              uVar28 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
              uVar20 = uVar28 + ((iVar16 + 4U >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar28) >> 5
                                ) & 0x7e0f81f;
              uVar12 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
            }
          }
          else if (uVar28 == 0xff) {
            uVar12 = (ushort)uVar20;
          }
          else if (uVar28 != 0) {
            uVar21 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
            uVar20 = uVar21 + ((uVar28 + 4 >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar21) >> 5) &
                     0x7e0f81f;
            uVar12 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
          }
          puVar18 = puVar13 + 1;
          *puVar13 = uVar12;
          pbVar27 = pbVar27 + 4;
          puVar13 = puVar18;
        } while (puStack_44 + iVar23 != puVar18);
      }
      else {
        iVar16 = 0;
        pbVar27 = (byte *)(iVar4 + -1);
        puVar13 = puStack_44;
        pbVar22 = (byte *)puStack_38;
        do {
          cVar17 = *(char *)((int)param_1 + 0x22);
          if (cVar17 == '\x02') {
            iVar29 = (uint)(*(byte *)((int)puVar13 + 1) >> 3) - (uint)(pbVar22[2] >> 3);
            iVar9 = (((uint)*puVar13 << 0x15) >> 0x1a) - (uint)(pbVar22[1] >> 2);
            uVar12 = ((ushort)iVar29 & ~(ushort)(iVar29 >> 0x1f)) * 0x800 +
                     ((ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f)) * 0x20;
            iVar29 = ((byte)*puVar13 & 0x1f) - (uint)(*pbVar22 >> 3);
            if (-1 < iVar29) {
              uVar12 = uVar12 + (short)iVar29;
            }
            uVar20 = (uint)uVar12;
          }
          else if (cVar17 == '\x03') {
            uVar20 = (((int)(short)(ushort)(pbVar22[1] >> 2) *
                       (int)(short)(ushort)(((uint)*puVar13 << 0x15) >> 0x1a) >> 6) * 0x20 +
                      ((int)(short)(ushort)(pbVar22[2] >> 3) *
                       (int)(short)(ushort)(*(byte *)((int)puVar13 + 1) >> 3) >> 5) * 0x800 &
                     0xffffU) +
                     ((uint)((int)(short)(ushort)(*pbVar22 >> 3) *
                            (int)(short)((byte)*puVar13 & 0x1f)) >> 5) & 0xffff;
          }
          else {
            if (cVar17 != '\x01') {
code_r0x0c151250:
              FUN_0c175ce8(2,0x2cbdb308,0x26c,0x2cd8167c,0x2cbdb2c4,cVar17);
              return;
            }
            uVar12 = (ushort)(*(byte *)((int)puVar13 + 1) >> 3) + (ushort)(pbVar22[2] >> 3);
            uVar20 = (((uint)*puVar13 << 0x15) >> 0x1a) + (uint)(pbVar22[1] >> 2);
            sVar7 = (short)uVar20;
            if (0x1e < uVar12) {
              uVar12 = 0x1f;
            }
            if (0x3e < uVar20) {
              sVar7 = 0x3f;
            }
            sVar7 = uVar12 * 0x800 + sVar7 * 0x20;
            uVar12 = ((byte)*puVar13 & 0x1f) + (ushort)(*pbVar22 >> 3);
            if (uVar12 < 0x20) {
              uVar12 = sVar7 + uVar12;
            }
            else {
              uVar12 = sVar7 + 0x1f;
            }
            uVar20 = (uint)uVar12;
          }
          pbVar27 = pbVar27 + 1;
          uVar28 = (uint)*pbVar27;
          if (uVar24 < 0xfd) {
            uVar28 = (int)((int)(short)(ushort)bVar3 * (int)(short)(ushort)*pbVar27 *
                          (uint)pbVar22[3]) >> 0x10;
joined_r0x0c151272:
            uVar21 = (uint)*puVar13;
            if (uVar28 != 0) {
              uVar21 = (uint)*puVar13 * 0x10001 & 0x7e0f81f;
              uVar21 = uVar21 + ((uVar28 + 4 >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar21) >> 5)
              ;
              uVar21 = uVar21 & 0xf81f | (uVar21 & 0x7e0f81f) >> 0x10;
            }
          }
          else {
            uVar21 = uVar20;
            if (uVar28 != 0xff) goto joined_r0x0c151272;
          }
          iVar16 = iVar16 + 1;
          *puVar13 = (ushort)uVar21;
          pbVar22 = pbVar22 + 4;
          puVar13 = puVar13 + 1;
        } while (iVar23 != iVar16);
code_r0x0c150fc0:
        iVar4 = iVar4 + iVar19;
      }
      puStack_44 = (ushort *)((int)puStack_44 + iVar14);
      puStack_38 = (ushort *)((int)puStack_38 + iVar15);
      iVar10 = iVar10 + 1;
      if (iVar26 == iVar10) {
        return;
      }
    } while( true );
  case 0x11:
    iVar4 = 4;
    break;
  case 0x12:
    puVar13 = (ushort *)*param_1;
    puStack_38 = (ushort *)param_1[6];
    iVar14 = param_1[3];
    bVar3 = *(byte *)((int)param_1 + 0x21);
    uVar24 = (uint)bVar3;
    iVar23 = param_1[7];
    iVar15 = param_1[4];
    iVar19 = param_1[5];
    iVar4 = param_1[1];
    iVar26 = param_1[2];
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      if (iVar15 == 0) {
        if (0xfc < uVar24) {
          if (0 < iVar26) {
            iVar15 = 0;
            do {
              iVar15 = iVar15 + 1;
              FUN_0c17a1e8(puVar13,puStack_38,iVar4 << 1);
              puVar13 = (ushort *)((int)puVar13 + iVar14);
              puStack_38 = (ushort *)((int)puStack_38 + iVar23);
            } while (iVar26 != iVar15);
            return;
          }
          return;
        }
        if (iVar26 < 1) {
          return;
        }
        if (iVar4 < 1) {
          return;
        }
        if (uVar24 != 0) {
          puVar18 = puStack_38 + -1;
          puVar25 = puVar18 + iVar4;
          iVar4 = 0;
          while( true ) {
            puVar5 = puVar13 + -1;
            do {
              puVar18 = puVar18 + 1;
              puVar5 = puVar5 + 1;
              uVar20 = (uint)*puVar5 * 0x10001 & 0x7e0f81f;
              uVar20 = uVar20 + ((uVar24 + 4 >> 3) *
                                 (((uint)*puVar18 * 0x10001 & 0x7e0f81f) - uVar20) >> 5) & 0x7e0f81f
              ;
              *puVar5 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
            } while (puVar25 != puVar18);
            iVar4 = iVar4 + 1;
            puVar13 = (ushort *)((int)puVar13 + iVar14);
            puStack_38 = (ushort *)((int)puStack_38 + iVar23);
            puVar25 = (ushort *)((int)puVar25 + iVar23);
            if (iVar26 == iVar4) break;
            puVar18 = puStack_38 + -1;
          }
          return;
        }
        return;
      }
      if (uVar24 < 0xfd) {
        if (iVar26 < 1) {
          return;
        }
        if (iVar4 < 1) {
          return;
        }
        puVar18 = puStack_38 + -1;
        puVar25 = puVar18 + iVar4;
        iVar4 = 0;
        puStack_2c = puVar13;
        do {
          pbVar27 = (byte *)(iVar15 + -1);
          puVar13 = puStack_2c + -1;
          do {
            while( true ) {
              pbVar27 = pbVar27 + 1;
              puVar18 = puVar18 + 1;
              puVar13 = puVar13 + 1;
              iVar10 = (int)(short)(ushort)*pbVar27 * (int)(short)(ushort)bVar3 >> 8;
              uVar24 = (uint)*puVar13 * 0x10001 & 0x7e0f81f;
              if (iVar10 == 0) break;
              uVar24 = uVar24 + ((iVar10 + 4U >> 3) *
                                 (((uint)*puVar18 * 0x10001 & 0x7e0f81f) - uVar24) >> 5) & 0x7e0f81f
              ;
              *puVar13 = (ushort)uVar24 | (ushort)(uVar24 >> 0x10);
              if (puVar25 == puVar18) goto code_r0x0c1513da;
            }
          } while (puVar25 != puVar18);
code_r0x0c1513da:
          puStack_2c = (ushort *)((int)puStack_2c + iVar14);
          iVar4 = iVar4 + 1;
          iVar15 = iVar15 + iVar19;
          puStack_38 = (ushort *)((int)puStack_38 + iVar23);
          puVar25 = (ushort *)((int)puVar25 + iVar23);
          if (iVar26 == iVar4) {
            return;
          }
          puVar18 = puStack_38 + -1;
        } while( true );
      }
      if (iVar26 < 1) {
        return;
      }
      if (iVar4 < 1) {
        return;
      }
      puVar18 = puStack_38 + -1;
      puVar25 = puVar18 + iVar4;
      iVar4 = 0;
      do {
        puVar5 = puVar13 + -1;
        pbVar27 = (byte *)(iVar15 + -1);
        do {
          while( true ) {
            puVar18 = puVar18 + 1;
            puVar5 = puVar5 + 1;
            uVar12 = *puVar5;
            pbVar27 = pbVar27 + 1;
            uVar20 = (uint)*pbVar27;
            uVar24 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
            if (uVar20 != 0xff) break;
            *puVar5 = *puVar18;
            if (puVar25 == puVar18) goto code_r0x0c151146;
          }
          if (uVar20 != 0) {
            uVar24 = uVar24 + ((uVar20 + 4 >> 3) * (((uint)*puVar18 * 0x10001 & 0x7e0f81f) - uVar24)
                              >> 5) & 0x7e0f81f;
            uVar12 = (ushort)uVar24 | (ushort)(uVar24 >> 0x10);
          }
          *puVar5 = uVar12;
        } while (puVar25 != puVar18);
code_r0x0c151146:
        puVar13 = (ushort *)((int)puVar13 + iVar14);
        iVar4 = iVar4 + 1;
        puStack_38 = (ushort *)((int)puStack_38 + iVar23);
        iVar15 = iVar15 + iVar19;
        puVar25 = (ushort *)((int)puVar25 + iVar23);
        if (iVar26 == iVar4) {
          return;
        }
        puVar18 = puStack_38 + -1;
      } while( true );
    }
    if (iVar26 < 1) {
      return;
    }
    iVar10 = 0;
    puVar18 = puStack_38 + iVar4;
    puStack_2c = (ushort *)iVar15;
    do {
      if (iVar4 < 1) {
        if (puStack_2c != (ushort *)0x0) goto code_r0x0c151226;
      }
      else if (puStack_2c == (ushort *)0x0) {
        puVar25 = puStack_38;
        puVar5 = puVar13;
        if (uVar24 == 0xff) {
          do {
            cVar17 = *(char *)((int)param_1 + 0x22);
            if (cVar17 == '\x02') {
              if (*puVar25 != 0) {
                iVar15 = (uint)(*(byte *)((int)puVar5 + 1) >> 3) -
                         (uint)(*(byte *)((int)puVar25 + 1) >> 3);
                iVar16 = (((uint)*puVar5 << 0x15) >> 0x1a) - (((uint)*puVar25 << 0x15) >> 0x1a);
                uVar12 = ((ushort)iVar15 & ~(ushort)(iVar15 >> 0x1f)) * 0x800 +
                         ((ushort)iVar16 & ~(ushort)(iVar16 >> 0x1f)) * 0x20;
                iVar15 = ((byte)*puVar5 & 0x1f) - ((byte)*puVar25 & 0x1f);
                if (-1 < iVar15) {
                  uVar12 = uVar12 + (short)iVar15;
                }
                goto code_r0x0c151afe;
              }
            }
            else if (cVar17 == '\x03') {
              if (*puVar25 != 0xffff) {
                uVar12 = (short)((int)(short)(ushort)(((uint)*puVar5 << 0x15) >> 0x1a) *
                                 (int)(short)(ushort)(((uint)*puVar25 << 0x15) >> 0x1a) >> 6) * 0x20
                         + (short)((int)(short)(ushort)(*(byte *)((int)puVar5 + 1) >> 3) *
                                   (int)(short)(ushort)(*(byte *)((int)puVar25 + 1) >> 3) >> 5) *
                           0x800 + (short)((uint)((int)(short)((byte)*puVar5 & 0x1f) *
                                                 (int)(short)((byte)*puVar25 & 0x1f)) >> 5);
                goto code_r0x0c151afe;
              }
            }
            else {
              if (cVar17 != '\x01') goto code_r0x0c15123a;
              if (*puVar25 != 0) {
                uVar8 = (ushort)(*(byte *)((int)puVar25 + 1) >> 3) +
                        (ushort)(*(byte *)((int)puVar5 + 1) >> 3);
                uVar20 = (((uint)*puVar25 << 0x15) >> 0x1a) + (((uint)*puVar5 << 0x15) >> 0x1a);
                sVar7 = (short)uVar20;
                if (0x1e < uVar8) {
                  uVar8 = 0x1f;
                }
                if (0x3e < uVar20) {
                  sVar7 = 0x3f;
                }
                uVar12 = ((byte)*puVar25 & 0x1f) + ((byte)*puVar5 & 0x1f);
                sVar7 = uVar8 * 0x800 + sVar7 * 0x20;
                if (uVar12 < 0x20) {
                  uVar12 = sVar7 + uVar12;
                }
                else {
                  uVar12 = sVar7 + 0x1f;
                }
code_r0x0c151afe:
                *puVar5 = uVar12;
              }
            }
            puVar25 = puVar25 + 1;
            puVar5 = puVar5 + 1;
          } while (puVar18 != puVar25);
        }
        else {
          do {
            cVar17 = *(char *)((int)param_1 + 0x22);
            if (cVar17 == '\x02') {
              if (*puVar25 != 0) {
                iVar15 = (uint)(*(byte *)((int)puVar5 + 1) >> 3) -
                         (uint)(*(byte *)((int)puVar25 + 1) >> 3);
                iVar16 = (((uint)*puVar5 << 0x15) >> 0x1a) - (((uint)*puVar25 << 0x15) >> 0x1a);
                uVar12 = ((ushort)iVar15 & ~(ushort)(iVar15 >> 0x1f)) * 0x800 +
                         ((ushort)iVar16 & ~(ushort)(iVar16 >> 0x1f)) * 0x20;
                iVar15 = ((byte)*puVar5 & 0x1f) - ((byte)*puVar25 & 0x1f);
                if (-1 < iVar15) {
                  uVar12 = uVar12 + (short)iVar15;
                }
                uVar20 = (uint)uVar12;
                goto code_r0x0c15165e;
              }
            }
            else if (cVar17 == '\x03') {
              if (*puVar25 != 0xffff) {
                uVar20 = (((int)(short)(ushort)(((uint)*puVar25 << 0x15) >> 0x1a) *
                           (int)(short)(ushort)(((uint)*puVar5 << 0x15) >> 0x1a) >> 6) * 0x20 +
                          ((int)(short)(ushort)(*(byte *)((int)puVar25 + 1) >> 3) *
                           (int)(short)(ushort)(*(byte *)((int)puVar5 + 1) >> 3) >> 5) * 0x800 &
                         0xffffU) +
                         ((uint)((int)(short)((byte)*puVar25 & 0x1f) *
                                (int)(short)((byte)*puVar5 & 0x1f)) >> 5) & 0xffff;
                goto code_r0x0c15165e;
              }
            }
            else {
              if (cVar17 != '\x01') goto code_r0x0c15123a;
              if (*puVar25 != 0) {
                uVar12 = (ushort)(*(byte *)((int)puVar5 + 1) >> 3) +
                         (ushort)(*(byte *)((int)puVar25 + 1) >> 3);
                uVar20 = (((uint)*puVar25 << 0x15) >> 0x1a) + (((uint)*puVar5 << 0x15) >> 0x1a);
                sVar7 = (short)uVar20;
                if (0x1e < uVar12) {
                  uVar12 = 0x1f;
                }
                if (0x3e < uVar20) {
                  sVar7 = 0x3f;
                }
                sVar7 = uVar12 * 0x800 + sVar7 * 0x20;
                uVar12 = ((byte)*puVar5 & 0x1f) + ((byte)*puVar25 & 0x1f);
                if (uVar12 < 0x20) {
                  uVar12 = sVar7 + uVar12;
                }
                else {
                  uVar12 = sVar7 + 0x1f;
                }
                uVar20 = (uint)uVar12;
code_r0x0c15165e:
                uVar12 = *puVar5;
                if (uVar24 != 0) {
                  uVar28 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
                  uVar20 = uVar28 + ((uVar24 + 4 >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar28)
                                    >> 5) & 0x7e0f81f;
                  uVar12 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
                }
                *puVar5 = uVar12;
              }
            }
            puVar25 = puVar25 + 1;
            puVar5 = puVar5 + 1;
          } while (puVar18 != puVar25);
        }
      }
      else {
        iVar15 = 0;
        puVar25 = puVar13;
        puVar5 = puStack_38;
        do {
          cVar17 = *(char *)((int)param_1 + 0x22);
          if (cVar17 == '\x02') {
            if (*puVar5 != 0) {
              iVar16 = (uint)(*(byte *)((int)puVar25 + 1) >> 3) -
                       (uint)(*(byte *)((int)puVar5 + 1) >> 3);
              iVar29 = (((uint)*puVar25 << 0x15) >> 0x1a) - (((uint)*puVar5 << 0x15) >> 0x1a);
              uVar12 = ((ushort)iVar16 & ~(ushort)(iVar16 >> 0x1f)) * 0x800 +
                       ((ushort)iVar29 & ~(ushort)(iVar29 >> 0x1f)) * 0x20;
              iVar16 = ((byte)*puVar25 & 0x1f) - ((byte)*puVar5 & 0x1f);
              if (-1 < iVar16) {
                uVar12 = uVar12 + (short)iVar16;
              }
              uVar20 = (uint)uVar12;
              goto code_r0x0c1511b8;
            }
          }
          else if (cVar17 == '\x03') {
            if (*puVar5 != 0xffff) {
              uVar20 = (((int)(short)(ushort)(((uint)*puVar5 << 0x15) >> 0x1a) *
                         (int)(short)(ushort)(((uint)*puVar25 << 0x15) >> 0x1a) >> 6) * 0x20 +
                        ((int)(short)(ushort)(*(byte *)((int)puVar5 + 1) >> 3) *
                         (int)(short)(ushort)(*(byte *)((int)puVar25 + 1) >> 3) >> 5) * 0x800 &
                       0xffffU) +
                       ((uint)((int)(short)((byte)*puVar5 & 0x1f) *
                              (int)(short)((byte)*puVar25 & 0x1f)) >> 5) & 0xffff;
              goto code_r0x0c1511b8;
            }
          }
          else {
            if (cVar17 != '\x01') {
code_r0x0c15123a:
              FUN_0c175ce8(2,0x2cbdb308,0x193,0x2cd816a8,0x2cbdb2c4,cVar17);
              return;
            }
            if (*puVar5 != 0) {
              uVar12 = (ushort)(*(byte *)((int)puVar25 + 1) >> 3) +
                       (ushort)(*(byte *)((int)puVar5 + 1) >> 3);
              uVar20 = (((uint)*puVar5 << 0x15) >> 0x1a) + (((uint)*puVar25 << 0x15) >> 0x1a);
              sVar7 = (short)uVar20;
              if (0x1e < uVar12) {
                uVar12 = 0x1f;
              }
              if (0x3e < uVar20) {
                sVar7 = 0x3f;
              }
              sVar7 = uVar12 * 0x800 + sVar7 * 0x20;
              uVar12 = ((byte)*puVar25 & 0x1f) + ((byte)*puVar5 & 0x1f);
              if (uVar12 < 0x20) {
                uVar12 = sVar7 + uVar12;
              }
              else {
                uVar12 = sVar7 + 0x1f;
              }
              uVar20 = (uint)uVar12;
code_r0x0c1511b8:
              uVar12 = *puVar25;
              uVar28 = (uint)*(byte *)((int)puStack_2c + iVar15);
              if (uVar24 < 0xfd) {
                uVar28 = (int)(short)(ushort)bVar3 *
                         (int)(short)(ushort)*(byte *)((int)puStack_2c + iVar15) >> 8;
joined_r0x0c1514e6:
                if (uVar28 != 0) {
                  uVar21 = (uint)uVar12 * 0x10001 & 0x7e0f81f;
                  uVar20 = uVar21 + ((uVar28 + 4 >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar21)
                                    >> 5) & 0x7e0f81f;
                  uVar12 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
                }
              }
              else {
                if (uVar28 != 0xff) goto joined_r0x0c1514e6;
                uVar12 = (ushort)uVar20;
              }
              *puVar25 = uVar12;
            }
          }
          iVar15 = iVar15 + 1;
          puVar5 = puVar5 + 1;
          puVar25 = puVar25 + 1;
        } while (iVar4 != iVar15);
code_r0x0c151226:
        puStack_2c = (ushort *)((int)puStack_2c + iVar19);
      }
      puStack_38 = (ushort *)((int)puStack_38 + iVar23);
      puVar13 = (ushort *)((int)puVar13 + iVar14);
      iVar10 = iVar10 + 1;
      puVar18 = (ushort *)((int)puVar18 + iVar23);
      if (iVar26 == iVar10) {
        return;
      }
    } while( true );
  default:
    FUN_0c175ce8(2,0x2cbdb308,0x132,0x2cd816bc,0x2cbdb2e4);
    return;
  }
  iVar15 = param_1[3];
  iVar26 = param_1[1];
  pbStack_40 = (byte *)param_1[6];
  iVar19 = param_1[7];
  iVar14 = param_1[4];
  iVar10 = param_1[2];
  iVar23 = param_1[5];
  bVar3 = *(byte *)((int)param_1 + 0x21);
  uVar24 = (uint)bVar3;
  puVar13 = (ushort *)*param_1;
  if (*(char *)((int)param_1 + 0x22) == '\0') {
    if (iVar14 == 0) {
      if (uVar24 < 0xfd) {
        if (((0 < iVar10) && (0 < iVar26)) && (uVar24 != 0)) {
          puVar18 = puVar13 + -1;
          puVar25 = puVar18 + iVar26;
          uVar20 = ~uVar24 & 0xff;
          iVar14 = 0;
          pbVar27 = pbStack_40;
          while( true ) {
            do {
              puVar18 = puVar18 + 1;
              uVar12 = *puVar18;
              pbVar22 = pbStack_40 + 1;
              pbVar1 = pbStack_40 + 2;
              bVar6 = *pbStack_40;
              pbStack_40 = pbStack_40 + iVar4;
              *puVar18 = ((ushort)((int)(uVar20 * (((uint)uVar12 << 0x15) >> 0x1a) +
                                        (int)(short)(ushort)(*pbVar22 >> 2) *
                                        (int)(short)(ushort)bVar3) >> 3) & 0x7e0 |
                         ((ushort)(*pbVar1 >> 3) * (ushort)bVar3 + (short)uVar20 * (uVar12 >> 0xb))
                         * 8 & 0xf800) +
                         (short)((bVar6 >> 3) * uVar24 + uVar20 * (uVar12 & 0x1f) >> 8);
            } while (puVar25 != puVar18);
            iVar14 = iVar14 + 1;
            puVar13 = (ushort *)((int)puVar13 + iVar15);
            puVar25 = (ushort *)((int)puVar25 + iVar15);
            pbStack_40 = pbVar27 + iVar19;
            if (iVar10 == iVar14) break;
            puVar18 = puVar13 + -1;
            pbVar27 = pbStack_40;
          }
        }
      }
      else if ((0 < iVar10) && (0 < iVar26)) {
        puVar18 = puVar13 + -1;
        puVar25 = puVar18 + iVar26;
        iVar14 = 0;
        pbVar27 = pbStack_40;
        while( true ) {
          do {
            pbVar22 = pbStack_40 + 1;
            pbVar1 = pbStack_40 + 2;
            bVar3 = *pbStack_40;
            pbStack_40 = pbStack_40 + iVar4;
            puVar18 = puVar18 + 1;
            *puVar18 = ((*pbVar1 & 0xf8) << 8 | (*pbVar22 & 0xfc) << 3) + (ushort)(bVar3 >> 3);
          } while (puVar25 != puVar18);
          iVar14 = iVar14 + 1;
          puVar13 = (ushort *)((int)puVar13 + iVar15);
          pbStack_40 = pbVar27 + iVar19;
          puVar25 = (ushort *)((int)puVar25 + iVar15);
          if (iVar10 == iVar14) break;
          puVar18 = puVar13 + -1;
          pbVar27 = pbStack_40;
        }
      }
    }
    else if (uVar24 < 0xfd) {
      if ((0 < iVar10) && (0 < iVar26)) {
        puVar18 = puVar13 + -1;
        puVar25 = puVar18 + iVar26;
        iVar26 = 0;
        do {
          pbVar27 = (byte *)(iVar14 + -1);
          pbVar22 = pbStack_40;
          do {
            while( true ) {
              pbVar27 = pbVar27 + 1;
              puVar18 = puVar18 + 1;
              uVar12 = *puVar18;
              iVar16 = (int)(short)(ushort)*pbVar27 * (int)(short)(ushort)bVar3;
              uVar24 = iVar16 >> 8;
              if (uVar24 == 0) break;
              pbVar1 = pbVar22 + 1;
              pbVar2 = pbVar22 + 2;
              bVar6 = *pbVar22;
              pbVar22 = pbVar22 + iVar4;
              bStack_30 = (byte)~uVar24;
              uVar20 = ~uVar24 & 0xff;
              *puVar18 = ((ushort)((int)(uVar24 * (*pbVar1 >> 2) +
                                        uVar20 * (((uint)uVar12 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                         ((short)((uint)iVar16 >> 8) * (ushort)(*pbVar2 >> 3) +
                         (ushort)bStack_30 * (uVar12 >> 0xb)) * 8 & 0xf800) +
                         (short)(uVar24 * (bVar6 >> 3) + uVar20 * (uVar12 & 0x1f) >> 8);
              if (puVar25 == puVar18) goto LAB_0c1504f6;
            }
            pbVar22 = pbVar22 + iVar4;
          } while (puVar25 != puVar18);
LAB_0c1504f6:
          pbStack_40 = pbStack_40 + iVar19;
          puVar13 = (ushort *)((int)puVar13 + iVar15);
          puVar25 = (ushort *)((int)puVar25 + iVar15);
          iVar26 = iVar26 + 1;
          iVar14 = iVar14 + iVar23;
          if (iVar10 == iVar26) {
            return;
          }
          puVar18 = puVar13 + -1;
        } while( true );
      }
    }
    else if ((0 < iVar10) && (0 < iVar26)) {
      puVar18 = puVar13 + -1;
      puVar25 = puVar18 + iVar26;
      iVar26 = 0;
      do {
        pbVar27 = (byte *)(iVar14 + -1);
        pbVar22 = pbStack_40;
        do {
          while( true ) {
            pbVar27 = pbVar27 + 1;
            bVar3 = *pbVar27;
            puVar18 = puVar18 + 1;
            uVar12 = *puVar18;
            if (bVar3 != 0) break;
LAB_0c15034e:
            *puVar18 = uVar12;
            pbVar22 = pbVar22 + iVar4;
            if (puVar25 == puVar18) goto LAB_0c150390;
          }
          if (bVar3 != 0xff) {
            bVar6 = ~bVar3;
            uVar12 = ((ushort)((int)((uint)bVar6 * (((uint)uVar12 << 0x15) >> 0x1a) +
                                    (int)(short)(ushort)(pbVar22[1] >> 2) *
                                    (int)(short)(ushort)bVar3) >> 3) & 0x7e0 |
                     ((ushort)(pbVar22[2] >> 3) * (ushort)bVar3 + (ushort)bVar6 * (uVar12 >> 0xb)) *
                     8 & 0xf800) +
                     (short)((uint)bVar6 * (uVar12 & 0x1f) +
                             (int)(short)(ushort)bVar3 * (int)(short)(ushort)(*pbVar22 >> 3) >> 8);
            goto LAB_0c15034e;
          }
          *puVar18 = ((ushort)((pbVar22[2] & 0xfffff8) << 8) | (ushort)((pbVar22[1] & 0xfc) << 3)) +
                     (ushort)(*pbVar22 >> 3);
          pbVar22 = pbVar22 + iVar4;
        } while (puVar25 != puVar18);
LAB_0c150390:
        puVar13 = (ushort *)((int)puVar13 + iVar15);
        puVar25 = (ushort *)((int)puVar25 + iVar15);
        iVar26 = iVar26 + 1;
        pbStack_40 = pbStack_40 + iVar19;
        iVar14 = iVar14 + iVar23;
        if (iVar10 == iVar26) {
          return;
        }
        puVar18 = puVar13 + -1;
      } while( true );
    }
  }
  else if (0 < iVar10) {
    iVar16 = 0;
    do {
      if (iVar26 < 1) {
        if (iVar14 != 0) goto LAB_0c1502bc;
      }
      else if (iVar14 == 0) {
        puVar18 = puVar13;
        pbVar27 = pbStack_40;
        do {
          cVar17 = *(char *)((int)param_1 + 0x22);
          if (cVar17 == '\x02') {
            iVar29 = (uint)(*(byte *)((int)puVar18 + 1) >> 3) - (uint)(pbVar27[2] >> 3);
            iVar9 = (((uint)*puVar18 << 0x15) >> 0x1a) - (uint)(pbVar27[1] >> 2);
            uVar12 = ((ushort)iVar29 & ~(ushort)(iVar29 >> 0x1f)) * 0x800 +
                     ((ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f)) * 0x20;
            iVar29 = ((byte)*puVar18 & 0x1f) - (uint)(*pbVar27 >> 3);
            if (-1 < iVar29) {
              uVar12 = uVar12 + (short)iVar29;
            }
            uVar20 = (uint)uVar12;
          }
          else if (cVar17 == '\x03') {
            uVar20 = (((int)(short)(ushort)(pbVar27[1] >> 2) *
                       (int)(short)(ushort)(((uint)*puVar18 << 0x15) >> 0x1a) >> 6) * 0x20 +
                      ((int)(short)(ushort)(pbVar27[2] >> 3) *
                       (int)(short)(ushort)(*(byte *)((int)puVar18 + 1) >> 3) >> 5) * 0x800 &
                     0xffffU) +
                     ((uint)((int)(short)(ushort)(*pbVar27 >> 3) *
                            (int)(short)((byte)*puVar18 & 0x1f)) >> 5) & 0xffff;
          }
          else {
            if (cVar17 != '\x01') goto LAB_0c1503b4;
            uVar12 = (ushort)(*(byte *)((int)puVar18 + 1) >> 3) + (ushort)(pbVar27[2] >> 3);
            uVar20 = (((uint)*puVar18 << 0x15) >> 0x1a) + (uint)(pbVar27[1] >> 2);
            sVar7 = (short)uVar20;
            if (0x1e < uVar12) {
              uVar12 = 0x1f;
            }
            if (0x3e < uVar20) {
              sVar7 = 0x3f;
            }
            sVar7 = uVar12 * 0x800 + sVar7 * 0x20;
            uVar12 = ((byte)*puVar18 & 0x1f) + (ushort)(*pbVar27 >> 3);
            if (uVar12 < 0x20) {
              uVar12 = sVar7 + uVar12;
            }
            else {
              uVar12 = sVar7 + 0x1f;
            }
            uVar20 = (uint)uVar12;
          }
          uVar28 = uVar20;
          if ((uVar24 != 0xff) && (uVar28 = (uint)*puVar18, uVar24 != 0)) {
            uVar28 = (uint)*puVar18 * 0x10001 & 0x7e0f81f;
            uVar28 = uVar28 + ((uVar24 + 4 >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar28) >> 5);
            uVar28 = uVar28 & 0xf81f | (uVar28 & 0x7e0f81f) >> 0x10;
          }
          puVar25 = puVar18 + 1;
          *puVar18 = (ushort)uVar28;
          pbVar27 = pbVar27 + iVar4;
          puVar18 = puVar25;
        } while (puVar13 + iVar26 != puVar25);
      }
      else {
        iVar29 = 0;
        pbVar27 = (byte *)(iVar14 + -1);
        puVar18 = puVar13;
        pbVar22 = pbStack_40;
        do {
          cVar17 = *(char *)((int)param_1 + 0x22);
          if (cVar17 == '\x02') {
            iVar11 = (uint)(*(byte *)((int)puVar18 + 1) >> 3) - (uint)(pbVar22[2] >> 3);
            iVar9 = (((uint)*puVar18 << 0x15) >> 0x1a) - (uint)(pbVar22[1] >> 2);
            uVar12 = ((ushort)iVar11 & ~(ushort)(iVar11 >> 0x1f)) * 0x800 +
                     ((ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f)) * 0x20;
            iVar9 = ((byte)*puVar18 & 0x1f) - (uint)(*pbVar22 >> 3);
            if (-1 < iVar9) {
              uVar12 = uVar12 + (short)iVar9;
            }
            uVar20 = (uint)uVar12;
          }
          else if (cVar17 == '\x03') {
            uVar20 = (((int)(short)(ushort)(pbVar22[1] >> 2) *
                       (int)(short)(ushort)(((uint)*puVar18 << 0x15) >> 0x1a) >> 6) * 0x20 +
                      ((int)(short)(ushort)(pbVar22[2] >> 3) *
                       (int)(short)(ushort)(*(byte *)((int)puVar18 + 1) >> 3) >> 5) * 0x800 &
                     0xffffU) +
                     ((uint)((int)(short)(ushort)(*pbVar22 >> 3) *
                            (int)(short)((byte)*puVar18 & 0x1f)) >> 5) & 0xffff;
          }
          else {
            if (cVar17 != '\x01') {
LAB_0c1503b4:
              FUN_0c175ce8(2,0x2cbdb308,0x1ff,0x2cd81694,0x2cbdb2c4,cVar17);
              return;
            }
            uVar12 = (ushort)(*(byte *)((int)puVar18 + 1) >> 3) + (ushort)(pbVar22[2] >> 3);
            uVar20 = (((uint)*puVar18 << 0x15) >> 0x1a) + (uint)(pbVar22[1] >> 2);
            sVar7 = (short)uVar20;
            if (0x1e < uVar12) {
              uVar12 = 0x1f;
            }
            if (0x3e < uVar20) {
              sVar7 = 0x3f;
            }
            sVar7 = uVar12 * 0x800 + sVar7 * 0x20;
            uVar12 = ((byte)*puVar18 & 0x1f) + (ushort)(*pbVar22 >> 3);
            if (uVar12 < 0x20) {
              uVar12 = sVar7 + uVar12;
            }
            else {
              uVar12 = sVar7 + 0x1f;
            }
            uVar20 = (uint)uVar12;
          }
          pbVar27 = pbVar27 + 1;
          uVar28 = (uint)*pbVar27;
          if (uVar24 < 0xfd) {
            uVar28 = (int)(short)(ushort)bVar3 * (int)(short)(ushort)*pbVar27 >> 8;
joined_r0x0c1503d8:
            uVar21 = (uint)*puVar18;
            if (uVar28 != 0) {
              uVar21 = (uint)*puVar18 * 0x10001 & 0x7e0f81f;
              uVar21 = uVar21 + ((uVar28 + 4 >> 3) * ((uVar20 * 0x10001 & 0x7e0f81f) - uVar21) >> 5)
              ;
              uVar21 = uVar21 & 0xf81f | (uVar21 & 0x7e0f81f) >> 0x10;
            }
          }
          else {
            uVar21 = uVar20;
            if (uVar28 != 0xff) goto joined_r0x0c1503d8;
          }
          iVar29 = iVar29 + 1;
          *puVar18 = (ushort)uVar21;
          pbVar22 = pbVar22 + iVar4;
          puVar18 = puVar18 + 1;
        } while (iVar26 != iVar29);
LAB_0c1502bc:
        iVar14 = iVar14 + iVar23;
      }
      puVar13 = (ushort *)((int)puVar13 + iVar15);
      pbStack_40 = pbStack_40 + iVar19;
      iVar16 = iVar16 + 1;
    } while (iVar10 != iVar16);
  }
  return;
code_r0x0c15176c:
  puStack_38 = (ushort *)((int)puStack_38 + 4);
  if (puVar18 == puVar13) {
code_r0x0c151750:
    pbStack_40 = (byte *)((int)pbStack_40 + 1);
    puStack_44 = (ushort *)((int)puStack_44 + iVar14);
    puStack_38 = (ushort *)(pbVar27 + iVar15);
    puVar18 = (ushort *)((int)puVar18 + iVar14);
    if ((byte *)iVar26 == pbStack_40) {
      return;
    }
    puVar13 = puStack_44 + -1;
    pbVar27 = (byte *)puStack_38;
  }
  goto code_r0x0c1516e4;
}


