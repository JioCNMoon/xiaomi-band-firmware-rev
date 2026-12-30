// FUN_0c088374 @ 0xc088374  (thumb)

void FUN_0c088374(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  char cVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  int iStack_50;
  ushort *puStack_4c;
  byte *pbStack_40;
  byte bStack_30;
  uint uVar6;
  
  iVar10 = param_1[3];
  iVar16 = param_1[1];
  pbStack_40 = (byte *)param_1[6];
  iVar11 = param_1[7];
  iVar12 = param_1[4];
  iVar17 = param_1[2];
  iVar13 = param_1[5];
  bVar3 = *(byte *)((int)param_1 + 0x21);
  uVar23 = (uint)bVar3;
  puStack_4c = (ushort *)*param_1;
  if (*(char *)((int)param_1 + 0x22) == '\0') {
    if (iVar12 == 0) {
      if (uVar23 < 0xfd) {
        if (((0 < iVar17) && (0 < iVar16)) && (uVar23 != 0)) {
          puVar15 = puStack_4c + -1;
          puVar22 = puVar15 + iVar16;
          uVar6 = ~uVar23 & 0xff;
          iVar12 = 0;
          pbVar25 = pbStack_40;
          while( true ) {
            do {
              puVar15 = puVar15 + 1;
              uVar9 = *puVar15;
              pbVar20 = pbStack_40 + 1;
              pbVar1 = pbStack_40 + 2;
              bVar4 = *pbStack_40;
              pbStack_40 = pbStack_40 + param_2;
              *puVar15 = ((ushort)((int)(uVar6 * (((uint)uVar9 << 0x15) >> 0x1a) +
                                        (int)(short)(ushort)(*pbVar20 >> 2) *
                                        (int)(short)(ushort)bVar3) >> 3) & 0x7e0 |
                         ((ushort)(*pbVar1 >> 3) * (ushort)bVar3 + (short)uVar6 * (uVar9 >> 0xb)) *
                         8 & 0xf800) + (short)((bVar4 >> 3) * uVar23 + uVar6 * (uVar9 & 0x1f) >> 8);
            } while (puVar22 != puVar15);
            iVar12 = iVar12 + 1;
            puStack_4c = (ushort *)((int)puStack_4c + iVar10);
            puVar22 = (ushort *)((int)puVar22 + iVar10);
            pbStack_40 = pbVar25 + iVar11;
            if (iVar17 == iVar12) break;
            puVar15 = puStack_4c + -1;
            pbVar25 = pbStack_40;
          }
        }
      }
      else if ((0 < iVar17) && (0 < iVar16)) {
        puVar15 = puStack_4c + -1;
        puVar22 = puVar15 + iVar16;
        iVar12 = 0;
        pbVar25 = pbStack_40;
        while( true ) {
          do {
            pbVar20 = pbStack_40 + 1;
            pbVar1 = pbStack_40 + 2;
            bVar3 = *pbStack_40;
            pbStack_40 = pbStack_40 + param_2;
            puVar15 = puVar15 + 1;
            *puVar15 = ((*pbVar1 & 0xf8) << 8 | (*pbVar20 & 0xfc) << 3) + (ushort)(bVar3 >> 3);
          } while (puVar22 != puVar15);
          iVar12 = iVar12 + 1;
          puStack_4c = (ushort *)((int)puStack_4c + iVar10);
          pbStack_40 = pbVar25 + iVar11;
          puVar22 = (ushort *)((int)puVar22 + iVar10);
          if (iVar17 == iVar12) break;
          puVar15 = puStack_4c + -1;
          pbVar25 = pbStack_40;
        }
      }
    }
    else if (uVar23 < 0xfd) {
      if ((0 < iVar17) && (0 < iVar16)) {
        puVar15 = puStack_4c + -1;
        puVar22 = puVar15 + iVar16;
        iStack_50 = 0;
        do {
          pbVar25 = (byte *)(iVar12 + -1);
          pbVar20 = pbStack_40;
          do {
            while( true ) {
              pbVar25 = pbVar25 + 1;
              puVar15 = puVar15 + 1;
              uVar9 = *puVar15;
              iVar16 = (int)(short)(ushort)*pbVar25 * (int)(short)(ushort)bVar3;
              uVar23 = iVar16 >> 8;
              if (uVar23 == 0) break;
              pbVar1 = pbVar20 + 1;
              pbVar2 = pbVar20 + 2;
              bVar4 = *pbVar20;
              pbVar20 = pbVar20 + param_2;
              bStack_30 = (byte)~uVar23;
              uVar6 = ~uVar23 & 0xff;
              *puVar15 = ((ushort)((int)(uVar23 * (*pbVar1 >> 2) +
                                        uVar6 * (((uint)uVar9 << 0x15) >> 0x1a)) >> 3) & 0x7e0 |
                         ((short)((uint)iVar16 >> 8) * (ushort)(*pbVar2 >> 3) +
                         (ushort)bStack_30 * (uVar9 >> 0xb)) * 8 & 0xf800) +
                         (short)(uVar23 * (bVar4 >> 3) + uVar6 * (uVar9 & 0x1f) >> 8);
              if (puVar22 == puVar15) goto LAB_0c0886c6;
            }
            pbVar20 = pbVar20 + param_2;
          } while (puVar22 != puVar15);
LAB_0c0886c6:
          pbStack_40 = pbStack_40 + iVar11;
          puStack_4c = (ushort *)((int)puStack_4c + iVar10);
          puVar22 = (ushort *)((int)puVar22 + iVar10);
          iStack_50 = iStack_50 + 1;
          iVar12 = iVar12 + iVar13;
          if (iVar17 == iStack_50) {
            return;
          }
          puVar15 = puStack_4c + -1;
        } while( true );
      }
    }
    else if ((0 < iVar17) && (0 < iVar16)) {
      puVar15 = puStack_4c + -1;
      puVar22 = puVar15 + iVar16;
      iVar16 = 0;
      do {
        pbVar25 = (byte *)(iVar12 + -1);
        pbVar20 = pbStack_40;
        do {
          while( true ) {
            pbVar25 = pbVar25 + 1;
            bVar3 = *pbVar25;
            puVar15 = puVar15 + 1;
            uVar9 = *puVar15;
            if (bVar3 != 0) break;
LAB_0c08851e:
            *puVar15 = uVar9;
            pbVar20 = pbVar20 + param_2;
            if (puVar22 == puVar15) goto LAB_0c088560;
          }
          if (bVar3 != 0xff) {
            bVar4 = ~bVar3;
            uVar9 = ((ushort)((int)((uint)bVar4 * (((uint)uVar9 << 0x15) >> 0x1a) +
                                   (int)(short)(ushort)(pbVar20[1] >> 2) * (int)(short)(ushort)bVar3
                                   ) >> 3) & 0x7e0 |
                    ((ushort)(pbVar20[2] >> 3) * (ushort)bVar3 + (ushort)bVar4 * (uVar9 >> 0xb)) * 8
                    & 0xf800) +
                    (short)((uint)bVar4 * (uVar9 & 0x1f) +
                            (int)(short)(ushort)bVar3 * (int)(short)(ushort)(*pbVar20 >> 3) >> 8);
            goto LAB_0c08851e;
          }
          *puVar15 = ((ushort)((pbVar20[2] & 0xfffff8) << 8) | (ushort)((pbVar20[1] & 0xfc) << 3)) +
                     (ushort)(*pbVar20 >> 3);
          pbVar20 = pbVar20 + param_2;
        } while (puVar22 != puVar15);
LAB_0c088560:
        puStack_4c = (ushort *)((int)puStack_4c + iVar10);
        puVar22 = (ushort *)((int)puVar22 + iVar10);
        iVar16 = iVar16 + 1;
        pbStack_40 = pbStack_40 + iVar11;
        iVar12 = iVar12 + iVar13;
        if (iVar17 == iVar16) {
          return;
        }
        puVar15 = puStack_4c + -1;
      } while( true );
    }
  }
  else if (0 < iVar17) {
    iVar21 = 0;
    do {
      if (iVar16 < 1) {
        if (iVar12 != 0) goto LAB_0c08848c;
      }
      else if (iVar12 == 0) {
        puVar15 = puStack_4c;
        pbVar25 = pbStack_40;
        do {
          cVar18 = *(char *)((int)param_1 + 0x22);
          if (cVar18 == '\x02') {
            iVar24 = (uint)(*(byte *)((int)puVar15 + 1) >> 3) - (uint)(pbVar25[2] >> 3);
            iVar8 = (((uint)*puVar15 << 0x15) >> 0x1a) - (uint)(pbVar25[1] >> 2);
            uVar9 = ((ushort)iVar24 & ~(ushort)(iVar24 >> 0x1f)) * 0x800 +
                    ((ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f)) * 0x20;
            iVar24 = ((byte)*puVar15 & 0x1f) - (uint)(*pbVar25 >> 3);
            if (-1 < iVar24) {
              uVar9 = uVar9 + (short)iVar24;
            }
            uVar6 = (uint)uVar9;
          }
          else if (cVar18 == '\x03') {
            uVar6 = (((int)(short)(ushort)(pbVar25[1] >> 2) *
                      (int)(short)(ushort)(((uint)*puVar15 << 0x15) >> 0x1a) >> 6) * 0x20 +
                     ((int)(short)(ushort)(pbVar25[2] >> 3) *
                      (int)(short)(ushort)(*(byte *)((int)puVar15 + 1) >> 3) >> 5) * 0x800 & 0xffffU
                    ) + ((uint)((int)(short)(ushort)(*pbVar25 >> 3) *
                               (int)(short)((byte)*puVar15 & 0x1f)) >> 5) & 0xffff;
          }
          else {
            if (cVar18 != '\x01') goto LAB_0c088584;
            uVar9 = (ushort)(*(byte *)((int)puVar15 + 1) >> 3) + (ushort)(pbVar25[2] >> 3);
            uVar6 = (((uint)*puVar15 << 0x15) >> 0x1a) + (uint)(pbVar25[1] >> 2);
            sVar5 = (short)uVar6;
            if (0x1e < uVar9) {
              uVar9 = 0x1f;
            }
            if (0x3e < uVar6) {
              sVar5 = 0x3f;
            }
            sVar5 = uVar9 * 0x800 + sVar5 * 0x20;
            uVar9 = ((byte)*puVar15 & 0x1f) + (ushort)(*pbVar25 >> 3);
            if (uVar9 < 0x20) {
              uVar9 = sVar5 + uVar9;
            }
            else {
              uVar9 = sVar5 + 0x1f;
            }
            uVar6 = (uint)uVar9;
          }
          uVar19 = uVar6;
          if ((uVar23 != 0xff) && (uVar19 = (uint)*puVar15, uVar23 != 0)) {
            uVar19 = (uint)*puVar15 * 0x10001 & 0x7e0f81f;
            uVar19 = uVar19 + ((uVar23 + 4 >> 3) * ((uVar6 * 0x10001 & 0x7e0f81f) - uVar19) >> 5);
            uVar19 = uVar19 & 0xf81f | (uVar19 & 0x7e0f81f) >> 0x10;
          }
          puVar22 = puVar15 + 1;
          *puVar15 = (ushort)uVar19;
          pbVar25 = pbVar25 + param_2;
          puVar15 = puVar22;
        } while (puStack_4c + iVar16 != puVar22);
      }
      else {
        iVar24 = 0;
        pbVar25 = (byte *)(iVar12 + -1);
        puVar15 = puStack_4c;
        pbVar20 = pbStack_40;
        do {
          cVar18 = *(char *)((int)param_1 + 0x22);
          if (cVar18 == '\x02') {
            iVar14 = (uint)(*(byte *)((int)puVar15 + 1) >> 3) - (uint)(pbVar20[2] >> 3);
            iVar8 = (((uint)*puVar15 << 0x15) >> 0x1a) - (uint)(pbVar20[1] >> 2);
            uVar9 = ((ushort)iVar14 & ~(ushort)(iVar14 >> 0x1f)) * 0x800 +
                    ((ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f)) * 0x20;
            iVar8 = ((byte)*puVar15 & 0x1f) - (uint)(*pbVar20 >> 3);
            if (-1 < iVar8) {
              uVar9 = uVar9 + (short)iVar8;
            }
            uVar6 = (uint)uVar9;
          }
          else if (cVar18 == '\x03') {
            uVar6 = (((int)(short)(ushort)(pbVar20[1] >> 2) *
                      (int)(short)(ushort)(((uint)*puVar15 << 0x15) >> 0x1a) >> 6) * 0x20 +
                     ((int)(short)(ushort)(pbVar20[2] >> 3) *
                      (int)(short)(ushort)(*(byte *)((int)puVar15 + 1) >> 3) >> 5) * 0x800 & 0xffffU
                    ) + ((uint)((int)(short)(ushort)(*pbVar20 >> 3) *
                               (int)(short)((byte)*puVar15 & 0x1f)) >> 5) & 0xffff;
          }
          else {
            if (cVar18 != '\x01') {
LAB_0c088584:
              FUN_0c0a9fa0(2,0x2cb35558,0x1ff,0x2cce09e4,0x2cb35514,cVar18);
              return;
            }
            uVar9 = (ushort)(*(byte *)((int)puVar15 + 1) >> 3) + (ushort)(pbVar20[2] >> 3);
            uVar6 = (((uint)*puVar15 << 0x15) >> 0x1a) + (uint)(pbVar20[1] >> 2);
            sVar5 = (short)uVar6;
            if (0x1e < uVar9) {
              uVar9 = 0x1f;
            }
            if (0x3e < uVar6) {
              sVar5 = 0x3f;
            }
            sVar5 = uVar9 * 0x800 + sVar5 * 0x20;
            uVar9 = ((byte)*puVar15 & 0x1f) + (ushort)(*pbVar20 >> 3);
            if (uVar9 < 0x20) {
              uVar9 = sVar5 + uVar9;
            }
            else {
              uVar9 = sVar5 + 0x1f;
            }
            uVar6 = (uint)uVar9;
          }
          pbVar25 = pbVar25 + 1;
          uVar19 = (uint)*pbVar25;
          if (uVar23 < 0xfd) {
            uVar19 = (int)(short)(ushort)bVar3 * (int)(short)(ushort)*pbVar25 >> 8;
joined_r0x0c0885a8:
            uVar7 = (uint)*puVar15;
            if (uVar19 != 0) {
              uVar7 = (uint)*puVar15 * 0x10001 & 0x7e0f81f;
              uVar7 = uVar7 + ((uVar19 + 4 >> 3) * ((uVar6 * 0x10001 & 0x7e0f81f) - uVar7) >> 5);
              uVar7 = uVar7 & 0xf81f | (uVar7 & 0x7e0f81f) >> 0x10;
            }
          }
          else {
            uVar7 = uVar6;
            if (uVar19 != 0xff) goto joined_r0x0c0885a8;
          }
          iVar24 = iVar24 + 1;
          *puVar15 = (ushort)uVar7;
          pbVar20 = pbVar20 + param_2;
          puVar15 = puVar15 + 1;
        } while (iVar16 != iVar24);
LAB_0c08848c:
        iVar12 = iVar12 + iVar13;
      }
      puStack_4c = (ushort *)((int)puStack_4c + iVar10);
      pbStack_40 = pbStack_40 + iVar11;
      iVar21 = iVar21 + 1;
    } while (iVar17 != iVar21);
  }
  return;
}


