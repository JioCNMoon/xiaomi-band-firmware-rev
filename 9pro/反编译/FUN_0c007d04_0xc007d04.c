// FUN_0c007d04 @ 0xc007d04  (thumb)

void FUN_0c007d04(void)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar8;
  byte *pbVar9;
  int unaff_r6;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  char in_CY;
  byte *pbStack00000004;
  byte *pbStack00000008;
  
  while( true ) {
    if (in_CY != '\0') {
      unaff_r5 = 3;
    }
    FUN_0c00761c(unaff_r5);
    uVar6 = *(uint *)(unaff_r6 + 0x58);
    if (((uVar6 & 0x120) == 0) || (2 < unaff_r4)) break;
    unaff_r4 = unaff_r5 + 1;
    in_CY = 2 < unaff_r4;
    unaff_r5 = unaff_r4;
  }
  uVar8 = uVar6 & 0x3f;
  if ((uVar6 & 0x30) == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = uVar8 >> 3;
  }
  uVar7 = uVar8 >> 1;
  uVar11 = 0;
  if (0x1e < uVar8) {
    uVar8 = 0x1f;
  }
  bVar1 = false;
  uVar8 = uVar8 / uVar6;
  motor_ioctl(&stack0x00000010,0,0x400);
  do {
    bVar5 = 0;
    do {
      uVar15 = (uint)bVar5;
      uRam40168054 = uVar15 * uVar6 * 0x8000 & 0xf8000 |
                     uVar6 * (uVar11 & 0xff) * 0x20 & 0x3e0 | uVar7;
      iVar2 = FUN_0c007c28();
      if (iVar2 < 0) {
        if ((!bVar1) && (uVar8 * uVar6 + uVar6 < 0x20)) {
          uVar8 = uVar8 + 1 & 0xff;
        }
        break;
      }
      bVar5 = bVar5 + 1;
      (&stack0x00000010)[uVar15 + (uVar11 & 0xff) * 0x20] = iVar2 != 0;
      bVar1 = true;
    } while (bVar5 <= uVar8);
    uVar11 = uVar11 + 1;
    if (uVar8 < (uVar11 & 0xff)) {
      pbVar3 = &stack0x00000410;
      iVar2 = 0;
      uVar8 = uVar8 + 1 & 0xff;
      pbVar9 = &stack0x00000010;
      pbVar10 = pbVar3;
      do {
        if ((int)uVar8 <= iVar2) {
          iVar2 = 1;
          pbVar9 = pbVar3;
          while (iVar2 < (int)uVar8) {
            iVar14 = iVar2 * 0x20;
            pbVar10 = &stack0x00000010;
            iVar2 = iVar2 + 1;
            bVar5 = pbVar10[iVar14] & 1;
            if ((pbVar10[iVar14] & 1) != 0) {
              bVar5 = *pbVar9 + 1;
            }
            pbVar9 = pbVar9 + 0x20;
            *pbVar9 = bVar5;
          }
          for (iVar2 = 1; iVar2 < (int)uVar8; iVar2 = iVar2 + 1) {
            pbVar9 = (byte *)0x1;
            pbVar10 = pbVar3 + iVar2 * 0x20;
            do {
              pbVar13 = &stack0x00000010 + iVar2 * 0x20 + (int)pbVar9;
              pbVar9 = pbVar9 + 1;
              bVar5 = *pbVar13 & 1;
              if ((*pbVar13 & 1) != 0) {
                bVar5 = pbVar10[-0x1f] + 1;
              }
              pbVar10 = pbVar10 + 1;
              *pbVar10 = bVar5;
            } while ((int)pbVar9 < (int)uVar8);
          }
          iVar14 = 0;
          pbVar13 = (byte *)0x0;
          iVar2 = 0;
          uVar11 = 0;
          pbStack00000008 = (byte *)0x0;
          for (iVar4 = 0; iVar4 < (int)uVar8; iVar4 = iVar4 + 1) {
            pbVar9 = (byte *)0x0;
            pbVar12 = pbVar3;
            do {
              uVar15 = (uint)*pbVar12;
              pbVar10 = pbVar9 + -1;
              pbStack00000004 = pbVar12;
              do {
                uVar16 = (uint)*pbStack00000004;
                if (uVar16 == 0) break;
                if (uVar16 <= uVar15) {
                  uVar15 = uVar16;
                }
                iVar17 = uVar15 * ((int)pbVar9 - (int)pbVar10);
                if (iVar17 - iVar14 != 0 && iVar14 <= iVar17) {
                  uVar11 = (iVar4 - uVar15) + 1;
                  pbStack00000008 = pbVar10 + 1;
                  pbVar13 = pbVar9;
                  iVar2 = iVar4;
                  iVar14 = iVar17;
                }
                pbVar10 = pbVar10 + -1;
                pbStack00000004 = pbStack00000004 + -1;
              } while (pbVar10 != (byte *)0xfffffffe);
              pbVar9 = pbVar9 + 1;
              pbVar12 = pbVar12 + 1;
            } while ((int)pbVar9 < (int)uVar8);
            pbVar3 = pbVar3 + 0x20;
          }
          uVar8 = uVar11 & 0xff;
          iVar14 = (int)pbVar13 - ((uint)pbStack00000008 & 0xff);
          if ((int)(iVar2 - uVar8) <= iVar14) {
            iVar14 = iVar2 - uVar8;
          }
          if (1 < iVar14) {
            uRam40168054 = uVar6 * (uVar8 + iVar2) * 0x10 & 0x3e0 |
                           uVar6 * (int)(pbVar13 + ((uint)pbStack00000008 & 0xff)) * 0x4000 &
                           0xf8000 | uVar7;
            return;
          }
          BreamLtoData_Init(0x11,0x200808eb,0x200809b2);
          iVar2 = 0x2008092a;
          pbVar3 = (byte *)func_0x0c00b744(0x2008099c,0x844);
        }
        iVar2 = iVar2 + 1;
        *pbVar10 = *pbVar9 & 1;
        pbVar9 = pbVar9 + 1;
        pbVar10 = pbVar10 + 1;
      } while( true );
    }
  } while( true );
}


