// FUN_0c08a6e0 @ 0xc08a6e0  (thumb)

void FUN_0c08a6e0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  ushort uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  ushort *puVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  byte *pbVar32;
  uint uVar33;
  ushort *puVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  int iStack_30;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    FUN_0c089dd8(param_1,param_2 & 0xff,3);
    return;
  case 0x10:
    bVar6 = *(byte *)((int)param_1 + 0x21);
    uVar35 = (uint)bVar6;
    iVar28 = param_1[3];
    pbVar23 = (byte *)*param_1;
    iVar37 = param_1[1];
    iVar11 = param_1[2];
    cVar10 = *(char *)((int)param_1 + 0x22);
    pbVar32 = (byte *)param_1[6];
    iVar29 = param_1[7];
    iStack_30 = param_1[4];
    iVar16 = param_1[5];
    if (cVar10 == '\0') {
      if (iStack_30 == 0) {
        if (uVar35 < 0xfd) {
          if ((0 < iVar11) && (0 < iVar37)) {
            pbVar15 = pbVar32 + iVar37 * 4;
            iVar37 = 0;
            pbVar25 = pbVar23;
            pbVar27 = pbVar32;
            do {
              do {
                iVar16 = (int)(short)(ushort)pbVar32[3] * (int)(short)(ushort)bVar6 >> 8;
                if (iVar16 != 0) {
                  uVar5 = ~(ushort)((uint)((int)(short)(ushort)pbVar32[3] *
                                          (int)(short)(ushort)bVar6) >> 8) & 0xff;
                  *pbVar23 = (byte)(iVar16 * (uint)*pbVar32 +
                                    (int)(short)(ushort)*pbVar23 * (int)(short)uVar5 >> 8);
                  pbVar23[1] = (byte)(iVar16 * (uint)pbVar32[1] +
                                      (int)(short)(ushort)pbVar23[1] * (int)(short)uVar5 >> 8);
                  pbVar23[2] = (byte)(iVar16 * (uint)pbVar32[2] +
                                      (int)(short)(ushort)pbVar23[2] * (int)(short)uVar5 >> 8);
                }
                pbVar32 = pbVar32 + 4;
                pbVar23 = pbVar23 + param_2;
              } while (pbVar15 != pbVar32);
              pbVar23 = pbVar25 + iVar28;
              iVar37 = iVar37 + 1;
              pbVar32 = pbVar27 + iVar29;
              pbVar15 = pbVar15 + iVar29;
              pbVar25 = pbVar23;
              pbVar27 = pbVar32;
            } while (iVar11 != iVar37);
          }
        }
        else if ((0 < iVar11) && (0 < iVar37)) {
          pbVar15 = pbVar32 + iVar37 * 4;
          iVar37 = 0;
          pbVar25 = pbVar23;
          pbVar27 = pbVar32;
          do {
            do {
              uVar35 = (uint)pbVar32[3];
              if (uVar35 != 0) {
                if (uVar35 < 0xfd) {
                  sVar8 = (short)(~uVar35 & 0xff);
                  *pbVar23 = (byte)((uint)*pbVar23 * (~uVar35 & 0xff) +
                                    (int)(short)(ushort)*pbVar32 * (int)(short)(ushort)pbVar32[3] >>
                                   8);
                  pbVar23[1] = (byte)(pbVar32[1] * uVar35 +
                                      (int)(short)(ushort)pbVar23[1] * (int)sVar8 >> 8);
                  pbVar23[2] = (byte)(pbVar32[2] * uVar35 +
                                      (int)(short)(ushort)pbVar23[2] * (int)sVar8 >> 8);
                }
                else {
                  *pbVar23 = *pbVar32;
                  pbVar23[1] = pbVar32[1];
                  pbVar23[2] = pbVar32[2];
                }
              }
              pbVar23 = pbVar23 + param_2;
              pbVar32 = pbVar32 + 4;
            } while (pbVar15 != pbVar32);
            iVar37 = iVar37 + 1;
            pbVar23 = pbVar25 + iVar28;
            pbVar32 = pbVar27 + iVar29;
            pbVar15 = pbVar15 + iVar29;
            pbVar25 = pbVar23;
            pbVar27 = pbVar32;
          } while (iVar11 != iVar37);
        }
      }
      else if (uVar35 < 0xfd) {
        if ((0 < iVar11) && (0 < iVar37)) {
          pbVar25 = (byte *)(iVar37 + iStack_30 + -1);
          iVar37 = 0;
          do {
            pbVar27 = (byte *)(iStack_30 + -1);
            pbVar15 = pbVar23;
            pbVar19 = pbVar32;
            do {
              pbVar27 = pbVar27 + 1;
              iVar30 = uVar35 * (int)(short)(ushort)pbVar19[3] * (int)(short)(ushort)*pbVar27;
              iVar12 = iVar30 >> 0x10;
              if (iVar12 != 0) {
                uVar5 = ~(ushort)((uint)iVar30 >> 0x10) & 0xff;
                *pbVar15 = (byte)(iVar12 * (uint)*pbVar19 +
                                  (int)(short)(ushort)*pbVar15 * (int)(short)uVar5 >> 8);
                pbVar15[1] = (byte)(iVar12 * (uint)pbVar19[1] +
                                    (int)(short)(ushort)pbVar15[1] * (int)(short)uVar5 >> 8);
                pbVar15[2] = (byte)(iVar12 * (uint)pbVar19[2] +
                                    (int)(short)(ushort)pbVar15[2] * (int)(short)uVar5 >> 8);
              }
              pbVar19 = pbVar19 + 4;
              pbVar15 = pbVar15 + param_2;
            } while (pbVar25 != pbVar27);
            pbVar23 = pbVar23 + iVar28;
            iVar37 = iVar37 + 1;
            pbVar32 = pbVar32 + iVar29;
            iStack_30 = iStack_30 + iVar16;
            pbVar25 = pbVar25 + iVar16;
          } while (iVar11 != iVar37);
        }
      }
      else if ((0 < iVar11) && (0 < iVar37)) {
        pbVar25 = pbVar32 + iVar37 * 4;
        iVar37 = 0;
        do {
          pbVar27 = (byte *)(iStack_30 + -1);
          pbVar15 = pbVar23;
          pbVar19 = pbVar32;
          do {
            while( true ) {
              pbVar27 = pbVar27 + 1;
              uVar35 = (int)(short)(ushort)pbVar19[3] * (int)(short)(ushort)*pbVar27 >> 8;
              if (uVar35 != 0) break;
code_r0x0c08aaaa:
              pbVar19 = pbVar19 + 4;
              pbVar15 = pbVar15 + param_2;
              if (pbVar25 == pbVar19) goto code_r0x0c08ab04;
            }
            if (0xfc < uVar35) {
              *pbVar15 = *pbVar19;
              pbVar15[1] = pbVar19[1];
              pbVar15[2] = pbVar19[2];
              goto code_r0x0c08aaaa;
            }
            sVar8 = (short)(~uVar35 & 0xff);
            *pbVar15 = (byte)((uint)*pbVar15 * (~uVar35 & 0xff) + uVar35 * *pbVar19 >> 8);
            pbVar15[1] = (byte)(uVar35 * pbVar19[1] + (int)(short)(ushort)pbVar15[1] * (int)sVar8 >>
                               8);
            pbVar2 = pbVar19 + 2;
            pbVar19 = pbVar19 + 4;
            pbVar15[2] = (byte)(uVar35 * *pbVar2 + (int)(short)(ushort)pbVar15[2] * (int)sVar8 >> 8)
            ;
            pbVar15 = pbVar15 + param_2;
          } while (pbVar25 != pbVar19);
code_r0x0c08ab04:
          pbVar23 = pbVar23 + iVar28;
          iVar37 = iVar37 + 1;
          pbVar32 = pbVar32 + iVar29;
          pbVar25 = pbVar25 + iVar29;
          iStack_30 = iStack_30 + iVar16;
        } while (iVar11 != iVar37);
      }
    }
    else if ((0 < iVar11) && (0 < iVar37)) {
      iVar30 = 0;
joined_r0x0c08a984:
      if (iStack_30 == 0) {
        iVar12 = 0;
        pbVar25 = pbVar32;
        pbVar27 = pbVar23;
        do {
          bVar4 = *pbVar25;
          bVar7 = pbVar25[1];
          bVar3 = pbVar25[2];
          uVar17 = (int)(short)(ushort)pbVar25[3] * (int)(short)(ushort)bVar6 >> 8;
          if (cVar10 == '\x02') {
            uVar33 = (uint)pbVar27[1];
            uVar36 = (uint)*pbVar27;
            uVar18 = uVar33 - bVar7;
            uVar24 = (uint)pbVar27[2];
            uVar14 = uVar36 - bVar4;
            uVar21 = uVar24 - bVar3;
            uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
            uVar18 = uVar18 & ~((int)uVar18 >> 0x1f) & 0xff;
            uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
code_r0x0c08ad5a:
            if (uVar17 != 0) {
              if (uVar17 < 0xfd) {
                uVar38 = ~uVar17 & 0xff;
                *pbVar27 = (byte)(uVar17 * uVar14 + uVar36 * uVar38 >> 8);
                pbVar27[1] = (byte)(uVar17 * uVar18 + uVar33 * uVar38 >> 8);
                pbVar27[2] = (byte)(uVar17 * uVar21 + uVar24 * uVar38 >> 8);
              }
              else {
                *pbVar27 = (byte)uVar14;
                pbVar27[1] = (byte)uVar18;
                pbVar27[2] = (byte)uVar21;
              }
            }
          }
          else {
            if (cVar10 == '\x03') {
              uVar33 = (uint)pbVar27[1];
              uVar36 = (uint)*pbVar27;
              uVar24 = (uint)pbVar27[2];
              uVar14 = (uint)((int)(short)(ushort)*pbVar27 * (int)(short)(ushort)bVar4) >> 8;
              uVar18 = (uint)((int)(short)(ushort)pbVar27[1] * (int)(short)(ushort)bVar7) >> 8;
              uVar21 = (uint)((int)(short)(ushort)pbVar27[2] * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c08ad5a;
            }
            if (cVar10 == '\x01') {
              uVar36 = (uint)*pbVar27;
              uVar33 = (uint)pbVar27[1];
              uVar14 = bVar4 + uVar36;
              uVar18 = bVar7 + uVar33;
              uVar24 = (uint)pbVar27[2];
              uVar21 = bVar3 + uVar24;
              if (0xfe < uVar14) {
                uVar14 = 0xff;
              }
              if (0xfe < uVar18) {
                uVar18 = 0xff;
              }
              if (0xfe < uVar21) {
                uVar21 = 0xff;
              }
              uVar14 = uVar14 & 0xff;
              uVar18 = uVar18 & 0xff;
              uVar21 = uVar21 & 0xff;
              goto code_r0x0c08ad5a;
            }
            FUN_0c0a9fa0(2,0x2cb355a8,0x244,0x2cce0a30,0x2cb35514,cVar10);
          }
          iVar12 = iVar12 + 1;
          pbVar25 = pbVar25 + 4;
          pbVar27 = pbVar27 + param_2;
          if (iVar37 == iVar12) goto code_r0x0c08acdc;
          cVar10 = *(char *)((int)param_1 + 0x22);
        } while( true );
      }
      iVar12 = 0;
      iVar20 = 0;
      pbVar25 = pbVar32;
      pbVar27 = pbVar23;
      do {
        bVar7 = *pbVar25;
        uVar17 = uVar35 * (int)(short)(ushort)*(byte *)(iStack_30 + iVar12) *
                          (int)(short)(ushort)pbVar25[3];
        bVar4 = pbVar25[2];
        bVar3 = pbVar25[1];
        iVar22 = (int)uVar17 >> 0x10;
        if (cVar10 == '\x02') {
          uVar24 = (uint)*pbVar27;
          uVar36 = (uint)pbVar27[1];
          uVar18 = uVar24 - bVar7;
          uVar33 = (uint)pbVar27[2];
          uVar21 = uVar36 - bVar3;
          uVar14 = uVar33 - bVar4;
          uVar18 = uVar18 & ~((int)uVar18 >> 0x1f) & 0xff;
          uVar21 = uVar21 & ~((int)uVar21 >> 0x1f) & 0xff;
          uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
code_r0x0c08aa12:
          if (iVar22 != 0) {
            if (iVar22 == 0xfd) {
              *pbVar27 = (byte)uVar18;
              pbVar27[1] = (byte)uVar21;
              pbVar27[2] = (byte)uVar14;
            }
            else {
              uVar17 = ~(uVar17 >> 0x10) & 0xff;
              *pbVar27 = (byte)(uVar24 * uVar17 + iVar22 * uVar18 >> 8);
              pbVar27[1] = (byte)(uVar36 * uVar17 + iVar22 * uVar21 >> 8);
              pbVar27[2] = (byte)(uVar33 * uVar17 + iVar22 * uVar14 >> 8);
            }
          }
        }
        else {
          if (cVar10 == '\x03') {
            uVar24 = (uint)*pbVar27;
            uVar36 = (uint)pbVar27[1];
            uVar33 = (uint)pbVar27[2];
            uVar18 = (uint)((int)(short)(ushort)bVar7 * (int)(short)(ushort)*pbVar27) >> 8;
            uVar21 = (uint)((int)(short)(ushort)bVar3 * (int)(short)(ushort)pbVar27[1]) >> 8;
            uVar14 = (uint)((int)(short)(ushort)bVar4 * (int)(short)(ushort)pbVar27[2]) >> 8;
            goto code_r0x0c08aa12;
          }
          if (cVar10 == '\x01') {
            uVar24 = (uint)*pbVar27;
            uVar36 = (uint)pbVar27[1];
            uVar18 = bVar7 + uVar24;
            uVar33 = (uint)pbVar27[2];
            uVar21 = bVar3 + uVar36;
            uVar14 = bVar4 + uVar33;
            if (0xfe < uVar18) {
              uVar18 = 0xff;
            }
            if (0xfe < uVar21) {
              uVar21 = 0xff;
            }
            if (0xfe < uVar14) {
              uVar14 = 0xff;
            }
            uVar18 = uVar18 & 0xff;
            uVar21 = uVar21 & 0xff;
            uVar14 = uVar14 & 0xff;
            goto code_r0x0c08aa12;
          }
          FUN_0c0a9fa0(2,0x2cb355a8,0x244,0x2cce0a30,0x2cb35514,cVar10);
        }
        iVar20 = iVar20 + 1;
        iVar12 = iVar12 + param_2;
        pbVar25 = pbVar25 + 4;
        pbVar27 = pbVar27 + param_2;
        if (iVar37 == iVar20) goto code_r0x0c08accc;
        cVar10 = *(char *)((int)param_1 + 0x22);
      } while( true );
    }
    break;
  case 0x11:
    FUN_0c089dd8(param_1,param_2 & 0xff,4);
    break;
  case 0x12:
    iVar28 = param_1[3];
    iVar16 = param_1[1];
    iVar11 = param_1[2];
    puVar31 = (ushort *)param_1[6];
    cVar10 = *(char *)((int)param_1 + 0x22);
    iVar29 = param_1[7];
    bVar6 = *(byte *)((int)param_1 + 0x21);
    uVar35 = (uint)bVar6;
    pbVar23 = (byte *)*param_1;
    iVar37 = param_1[4];
    iVar30 = param_1[5];
    if (cVar10 == '\0') {
      if (iVar37 == 0) {
        if (uVar35 < 0xfd) {
          if (((0 < iVar11) && (0 < iVar16)) && (uVar35 != 0)) {
            puVar31 = puVar31 + iVar16;
            uVar5 = ~(ushort)bVar6 & 0xff;
            iVar37 = 0;
            do {
              pbVar32 = pbVar23;
              puVar34 = puVar31 + -iVar16;
              do {
                bVar6 = *(byte *)((int)puVar34 + 1);
                uVar9 = *puVar34;
                puVar26 = puVar34 + 1;
                *pbVar32 = (byte)(uVar35 * ((int)(((byte)*puVar34 & 0x1f) * 0x83a) >> 8) +
                                  (int)(short)(ushort)*pbVar32 * (int)(short)uVar5 >> 8);
                pbVar32[1] = (byte)(uVar35 * ((int)((((uint)uVar9 << 0x15) >> 0x1a) * 0x40d) >> 8) +
                                    (int)(short)(ushort)pbVar32[1] * (int)(short)uVar5 >> 8);
                pbVar32[2] = (byte)(uVar35 * ((int)((uint)(bVar6 >> 3) * 0x83a) >> 8) +
                                    (int)(short)(ushort)pbVar32[2] * (int)(short)uVar5 >> 8);
                pbVar32 = pbVar32 + param_2;
                puVar34 = puVar26;
              } while (puVar31 != puVar26);
              pbVar23 = pbVar23 + iVar28;
              iVar37 = iVar37 + 1;
              puVar31 = (ushort *)((int)puVar31 + iVar29);
            } while (iVar11 != iVar37);
          }
        }
        else if ((0 < iVar11) && (0 < iVar16)) {
          puVar31 = puVar31 + iVar16;
          iVar37 = 0;
          do {
            pbVar32 = pbVar23;
            puVar34 = puVar31 + -iVar16;
            do {
              pbVar32[2] = (byte)((uint)(*(byte *)((int)puVar34 + 1) >> 3) * 0x83a >> 8);
              pbVar32[1] = (byte)((((uint)*puVar34 << 0x15) >> 0x1a) * 0x40d >> 8);
              puVar26 = puVar34 + 1;
              *pbVar32 = (byte)(((byte)*puVar34 & 0x1f) * 0x83a >> 8);
              pbVar32 = pbVar32 + param_2;
              puVar34 = puVar26;
            } while (puVar31 != puVar26);
            iVar37 = iVar37 + 1;
            pbVar23 = pbVar23 + iVar28;
            puVar31 = (ushort *)((int)puVar31 + iVar29);
          } while (iVar11 != iVar37);
        }
      }
      else if (uVar35 < 0xfd) {
        if ((0 < iVar11) && (0 < iVar16)) {
          pbVar32 = (byte *)(iVar16 + iVar37 + -1);
          iVar16 = 0;
          do {
            pbVar25 = (byte *)(iVar37 + -1);
            puVar34 = puVar31;
            pbVar27 = pbVar23;
            do {
              pbVar25 = pbVar25 + 1;
              iVar12 = (int)(short)(ushort)*pbVar25 * (int)(short)(ushort)bVar6 >> 8;
              if (iVar12 != 0) {
                uVar5 = *puVar34;
                uVar9 = ~(ushort)((uint)((int)(short)(ushort)*pbVar25 * (int)(short)(ushort)bVar6)
                                 >> 8) & 0xff;
                bVar4 = *(byte *)((int)puVar34 + 1);
                *pbVar27 = (byte)((uint)(iVar12 * ((int)(((byte)*puVar34 & 0x1f) * 0x83a) >> 8) +
                                        (int)(short)(ushort)*pbVar27 * (int)(short)uVar9) >> 8);
                pbVar27[1] = (byte)((uint)(iVar12 * ((int)((((uint)uVar5 << 0x15) >> 0x1a) * 0x40d)
                                                    >> 8) +
                                          (int)(short)(ushort)pbVar27[1] * (int)(short)uVar9) >> 8);
                pbVar27[2] = (byte)((uint)(iVar12 * ((int)((uint)(bVar4 >> 3) * 0x83a) >> 8) +
                                          (int)(short)(ushort)pbVar27[2] * (int)(short)uVar9) >> 8);
              }
              puVar34 = puVar34 + 1;
              pbVar27 = pbVar27 + param_2;
            } while (pbVar32 != pbVar25);
            pbVar23 = pbVar23 + iVar28;
            puVar31 = (ushort *)((int)puVar31 + iVar29);
            iVar16 = iVar16 + 1;
            iVar37 = iVar37 + iVar30;
            pbVar32 = pbVar32 + iVar30;
          } while (iVar11 != iVar16);
        }
      }
      else if ((0 < iVar11) && (0 < iVar16)) {
        pbVar32 = (byte *)(iVar37 + -1);
        iVar37 = 0;
        do {
          pbVar27 = pbVar23;
          puVar34 = puVar31;
          pbVar25 = pbVar32;
          do {
            while( true ) {
              pbVar25 = pbVar25 + 1;
              uVar35 = (uint)*pbVar25;
              if (uVar35 != 0) break;
code_r0x0c08ab6a:
              pbVar27 = pbVar27 + param_2;
              puVar34 = puVar34 + 1;
              if (pbVar32 + iVar16 == pbVar25) goto code_r0x0c08abea;
            }
            iVar12 = (uint)(*(byte *)((int)puVar34 + 1) >> 3) * 0x83a;
            iVar22 = (((uint)*puVar34 << 0x15) >> 0x1a) * 0x40d;
            iVar20 = ((byte)*puVar34 & 0x1f) * 0x83a;
            if (0xfc < uVar35) {
              *pbVar27 = (byte)((uint)iVar20 >> 8);
              pbVar27[1] = (byte)((uint)iVar22 >> 8);
              pbVar27[2] = (byte)((uint)iVar12 >> 8);
              goto code_r0x0c08ab6a;
            }
            uVar17 = ~uVar35 & 0xff;
            *pbVar27 = (byte)(*pbVar27 * uVar17 + uVar35 * (iVar20 >> 8) >> 8);
            pbVar27[1] = (byte)(pbVar27[1] * uVar17 + uVar35 * (iVar22 >> 8) >> 8);
            pbVar27[2] = (byte)(pbVar27[2] * uVar17 + uVar35 * (iVar12 >> 8) >> 8);
            puVar34 = puVar34 + 1;
            pbVar27 = pbVar27 + param_2;
          } while (pbVar32 + iVar16 != pbVar25);
code_r0x0c08abea:
          iVar37 = iVar37 + 1;
          pbVar23 = pbVar23 + iVar28;
          puVar31 = (ushort *)((int)puVar31 + iVar29);
          pbVar32 = pbVar32 + iVar30;
        } while (iVar11 != iVar37);
      }
    }
    else if ((0 < iVar11) && (0 < iVar16)) {
      uVar17 = ~uVar35 & 0xff;
      puVar34 = puVar31 + iVar16;
      iVar12 = 0;
joined_r0x0c08a760:
      puVar26 = puVar31;
      pbVar32 = pbVar23;
      if (iVar37 == 0) {
        do {
          iVar20 = (int)((((uint)*puVar26 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar22 = (int)((uint)(*(byte *)((int)puVar26 + 1) >> 3) * 0x83a) >> 8;
          iVar1 = (int)(((byte)*puVar26 & 0x1f) * 0x83a) >> 8;
          if (cVar10 == '\x02') {
            uVar36 = (uint)*pbVar32;
            uVar33 = (uint)pbVar32[1];
            uVar14 = (uint)pbVar32[2];
            uVar18 = uVar36 - iVar1 & ~((int)(uVar36 - iVar1) >> 0x1f) & 0xff;
            uVar24 = uVar33 - iVar20 & ~((int)(uVar33 - iVar20) >> 0x1f) & 0xff;
            uVar21 = uVar14 - iVar22 & ~((int)(uVar14 - iVar22) >> 0x1f) & 0xff;
code_r0x0c08a90c:
            if (uVar35 != 0) {
              if (uVar35 < 0xfd) {
                *pbVar32 = (byte)(uVar18 * uVar35 + uVar36 * uVar17 >> 8);
                pbVar32[1] = (byte)(uVar35 * uVar24 + uVar33 * uVar17 >> 8);
                pbVar32[2] = (byte)(uVar35 * uVar21 + uVar14 * uVar17 >> 8);
              }
              else {
                *pbVar32 = (byte)uVar18;
                pbVar32[1] = (byte)uVar24;
                pbVar32[2] = (byte)uVar21;
              }
            }
          }
          else {
            if (cVar10 == '\x03') {
              uVar36 = (uint)*pbVar32;
              uVar33 = (uint)pbVar32[1];
              uVar14 = (uint)pbVar32[2];
              uVar18 = uVar36 * iVar1 * 0x10000 >> 0x18;
              uVar24 = uVar33 * iVar20 * 0x10000 >> 0x18;
              uVar21 = uVar14 * iVar22 * 0x10000 >> 0x18;
              goto code_r0x0c08a90c;
            }
            if (cVar10 == '\x01') {
              uVar36 = (uint)*pbVar32;
              uVar33 = (uint)pbVar32[1];
              uVar18 = iVar1 + uVar36;
              uVar14 = (uint)pbVar32[2];
              uVar24 = iVar20 + uVar33;
              uVar21 = iVar22 + uVar14;
              if (0xfe < uVar18) {
                uVar18 = 0xff;
              }
              if (0xfe < uVar24) {
                uVar24 = 0xff;
              }
              if (0xfe < uVar21) {
                uVar21 = 0xff;
              }
              uVar18 = uVar18 & 0xff;
              uVar24 = uVar24 & 0xff;
              uVar21 = uVar21 & 0xff;
              goto code_r0x0c08a90c;
            }
            FUN_0c0a9fa0(2,0x2cb355a8,0x244,0x2cce0a30,0x2cb35514,cVar10);
          }
          if (puVar34 == puVar26 + 1) goto code_r0x0c08a86e;
          cVar10 = *(char *)((int)param_1 + 0x22);
          puVar26 = puVar26 + 1;
          pbVar32 = pbVar32 + param_2;
        } while( true );
      }
      pbVar32 = (byte *)(iVar37 + -1);
      pbVar25 = pbVar23;
      do {
        pbVar32 = pbVar32 + 1;
        iVar20 = (int)((((uint)*puVar26 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar22 = (int)((uint)(*(byte *)((int)puVar26 + 1) >> 3) * 0x83a) >> 8;
        iVar1 = (int)(((byte)*puVar26 & 0x1f) * 0x83a) >> 8;
        uVar14 = (int)(short)(ushort)*pbVar32 * (int)(short)(ushort)bVar6 >> 8;
        if (cVar10 == '\x02') {
          uVar33 = (uint)*pbVar25;
          uVar38 = (uint)pbVar25[1];
          uVar36 = (uint)pbVar25[2];
          uVar18 = uVar33 - iVar1 & ~((int)(uVar33 - iVar1) >> 0x1f) & 0xff;
          uVar24 = uVar38 - iVar20 & ~((int)(uVar38 - iVar20) >> 0x1f) & 0xff;
          uVar21 = uVar36 - iVar22 & ~((int)(uVar36 - iVar22) >> 0x1f) & 0xff;
code_r0x0c08a81e:
          if (uVar14 != 0) {
            if (uVar14 < 0xfd) {
              uVar13 = ~uVar14 & 0xff;
              pbVar25[2] = (byte)(uVar36 * uVar13 + uVar14 * uVar21 >> 8);
              pbVar25[1] = (byte)(uVar38 * uVar13 + uVar14 * uVar24 >> 8);
              *pbVar25 = (byte)(uVar33 * uVar13 + uVar14 * uVar18 >> 8);
            }
            else {
              *pbVar25 = (byte)uVar18;
              pbVar25[1] = (byte)uVar24;
              pbVar25[2] = (byte)uVar21;
            }
          }
        }
        else {
          if (cVar10 == '\x03') {
            uVar33 = (uint)*pbVar25;
            uVar38 = (uint)pbVar25[1];
            uVar36 = (uint)pbVar25[2];
            uVar18 = iVar1 * uVar33 * 0x10000 >> 0x18;
            uVar24 = iVar20 * uVar38 * 0x10000 >> 0x18;
            uVar21 = iVar22 * uVar36 * 0x10000 >> 0x18;
            goto code_r0x0c08a81e;
          }
          if (cVar10 == '\x01') {
            uVar33 = (uint)*pbVar25;
            uVar38 = (uint)pbVar25[1];
            uVar18 = iVar1 + uVar33;
            uVar36 = (uint)pbVar25[2];
            uVar24 = iVar20 + uVar38;
            uVar21 = iVar22 + uVar36;
            if (0xfe < uVar18) {
              uVar18 = 0xff;
            }
            if (0xfe < uVar24) {
              uVar24 = 0xff;
            }
            if (0xfe < uVar21) {
              uVar21 = 0xff;
            }
            uVar18 = uVar18 & 0xff;
            uVar24 = uVar24 & 0xff;
            uVar21 = uVar21 & 0xff;
            goto code_r0x0c08a81e;
          }
          FUN_0c0a9fa0(2,0x2cb355a8,0x244,0x2cce0a30,0x2cb35514,cVar10);
        }
        if ((byte *)(iVar16 + -1 + iVar37) == pbVar32) goto code_r0x0c08a85c;
        puVar26 = puVar26 + 1;
        pbVar25 = pbVar25 + param_2;
        cVar10 = *(char *)((int)param_1 + 0x22);
      } while( true );
    }
    break;
  default:
    FUN_0c0a9fa0(2,0x2cb355a8,0x112,0x2cce0a48,0x2cb355f8,*(undefined1 *)(param_1 + 8));
  }
  return;
code_r0x0c08a85c:
  iVar37 = iVar37 + iVar30;
code_r0x0c08a86e:
  iVar12 = iVar12 + 1;
  pbVar23 = pbVar23 + iVar28;
  puVar31 = (ushort *)((int)puVar31 + iVar29);
  puVar34 = (ushort *)((int)puVar34 + iVar29);
  if (iVar11 == iVar12) {
    return;
  }
  cVar10 = *(char *)((int)param_1 + 0x22);
  goto joined_r0x0c08a760;
code_r0x0c08accc:
  iStack_30 = iStack_30 + iVar16;
code_r0x0c08acdc:
  iVar30 = iVar30 + 1;
  pbVar23 = pbVar23 + iVar28;
  pbVar32 = pbVar32 + iVar29;
  if (iVar11 == iVar30) {
    return;
  }
  cVar10 = *(char *)((int)param_1 + 0x22);
  goto joined_r0x0c08a984;
}


