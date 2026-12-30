// FUN_0c007f08 @ 0xc007f08  (thumb)

void FUN_0c007f08(uint param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte *pbStack_834;
  byte *pbStack_830;
  byte abStack_828 [32];
  byte abStack_808 [992];
  byte abStack_428 [1028];
  
  if (param_1 < 0x2faf081) {
    uVar4 = 3;
  }
  else if (param_1 < 0x47868c1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  while( true ) {
    uVar8 = uVar4;
    if (2 < uVar4) {
      uVar8 = 3;
    }
    FUN_0c00761c(uVar8);
    if (((uRam40168058 & 0x120) == 0) || (2 < uVar4)) break;
    uVar4 = uVar8 + 1;
  }
  uVar4 = uRam40168058 & 0x3f;
  if ((uRam40168058 & 0x30) == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = uVar4 >> 3;
  }
  uVar7 = uVar4 >> 1;
  uVar11 = 0;
  if (0x1e < uVar4) {
    uVar4 = 0x1f;
  }
  bVar1 = false;
  uVar4 = uVar4 / uVar8;
  motor_ioctl(abStack_828,0,0x400);
  do {
    bVar6 = 0;
    do {
      uVar15 = (uint)bVar6;
      uRam40168054 = uVar15 * uVar8 * 0x8000 & 0xf8000 |
                     uVar8 * (uVar11 & 0xff) * 0x20 & 0x3e0 | uVar7;
      iVar2 = FUN_0c007c28();
      if (iVar2 < 0) {
        if ((!bVar1) && (uVar4 * uVar8 + uVar8 < 0x20)) {
          uVar4 = uVar4 + 1 & 0xff;
        }
        break;
      }
      bVar6 = bVar6 + 1;
      abStack_828[uVar15 + (uVar11 & 0xff) * 0x20] = iVar2 != 0;
      bVar1 = true;
    } while (bVar6 <= uVar4);
    uVar11 = uVar11 + 1;
    if (uVar4 < (uVar11 & 0xff)) {
      pbVar3 = abStack_428;
      iVar2 = 0;
      uVar4 = uVar4 + 1 & 0xff;
      pbVar9 = abStack_828;
      pbVar10 = pbVar3;
      do {
        if ((int)uVar4 <= iVar2) {
          iVar2 = 1;
          pbVar9 = pbVar3;
          while (iVar2 < (int)uVar4) {
            iVar14 = iVar2 * 0x20;
            pbVar10 = abStack_828;
            iVar2 = iVar2 + 1;
            bVar6 = pbVar10[iVar14] & 1;
            if ((pbVar10[iVar14] & 1) != 0) {
              bVar6 = *pbVar9 + 1;
            }
            pbVar9 = pbVar9 + 0x20;
            *pbVar9 = bVar6;
          }
          for (iVar2 = 1; iVar2 < (int)uVar4; iVar2 = iVar2 + 1) {
            pbVar9 = (byte *)0x1;
            pbVar10 = pbVar3 + iVar2 * 0x20;
            do {
              pbVar13 = abStack_828 + iVar2 * 0x20 + (int)pbVar9;
              pbVar9 = pbVar9 + 1;
              bVar6 = *pbVar13 & 1;
              if ((*pbVar13 & 1) != 0) {
                bVar6 = pbVar10[-0x1f] + 1;
              }
              pbVar10 = pbVar10 + 1;
              *pbVar10 = bVar6;
            } while ((int)pbVar9 < (int)uVar4);
          }
          iVar14 = 0;
          pbVar13 = (byte *)0x0;
          iVar2 = 0;
          uVar11 = 0;
          pbStack_830 = (byte *)0x0;
          for (iVar5 = 0; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
            pbVar9 = (byte *)0x0;
            pbVar12 = pbVar3;
            do {
              uVar15 = (uint)*pbVar12;
              pbVar10 = pbVar9 + -1;
              pbStack_834 = pbVar12;
              do {
                uVar16 = (uint)*pbStack_834;
                if (uVar16 == 0) break;
                if (uVar16 <= uVar15) {
                  uVar15 = uVar16;
                }
                iVar17 = uVar15 * ((int)pbVar9 - (int)pbVar10);
                if (iVar17 - iVar14 != 0 && iVar14 <= iVar17) {
                  uVar11 = (iVar5 - uVar15) + 1;
                  pbStack_830 = pbVar10 + 1;
                  pbVar13 = pbVar9;
                  iVar2 = iVar5;
                  iVar14 = iVar17;
                }
                pbVar10 = pbVar10 + -1;
                pbStack_834 = pbStack_834 + -1;
              } while (pbVar10 != (byte *)0xfffffffe);
              pbVar9 = pbVar9 + 1;
              pbVar12 = pbVar12 + 1;
            } while ((int)pbVar9 < (int)uVar4);
            pbVar3 = pbVar3 + 0x20;
          }
          uVar4 = uVar11 & 0xff;
          iVar14 = (int)pbVar13 - ((uint)pbStack_830 & 0xff);
          if ((int)(iVar2 - uVar4) <= iVar14) {
            iVar14 = iVar2 - uVar4;
          }
          if (1 < iVar14) {
            uRam40168054 = uVar8 * (uVar4 + iVar2) * 0x10 & 0x3e0 |
                           uVar8 * (int)(pbVar13 + ((uint)pbStack_830 & 0xff)) * 0x4000 & 0xf8000 |
                           uVar7;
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


