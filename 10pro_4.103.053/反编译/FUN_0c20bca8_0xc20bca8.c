// FUN_0c20bca8 @ 0xc20bca8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c20bca8(byte *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  undefined4 uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbStack_74;
  int iStack_54;
  uint uStack_50;
  byte abStack_49 [37];
  
  if (3 < param_3) goto LAB_0c20c0d8;
  if (0x27 < param_2 - 1U) goto LAB_0c20c0d8;
  iVar24 = (int)*(char *)(param_3 * 0x29 + 0x2cd8631c + param_2);
  iVar10 = (int)*(char *)(param_3 * 0x29 + 0x2cd863c0 + param_2);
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
  iVar3 = FUN_0c20bac8();
  uVar8 = iVar10 - 1;
  pbVar26 = (byte *)(iVar17 / iVar24 - iVar10);
  iVar17 = iVar24 - (iVar17 - iVar24 * (iVar17 / iVar24));
  if (uVar8 < 0x1e) {
    func_0x0c596e18(abStack_49 + 1,0);
    iStack_54 = 0;
    abStack_49[iVar10] = 1;
    uStack_50 = 1;
    do {
      pbVar14 = abStack_49 + 1;
      bVar1 = abStack_49[1];
      while( true ) {
        uVar23 = (uint)bVar1;
        uVar25 = (int)(uStack_50 << 0x18) >> 0x1f & uVar23;
        uVar25 = (uVar25 >> 7) * 0x1d ^ uVar25 << 1 ^ uVar23 & (int)(uStack_50 << 0x19) >> 0x1f;
        uVar25 = (((int)(uVar25 << 0x18) >> 0x1f) * -0x1d ^ uVar25 << 1) & 0xff ^
                 uVar23 & (int)(uStack_50 << 0x1a) >> 0x1f;
        uVar25 = ((uVar25 >> 7) * 0x1d ^ uVar25 << 1) & 0xff ^
                 uVar23 & (int)(uStack_50 << 0x1b) >> 0x1f;
        uVar25 = ((uVar25 >> 7) * 0x1d ^ uVar25 << 1) & 0xff ^
                 uVar23 & (int)(uStack_50 << 0x1c) >> 0x1f;
        uVar25 = ((uVar25 >> 7) * 0x1d ^ uVar25 << 1) & 0xff ^
                 uVar23 & (int)(uStack_50 << 0x1d) >> 0x1f;
        uVar25 = ((uVar25 >> 7) * 0x1d ^ uVar25 << 1) & 0xff ^
                 uVar23 & (int)(uStack_50 << 0x1e) >> 0x1f;
        bVar2 = (char)(uVar25 >> 7) * '\x1d' ^ (byte)(uVar25 << 1) ^
                bVar1 & (byte)((int)(uStack_50 << 0x1f) >> 0x1f);
        pbVar11 = pbVar14 + 1;
        *pbVar14 = bVar2;
        if (pbVar11 == abStack_49 + iVar10 + 1) break;
        bVar1 = *pbVar11;
        *pbVar14 = bVar1 ^ bVar2;
        pbVar14 = pbVar11;
      }
      uStack_50 = ((uStack_50 >> 7) * 0x1d ^ uStack_50 << 1) & 0xff;
      iStack_54 = iStack_54 + 1;
    } while (iStack_54 != iVar10);
    if (0 < iVar24) {
      iVar19 = 0;
      pbVar14 = param_1 + iVar3;
      pbVar11 = pbVar14 + iVar10;
      pbStack_74 = param_1;
      do {
        pbVar22 = pbVar26;
        if (iVar17 <= iVar19) {
          pbVar22 = pbVar26 + 1;
        }
        func_0x0c596e18(pbVar14,0,iVar10);
        if (0 < (int)pbVar22) {
          pbVar18 = pbStack_74 + -1;
          pbVar12 = pbVar18 + (int)pbVar22;
          pbVar4 = pbVar14;
          pbVar7 = pbVar18;
          do {
            pbVar7 = pbVar7 + 1;
            uVar25 = (uint)(*pbVar7 ^ *pbVar4);
            pbVar4 = (byte *)func_0x0c595c58(pbVar4,pbVar14 + 1,uVar8);
            pbVar14[uVar8] = 0;
            pbVar20 = abStack_49;
            pbVar5 = pbVar4;
            do {
              pbVar20 = pbVar20 + 1;
              uVar15 = (uint)*pbVar20;
              uVar23 = uVar15 & (int)(uVar25 << 0x18) >> 0x1f;
              uVar23 = (uVar23 >> 7) * 0x1d ^ uVar23 << 1 ^ uVar15 & (int)(uVar25 << 0x19) >> 0x1f;
              uVar23 = (((int)(uVar23 << 0x18) >> 0x1f) * -0x1d ^ uVar23 << 1) & 0xff ^
                       uVar15 & (int)(uVar25 << 0x1a) >> 0x1f;
              uVar23 = ((uVar23 >> 7) * 0x1d ^ uVar23 << 1) & 0xff ^
                       uVar15 & (int)(uVar25 << 0x1b) >> 0x1f;
              uVar23 = ((uVar23 >> 7) * 0x1d ^ uVar23 << 1) & 0xff ^
                       uVar15 & (int)(uVar25 << 0x1c) >> 0x1f;
              uVar23 = ((uVar23 >> 7) * 0x1d ^ uVar23 << 1) & 0xff ^
                       uVar15 & (int)(uVar25 << 0x1d) >> 0x1f;
              uVar23 = ((uVar23 >> 7) * 0x1d ^ uVar23 << 1) & 0xff ^
                       (int)(uVar25 << 0x1e) >> 0x1f & uVar15;
              pbVar6 = pbVar5 + 1;
              *pbVar5 = (char)(uVar23 >> 7) * '\x1d' ^ (byte)(uVar23 << 1) ^
                        *pbVar20 & (byte)((int)(uVar25 << 0x1f) >> 0x1f) ^ *pbVar5;
              pbVar5 = pbVar6;
            } while (pbVar6 != pbVar11);
          } while (pbVar7 != pbVar12);
          iVar9 = iVar19;
          do {
            pbVar7 = pbVar18 + (1 - (int)pbStack_74);
            pbVar18 = pbVar18 + 1;
            if (pbVar26 == pbVar7) {
              iVar9 = iVar9 - iVar17;
            }
            *(byte *)(param_4 + iVar9) = *pbVar18;
            iVar9 = iVar9 + iVar24;
          } while (pbVar18 != pbVar12);
        }
        iVar9 = iVar19 + iVar3;
        pbVar7 = pbVar14;
        if (iVar24 == 1) {
          do {
            pbVar18 = pbVar7 + 1;
            *(byte *)(param_4 + iVar9) = *pbVar7;
            iVar9 = iVar9 + 1;
            pbVar7 = pbVar18;
          } while (pbVar18 != pbVar11);
        }
        else {
          do {
            pbVar18 = pbVar7 + 1;
            *(byte *)(param_4 + iVar9) = *pbVar7;
            iVar9 = iVar9 + iVar24;
            pbVar7 = pbVar18;
          } while (pbVar18 != pbVar11);
        }
        iVar19 = iVar19 + 1;
        pbStack_74 = pbStack_74 + (int)pbVar22;
      } while (iVar19 != iVar24);
    }
    return;
  }
  uVar13 = 0x16e;
  uVar21 = 0x2cbdfd30;
  uVar16 = 0x2cd8624c;
  do {
    func_0x0c596c78(3,0x2cbdfac8,uVar13,uVar16,0x2cbda4e4,uVar21);
    func_0x0c595d28();
LAB_0c20c0d8:
    uVar13 = 0x12d;
    uVar21 = 0x2cbdfcc8;
    uVar16 = 0x2cd86268;
  } while( true );
}


