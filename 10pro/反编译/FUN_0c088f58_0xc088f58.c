// FUN_0c088f58 @ 0xc088f58  (thumb)

void FUN_0c088f58(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  short sVar12;
  int iVar13;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  byte *pbVar23;
  char cVar24;
  uint uVar25;
  int iVar26;
  int iStack_48;
  ushort *puStack_44;
  int iStack_40;
  ushort *puStack_38;
  ushort *puStack_2c;
  uint uVar14;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    FUN_0c088374(param_1,3);
    return;
  case 0x10:
    iVar16 = param_1[1];
    iVar8 = param_1[3];
    iVar22 = param_1[2];
    bVar1 = *(byte *)((int)param_1 + 0x21);
    uVar20 = (uint)bVar1;
    puStack_44 = (ushort *)*param_1;
    puStack_38 = (ushort *)param_1[6];
    iVar9 = param_1[7];
    iVar2 = param_1[4];
    iVar13 = param_1[5];
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      if (iVar2 == 0) {
        if (uVar20 < 0xfd) {
          if ((0 < iVar22) && (0 < iVar16)) {
            puVar7 = puStack_44 + -1;
            puVar11 = puVar7 + iVar16;
            iStack_40 = 0;
            pbVar23 = (byte *)puStack_38;
code_r0x0c08992c:
            do {
              puVar7 = puVar7 + 1;
              uVar6 = *puVar7;
              iVar2 = (int)(short)(ushort)*(byte *)((int)puStack_38 + 3) * (int)(short)(ushort)bVar1
              ;
              uVar20 = iVar2 >> 8;
              if (uVar20 == 0) goto code_r0x0c0899b4;
              uVar14 = ~uVar20 & 0xff;
              *puVar7 = ((ushort)((int)(uVar20 * (*(byte *)((int)puStack_38 + 1) >> 2) +
                                       uVar14 * (((uint)uVar6 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                        ((short)((uint)iVar2 >> 8) * (ushort)(*(byte *)((int)puStack_38 + 2) >> 3) +
                        (short)uVar14 * (uVar6 >> 0xb)) * 8 & 0xf800) +
                        (short)(uVar20 * (*(byte *)puStack_38 >> 3) + (uVar6 & 0x1f) * uVar14 >> 8);
              puStack_38 = (ushort *)((int)puStack_38 + 4);
            } while (puVar11 != puVar7);
            goto code_r0x0c089998;
          }
        }
        else if ((0 < iVar22) && (0 < iVar16)) {
          puVar7 = puStack_44 + -1;
          puVar11 = puVar7 + iVar16;
          iVar2 = 0;
          pbVar23 = (byte *)puStack_38;
code_r0x0c089ba2:
          do {
            while( true ) {
              bVar1 = *(byte *)((int)puStack_38 + 3);
              puVar7 = puVar7 + 1;
              uVar6 = *puVar7;
              if (bVar1 != 0) break;
code_r0x0c089b98:
              *puVar7 = uVar6;
              puStack_38 = (ushort *)((int)puStack_38 + 4);
              if (puVar11 == puVar7) goto code_r0x0c089bde;
            }
            if (bVar1 != 0xff) {
              bVar18 = ~bVar1;
              uVar6 = ((ushort)((int)((uint)bVar18 * (((uint)uVar6 << 0x15) >> 0x1a) +
                                     (int)(short)(ushort)(*(byte *)((int)puStack_38 + 1) >> 2) *
                                     (int)(short)(ushort)bVar1) >> 3) & 0x7e0 |
                      ((ushort)(*(byte *)((int)puStack_38 + 2) >> 3) * (ushort)bVar1 +
                      (ushort)bVar18 * (uVar6 >> 0xb)) * 8 & 0xf800) +
                      (short)((uint)bVar18 * (uVar6 & 0x1f) +
                              (int)(short)(ushort)bVar1 *
                              (int)(short)(ushort)(*(byte *)puStack_38 >> 3) >> 8);
              goto code_r0x0c089b98;
            }
            *puVar7 = ((ushort)((*(byte *)((int)puStack_38 + 2) & 0xfffff8) << 8) |
                      (ushort)((*(byte *)((int)puStack_38 + 1) & 0xfc) << 3)) +
                      (ushort)(*(byte *)puStack_38 >> 3);
            puStack_38 = (ushort *)((int)puStack_38 + 4);
          } while (puVar11 != puVar7);
code_r0x0c089bde:
          puStack_44 = (ushort *)((int)puStack_44 + iVar8);
          puVar11 = (ushort *)((int)puVar11 + iVar8);
          iVar2 = iVar2 + 1;
          puStack_38 = (ushort *)(pbVar23 + iVar9);
          if (iVar22 != iVar2) {
            puVar7 = puStack_44 + -1;
            pbVar23 = (byte *)puStack_38;
            goto code_r0x0c089ba2;
          }
        }
      }
      else if (uVar20 < 0xfd) {
        if ((0 < iVar22) && (0 < iVar16)) {
          puVar7 = puStack_44 + -1;
          puVar11 = puVar7 + iVar16;
          iStack_48 = 0;
          do {
            pbVar23 = (byte *)(iVar2 + -1);
            puVar21 = puStack_38;
            do {
              while( true ) {
                pbVar23 = pbVar23 + 1;
                puVar7 = puVar7 + 1;
                uVar6 = *puVar7;
                iVar16 = uVar20 * (int)(short)(ushort)*(byte *)((int)puVar21 + 3) *
                                  (int)(short)(ushort)*pbVar23;
                uVar14 = iVar16 >> 0x10;
                if (uVar14 == 0) break;
                uVar25 = ~uVar14 & 0xff;
                *puVar7 = ((ushort)((int)(uVar14 * (*(byte *)((int)puVar21 + 1) >> 2) +
                                         uVar25 * (((uint)uVar6 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                          ((short)((uint)iVar16 >> 0x10) *
                           (ushort)(*(byte *)((int)puVar21 + 2) >> 3) +
                          (short)uVar25 * (uVar6 >> 0xb)) * 8 & 0xf800) +
                          (short)(uVar14 * (*(byte *)puVar21 >> 3) + uVar25 * (uVar6 & 0x1f) >> 8);
                puVar21 = (ushort *)((int)puVar21 + 4);
                if (puVar11 == puVar7) goto code_r0x0c089658;
              }
              puVar21 = (ushort *)((int)puVar21 + 4);
            } while (puVar11 != puVar7);
code_r0x0c089658:
            puStack_44 = (ushort *)((int)puStack_44 + iVar8);
            puVar11 = (ushort *)((int)puVar11 + iVar8);
            iStack_48 = iStack_48 + 1;
            puStack_38 = (ushort *)((int)puStack_38 + iVar9);
            iVar2 = iVar2 + iVar13;
            if (iVar22 == iStack_48) {
              return;
            }
            puVar7 = puStack_44 + -1;
          } while( true );
        }
      }
      else if ((0 < iVar22) && (0 < iVar16)) {
        puVar7 = puStack_44 + -1;
        puVar11 = puVar7 + iVar16;
        iStack_48 = 0;
        do {
          pbVar23 = (byte *)(iVar2 + -1);
          puVar21 = puStack_38;
          do {
            while( true ) {
              pbVar23 = pbVar23 + 1;
              puVar7 = puVar7 + 1;
              uVar6 = *puVar7;
              uVar20 = (int)(short)(ushort)*(byte *)((int)puVar21 + 3) *
                       (int)(short)(ushort)*pbVar23 >> 8;
              if (uVar20 == 0) break;
              uVar14 = ~uVar20 & 0xff;
              *puVar7 = ((ushort)((int)(uVar20 * (*(byte *)((int)puVar21 + 1) >> 2) +
                                       uVar14 * (((uint)uVar6 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                        ((short)((uint)((int)(short)(ushort)*(byte *)((int)puVar21 + 3) *
                                       (int)(short)(ushort)*pbVar23) >> 8) *
                         (ushort)(*(byte *)((int)puVar21 + 2) >> 3) + (short)uVar14 * (uVar6 >> 0xb)
                        ) * 8 & 0xf800) +
                        (short)(uVar20 * (*(byte *)puVar21 >> 3) + uVar14 * (uVar6 & 0x1f) >> 8);
              puVar21 = (ushort *)((int)puVar21 + 4);
              if (puVar11 == puVar7) goto code_r0x0c08924e;
            }
            puVar21 = (ushort *)((int)puVar21 + 4);
          } while (puVar11 != puVar7);
code_r0x0c08924e:
          puStack_44 = (ushort *)((int)puStack_44 + iVar8);
          puVar11 = (ushort *)((int)puVar11 + iVar8);
          iStack_48 = iStack_48 + 1;
          puStack_38 = (ushort *)((int)puStack_38 + iVar9);
          iVar2 = iVar2 + iVar13;
          if (iVar22 == iStack_48) {
            return;
          }
          puVar7 = puStack_44 + -1;
        } while( true );
      }
    }
    else if (0 < iVar22) {
      iVar5 = 0;
      do {
        if (iVar16 < 1) {
          if (iVar2 != 0) goto code_r0x0c08918a;
        }
        else if (iVar2 == 0) {
          puVar7 = puStack_44;
          pbVar23 = (byte *)puStack_38;
          do {
            cVar24 = *(char *)((int)param_1 + 0x22);
            if (cVar24 == '\x02') {
              iVar10 = (uint)(*(byte *)((int)puVar7 + 1) >> 3) - (uint)(pbVar23[2] >> 3);
              iVar26 = (((uint)*puVar7 << 0x15) >> 0x1a) - (uint)(pbVar23[1] >> 2);
              uVar6 = ((ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f)) * 0x800 +
                      ((ushort)iVar26 & ~(ushort)(iVar26 >> 0x1f)) * 0x20;
              iVar10 = ((byte)*puVar7 & 0x1f) - (uint)(*pbVar23 >> 3);
              if (-1 < iVar10) {
                uVar6 = uVar6 + (short)iVar10;
              }
              uVar14 = (uint)uVar6;
            }
            else if (cVar24 == '\x03') {
              uVar14 = (((int)(short)(ushort)(pbVar23[1] >> 2) *
                         (int)(short)(ushort)(((uint)*puVar7 << 0x15) >> 0x1a) >> 6) * 0x20 +
                        ((int)(short)(ushort)(pbVar23[2] >> 3) *
                         (int)(short)(ushort)(*(byte *)((int)puVar7 + 1) >> 3) >> 5) * 0x800 &
                       0xffffU) +
                       ((uint)((int)(short)(ushort)(*pbVar23 >> 3) *
                              (int)(short)((byte)*puVar7 & 0x1f)) >> 5) & 0xffff;
            }
            else {
              if (cVar24 != '\x01') goto code_r0x0c08941c;
              uVar6 = (ushort)(*(byte *)((int)puVar7 + 1) >> 3) + (ushort)(pbVar23[2] >> 3);
              uVar14 = (((uint)*puVar7 << 0x15) >> 0x1a) + (uint)(pbVar23[1] >> 2);
              sVar12 = (short)uVar14;
              if (0x1e < uVar6) {
                uVar6 = 0x1f;
              }
              if (0x3e < uVar14) {
                sVar12 = 0x3f;
              }
              sVar12 = uVar6 * 0x800 + sVar12 * 0x20;
              uVar6 = ((byte)*puVar7 & 0x1f) + (ushort)(*pbVar23 >> 3);
              if (uVar6 < 0x20) {
                uVar6 = sVar12 + uVar6;
              }
              else {
                uVar6 = sVar12 + 0x1f;
              }
              uVar14 = (uint)uVar6;
            }
            uVar6 = *puVar7;
            uVar25 = (uint)pbVar23[3];
            if (uVar20 < 0xfd) {
              iVar10 = (int)(short)(ushort)bVar1 * (int)(short)(ushort)pbVar23[3] >> 8;
              if (iVar10 != 0) {
                uVar25 = (uint)uVar6 * 0x10001 & 0x7e0f81f;
                uVar14 = uVar25 + ((iVar10 + 4U >> 3) * ((uVar14 * 0x10001 & 0x7e0f81f) - uVar25) >>
                                  5) & 0x7e0f81f;
                uVar6 = (ushort)uVar14 | (ushort)(uVar14 >> 0x10);
              }
            }
            else if (uVar25 == 0xff) {
              uVar6 = (ushort)uVar14;
            }
            else if (uVar25 != 0) {
              uVar15 = (uint)uVar6 * 0x10001 & 0x7e0f81f;
              uVar14 = uVar15 + ((uVar25 + 4 >> 3) * ((uVar14 * 0x10001 & 0x7e0f81f) - uVar15) >> 5)
                       & 0x7e0f81f;
              uVar6 = (ushort)uVar14 | (ushort)(uVar14 >> 0x10);
            }
            puVar11 = puVar7 + 1;
            *puVar7 = uVar6;
            pbVar23 = pbVar23 + 4;
            puVar7 = puVar11;
          } while (puStack_44 + iVar16 != puVar11);
        }
        else {
          iVar10 = 0;
          pbVar23 = (byte *)(iVar2 + -1);
          puVar7 = puStack_44;
          pbVar17 = (byte *)puStack_38;
          do {
            cVar24 = *(char *)((int)param_1 + 0x22);
            if (cVar24 == '\x02') {
              iVar26 = (uint)(*(byte *)((int)puVar7 + 1) >> 3) - (uint)(pbVar17[2] >> 3);
              iVar19 = (((uint)*puVar7 << 0x15) >> 0x1a) - (uint)(pbVar17[1] >> 2);
              uVar6 = ((ushort)iVar26 & ~(ushort)(iVar26 >> 0x1f)) * 0x800 +
                      ((ushort)iVar19 & ~(ushort)(iVar19 >> 0x1f)) * 0x20;
              iVar26 = ((byte)*puVar7 & 0x1f) - (uint)(*pbVar17 >> 3);
              if (-1 < iVar26) {
                uVar6 = uVar6 + (short)iVar26;
              }
              uVar14 = (uint)uVar6;
            }
            else if (cVar24 == '\x03') {
              uVar14 = (((int)(short)(ushort)(pbVar17[1] >> 2) *
                         (int)(short)(ushort)(((uint)*puVar7 << 0x15) >> 0x1a) >> 6) * 0x20 +
                        ((int)(short)(ushort)(pbVar17[2] >> 3) *
                         (int)(short)(ushort)(*(byte *)((int)puVar7 + 1) >> 3) >> 5) * 0x800 &
                       0xffffU) +
                       ((uint)((int)(short)(ushort)(*pbVar17 >> 3) *
                              (int)(short)((byte)*puVar7 & 0x1f)) >> 5) & 0xffff;
            }
            else {
              if (cVar24 != '\x01') {
code_r0x0c08941c:
                FUN_0c0a9fa0(2,0x2cb35558,0x26c,0x2cce09cc,0x2cb35514,cVar24);
                return;
              }
              uVar6 = (ushort)(*(byte *)((int)puVar7 + 1) >> 3) + (ushort)(pbVar17[2] >> 3);
              uVar14 = (((uint)*puVar7 << 0x15) >> 0x1a) + (uint)(pbVar17[1] >> 2);
              sVar12 = (short)uVar14;
              if (0x1e < uVar6) {
                uVar6 = 0x1f;
              }
              if (0x3e < uVar14) {
                sVar12 = 0x3f;
              }
              sVar12 = uVar6 * 0x800 + sVar12 * 0x20;
              uVar6 = ((byte)*puVar7 & 0x1f) + (ushort)(*pbVar17 >> 3);
              if (uVar6 < 0x20) {
                uVar6 = sVar12 + uVar6;
              }
              else {
                uVar6 = sVar12 + 0x1f;
              }
              uVar14 = (uint)uVar6;
            }
            pbVar23 = pbVar23 + 1;
            uVar25 = (uint)*pbVar23;
            if (uVar20 < 0xfd) {
              uVar25 = (int)((int)(short)(ushort)bVar1 * (int)(short)(ushort)*pbVar23 *
                            (uint)pbVar17[3]) >> 0x10;
joined_r0x0c08943e:
              uVar15 = (uint)*puVar7;
              if (uVar25 != 0) {
                uVar15 = (uint)*puVar7 * 0x10001 & 0x7e0f81f;
                uVar15 = uVar15 + ((uVar25 + 4 >> 3) * ((uVar14 * 0x10001 & 0x7e0f81f) - uVar15) >>
                                  5);
                uVar15 = uVar15 & 0xf81f | (uVar15 & 0x7e0f81f) >> 0x10;
              }
            }
            else {
              uVar15 = uVar14;
              if (uVar25 != 0xff) goto joined_r0x0c08943e;
            }
            iVar10 = iVar10 + 1;
            *puVar7 = (ushort)uVar15;
            pbVar17 = pbVar17 + 4;
            puVar7 = puVar7 + 1;
          } while (iVar16 != iVar10);
code_r0x0c08918a:
          iVar2 = iVar2 + iVar13;
        }
        puStack_44 = (ushort *)((int)puStack_44 + iVar8);
        puStack_38 = (ushort *)((int)puStack_38 + iVar9);
        iVar5 = iVar5 + 1;
      } while (iVar22 != iVar5);
    }
    break;
  case 0x11:
    FUN_0c088374(param_1,4);
    break;
  case 0x12:
    puVar7 = (ushort *)*param_1;
    puStack_38 = (ushort *)param_1[6];
    iVar8 = param_1[3];
    bVar1 = *(byte *)((int)param_1 + 0x21);
    uVar20 = (uint)bVar1;
    iVar16 = param_1[7];
    iVar9 = param_1[4];
    iVar13 = param_1[5];
    iVar2 = param_1[1];
    iVar22 = param_1[2];
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      if (iVar9 == 0) {
        if (uVar20 < 0xfd) {
          if (((0 < iVar22) && (0 < iVar2)) && (uVar20 != 0)) {
            puVar11 = puStack_38 + -1;
            puVar21 = puVar11 + iVar2;
            iVar2 = 0;
            while( true ) {
              puVar3 = puVar7 + -1;
              do {
                puVar11 = puVar11 + 1;
                puVar3 = puVar3 + 1;
                uVar14 = (uint)*puVar3 * 0x10001 & 0x7e0f81f;
                uVar14 = uVar14 + ((uVar20 + 4 >> 3) *
                                   (((uint)*puVar11 * 0x10001 & 0x7e0f81f) - uVar14) >> 5) &
                         0x7e0f81f;
                *puVar3 = (ushort)uVar14 | (ushort)(uVar14 >> 0x10);
              } while (puVar21 != puVar11);
              iVar2 = iVar2 + 1;
              puVar7 = (ushort *)((int)puVar7 + iVar8);
              puStack_38 = (ushort *)((int)puStack_38 + iVar16);
              puVar21 = (ushort *)((int)puVar21 + iVar16);
              if (iVar22 == iVar2) break;
              puVar11 = puStack_38 + -1;
            }
          }
        }
        else if (0 < iVar22) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            FUN_0c0ada18(puVar7,puStack_38,iVar2 << 1);
            puVar7 = (ushort *)((int)puVar7 + iVar8);
            puStack_38 = (ushort *)((int)puStack_38 + iVar16);
          } while (iVar22 != iVar9);
        }
      }
      else if (uVar20 < 0xfd) {
        if ((0 < iVar22) && (0 < iVar2)) {
          puVar11 = puStack_38 + -1;
          puVar21 = puVar11 + iVar2;
          iVar2 = 0;
          puStack_2c = puVar7;
          do {
            pbVar23 = (byte *)(iVar9 + -1);
            puVar7 = puStack_2c + -1;
            do {
              while( true ) {
                pbVar23 = pbVar23 + 1;
                puVar11 = puVar11 + 1;
                puVar7 = puVar7 + 1;
                iVar5 = (int)(short)(ushort)*pbVar23 * (int)(short)(ushort)bVar1 >> 8;
                uVar20 = (uint)*puVar7 * 0x10001 & 0x7e0f81f;
                if (iVar5 == 0) break;
                uVar20 = uVar20 + ((iVar5 + 4U >> 3) *
                                   (((uint)*puVar11 * 0x10001 & 0x7e0f81f) - uVar20) >> 5) &
                         0x7e0f81f;
                *puVar7 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
                if (puVar21 == puVar11) goto code_r0x0c0895a4;
              }
            } while (puVar21 != puVar11);
code_r0x0c0895a4:
            puStack_2c = (ushort *)((int)puStack_2c + iVar8);
            iVar2 = iVar2 + 1;
            iVar9 = iVar9 + iVar13;
            puStack_38 = (ushort *)((int)puStack_38 + iVar16);
            puVar21 = (ushort *)((int)puVar21 + iVar16);
            if (iVar22 == iVar2) {
              return;
            }
            puVar11 = puStack_38 + -1;
          } while( true );
        }
      }
      else if ((0 < iVar22) && (0 < iVar2)) {
        puVar11 = puStack_38 + -1;
        puVar21 = puVar11 + iVar2;
        iVar2 = 0;
        do {
          puVar3 = puVar7 + -1;
          pbVar23 = (byte *)(iVar9 + -1);
          do {
            while( true ) {
              puVar11 = puVar11 + 1;
              puVar3 = puVar3 + 1;
              uVar6 = *puVar3;
              pbVar23 = pbVar23 + 1;
              uVar14 = (uint)*pbVar23;
              uVar20 = (uint)uVar6 * 0x10001 & 0x7e0f81f;
              if (uVar14 != 0xff) break;
              *puVar3 = *puVar11;
              if (puVar21 == puVar11) goto code_r0x0c089312;
            }
            if (uVar14 != 0) {
              uVar20 = uVar20 + ((uVar14 + 4 >> 3) *
                                 (((uint)*puVar11 * 0x10001 & 0x7e0f81f) - uVar20) >> 5) & 0x7e0f81f
              ;
              uVar6 = (ushort)uVar20 | (ushort)(uVar20 >> 0x10);
            }
            *puVar3 = uVar6;
          } while (puVar21 != puVar11);
code_r0x0c089312:
          puVar7 = (ushort *)((int)puVar7 + iVar8);
          iVar2 = iVar2 + 1;
          puStack_38 = (ushort *)((int)puStack_38 + iVar16);
          iVar9 = iVar9 + iVar13;
          puVar21 = (ushort *)((int)puVar21 + iVar16);
          if (iVar22 == iVar2) {
            return;
          }
          puVar11 = puStack_38 + -1;
        } while( true );
      }
    }
    else if (0 < iVar22) {
      iVar5 = 0;
      puVar11 = puStack_38 + iVar2;
      puStack_2c = (ushort *)iVar9;
      do {
        if (iVar2 < 1) {
          if (puStack_2c != (ushort *)0x0) goto code_r0x0c0893f2;
        }
        else if (puStack_2c == (ushort *)0x0) {
          puVar21 = puStack_38;
          puVar3 = puVar7;
          if (uVar20 == 0xff) {
            do {
              cVar24 = *(char *)((int)param_1 + 0x22);
              if (cVar24 == '\x02') {
                if (*puVar21 != 0) {
                  iVar9 = (uint)(*(byte *)((int)puVar3 + 1) >> 3) -
                          (uint)(*(byte *)((int)puVar21 + 1) >> 3);
                  iVar10 = (((uint)*puVar3 << 0x15) >> 0x1a) - (((uint)*puVar21 << 0x15) >> 0x1a);
                  uVar6 = ((ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f)) * 0x800 +
                          ((ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f)) * 0x20;
                  iVar9 = ((byte)*puVar3 & 0x1f) - ((byte)*puVar21 & 0x1f);
                  if (-1 < iVar9) {
                    uVar6 = uVar6 + (short)iVar9;
                  }
                  goto code_r0x0c089cca;
                }
              }
              else if (cVar24 == '\x03') {
                if (*puVar21 != 0xffff) {
                  uVar6 = (short)((int)(short)(ushort)(((uint)*puVar3 << 0x15) >> 0x1a) *
                                  (int)(short)(ushort)(((uint)*puVar21 << 0x15) >> 0x1a) >> 6) *
                          0x20 + (short)((int)(short)(ushort)(*(byte *)((int)puVar3 + 1) >> 3) *
                                         (int)(short)(ushort)(*(byte *)((int)puVar21 + 1) >> 3) >> 5
                                        ) * 0x800 +
                          (short)((uint)((int)(short)((byte)*puVar3 & 0x1f) *
                                        (int)(short)((byte)*puVar21 & 0x1f)) >> 5);
                  goto code_r0x0c089cca;
                }
              }
              else {
                if (cVar24 != '\x01') goto code_r0x0c089406;
                if (*puVar21 != 0) {
                  uVar4 = (ushort)(*(byte *)((int)puVar21 + 1) >> 3) +
                          (ushort)(*(byte *)((int)puVar3 + 1) >> 3);
                  uVar14 = (((uint)*puVar21 << 0x15) >> 0x1a) + (((uint)*puVar3 << 0x15) >> 0x1a);
                  sVar12 = (short)uVar14;
                  if (0x1e < uVar4) {
                    uVar4 = 0x1f;
                  }
                  if (0x3e < uVar14) {
                    sVar12 = 0x3f;
                  }
                  uVar6 = ((byte)*puVar21 & 0x1f) + ((byte)*puVar3 & 0x1f);
                  sVar12 = uVar4 * 0x800 + sVar12 * 0x20;
                  if (uVar6 < 0x20) {
                    uVar6 = sVar12 + uVar6;
                  }
                  else {
                    uVar6 = sVar12 + 0x1f;
                  }
code_r0x0c089cca:
                  *puVar3 = uVar6;
                }
              }
              puVar21 = puVar21 + 1;
              puVar3 = puVar3 + 1;
            } while (puVar11 != puVar21);
          }
          else {
            do {
              cVar24 = *(char *)((int)param_1 + 0x22);
              if (cVar24 == '\x02') {
                if (*puVar21 != 0) {
                  iVar9 = (uint)(*(byte *)((int)puVar3 + 1) >> 3) -
                          (uint)(*(byte *)((int)puVar21 + 1) >> 3);
                  iVar10 = (((uint)*puVar3 << 0x15) >> 0x1a) - (((uint)*puVar21 << 0x15) >> 0x1a);
                  uVar6 = ((ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f)) * 0x800 +
                          ((ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f)) * 0x20;
                  iVar9 = ((byte)*puVar3 & 0x1f) - ((byte)*puVar21 & 0x1f);
                  if (-1 < iVar9) {
                    uVar6 = uVar6 + (short)iVar9;
                  }
                  uVar14 = (uint)uVar6;
                  goto code_r0x0c08982a;
                }
              }
              else if (cVar24 == '\x03') {
                if (*puVar21 != 0xffff) {
                  uVar14 = (((int)(short)(ushort)(((uint)*puVar21 << 0x15) >> 0x1a) *
                             (int)(short)(ushort)(((uint)*puVar3 << 0x15) >> 0x1a) >> 6) * 0x20 +
                            ((int)(short)(ushort)(*(byte *)((int)puVar21 + 1) >> 3) *
                             (int)(short)(ushort)(*(byte *)((int)puVar3 + 1) >> 3) >> 5) * 0x800 &
                           0xffffU) +
                           ((uint)((int)(short)((byte)*puVar21 & 0x1f) *
                                  (int)(short)((byte)*puVar3 & 0x1f)) >> 5) & 0xffff;
                  goto code_r0x0c08982a;
                }
              }
              else {
                if (cVar24 != '\x01') goto code_r0x0c089406;
                if (*puVar21 != 0) {
                  uVar6 = (ushort)(*(byte *)((int)puVar3 + 1) >> 3) +
                          (ushort)(*(byte *)((int)puVar21 + 1) >> 3);
                  uVar14 = (((uint)*puVar21 << 0x15) >> 0x1a) + (((uint)*puVar3 << 0x15) >> 0x1a);
                  sVar12 = (short)uVar14;
                  if (0x1e < uVar6) {
                    uVar6 = 0x1f;
                  }
                  if (0x3e < uVar14) {
                    sVar12 = 0x3f;
                  }
                  sVar12 = uVar6 * 0x800 + sVar12 * 0x20;
                  uVar6 = ((byte)*puVar3 & 0x1f) + ((byte)*puVar21 & 0x1f);
                  if (uVar6 < 0x20) {
                    uVar6 = sVar12 + uVar6;
                  }
                  else {
                    uVar6 = sVar12 + 0x1f;
                  }
                  uVar14 = (uint)uVar6;
code_r0x0c08982a:
                  uVar6 = *puVar3;
                  if (uVar20 != 0) {
                    uVar25 = (uint)uVar6 * 0x10001 & 0x7e0f81f;
                    uVar14 = uVar25 + ((uVar20 + 4 >> 3) * ((uVar14 * 0x10001 & 0x7e0f81f) - uVar25)
                                      >> 5) & 0x7e0f81f;
                    uVar6 = (ushort)uVar14 | (ushort)(uVar14 >> 0x10);
                  }
                  *puVar3 = uVar6;
                }
              }
              puVar21 = puVar21 + 1;
              puVar3 = puVar3 + 1;
            } while (puVar11 != puVar21);
          }
        }
        else {
          iVar9 = 0;
          puVar21 = puVar7;
          puVar3 = puStack_38;
          do {
            cVar24 = *(char *)((int)param_1 + 0x22);
            if (cVar24 == '\x02') {
              if (*puVar3 != 0) {
                iVar10 = (uint)(*(byte *)((int)puVar21 + 1) >> 3) -
                         (uint)(*(byte *)((int)puVar3 + 1) >> 3);
                iVar26 = (((uint)*puVar21 << 0x15) >> 0x1a) - (((uint)*puVar3 << 0x15) >> 0x1a);
                uVar6 = ((ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f)) * 0x800 +
                        ((ushort)iVar26 & ~(ushort)(iVar26 >> 0x1f)) * 0x20;
                iVar10 = ((byte)*puVar21 & 0x1f) - ((byte)*puVar3 & 0x1f);
                if (-1 < iVar10) {
                  uVar6 = uVar6 + (short)iVar10;
                }
                uVar14 = (uint)uVar6;
                goto code_r0x0c089384;
              }
            }
            else if (cVar24 == '\x03') {
              if (*puVar3 != 0xffff) {
                uVar14 = (((int)(short)(ushort)(((uint)*puVar3 << 0x15) >> 0x1a) *
                           (int)(short)(ushort)(((uint)*puVar21 << 0x15) >> 0x1a) >> 6) * 0x20 +
                          ((int)(short)(ushort)(*(byte *)((int)puVar3 + 1) >> 3) *
                           (int)(short)(ushort)(*(byte *)((int)puVar21 + 1) >> 3) >> 5) * 0x800 &
                         0xffffU) +
                         ((uint)((int)(short)((byte)*puVar3 & 0x1f) *
                                (int)(short)((byte)*puVar21 & 0x1f)) >> 5) & 0xffff;
                goto code_r0x0c089384;
              }
            }
            else {
              if (cVar24 != '\x01') {
code_r0x0c089406:
                FUN_0c0a9fa0(2,0x2cb35558,0x193,0x2cce09f8,0x2cb35514,cVar24);
                return;
              }
              if (*puVar3 != 0) {
                uVar6 = (ushort)(*(byte *)((int)puVar21 + 1) >> 3) +
                        (ushort)(*(byte *)((int)puVar3 + 1) >> 3);
                uVar14 = (((uint)*puVar3 << 0x15) >> 0x1a) + (((uint)*puVar21 << 0x15) >> 0x1a);
                sVar12 = (short)uVar14;
                if (0x1e < uVar6) {
                  uVar6 = 0x1f;
                }
                if (0x3e < uVar14) {
                  sVar12 = 0x3f;
                }
                sVar12 = uVar6 * 0x800 + sVar12 * 0x20;
                uVar6 = ((byte)*puVar21 & 0x1f) + ((byte)*puVar3 & 0x1f);
                if (uVar6 < 0x20) {
                  uVar6 = sVar12 + uVar6;
                }
                else {
                  uVar6 = sVar12 + 0x1f;
                }
                uVar14 = (uint)uVar6;
code_r0x0c089384:
                uVar6 = *puVar21;
                uVar25 = (uint)*(byte *)((int)puStack_2c + iVar9);
                if (uVar20 < 0xfd) {
                  uVar25 = (int)(short)(ushort)bVar1 *
                           (int)(short)(ushort)*(byte *)((int)puStack_2c + iVar9) >> 8;
joined_r0x0c0896b0:
                  if (uVar25 != 0) {
                    uVar15 = (uint)uVar6 * 0x10001 & 0x7e0f81f;
                    uVar14 = uVar15 + ((uVar25 + 4 >> 3) * ((uVar14 * 0x10001 & 0x7e0f81f) - uVar15)
                                      >> 5) & 0x7e0f81f;
                    uVar6 = (ushort)uVar14 | (ushort)(uVar14 >> 0x10);
                  }
                }
                else {
                  if (uVar25 != 0xff) goto joined_r0x0c0896b0;
                  uVar6 = (ushort)uVar14;
                }
                *puVar21 = uVar6;
              }
            }
            iVar9 = iVar9 + 1;
            puVar3 = puVar3 + 1;
            puVar21 = puVar21 + 1;
          } while (iVar2 != iVar9);
code_r0x0c0893f2:
          puStack_2c = (ushort *)((int)puStack_2c + iVar13);
        }
        puStack_38 = (ushort *)((int)puStack_38 + iVar16);
        puVar7 = (ushort *)((int)puVar7 + iVar8);
        iVar5 = iVar5 + 1;
        puVar11 = (ushort *)((int)puVar11 + iVar16);
      } while (iVar22 != iVar5);
    }
    break;
  default:
    FUN_0c0a9fa0(2,0x2cb35558,0x132,0x2cce0a0c,0x2cb35534);
  }
  return;
code_r0x0c0899b4:
  puStack_38 = (ushort *)((int)puStack_38 + 4);
  if (puVar11 == puVar7) {
code_r0x0c089998:
    iStack_40 = iStack_40 + 1;
    puStack_44 = (ushort *)((int)puStack_44 + iVar8);
    puStack_38 = (ushort *)(pbVar23 + iVar9);
    puVar11 = (ushort *)((int)puVar11 + iVar8);
    if (iVar22 == iStack_40) {
      return;
    }
    puVar7 = puStack_44 + -1;
    pbVar23 = (byte *)puStack_38;
  }
  goto code_r0x0c08992c;
}


