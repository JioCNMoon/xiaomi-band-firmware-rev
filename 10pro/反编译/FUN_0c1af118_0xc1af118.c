// FUN_0c1af118 @ 0xc1af118  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c1af118(byte *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  undefined4 uVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  byte *pbStack_74;
  int iStack_54;
  uint uStack_50;
  byte abStack_49 [37];
  
  if (3 < param_3) goto LAB_0c1af546;
  if (0x27 < param_2 - 1U) goto LAB_0c1af546;
  iVar25 = (int)*(char *)(param_3 * 0x29 + 0x2cce5554 + param_2);
  iVar9 = (int)*(char *)(param_3 * 0x29 + 0x2cce55f8 + param_2);
  if (param_2 == 1) {
    iVar17 = 0x1a;
  }
  else {
    iVar17 = param_2 / 7 + 2;
    iVar17 = (param_2 * (param_2 + 8) + 4) * 0x10 - (iVar17 * (iVar17 * 0x19 + -10) + -0x37);
    if (param_2 < 7) {
      if (iVar17 < 0) {
        iVar17 = iVar17 + 7;
      }
      iVar17 = iVar17 >> 3;
    }
    else {
      iVar3 = iVar17 + -0x24;
      if (iVar3 < 0) {
        iVar3 = iVar17 + -0x1d;
      }
      iVar17 = iVar3 >> 3;
    }
  }
  iVar3 = FUN_0c1aef38();
  uVar7 = iVar9 - 1;
  pbVar27 = (byte *)(iVar17 / iVar25 - iVar9);
  iVar17 = iVar25 - (iVar17 - iVar25 * (iVar17 / iVar25));
  if (uVar7 < 0x1e) {
    func_0x0c4c8980(abStack_49 + 1,0);
    iStack_54 = 0;
    abStack_49[iVar9] = 1;
    uStack_50 = 1;
    do {
      pbVar11 = abStack_49 + 1;
      bVar1 = abStack_49[1];
      while( true ) {
        uVar24 = (uint)bVar1;
        uVar26 = (int)(uStack_50 << 0x18) >> 0x1f & uVar24;
        uVar26 = (uVar26 >> 7) * 0x1d ^ uVar26 << 1 ^ uVar24 & (int)(uStack_50 << 0x19) >> 0x1f;
        uVar26 = (((int)(uVar26 << 0x18) >> 0x1f) * -0x1d ^ uVar26 << 1) & 0xff ^
                 uVar24 & (int)(uStack_50 << 0x1a) >> 0x1f;
        uVar26 = ((uVar26 >> 7) * 0x1d ^ uVar26 << 1) & 0xff ^
                 uVar24 & (int)(uStack_50 << 0x1b) >> 0x1f;
        uVar26 = ((uVar26 >> 7) * 0x1d ^ uVar26 << 1) & 0xff ^
                 uVar24 & (int)(uStack_50 << 0x1c) >> 0x1f;
        uVar26 = ((uVar26 >> 7) * 0x1d ^ uVar26 << 1) & 0xff ^
                 uVar24 & (int)(uStack_50 << 0x1d) >> 0x1f;
        uVar26 = ((uVar26 >> 7) * 0x1d ^ uVar26 << 1) & 0xff ^
                 uVar24 & (int)(uStack_50 << 0x1e) >> 0x1f;
        bVar2 = (char)(uVar26 >> 7) * '\x1d' ^ (byte)(uVar26 << 1) ^
                bVar1 & (byte)((int)(uStack_50 << 0x1f) >> 0x1f);
        pbVar10 = pbVar11 + 1;
        *pbVar11 = bVar2;
        if (pbVar10 == abStack_49 + iVar9 + 1) break;
        bVar1 = *pbVar10;
        *pbVar11 = bVar1 ^ bVar2;
        pbVar11 = pbVar10;
      }
      uStack_50 = ((uStack_50 >> 7) * 0x1d ^ uStack_50 << 1) & 0xff;
      iStack_54 = iStack_54 + 1;
    } while (iStack_54 != iVar9);
    if (0 < iVar25) {
      pbVar11 = param_1 + iVar3;
      pbVar22 = pbVar11 + iVar9;
      pbVar10 = pbVar11 + 1;
      pbVar14 = pbVar11 + uVar7;
      iVar23 = 0;
      pbStack_74 = param_1;
      do {
        pbVar19 = pbVar27;
        if (iVar17 <= iVar23) {
          pbVar19 = pbVar27 + 1;
        }
        pbVar11 = (byte *)func_0x0c4c8980(pbVar11,0,iVar9);
        if (0 < (int)pbVar19) {
          pbVar18 = pbStack_74 + -1;
          pbVar12 = pbVar18 + (int)pbVar19;
          pbVar6 = pbVar18;
          do {
            pbVar6 = pbVar6 + 1;
            uVar26 = (uint)(*pbVar6 ^ *pbVar11);
            pbVar11 = (byte *)func_0x0c4c7d80(pbVar11,pbVar10,uVar7);
            *pbVar14 = 0;
            pbVar20 = abStack_49;
            pbVar4 = pbVar11;
            do {
              pbVar20 = pbVar20 + 1;
              uVar15 = (uint)*pbVar20;
              uVar24 = uVar15 & (int)(uVar26 << 0x18) >> 0x1f;
              uVar24 = (uVar24 >> 7) * 0x1d ^ uVar24 << 1 ^ uVar15 & (int)(uVar26 << 0x19) >> 0x1f;
              uVar24 = (((int)(uVar24 << 0x18) >> 0x1f) * -0x1d ^ uVar24 << 1) & 0xff ^
                       uVar15 & (int)(uVar26 << 0x1a) >> 0x1f;
              uVar24 = ((uVar24 >> 7) * 0x1d ^ uVar24 << 1) & 0xff ^
                       uVar15 & (int)(uVar26 << 0x1b) >> 0x1f;
              uVar24 = ((uVar24 >> 7) * 0x1d ^ uVar24 << 1) & 0xff ^
                       uVar15 & (int)(uVar26 << 0x1c) >> 0x1f;
              uVar24 = ((uVar24 >> 7) * 0x1d ^ uVar24 << 1) & 0xff ^
                       uVar15 & (int)(uVar26 << 0x1d) >> 0x1f;
              uVar24 = ((uVar24 >> 7) * 0x1d ^ uVar24 << 1) & 0xff ^
                       (int)(uVar26 << 0x1e) >> 0x1f & uVar15;
              pbVar5 = pbVar4 + 1;
              *pbVar4 = (char)(uVar24 >> 7) * '\x1d' ^ (byte)(uVar24 << 1) ^
                        *pbVar20 & (byte)((int)(uVar26 << 0x1f) >> 0x1f) ^ *pbVar4;
              pbVar4 = pbVar5;
            } while (pbVar5 != pbVar22);
          } while (pbVar6 != pbVar12);
          iVar8 = iVar23;
          do {
            pbVar6 = pbVar18 + (1 - (int)pbStack_74);
            pbVar18 = pbVar18 + 1;
            if (pbVar27 == pbVar6) {
              iVar8 = iVar8 - iVar17;
            }
            *(byte *)(param_4 + iVar8) = *pbVar18;
            iVar8 = iVar8 + iVar25;
          } while (pbVar18 != pbVar12);
        }
        iVar8 = iVar3 + iVar23;
        pbVar6 = pbVar11;
        if (iVar25 == 1) {
          do {
            pbVar18 = pbVar6 + 1;
            *(byte *)(param_4 + iVar8) = *pbVar6;
            iVar8 = iVar8 + 1;
            pbVar6 = pbVar18;
          } while (pbVar18 != pbVar22);
        }
        else {
          do {
            pbVar18 = pbVar6 + 1;
            *(byte *)(param_4 + iVar8) = *pbVar6;
            iVar8 = iVar8 + iVar25;
            pbVar6 = pbVar18;
          } while (pbVar18 != pbVar22);
        }
        iVar23 = iVar23 + 1;
        pbStack_74 = pbStack_74 + (int)pbVar19;
      } while (iVar23 != iVar25);
    }
    return;
  }
  uVar13 = 0x16e;
  uVar21 = 0x2cb38f78;
  uVar16 = 0x2cce5484;
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar13,uVar16,0x2cb348d4,uVar21);
    func_0x0c4c8438();
LAB_0c1af546:
    uVar13 = 0x12d;
    uVar21 = 0x2cb38f10;
    uVar16 = 0x2cce54a0;
  } while( true );
}


