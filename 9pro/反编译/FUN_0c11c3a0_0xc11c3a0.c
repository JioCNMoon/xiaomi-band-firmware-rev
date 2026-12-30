// FUN_0c11c3a0 @ 0xc11c3a0  (thumb)

void FUN_0c11c3a0(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  uint uStack_2c;
  
  func_0x0c4349c0(0x200bcf66,0,0x10);
  bVar1 = bRam200bceff;
  uVar6 = (uint)bRam200bcf4f;
  uVar10 = 0;
  if (uVar6 == 0) {
    pbVar13 = (byte *)0x2c653d0e;
    pbVar11 = (byte *)0x2c653d0e;
    pbVar18 = (byte *)0x200bcf65;
    iVar8 = 0;
    do {
      bVar17 = pbVar11[1];
      bVar2 = *pbVar11 & bVar1;
      if (bVar2 != 0) {
        bVar2 = 0xf;
      }
      pbVar18 = pbVar18 + 1;
      *pbVar18 = bVar2;
      iVar8 = iVar8 + 1;
      if ((bVar1 & bVar17) != 0) {
        *pbVar18 = bVar2 | 0xf0;
      }
      bVar17 = bRam200bcf00;
      pbVar11 = pbVar11 + 2;
    } while (iVar8 != 4);
    uVar10 = 4;
    do {
      bVar1 = pbVar13[1];
      bVar2 = *pbVar13 & bVar17;
      if (bVar2 != 0) {
        bVar2 = 0xf;
      }
      *(byte *)(uVar10 + 0x200bcf66) = bVar2;
      uVar9 = uVar10 + 1 & 0xff;
      if ((bVar17 & bVar1) != 0) {
        *(byte *)(uVar10 + 0x200bcf66) = bVar2 | 0xf0;
      }
      pbVar13 = pbVar13 + 2;
      uVar10 = uVar9;
    } while (uVar9 != 8);
    uRam200bcf66 = 0xff;
    uVar10 = 8;
  }
  uVar20 = (uint)bRam200bcf55;
  uVar9 = uVar20 + (bRam200bcf03 + 2) * 8;
  for (uVar4 = 0; (uVar4 & 0xff) < (uint)bRam200bcf54; uVar4 = uVar4 + 1) {
    uVar9 = uVar9 + *(byte *)(uVar4 * 4 + 0x200bd058) & 0xffff;
  }
  uVar4 = uVar6 * 0x80;
  if (uVar6 == 0) {
    uVar4 = uVar4 + 0x40;
  }
  uVar6 = (uVar6 + 1) * 0x80;
  if (uVar9 <= uVar6) {
    uVar6 = uVar9;
  }
  uVar3 = 0x40;
  uVar7 = 0;
  uVar14 = 0;
  uStack_2c = 0;
  uVar12 = 0;
  uVar9 = 0;
  uVar15 = 0;
LAB_0c11c46e:
  do {
    if ((uVar4 < uVar3) || (uVar20 <= uVar7)) {
      if (uVar20 == uVar7) {
        return;
      }
LAB_0c11c47e:
      do {
        while( true ) {
          uVar4 = uVar7;
          if ((uVar6 <= uVar3) || (uVar20 <= uVar4)) {
            if (uVar14 == 0) {
              return;
            }
            uVar6 = 0;
            *(undefined1 *)(uVar10 + 0x200bcf66) = 0;
            for (; uVar12 <= uVar15; uVar12 = uVar12 + 1 & 0xff) {
              iVar8 = (*(byte *)(uVar12 * 5 + 0x200bcfc0) + 0x2e) * 4;
              bVar1 = *(byte *)(iVar8 + 0x200bcef7);
              uVar9 = (uint)*(byte *)(iVar8 + 0x200bcef6);
              iVar8 = *(byte *)(uVar12 * 5 + 0x200bcfc1) + 1;
              bVar22 = SBORROW4(uVar9,iVar8 * 8);
              bVar21 = (int)(uVar9 + iVar8 * -8) < 0;
              if (bVar21 == bVar22) {
                uVar9 = 8;
              }
              if (bVar21 != bVar22) {
                uVar9 = uVar9 & 7;
              }
              pbVar18 = (byte *)(uStack_2c + 0x2c653d0e);
              for (; uStack_2c < uVar9; uStack_2c = uStack_2c + 1 & 0xff) {
                for (bVar17 = 0; bVar17 < bVar1; bVar17 = bVar17 + 1) {
                  if (((*(byte *)(uVar12 * 5 + 0x200bcfc2) & *pbVar18) != 0) && (uVar10 < 0x10)) {
                    *(byte *)(uVar10 + 0x200bcf66) =
                         *(byte *)(uVar10 + 0x200bcf66) | (byte)(1 << uVar6);
                  }
                  uVar6 = uVar6 + 1 & 0xff;
                  if (uVar6 == 8) {
                    uVar10 = uVar10 + 1 & 0xff;
                    if (uVar10 < 0x10) {
                      *(undefined1 *)(uVar10 + 0x200bcf66) = 0;
                    }
                    uVar6 = 0;
                  }
                }
                pbVar18 = pbVar18 + 1;
              }
              uStack_2c = 0;
            }
            return;
          }
          iVar8 = (*(byte *)(uVar4 * 5 + 0x200bcfc0) + 0x2e) * 4;
          uVar19 = (uint)*(byte *)(iVar8 + 0x200bcef6);
          bVar1 = *(byte *)(iVar8 + 0x200bcef7);
          iVar8 = *(byte *)(uVar4 * 5 + 0x200bcfc1) + 1;
          if ((int)(uVar19 + iVar8 * -8) < 0 == SBORROW4(uVar19,iVar8 * 8)) {
            uVar19 = 8;
          }
          else {
            uVar19 = uVar19 & 7;
          }
          if ((int)uVar6 <= (int)((uVar19 - uVar9) * (uint)bVar1 + uVar3)) break;
          uVar14 = uVar14 - uVar9;
          uVar3 = (int)(short)(ushort)bVar1 * (int)(short)(uVar19 - uVar9) + uVar3 & 0xffff;
          uVar9 = 0;
          uVar14 = uVar19 + (uVar14 & 0xff) & 0xff;
          uVar7 = uVar4 + 1 & 0xff;
          uVar15 = uVar4;
        }
        bVar17 = 0;
        do {
          uVar9 = (uint)bVar17;
          uVar7 = uVar4;
          if (uVar19 <= uVar9) goto LAB_0c11c47e;
          uVar3 = uVar3 + bVar1 & 0xffff;
          bVar17 = bVar17 + 1;
        } while (uVar3 < uVar6);
        uVar14 = uVar9 + (uVar14 + 1 & 0xff) & 0xff;
        uVar15 = uVar4;
      } while( true );
    }
    iVar8 = (*(byte *)(uVar7 * 5 + 0x200bcfc0) + 0x2e) * 4;
    uVar16 = (uint)*(byte *)(iVar8 + 0x200bcef7);
    uVar19 = (uint)*(byte *)(iVar8 + 0x200bcef6);
    iVar8 = *(byte *)(uVar7 * 5 + 0x200bcfc1) + 1;
    if ((int)(uVar19 + iVar8 * -8) < 0 == SBORROW4(uVar19,iVar8 * 8)) {
      uVar19 = 8;
    }
    else {
      uVar19 = uVar19 & 7;
    }
    uVar5 = uVar16 * uVar19 + uVar3;
    if (uVar5 <= uVar4) {
      uVar3 = uVar5 & 0xffff;
      uVar7 = uVar7 + 1 & 0xff;
      goto LAB_0c11c46e;
    }
    uVar9 = 0;
    do {
      uVar5 = uVar9;
      uVar9 = uVar19;
      if (uVar19 == uVar5) goto LAB_0c11c46e;
      uVar3 = uVar3 + uVar16 & 0xffff;
      uVar9 = uVar5 + 1 & 0xff;
    } while (uVar3 <= uVar4);
    uVar14 = 1;
    uVar12 = uVar7;
    uVar15 = uVar7;
    uStack_2c = uVar5;
  } while( true );
}


