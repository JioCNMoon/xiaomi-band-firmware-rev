// FUN_0c152514 @ 0xc152514  (thumb)

void FUN_0c152514(undefined4 *param_1,uint param_2)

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
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  ushort *puVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  ushort *puVar32;
  byte *pbVar33;
  uint uVar34;
  ushort *puVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uStack_38;
  int iStack_30;
  int iStack_2c;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    uVar36 = 3;
    goto code_r0x0c152762;
  case 0x10:
    bVar7 = *(byte *)((int)param_1 + 0x21);
    uVar36 = (uint)bVar7;
    iVar29 = param_1[3];
    pbVar23 = (byte *)*param_1;
    iVar38 = param_1[1];
    iVar10 = param_1[2];
    cVar14 = *(char *)((int)param_1 + 0x22);
    pbVar33 = (byte *)param_1[6];
    iVar30 = param_1[7];
    iStack_30 = param_1[4];
    iVar15 = param_1[5];
    if (cVar14 == '\0') {
      if (iStack_30 == 0) {
        if (uVar36 < 0xfd) {
          if ((0 < iVar10) && (0 < iVar38)) {
            pbVar28 = pbVar33 + iVar38 * 4;
            iVar38 = 0;
            pbVar25 = pbVar23;
            pbVar27 = pbVar33;
            do {
              do {
                iVar15 = (int)(short)(ushort)pbVar33[3] * (int)(short)(ushort)bVar7 >> 8;
                if (iVar15 != 0) {
                  uVar5 = ~(ushort)((uint)((int)(short)(ushort)pbVar33[3] *
                                          (int)(short)(ushort)bVar7) >> 8) & 0xff;
                  *pbVar23 = (byte)(iVar15 * (uint)*pbVar33 +
                                    (int)(short)(ushort)*pbVar23 * (int)(short)uVar5 >> 8);
                  pbVar23[1] = (byte)(iVar15 * (uint)pbVar33[1] +
                                      (int)(short)(ushort)pbVar23[1] * (int)(short)uVar5 >> 8);
                  pbVar23[2] = (byte)(iVar15 * (uint)pbVar33[2] +
                                      (int)(short)(ushort)pbVar23[2] * (int)(short)uVar5 >> 8);
                }
                pbVar33 = pbVar33 + 4;
                pbVar23 = pbVar23 + param_2;
              } while (pbVar28 != pbVar33);
              pbVar23 = pbVar25 + iVar29;
              iVar38 = iVar38 + 1;
              pbVar33 = pbVar27 + iVar30;
              pbVar28 = pbVar28 + iVar30;
              pbVar25 = pbVar23;
              pbVar27 = pbVar33;
            } while (iVar10 != iVar38);
          }
        }
        else if ((0 < iVar10) && (0 < iVar38)) {
          pbVar28 = pbVar33 + iVar38 * 4;
          iVar38 = 0;
          pbVar25 = pbVar23;
          pbVar27 = pbVar33;
          do {
            do {
              uVar36 = (uint)pbVar33[3];
              if (uVar36 != 0) {
                if (uVar36 < 0xfd) {
                  sVar8 = (short)(~uVar36 & 0xff);
                  *pbVar23 = (byte)((uint)*pbVar23 * (~uVar36 & 0xff) +
                                    (int)(short)(ushort)*pbVar33 * (int)(short)(ushort)pbVar33[3] >>
                                   8);
                  pbVar23[1] = (byte)(pbVar33[1] * uVar36 +
                                      (int)(short)(ushort)pbVar23[1] * (int)sVar8 >> 8);
                  pbVar23[2] = (byte)(pbVar33[2] * uVar36 +
                                      (int)(short)(ushort)pbVar23[2] * (int)sVar8 >> 8);
                }
                else {
                  *pbVar23 = *pbVar33;
                  pbVar23[1] = pbVar33[1];
                  pbVar23[2] = pbVar33[2];
                }
              }
              pbVar23 = pbVar23 + param_2;
              pbVar33 = pbVar33 + 4;
            } while (pbVar28 != pbVar33);
            iVar38 = iVar38 + 1;
            pbVar23 = pbVar25 + iVar29;
            pbVar33 = pbVar27 + iVar30;
            pbVar28 = pbVar28 + iVar30;
            pbVar25 = pbVar23;
            pbVar27 = pbVar33;
          } while (iVar10 != iVar38);
        }
      }
      else if (uVar36 < 0xfd) {
        if ((0 < iVar10) && (0 < iVar38)) {
          pbVar25 = (byte *)(iVar38 + iStack_30 + -1);
          iVar38 = 0;
          do {
            pbVar27 = (byte *)(iStack_30 + -1);
            pbVar28 = pbVar23;
            pbVar18 = pbVar33;
            do {
              pbVar27 = pbVar27 + 1;
              iVar31 = uVar36 * (int)(short)(ushort)pbVar18[3] * (int)(short)(ushort)*pbVar27;
              iVar11 = iVar31 >> 0x10;
              if (iVar11 != 0) {
                uVar5 = ~(ushort)((uint)iVar31 >> 0x10) & 0xff;
                *pbVar28 = (byte)(iVar11 * (uint)*pbVar18 +
                                  (int)(short)(ushort)*pbVar28 * (int)(short)uVar5 >> 8);
                pbVar28[1] = (byte)(iVar11 * (uint)pbVar18[1] +
                                    (int)(short)(ushort)pbVar28[1] * (int)(short)uVar5 >> 8);
                pbVar28[2] = (byte)(iVar11 * (uint)pbVar18[2] +
                                    (int)(short)(ushort)pbVar28[2] * (int)(short)uVar5 >> 8);
              }
              pbVar18 = pbVar18 + 4;
              pbVar28 = pbVar28 + param_2;
            } while (pbVar25 != pbVar27);
            pbVar23 = pbVar23 + iVar29;
            iVar38 = iVar38 + 1;
            pbVar33 = pbVar33 + iVar30;
            iStack_30 = iStack_30 + iVar15;
            pbVar25 = pbVar25 + iVar15;
          } while (iVar10 != iVar38);
        }
      }
      else if ((0 < iVar10) && (0 < iVar38)) {
        pbVar25 = pbVar33 + iVar38 * 4;
        iVar38 = 0;
        do {
          pbVar27 = (byte *)(iStack_30 + -1);
          pbVar28 = pbVar23;
          pbVar18 = pbVar33;
          do {
            while( true ) {
              pbVar27 = pbVar27 + 1;
              uVar36 = (int)(short)(ushort)pbVar18[3] * (int)(short)(ushort)*pbVar27 >> 8;
              if (uVar36 != 0) break;
code_r0x0c1528d2:
              pbVar18 = pbVar18 + 4;
              pbVar28 = pbVar28 + param_2;
              if (pbVar25 == pbVar18) goto code_r0x0c15292c;
            }
            if (0xfc < uVar36) {
              *pbVar28 = *pbVar18;
              pbVar28[1] = pbVar18[1];
              pbVar28[2] = pbVar18[2];
              goto code_r0x0c1528d2;
            }
            sVar8 = (short)(~uVar36 & 0xff);
            *pbVar28 = (byte)((uint)*pbVar28 * (~uVar36 & 0xff) + uVar36 * *pbVar18 >> 8);
            pbVar28[1] = (byte)(uVar36 * pbVar18[1] + (int)(short)(ushort)pbVar28[1] * (int)sVar8 >>
                               8);
            pbVar2 = pbVar18 + 2;
            pbVar18 = pbVar18 + 4;
            pbVar28[2] = (byte)(uVar36 * *pbVar2 + (int)(short)(ushort)pbVar28[2] * (int)sVar8 >> 8)
            ;
            pbVar28 = pbVar28 + param_2;
          } while (pbVar25 != pbVar18);
code_r0x0c15292c:
          pbVar23 = pbVar23 + iVar29;
          iVar38 = iVar38 + 1;
          pbVar33 = pbVar33 + iVar30;
          pbVar25 = pbVar25 + iVar30;
          iStack_30 = iStack_30 + iVar15;
        } while (iVar10 != iVar38);
      }
    }
    else if ((0 < iVar10) && (0 < iVar38)) {
      iVar31 = 0;
joined_r0x0c1527c0:
      if (iStack_30 == 0) {
        iVar11 = 0;
        pbVar25 = pbVar33;
        pbVar27 = pbVar23;
        do {
          bVar4 = *pbVar25;
          bVar6 = pbVar25[1];
          bVar3 = pbVar25[2];
          uVar16 = (int)(short)(ushort)pbVar25[3] * (int)(short)(ushort)bVar7 >> 8;
          if (cVar14 == '\x02') {
            uVar34 = (uint)pbVar27[1];
            uVar37 = (uint)*pbVar27;
            uVar17 = uVar34 - bVar6;
            uVar24 = (uint)pbVar27[2];
            uVar13 = uVar37 - bVar4;
            uVar20 = uVar24 - bVar3;
            uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
            uVar17 = uVar17 & ~((int)uVar17 >> 0x1f) & 0xff;
            uVar20 = uVar20 & ~((int)uVar20 >> 0x1f) & 0xff;
code_r0x0c152b88:
            if (uVar16 != 0) {
              if (uVar16 < 0xfd) {
                uVar39 = ~uVar16 & 0xff;
                *pbVar27 = (byte)(uVar16 * uVar13 + uVar37 * uVar39 >> 8);
                pbVar27[1] = (byte)(uVar16 * uVar17 + uVar34 * uVar39 >> 8);
                pbVar27[2] = (byte)(uVar16 * uVar20 + uVar24 * uVar39 >> 8);
              }
              else {
                *pbVar27 = (byte)uVar13;
                pbVar27[1] = (byte)uVar17;
                pbVar27[2] = (byte)uVar20;
              }
            }
          }
          else {
            if (cVar14 == '\x03') {
              uVar34 = (uint)pbVar27[1];
              uVar37 = (uint)*pbVar27;
              uVar24 = (uint)pbVar27[2];
              uVar13 = (uint)((int)(short)(ushort)*pbVar27 * (int)(short)(ushort)bVar4) >> 8;
              uVar17 = (uint)((int)(short)(ushort)pbVar27[1] * (int)(short)(ushort)bVar6) >> 8;
              uVar20 = (uint)((int)(short)(ushort)pbVar27[2] * (int)(short)(ushort)bVar3) >> 8;
              goto code_r0x0c152b88;
            }
            if (cVar14 == '\x01') {
              uVar37 = (uint)*pbVar27;
              uVar34 = (uint)pbVar27[1];
              uVar13 = bVar4 + uVar37;
              uVar17 = bVar6 + uVar34;
              uVar24 = (uint)pbVar27[2];
              uVar20 = bVar3 + uVar24;
              if (0xfe < uVar13) {
                uVar13 = 0xff;
              }
              if (0xfe < uVar17) {
                uVar17 = 0xff;
              }
              if (0xfe < uVar20) {
                uVar20 = 0xff;
              }
              uVar13 = uVar13 & 0xff;
              uVar17 = uVar17 & 0xff;
              uVar20 = uVar20 & 0xff;
              goto code_r0x0c152b88;
            }
            FUN_0c175ce8(2,0x2cbdb358,0x244,0x2cd816e0,0x2cbdb2c4,cVar14);
          }
          iVar11 = iVar11 + 1;
          pbVar25 = pbVar25 + 4;
          pbVar27 = pbVar27 + param_2;
          if (iVar38 == iVar11) goto code_r0x0c152b06;
          cVar14 = *(char *)((int)param_1 + 0x22);
        } while( true );
      }
      iVar11 = 0;
      iVar19 = 0;
      pbVar25 = pbVar33;
      pbVar27 = pbVar23;
      do {
        bVar6 = *pbVar25;
        uVar16 = uVar36 * (int)(short)(ushort)*(byte *)(iStack_30 + iVar11) *
                          (int)(short)(ushort)pbVar25[3];
        bVar4 = pbVar25[2];
        bVar3 = pbVar25[1];
        iVar21 = (int)uVar16 >> 0x10;
        if (cVar14 == '\x02') {
          uVar24 = (uint)*pbVar27;
          uVar37 = (uint)pbVar27[1];
          uVar17 = uVar24 - bVar6;
          uVar34 = (uint)pbVar27[2];
          uVar20 = uVar37 - bVar3;
          uVar13 = uVar34 - bVar4;
          uVar17 = uVar17 & ~((int)uVar17 >> 0x1f) & 0xff;
          uVar20 = uVar20 & ~((int)uVar20 >> 0x1f) & 0xff;
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
code_r0x0c15284e:
          if (iVar21 != 0) {
            if (iVar21 == 0xfd) {
              *pbVar27 = (byte)uVar17;
              pbVar27[1] = (byte)uVar20;
              pbVar27[2] = (byte)uVar13;
            }
            else {
              uVar16 = ~(uVar16 >> 0x10) & 0xff;
              *pbVar27 = (byte)(uVar24 * uVar16 + iVar21 * uVar17 >> 8);
              pbVar27[1] = (byte)(uVar37 * uVar16 + iVar21 * uVar20 >> 8);
              pbVar27[2] = (byte)(uVar34 * uVar16 + iVar21 * uVar13 >> 8);
            }
          }
        }
        else {
          if (cVar14 == '\x03') {
            uVar24 = (uint)*pbVar27;
            uVar37 = (uint)pbVar27[1];
            uVar34 = (uint)pbVar27[2];
            uVar17 = (uint)((int)(short)(ushort)bVar6 * (int)(short)(ushort)*pbVar27) >> 8;
            uVar20 = (uint)((int)(short)(ushort)bVar3 * (int)(short)(ushort)pbVar27[1]) >> 8;
            uVar13 = (uint)((int)(short)(ushort)bVar4 * (int)(short)(ushort)pbVar27[2]) >> 8;
            goto code_r0x0c15284e;
          }
          if (cVar14 == '\x01') {
            uVar24 = (uint)*pbVar27;
            uVar37 = (uint)pbVar27[1];
            uVar17 = bVar6 + uVar24;
            uVar34 = (uint)pbVar27[2];
            uVar20 = bVar3 + uVar37;
            uVar13 = bVar4 + uVar34;
            if (0xfe < uVar17) {
              uVar17 = 0xff;
            }
            if (0xfe < uVar20) {
              uVar20 = 0xff;
            }
            if (0xfe < uVar13) {
              uVar13 = 0xff;
            }
            uVar17 = uVar17 & 0xff;
            uVar20 = uVar20 & 0xff;
            uVar13 = uVar13 & 0xff;
            goto code_r0x0c15284e;
          }
          FUN_0c175ce8(2,0x2cbdb358,0x244,0x2cd816e0,0x2cbdb2c4,cVar14);
        }
        iVar19 = iVar19 + 1;
        iVar11 = iVar11 + param_2;
        pbVar25 = pbVar25 + 4;
        pbVar27 = pbVar27 + param_2;
        if (iVar38 == iVar19) goto code_r0x0c152af6;
        cVar14 = *(char *)((int)param_1 + 0x22);
      } while( true );
    }
    break;
  case 0x11:
    uVar36 = 4;
code_r0x0c152762:
    param_2 = param_2 & 0xff;
    iVar29 = param_1[2];
    iVar30 = param_1[1] * param_2;
    iVar38 = param_1[3];
    pbVar23 = (byte *)param_1[6];
    iVar10 = param_1[7];
    cVar14 = *(char *)((int)param_1 + 0x22);
    iStack_2c = param_1[4];
    iVar15 = param_1[5];
    bVar7 = *(byte *)((int)param_1 + 0x21);
    uVar16 = (uint)bVar7;
    pbVar33 = (byte *)*param_1;
    if (cVar14 == '\0') {
      if (iStack_2c == 0) {
        if (uVar16 < 0xfd) {
          if ((0 < iVar29) && (0 < iVar30)) {
            if (uVar16 == 0) {
              iVar38 = 0;
              do {
                iVar10 = 0;
                do {
                  iVar10 = iVar10 + param_2;
                } while (iVar30 - iVar10 != 0 && iVar10 <= iVar30);
                iVar38 = iVar38 + 1;
              } while (iVar29 != iVar38);
            }
            else {
              iVar15 = 0;
              do {
                iVar31 = 0;
                pbVar25 = pbVar23;
                pbVar27 = pbVar33;
                do {
                  sVar8 = (short)(~uVar16 & 0xff);
                  *pbVar27 = (byte)(*pbVar25 * uVar16 + (int)(short)(ushort)*pbVar27 * (int)sVar8 >>
                                   8);
                  pbVar27[1] = (byte)((uint)pbVar27[1] * (~uVar16 & 0xff) +
                                      (int)(short)(ushort)pbVar25[1] * (int)(short)(ushort)bVar7 >>
                                     8);
                  iVar31 = iVar31 + param_2;
                  pbVar27[2] = (byte)(pbVar25[2] * uVar16 +
                                      (int)(short)(ushort)pbVar27[2] * (int)sVar8 >> 8);
                  pbVar25 = pbVar25 + uVar36;
                  pbVar27 = pbVar27 + param_2;
                } while (iVar31 < iVar30);
                pbVar33 = pbVar33 + iVar38;
                iVar15 = iVar15 + 1;
                pbVar23 = pbVar23 + iVar10;
              } while (iVar29 != iVar15);
            }
          }
        }
        else if (param_2 == uVar36) {
          if (0 < iVar29) {
            iVar15 = 0;
            do {
              iVar15 = iVar15 + 1;
              FUN_0c17a1e8(pbVar33,pbVar23,iVar30);
              pbVar33 = pbVar33 + iVar38;
              pbVar23 = pbVar23 + iVar10;
            } while (iVar29 != iVar15);
          }
        }
        else if ((0 < iVar29) && (0 < iVar30)) {
          iVar15 = 0;
          do {
            iVar31 = 0;
            pbVar25 = pbVar23;
            pbVar27 = pbVar33;
            do {
              iVar31 = iVar31 + param_2;
              *pbVar27 = *pbVar25;
              pbVar27[1] = pbVar25[1];
              pbVar28 = pbVar25 + 2;
              pbVar25 = pbVar25 + uVar36;
              pbVar27[2] = *pbVar28;
              pbVar27 = pbVar27 + param_2;
            } while (iVar30 - iVar31 != 0 && iVar31 <= iVar30);
            iVar15 = iVar15 + 1;
            pbVar33 = pbVar33 + iVar38;
            pbVar23 = pbVar23 + iVar10;
          } while (iVar29 != iVar15);
        }
      }
      else if (uVar16 < 0xfd) {
        if ((0 < iVar29) && (0 < iVar30)) {
          iVar31 = 0;
          do {
            iVar11 = 0;
            pbVar25 = (byte *)(iStack_2c + -1);
            pbVar27 = pbVar33;
            pbVar28 = pbVar23;
            do {
              pbVar25 = pbVar25 + 1;
              iVar11 = iVar11 + param_2;
              iVar19 = (int)(short)(ushort)*pbVar25 * (int)(short)(ushort)bVar7;
              iVar21 = iVar19 >> 8;
              if (iVar21 != 0) {
                uVar5 = ~(ushort)((uint)iVar19 >> 8) & 0xff;
                *pbVar27 = (byte)(iVar21 * (uint)*pbVar28 +
                                  (int)(short)(ushort)*pbVar27 * (int)(short)uVar5 >> 8);
                pbVar27[1] = (byte)(iVar21 * (uint)pbVar28[1] +
                                    (int)(short)(ushort)pbVar27[1] * (int)(short)uVar5 >> 8);
                pbVar27[2] = (byte)(iVar21 * (uint)pbVar28[2] +
                                    (int)(short)(ushort)pbVar27[2] * (int)(short)uVar5 >> 8);
              }
              pbVar28 = pbVar28 + uVar36;
              pbVar27 = pbVar27 + param_2;
            } while (iVar11 < iVar30);
            pbVar33 = pbVar33 + iVar38;
            pbVar23 = pbVar23 + iVar10;
            iVar31 = iVar31 + 1;
            iStack_2c = iStack_2c + iVar15;
          } while (iVar29 != iVar31);
          return;
        }
      }
      else if (0 < iVar29) {
        iVar31 = 0;
        do {
          if (0 < iVar30) {
            iVar11 = 0;
            pbVar25 = (byte *)(iStack_2c + -1);
            pbVar27 = pbVar23;
            pbVar28 = pbVar33;
            do {
              pbVar25 = pbVar25 + 1;
              uVar16 = (uint)*pbVar25;
              if (uVar16 != 0) {
                if (uVar16 < 0xfd) {
                  sVar8 = (short)(~uVar16 & 0xff);
                  *pbVar28 = (byte)((uint)*pbVar28 * (~uVar16 & 0xff) +
                                    (int)(short)(ushort)*pbVar27 * (int)(short)(ushort)*pbVar25 >> 8
                                   );
                  pbVar28[1] = (byte)(pbVar27[1] * uVar16 +
                                      (int)(short)(ushort)pbVar28[1] * (int)sVar8 >> 8);
                  pbVar28[2] = (byte)(pbVar27[2] * uVar16 +
                                      (int)(short)(ushort)pbVar28[2] * (int)sVar8 >> 8);
                }
                else {
                  *pbVar28 = *pbVar27;
                  pbVar28[1] = pbVar27[1];
                  pbVar28[2] = pbVar27[2];
                }
              }
              iVar11 = iVar11 + param_2;
              pbVar28 = pbVar28 + param_2;
              pbVar27 = pbVar27 + uVar36;
            } while (iVar30 - iVar11 != 0 && iVar11 <= iVar30);
          }
          iVar31 = iVar31 + 1;
          pbVar33 = pbVar33 + iVar38;
          pbVar23 = pbVar23 + iVar10;
          iStack_2c = iStack_2c + iVar15;
        } while (iVar29 != iVar31);
      }
    }
    else if ((0 < iVar29) && (0 < iVar30)) {
      uVar13 = ~uVar16 & 0xff;
      iVar31 = 0;
joined_r0x0c151c74:
      if (iStack_2c == 0) {
        uVar20 = (uint)pbVar23[2];
        uStack_38 = (uint)pbVar23[1];
        uVar17 = (uint)*pbVar23;
        iVar11 = 0;
        pbVar25 = pbVar33;
        pbVar27 = pbVar23;
        iVar19 = 0;
        if (cVar14 == '\x02') goto LAB_0c151de0;
        do {
          if (cVar14 == '\x03') {
            uVar37 = (uint)*pbVar25;
            uVar34 = (uint)pbVar25[1];
            uVar24 = (uint)pbVar25[2];
            uStack_38 = (uint)((int)(short)(ushort)pbVar25[1] * (int)(short)uStack_38) >> 8;
            uVar17 = (uint)((int)(short)(ushort)*pbVar25 * (int)(short)uVar17) >> 8;
            uVar20 = (uint)((int)(short)(ushort)pbVar25[2] * (int)(short)uVar20) >> 8;
            goto LAB_0c151dae;
          }
          if (cVar14 == '\x01') {
            uVar37 = (uint)*pbVar25;
            uVar34 = (uint)pbVar25[1];
            uVar17 = uVar17 + uVar37;
            uVar24 = (uint)pbVar25[2];
            uStack_38 = uStack_38 + uVar34;
            uVar20 = uVar20 + uVar24;
            if (0xfe < uVar17) {
              uVar17 = 0xff;
            }
            if (0xfe < uStack_38) {
              uStack_38 = 0xff;
            }
            if (0xfe < uVar20) {
              uVar20 = 0xff;
            }
            uStack_38 = uStack_38 & 0xff;
            uVar17 = uVar17 & 0xff;
            uVar20 = uVar20 & 0xff;
            goto LAB_0c151dae;
          }
          FUN_0c175ce8(2,0x2cbdb358,0x244,0x2cd816e0,0x2cbdb2c4,cVar14);
          while( true ) {
            iVar11 = iVar11 + param_2;
            if (iVar30 <= iVar11) goto LAB_0c151d3c;
            pbVar27 = pbVar27 + uVar36;
            pbVar25 = pbVar25 + param_2;
            uVar20 = (uint)pbVar27[2];
            cVar14 = *(char *)((int)param_1 + 0x22);
            uVar17 = (uint)*pbVar27;
            uStack_38 = (uint)pbVar27[1];
            iVar19 = iVar11;
            if (cVar14 != '\x02') break;
LAB_0c151de0:
            uVar37 = (uint)*pbVar25;
            uVar34 = (uint)pbVar25[1];
            uVar24 = (uint)pbVar25[2];
            uStack_38 = uVar34 - uStack_38 & ~((int)(uVar34 - uStack_38) >> 0x1f) & 0xff;
            uVar17 = uVar37 - uVar17 & ~((int)(uVar37 - uVar17) >> 0x1f) & 0xff;
            uVar20 = uVar24 - uVar20 & ~((int)(uVar24 - uVar20) >> 0x1f) & 0xff;
            iVar11 = iVar19;
LAB_0c151dae:
            if (uVar16 != 0) {
              if (uVar16 < 0xfd) {
                *pbVar25 = (byte)(uVar17 * uVar16 + uVar13 * uVar37 >> 8);
                pbVar25[1] = (byte)(uVar16 * uStack_38 + uVar13 * uVar34 >> 8);
                pbVar25[2] = (byte)(uVar16 * uVar20 + uVar13 * uVar24 >> 8);
              }
              else {
                *pbVar25 = (byte)uVar17;
                pbVar25[1] = (byte)uStack_38;
                pbVar25[2] = (byte)uVar20;
              }
            }
          }
        } while( true );
      }
      iVar11 = 0;
      pbVar25 = pbVar33;
      pbVar27 = pbVar23;
      do {
        bVar4 = pbVar27[2];
        bVar3 = pbVar27[1];
        bVar6 = *pbVar27;
        uVar17 = (int)(short)(ushort)*(byte *)(iStack_2c + iVar11) * (int)(short)(ushort)bVar7 >> 8;
        if (cVar14 == '\x02') {
          uVar37 = (uint)*pbVar25;
          uVar12 = (uint)pbVar25[1];
          uVar24 = uVar37 - bVar6;
          uVar39 = (uint)pbVar25[2];
          uVar34 = uVar12 - bVar3;
          uVar20 = uVar39 - bVar4;
          uVar24 = uVar24 & ~((int)uVar24 >> 0x1f) & 0xff;
          uVar34 = uVar34 & ~((int)uVar34 >> 0x1f) & 0xff;
          uVar20 = uVar20 & ~((int)uVar20 >> 0x1f) & 0xff;
LAB_0c151cee:
          if (uVar17 != 0) {
            if (uVar17 < 0xfd) {
              uVar22 = ~uVar17 & 0xff;
              pbVar25[2] = (byte)(uVar39 * uVar22 + uVar17 * uVar20 >> 8);
              *pbVar25 = (byte)(uVar37 * uVar22 + uVar17 * uVar24 >> 8);
              pbVar25[1] = (byte)(uVar12 * uVar22 + uVar17 * uVar34 >> 8);
            }
            else {
              *pbVar25 = (byte)uVar24;
              pbVar25[1] = (byte)uVar34;
              pbVar25[2] = (byte)uVar20;
            }
          }
        }
        else {
          if (cVar14 == '\x03') {
            uVar37 = (uint)*pbVar25;
            uVar12 = (uint)pbVar25[1];
            uVar39 = (uint)pbVar25[2];
            uVar24 = (uint)((int)(short)(ushort)bVar6 * (int)(short)(ushort)*pbVar25) >> 8;
            uVar34 = (uint)((int)(short)(ushort)bVar3 * (int)(short)(ushort)pbVar25[1]) >> 8;
            uVar20 = (uint)((int)(short)(ushort)bVar4 * (int)(short)(ushort)pbVar25[2]) >> 8;
            goto LAB_0c151cee;
          }
          if (cVar14 == '\x01') {
            uVar37 = (uint)*pbVar25;
            uVar12 = (uint)pbVar25[1];
            uVar24 = bVar6 + uVar37;
            uVar39 = (uint)pbVar25[2];
            uVar34 = bVar3 + uVar12;
            uVar20 = bVar4 + uVar39;
            if (0xfe < uVar24) {
              uVar24 = 0xff;
            }
            if (0xfe < uVar34) {
              uVar34 = 0xff;
            }
            if (0xfe < uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = uVar24 & 0xff;
            uVar34 = uVar34 & 0xff;
            uVar20 = uVar20 & 0xff;
            goto LAB_0c151cee;
          }
          FUN_0c175ce8(2,0x2cbdb358,0x244,0x2cd816e0,0x2cbdb2c4,cVar14);
        }
        if (iVar30 <= (int)(iVar11 + param_2)) goto LAB_0c151d2c;
        iVar11 = iVar11 + param_2;
        pbVar27 = pbVar27 + uVar36;
        pbVar25 = pbVar25 + param_2;
        cVar14 = *(char *)((int)param_1 + 0x22);
      } while( true );
    }
    return;
  case 0x12:
    iVar29 = param_1[3];
    iVar15 = param_1[1];
    iVar10 = param_1[2];
    puVar32 = (ushort *)param_1[6];
    cVar14 = *(char *)((int)param_1 + 0x22);
    iVar30 = param_1[7];
    bVar7 = *(byte *)((int)param_1 + 0x21);
    uVar36 = (uint)bVar7;
    pbVar23 = (byte *)*param_1;
    iVar38 = param_1[4];
    iVar31 = param_1[5];
    if (cVar14 == '\0') {
      if (iVar38 == 0) {
        if (uVar36 < 0xfd) {
          if (((0 < iVar10) && (0 < iVar15)) && (uVar36 != 0)) {
            puVar32 = puVar32 + iVar15;
            uVar5 = ~(ushort)bVar7 & 0xff;
            iVar38 = 0;
            do {
              pbVar33 = pbVar23;
              puVar35 = puVar32 + -iVar15;
              do {
                bVar7 = *(byte *)((int)puVar35 + 1);
                uVar9 = *puVar35;
                puVar26 = puVar35 + 1;
                *pbVar33 = (byte)(uVar36 * ((int)(((byte)*puVar35 & 0x1f) * 0x83a) >> 8) +
                                  (int)(short)(ushort)*pbVar33 * (int)(short)uVar5 >> 8);
                pbVar33[1] = (byte)(uVar36 * ((int)((((uint)uVar9 << 0x15) >> 0x1a) * 0x40d) >> 8) +
                                    (int)(short)(ushort)pbVar33[1] * (int)(short)uVar5 >> 8);
                pbVar33[2] = (byte)(uVar36 * ((int)((uint)(bVar7 >> 3) * 0x83a) >> 8) +
                                    (int)(short)(ushort)pbVar33[2] * (int)(short)uVar5 >> 8);
                pbVar33 = pbVar33 + param_2;
                puVar35 = puVar26;
              } while (puVar32 != puVar26);
              pbVar23 = pbVar23 + iVar29;
              iVar38 = iVar38 + 1;
              puVar32 = (ushort *)((int)puVar32 + iVar30);
            } while (iVar10 != iVar38);
          }
        }
        else if ((0 < iVar10) && (0 < iVar15)) {
          puVar32 = puVar32 + iVar15;
          iVar38 = 0;
          do {
            pbVar33 = pbVar23;
            puVar35 = puVar32 + -iVar15;
            do {
              pbVar33[2] = (byte)((uint)(*(byte *)((int)puVar35 + 1) >> 3) * 0x83a >> 8);
              pbVar33[1] = (byte)((((uint)*puVar35 << 0x15) >> 0x1a) * 0x40d >> 8);
              puVar26 = puVar35 + 1;
              *pbVar33 = (byte)(((byte)*puVar35 & 0x1f) * 0x83a >> 8);
              pbVar33 = pbVar33 + param_2;
              puVar35 = puVar26;
            } while (puVar32 != puVar26);
            iVar38 = iVar38 + 1;
            pbVar23 = pbVar23 + iVar29;
            puVar32 = (ushort *)((int)puVar32 + iVar30);
          } while (iVar10 != iVar38);
        }
      }
      else if (uVar36 < 0xfd) {
        if ((0 < iVar10) && (0 < iVar15)) {
          pbVar33 = (byte *)(iVar15 + iVar38 + -1);
          iVar15 = 0;
          do {
            pbVar25 = (byte *)(iVar38 + -1);
            puVar35 = puVar32;
            pbVar27 = pbVar23;
            do {
              pbVar25 = pbVar25 + 1;
              iVar11 = (int)(short)(ushort)*pbVar25 * (int)(short)(ushort)bVar7 >> 8;
              if (iVar11 != 0) {
                uVar5 = *puVar35;
                uVar9 = ~(ushort)((uint)((int)(short)(ushort)*pbVar25 * (int)(short)(ushort)bVar7)
                                 >> 8) & 0xff;
                bVar4 = *(byte *)((int)puVar35 + 1);
                *pbVar27 = (byte)((uint)(iVar11 * ((int)(((byte)*puVar35 & 0x1f) * 0x83a) >> 8) +
                                        (int)(short)(ushort)*pbVar27 * (int)(short)uVar9) >> 8);
                pbVar27[1] = (byte)((uint)(iVar11 * ((int)((((uint)uVar5 << 0x15) >> 0x1a) * 0x40d)
                                                    >> 8) +
                                          (int)(short)(ushort)pbVar27[1] * (int)(short)uVar9) >> 8);
                pbVar27[2] = (byte)((uint)(iVar11 * ((int)((uint)(bVar4 >> 3) * 0x83a) >> 8) +
                                          (int)(short)(ushort)pbVar27[2] * (int)(short)uVar9) >> 8);
              }
              puVar35 = puVar35 + 1;
              pbVar27 = pbVar27 + param_2;
            } while (pbVar33 != pbVar25);
            pbVar23 = pbVar23 + iVar29;
            puVar32 = (ushort *)((int)puVar32 + iVar30);
            iVar15 = iVar15 + 1;
            iVar38 = iVar38 + iVar31;
            pbVar33 = pbVar33 + iVar31;
          } while (iVar10 != iVar15);
        }
      }
      else if ((0 < iVar10) && (0 < iVar15)) {
        pbVar33 = (byte *)(iVar38 + -1);
        iVar38 = 0;
        do {
          pbVar27 = pbVar23;
          puVar35 = puVar32;
          pbVar25 = pbVar33;
          do {
            while( true ) {
              pbVar25 = pbVar25 + 1;
              uVar36 = (uint)*pbVar25;
              if (uVar36 != 0) break;
code_r0x0c152994:
              pbVar27 = pbVar27 + param_2;
              puVar35 = puVar35 + 1;
              if (pbVar33 + iVar15 == pbVar25) goto code_r0x0c152a14;
            }
            iVar11 = (uint)(*(byte *)((int)puVar35 + 1) >> 3) * 0x83a;
            iVar21 = (((uint)*puVar35 << 0x15) >> 0x1a) * 0x40d;
            iVar19 = ((byte)*puVar35 & 0x1f) * 0x83a;
            if (0xfc < uVar36) {
              *pbVar27 = (byte)((uint)iVar19 >> 8);
              pbVar27[1] = (byte)((uint)iVar21 >> 8);
              pbVar27[2] = (byte)((uint)iVar11 >> 8);
              goto code_r0x0c152994;
            }
            uVar16 = ~uVar36 & 0xff;
            *pbVar27 = (byte)(*pbVar27 * uVar16 + uVar36 * (iVar19 >> 8) >> 8);
            pbVar27[1] = (byte)(pbVar27[1] * uVar16 + uVar36 * (iVar21 >> 8) >> 8);
            pbVar27[2] = (byte)(pbVar27[2] * uVar16 + uVar36 * (iVar11 >> 8) >> 8);
            puVar35 = puVar35 + 1;
            pbVar27 = pbVar27 + param_2;
          } while (pbVar33 + iVar15 != pbVar25);
code_r0x0c152a14:
          iVar38 = iVar38 + 1;
          pbVar23 = pbVar23 + iVar29;
          puVar32 = (ushort *)((int)puVar32 + iVar30);
          pbVar33 = pbVar33 + iVar31;
        } while (iVar10 != iVar38);
      }
    }
    else if ((0 < iVar10) && (0 < iVar15)) {
      uVar16 = ~uVar36 & 0xff;
      puVar35 = puVar32 + iVar15;
      iVar11 = 0;
joined_r0x0c152594:
      puVar26 = puVar32;
      pbVar33 = pbVar23;
      if (iVar38 == 0) {
        do {
          iVar19 = (int)((((uint)*puVar26 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar21 = (int)((uint)(*(byte *)((int)puVar26 + 1) >> 3) * 0x83a) >> 8;
          iVar1 = (int)(((byte)*puVar26 & 0x1f) * 0x83a) >> 8;
          if (cVar14 == '\x02') {
            uVar37 = (uint)*pbVar33;
            uVar34 = (uint)pbVar33[1];
            uVar13 = (uint)pbVar33[2];
            uVar17 = uVar37 - iVar1 & ~((int)(uVar37 - iVar1) >> 0x1f) & 0xff;
            uVar24 = uVar34 - iVar19 & ~((int)(uVar34 - iVar19) >> 0x1f) & 0xff;
            uVar20 = uVar13 - iVar21 & ~((int)(uVar13 - iVar21) >> 0x1f) & 0xff;
code_r0x0c152742:
            if (uVar36 != 0) {
              if (uVar36 < 0xfd) {
                *pbVar33 = (byte)(uVar17 * uVar36 + uVar37 * uVar16 >> 8);
                pbVar33[1] = (byte)(uVar36 * uVar24 + uVar34 * uVar16 >> 8);
                pbVar33[2] = (byte)(uVar36 * uVar20 + uVar13 * uVar16 >> 8);
              }
              else {
                *pbVar33 = (byte)uVar17;
                pbVar33[1] = (byte)uVar24;
                pbVar33[2] = (byte)uVar20;
              }
            }
          }
          else {
            if (cVar14 == '\x03') {
              uVar37 = (uint)*pbVar33;
              uVar34 = (uint)pbVar33[1];
              uVar13 = (uint)pbVar33[2];
              uVar17 = uVar37 * iVar1 * 0x10000 >> 0x18;
              uVar24 = uVar34 * iVar19 * 0x10000 >> 0x18;
              uVar20 = uVar13 * iVar21 * 0x10000 >> 0x18;
              goto code_r0x0c152742;
            }
            if (cVar14 == '\x01') {
              uVar37 = (uint)*pbVar33;
              uVar34 = (uint)pbVar33[1];
              uVar17 = iVar1 + uVar37;
              uVar13 = (uint)pbVar33[2];
              uVar24 = iVar19 + uVar34;
              uVar20 = iVar21 + uVar13;
              if (0xfe < uVar17) {
                uVar17 = 0xff;
              }
              if (0xfe < uVar24) {
                uVar24 = 0xff;
              }
              if (0xfe < uVar20) {
                uVar20 = 0xff;
              }
              uVar17 = uVar17 & 0xff;
              uVar24 = uVar24 & 0xff;
              uVar20 = uVar20 & 0xff;
              goto code_r0x0c152742;
            }
            FUN_0c175ce8(2,0x2cbdb358,0x244,0x2cd816e0,0x2cbdb2c4,cVar14);
          }
          if (puVar35 == puVar26 + 1) goto code_r0x0c1526a2;
          cVar14 = *(char *)((int)param_1 + 0x22);
          puVar26 = puVar26 + 1;
          pbVar33 = pbVar33 + param_2;
        } while( true );
      }
      pbVar33 = (byte *)(iVar38 + -1);
      pbVar25 = pbVar23;
      do {
        pbVar33 = pbVar33 + 1;
        iVar19 = (int)((((uint)*puVar26 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar21 = (int)((uint)(*(byte *)((int)puVar26 + 1) >> 3) * 0x83a) >> 8;
        iVar1 = (int)(((byte)*puVar26 & 0x1f) * 0x83a) >> 8;
        uVar13 = (int)(short)(ushort)*pbVar33 * (int)(short)(ushort)bVar7 >> 8;
        if (cVar14 == '\x02') {
          uVar34 = (uint)*pbVar25;
          uVar39 = (uint)pbVar25[1];
          uVar37 = (uint)pbVar25[2];
          uVar17 = uVar34 - iVar1 & ~((int)(uVar34 - iVar1) >> 0x1f) & 0xff;
          uVar24 = uVar39 - iVar19 & ~((int)(uVar39 - iVar19) >> 0x1f) & 0xff;
          uVar20 = uVar37 - iVar21 & ~((int)(uVar37 - iVar21) >> 0x1f) & 0xff;
code_r0x0c152652:
          if (uVar13 != 0) {
            if (uVar13 < 0xfd) {
              uVar12 = ~uVar13 & 0xff;
              pbVar25[2] = (byte)(uVar37 * uVar12 + uVar13 * uVar20 >> 8);
              pbVar25[1] = (byte)(uVar39 * uVar12 + uVar13 * uVar24 >> 8);
              *pbVar25 = (byte)(uVar34 * uVar12 + uVar13 * uVar17 >> 8);
            }
            else {
              *pbVar25 = (byte)uVar17;
              pbVar25[1] = (byte)uVar24;
              pbVar25[2] = (byte)uVar20;
            }
          }
        }
        else {
          if (cVar14 == '\x03') {
            uVar34 = (uint)*pbVar25;
            uVar39 = (uint)pbVar25[1];
            uVar37 = (uint)pbVar25[2];
            uVar17 = iVar1 * uVar34 * 0x10000 >> 0x18;
            uVar24 = iVar19 * uVar39 * 0x10000 >> 0x18;
            uVar20 = iVar21 * uVar37 * 0x10000 >> 0x18;
            goto code_r0x0c152652;
          }
          if (cVar14 == '\x01') {
            uVar34 = (uint)*pbVar25;
            uVar39 = (uint)pbVar25[1];
            uVar17 = iVar1 + uVar34;
            uVar37 = (uint)pbVar25[2];
            uVar24 = iVar19 + uVar39;
            uVar20 = iVar21 + uVar37;
            if (0xfe < uVar17) {
              uVar17 = 0xff;
            }
            if (0xfe < uVar24) {
              uVar24 = 0xff;
            }
            if (0xfe < uVar20) {
              uVar20 = 0xff;
            }
            uVar17 = uVar17 & 0xff;
            uVar24 = uVar24 & 0xff;
            uVar20 = uVar20 & 0xff;
            goto code_r0x0c152652;
          }
          FUN_0c175ce8(2,0x2cbdb358,0x244,0x2cd816e0,0x2cbdb2c4,cVar14);
        }
        if ((byte *)(iVar15 + -1 + iVar38) == pbVar33) goto code_r0x0c152690;
        puVar26 = puVar26 + 1;
        pbVar25 = pbVar25 + param_2;
        cVar14 = *(char *)((int)param_1 + 0x22);
      } while( true );
    }
    break;
  default:
    FUN_0c175ce8(2,0x2cbdb358,0x112,0x2cd816f8,0x2cbdb3a8,*(undefined1 *)(param_1 + 8));
  }
  return;
code_r0x0c152690:
  iVar38 = iVar38 + iVar31;
code_r0x0c1526a2:
  iVar11 = iVar11 + 1;
  pbVar23 = pbVar23 + iVar29;
  puVar32 = (ushort *)((int)puVar32 + iVar30);
  puVar35 = (ushort *)((int)puVar35 + iVar30);
  if (iVar10 == iVar11) {
    return;
  }
  cVar14 = *(char *)((int)param_1 + 0x22);
  goto joined_r0x0c152594;
code_r0x0c152af6:
  iStack_30 = iStack_30 + iVar15;
code_r0x0c152b06:
  iVar31 = iVar31 + 1;
  pbVar23 = pbVar23 + iVar29;
  pbVar33 = pbVar33 + iVar30;
  if (iVar10 == iVar31) {
    return;
  }
  cVar14 = *(char *)((int)param_1 + 0x22);
  goto joined_r0x0c1527c0;
LAB_0c151d2c:
  iStack_2c = iStack_2c + iVar15;
LAB_0c151d3c:
  iVar31 = iVar31 + 1;
  pbVar33 = pbVar33 + iVar38;
  pbVar23 = pbVar23 + iVar10;
  if (iVar29 == iVar31) {
    return;
  }
  cVar14 = *(char *)((int)param_1 + 0x22);
  goto joined_r0x0c151c74;
}


