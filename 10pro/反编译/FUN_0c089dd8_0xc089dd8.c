// FUN_0c089dd8 @ 0xc089dd8  (thumb)

void FUN_0c089dd8(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uStack_38;
  int iStack_2c;
  
  iVar21 = param_1[2];
  iVar26 = param_1[1] * param_2;
  iVar12 = param_1[3];
  pbVar13 = (byte *)param_1[6];
  iVar14 = param_1[7];
  cVar10 = *(char *)((int)param_1 + 0x22);
  iStack_2c = param_1[4];
  iVar16 = param_1[5];
  bVar3 = *(byte *)((int)param_1 + 0x21);
  uVar29 = (uint)bVar3;
  pbVar7 = (byte *)*param_1;
  if (cVar10 == '\0') {
    if (iStack_2c == 0) {
      if (uVar29 < 0xfd) {
        if ((0 < iVar21) && (0 < iVar26)) {
          if (uVar29 == 0) {
            iVar12 = 0;
            do {
              iVar14 = 0;
              do {
                iVar14 = iVar14 + param_2;
              } while (iVar26 - iVar14 != 0 && iVar14 <= iVar26);
              iVar12 = iVar12 + 1;
            } while (iVar21 != iVar12);
          }
          else {
            iVar16 = 0;
            do {
              iVar27 = 0;
              pbVar22 = pbVar13;
              pbVar23 = pbVar7;
              do {
                sVar6 = (short)(~uVar29 & 0xff);
                *pbVar23 = (byte)(*pbVar22 * uVar29 + (int)(short)(ushort)*pbVar23 * (int)sVar6 >> 8
                                 );
                pbVar23[1] = (byte)((uint)pbVar23[1] * (~uVar29 & 0xff) +
                                    (int)(short)(ushort)pbVar22[1] * (int)(short)(ushort)bVar3 >> 8)
                ;
                iVar27 = iVar27 + param_2;
                pbVar23[2] = (byte)(pbVar22[2] * uVar29 +
                                    (int)(short)(ushort)pbVar23[2] * (int)sVar6 >> 8);
                pbVar22 = pbVar22 + param_3;
                pbVar23 = pbVar23 + param_2;
              } while (iVar27 < iVar26);
              pbVar7 = pbVar7 + iVar12;
              iVar16 = iVar16 + 1;
              pbVar13 = pbVar13 + iVar14;
            } while (iVar21 != iVar16);
          }
        }
      }
      else if (param_2 == param_3) {
        if (0 < iVar21) {
          iVar16 = 0;
          do {
            iVar16 = iVar16 + 1;
            FUN_0c0ada18(pbVar7,pbVar13,iVar26);
            pbVar7 = pbVar7 + iVar12;
            pbVar13 = pbVar13 + iVar14;
          } while (iVar21 != iVar16);
        }
      }
      else if ((0 < iVar21) && (0 < iVar26)) {
        iVar16 = 0;
        do {
          iVar27 = 0;
          pbVar22 = pbVar13;
          pbVar23 = pbVar7;
          do {
            iVar27 = iVar27 + param_2;
            *pbVar23 = *pbVar22;
            pbVar23[1] = pbVar22[1];
            pbVar24 = pbVar22 + 2;
            pbVar22 = pbVar22 + param_3;
            pbVar23[2] = *pbVar24;
            pbVar23 = pbVar23 + param_2;
          } while (iVar26 - iVar27 != 0 && iVar27 <= iVar26);
          iVar16 = iVar16 + 1;
          pbVar7 = pbVar7 + iVar12;
          pbVar13 = pbVar13 + iVar14;
        } while (iVar21 != iVar16);
      }
    }
    else if (uVar29 < 0xfd) {
      if ((0 < iVar21) && (0 < iVar26)) {
        iVar27 = 0;
        do {
          iVar25 = 0;
          pbVar22 = (byte *)(iStack_2c + -1);
          pbVar23 = pbVar7;
          pbVar24 = pbVar13;
          do {
            pbVar22 = pbVar22 + 1;
            iVar25 = iVar25 + param_2;
            iVar19 = (int)(short)(ushort)*pbVar22 * (int)(short)(ushort)bVar3;
            iVar20 = iVar19 >> 8;
            if (iVar20 != 0) {
              uVar5 = ~(ushort)((uint)iVar19 >> 8) & 0xff;
              *pbVar23 = (byte)(iVar20 * (uint)*pbVar24 +
                                (int)(short)(ushort)*pbVar23 * (int)(short)uVar5 >> 8);
              pbVar23[1] = (byte)(iVar20 * (uint)pbVar24[1] +
                                  (int)(short)(ushort)pbVar23[1] * (int)(short)uVar5 >> 8);
              pbVar23[2] = (byte)(iVar20 * (uint)pbVar24[2] +
                                  (int)(short)(ushort)pbVar23[2] * (int)(short)uVar5 >> 8);
            }
            pbVar24 = pbVar24 + param_3;
            pbVar23 = pbVar23 + param_2;
          } while (iVar25 < iVar26);
          pbVar7 = pbVar7 + iVar12;
          pbVar13 = pbVar13 + iVar14;
          iVar27 = iVar27 + 1;
          iStack_2c = iStack_2c + iVar16;
        } while (iVar21 != iVar27);
        return;
      }
    }
    else if (0 < iVar21) {
      iVar27 = 0;
      do {
        if (0 < iVar26) {
          iVar25 = 0;
          pbVar22 = (byte *)(iStack_2c + -1);
          pbVar23 = pbVar13;
          pbVar24 = pbVar7;
          do {
            pbVar22 = pbVar22 + 1;
            uVar29 = (uint)*pbVar22;
            if (uVar29 != 0) {
              if (uVar29 < 0xfd) {
                sVar6 = (short)(~uVar29 & 0xff);
                *pbVar24 = (byte)((uint)*pbVar24 * (~uVar29 & 0xff) +
                                  (int)(short)(ushort)*pbVar23 * (int)(short)(ushort)*pbVar22 >> 8);
                pbVar24[1] = (byte)(pbVar23[1] * uVar29 +
                                    (int)(short)(ushort)pbVar24[1] * (int)sVar6 >> 8);
                pbVar24[2] = (byte)(pbVar23[2] * uVar29 +
                                    (int)(short)(ushort)pbVar24[2] * (int)sVar6 >> 8);
              }
              else {
                *pbVar24 = *pbVar23;
                pbVar24[1] = pbVar23[1];
                pbVar24[2] = pbVar23[2];
              }
            }
            iVar25 = iVar25 + param_2;
            pbVar24 = pbVar24 + param_2;
            pbVar23 = pbVar23 + param_3;
          } while (iVar26 - iVar25 != 0 && iVar25 <= iVar26);
        }
        iVar27 = iVar27 + 1;
        pbVar7 = pbVar7 + iVar12;
        pbVar13 = pbVar13 + iVar14;
        iStack_2c = iStack_2c + iVar16;
      } while (iVar21 != iVar27);
    }
  }
  else if ((0 < iVar21) && (0 < iVar26)) {
    uVar17 = ~uVar29 & 0xff;
    iVar27 = 0;
joined_r0x0c089e40:
    if (iStack_2c == 0) {
      uVar8 = (uint)pbVar13[2];
      uStack_38 = (uint)pbVar13[1];
      uVar9 = (uint)*pbVar13;
      iVar25 = 0;
      pbVar22 = pbVar7;
      pbVar23 = pbVar13;
      iVar19 = 0;
      if (cVar10 == '\x02') goto LAB_0c089fac;
      do {
        if (cVar10 == '\x03') {
          uVar28 = (uint)*pbVar22;
          uVar15 = (uint)pbVar22[1];
          uVar11 = (uint)pbVar22[2];
          uStack_38 = (uint)((int)(short)(ushort)pbVar22[1] * (int)(short)uStack_38) >> 8;
          uVar9 = (uint)((int)(short)(ushort)*pbVar22 * (int)(short)uVar9) >> 8;
          uVar8 = (uint)((int)(short)(ushort)pbVar22[2] * (int)(short)uVar8) >> 8;
          goto LAB_0c089f7a;
        }
        if (cVar10 == '\x01') {
          uVar28 = (uint)*pbVar22;
          uVar15 = (uint)pbVar22[1];
          uVar9 = uVar9 + uVar28;
          uVar11 = (uint)pbVar22[2];
          uStack_38 = uStack_38 + uVar15;
          uVar8 = uVar8 + uVar11;
          if (0xfe < uVar9) {
            uVar9 = 0xff;
          }
          if (0xfe < uStack_38) {
            uStack_38 = 0xff;
          }
          if (0xfe < uVar8) {
            uVar8 = 0xff;
          }
          uStack_38 = uStack_38 & 0xff;
          uVar9 = uVar9 & 0xff;
          uVar8 = uVar8 & 0xff;
          goto LAB_0c089f7a;
        }
        FUN_0c0a9fa0(2,0x2cb355a8,0x244,0x2cce0a30,0x2cb35514,cVar10);
        while( true ) {
          iVar25 = iVar25 + param_2;
          if (iVar26 <= iVar25) goto LAB_0c089f08;
          pbVar23 = pbVar23 + param_3;
          pbVar22 = pbVar22 + param_2;
          uVar8 = (uint)pbVar23[2];
          cVar10 = *(char *)((int)param_1 + 0x22);
          uVar9 = (uint)*pbVar23;
          uStack_38 = (uint)pbVar23[1];
          iVar19 = iVar25;
          if (cVar10 != '\x02') break;
LAB_0c089fac:
          uVar28 = (uint)*pbVar22;
          uVar15 = (uint)pbVar22[1];
          uVar11 = (uint)pbVar22[2];
          uStack_38 = uVar15 - uStack_38 & ~((int)(uVar15 - uStack_38) >> 0x1f) & 0xff;
          uVar9 = uVar28 - uVar9 & ~((int)(uVar28 - uVar9) >> 0x1f) & 0xff;
          uVar8 = uVar11 - uVar8 & ~((int)(uVar11 - uVar8) >> 0x1f) & 0xff;
          iVar25 = iVar19;
LAB_0c089f7a:
          if (uVar29 != 0) {
            if (uVar29 < 0xfd) {
              *pbVar22 = (byte)(uVar9 * uVar29 + uVar17 * uVar28 >> 8);
              pbVar22[1] = (byte)(uVar29 * uStack_38 + uVar17 * uVar15 >> 8);
              pbVar22[2] = (byte)(uVar29 * uVar8 + uVar17 * uVar11 >> 8);
            }
            else {
              *pbVar22 = (byte)uVar9;
              pbVar22[1] = (byte)uStack_38;
              pbVar22[2] = (byte)uVar8;
            }
          }
        }
      } while( true );
    }
    iVar25 = 0;
    pbVar22 = pbVar7;
    pbVar23 = pbVar13;
    do {
      bVar1 = pbVar23[2];
      bVar2 = pbVar23[1];
      bVar4 = *pbVar23;
      uVar9 = (int)(short)(ushort)*(byte *)(iStack_2c + iVar25) * (int)(short)(ushort)bVar3 >> 8;
      if (cVar10 == '\x02') {
        uVar28 = (uint)*pbVar22;
        uVar31 = (uint)pbVar22[1];
        uVar11 = uVar28 - bVar4;
        uVar30 = (uint)pbVar22[2];
        uVar15 = uVar31 - bVar2;
        uVar8 = uVar30 - bVar1;
        uVar11 = uVar11 & ~((int)uVar11 >> 0x1f) & 0xff;
        uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f) & 0xff;
LAB_0c089eba:
        if (uVar9 != 0) {
          if (uVar9 < 0xfd) {
            uVar18 = ~uVar9 & 0xff;
            pbVar22[2] = (byte)(uVar30 * uVar18 + uVar9 * uVar8 >> 8);
            *pbVar22 = (byte)(uVar28 * uVar18 + uVar9 * uVar11 >> 8);
            pbVar22[1] = (byte)(uVar31 * uVar18 + uVar9 * uVar15 >> 8);
          }
          else {
            *pbVar22 = (byte)uVar11;
            pbVar22[1] = (byte)uVar15;
            pbVar22[2] = (byte)uVar8;
          }
        }
      }
      else {
        if (cVar10 == '\x03') {
          uVar28 = (uint)*pbVar22;
          uVar31 = (uint)pbVar22[1];
          uVar30 = (uint)pbVar22[2];
          uVar11 = (uint)((int)(short)(ushort)bVar4 * (int)(short)(ushort)*pbVar22) >> 8;
          uVar15 = (uint)((int)(short)(ushort)bVar2 * (int)(short)(ushort)pbVar22[1]) >> 8;
          uVar8 = (uint)((int)(short)(ushort)bVar1 * (int)(short)(ushort)pbVar22[2]) >> 8;
          goto LAB_0c089eba;
        }
        if (cVar10 == '\x01') {
          uVar28 = (uint)*pbVar22;
          uVar31 = (uint)pbVar22[1];
          uVar11 = bVar4 + uVar28;
          uVar30 = (uint)pbVar22[2];
          uVar15 = bVar2 + uVar31;
          uVar8 = bVar1 + uVar30;
          if (0xfe < uVar11) {
            uVar11 = 0xff;
          }
          if (0xfe < uVar15) {
            uVar15 = 0xff;
          }
          if (0xfe < uVar8) {
            uVar8 = 0xff;
          }
          uVar11 = uVar11 & 0xff;
          uVar15 = uVar15 & 0xff;
          uVar8 = uVar8 & 0xff;
          goto LAB_0c089eba;
        }
        FUN_0c0a9fa0(2,0x2cb355a8,0x244,0x2cce0a30,0x2cb35514,cVar10);
      }
      if (iVar26 <= iVar25 + param_2) goto LAB_0c089ef8;
      iVar25 = iVar25 + param_2;
      pbVar23 = pbVar23 + param_3;
      pbVar22 = pbVar22 + param_2;
      cVar10 = *(char *)((int)param_1 + 0x22);
    } while( true );
  }
  return;
LAB_0c089ef8:
  iStack_2c = iStack_2c + iVar16;
LAB_0c089f08:
  iVar27 = iVar27 + 1;
  pbVar7 = pbVar7 + iVar12;
  pbVar13 = pbVar13 + iVar14;
  if (iVar21 == iVar27) {
    return;
  }
  cVar10 = *(char *)((int)param_1 + 0x22);
  goto joined_r0x0c089e40;
}


