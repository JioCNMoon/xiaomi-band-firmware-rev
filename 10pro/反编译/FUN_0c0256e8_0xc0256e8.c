// FUN_0c0256e8 @ 0xc0256e8  (thumb)

void FUN_0c0256e8(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  char cVar21;
  uint uStack_82c;
  byte abStack_828 [32];
  byte abStack_808 [992];
  byte abStack_428 [32];
  byte abStack_408 [996];
  
  while( true ) {
    uVar12 = param_1;
    if (2 < param_1) {
      uVar12 = 3;
    }
    FUN_0c024f74(uVar12);
    if (((uRam40168058 & 0x120) == 0) || (2 < param_1)) break;
    param_1 = uVar12 + 1;
  }
  uVar12 = uRam40168058 & 0x3f;
  if ((uRam40168058 & 0x30) == 0) {
    uVar11 = 1;
  }
  else {
    uVar11 = uVar12 >> 3;
  }
  uVar8 = uVar12 >> 1;
  uVar15 = 0;
  if (0x1e < uVar12) {
    uVar12 = 0x1f;
  }
  bVar1 = false;
  pbVar13 = (byte *)(uVar12 / uVar11);
  FUN_0c002550(abStack_828,0,0x400);
  iVar7 = 0x40168000;
LAB_0c025744:
  uVar12 = 0;
  uVar14 = uVar11 * (uVar15 & 0xff) * 0x20 & 0x3e0 | uVar8;
  pbVar9 = abStack_828 + (uVar15 & 0xff) * 0x20;
LAB_0c025760:
  pbVar17 = (byte *)(uVar12 & 0xff);
  *(uint *)(iVar7 + 0x54) = (int)pbVar17 * uVar11 * 0x8000 & 0xf8000 | uVar14;
  iVar2 = FUN_0c025634();
  cVar21 = iVar2 == 0;
  iVar7 = 0x40168000;
  if (-1 < iVar2) goto LAB_0c025852;
  if (bVar1) goto LAB_0c02586e;
  if ((int)((int)pbVar13 * uVar11 + uVar11) < 0x20) {
    pbVar13 = (byte *)((uint)(pbVar13 + 1) & 0xff);
  }
  do {
    uVar15 = uVar15 + 1;
    if ((byte *)(uVar15 & 0xff) <= pbVar13) goto LAB_0c025744;
    pbVar9 = pbVar13 + 1;
    pbVar13 = abStack_428;
    iVar7 = 0;
    uVar10 = (uint)pbVar9 & 0xff;
    pbVar9 = pbVar13;
    pbVar17 = abStack_828;
    do {
      iVar7 = iVar7 + 1;
      *pbVar9 = *pbVar17 & 1;
      pbVar9 = pbVar9 + 1;
      pbVar17 = pbVar17 + 1;
    } while (iVar7 < (int)uVar10);
    iVar7 = 1;
    pbVar9 = pbVar13;
    while (iVar7 < (int)uVar10) {
      iVar2 = iVar7 * 0x20;
      iVar7 = iVar7 + 1;
      bVar6 = abStack_828[iVar2] & 1;
      if ((abStack_828[iVar2] & 1) != 0) {
        bVar6 = *pbVar9 + 1;
      }
      pbVar9 = pbVar9 + 0x20;
      *pbVar9 = bVar6;
    }
    for (iVar7 = 1; iVar7 < (int)uVar10; iVar7 = iVar7 + 1) {
      iVar2 = 1;
      pbVar9 = pbVar13 + iVar7 * 0x20;
      do {
        iVar4 = iVar2 + iVar7 * 0x20;
        iVar2 = iVar2 + 1;
        bVar6 = abStack_828[iVar4] & 1;
        if ((abStack_828[iVar4] & 1) != 0) {
          bVar6 = pbVar9[-0x1f] + 1;
        }
        pbVar9 = pbVar9 + 1;
        *pbVar9 = bVar6;
      } while (iVar2 < (int)uVar10);
    }
    pbVar5 = (byte *)0x0;
    uVar12 = 0;
    uVar16 = 0;
    iVar7 = 0;
    uVar14 = 0;
    uStack_82c = 0;
    do {
      uVar3 = 0;
      pbVar19 = pbVar13;
      do {
        pbVar20 = (byte *)(uint)*pbVar19;
        uVar15 = uVar3 - 1;
        pbVar18 = pbVar19;
        do {
          pbVar17 = pbVar18 + -1;
          pbVar9 = (byte *)(uint)*pbVar18;
          if (pbVar9 == (byte *)0x0) break;
          if (pbVar9 <= pbVar20) {
            pbVar20 = pbVar9;
          }
          pbVar9 = (byte *)((int)pbVar20 * (uVar3 - uVar15));
          if ((int)pbVar9 - (int)pbVar5 != 0 && (int)pbVar5 <= (int)pbVar9) {
            uStack_82c = (uVar14 - (int)pbVar20) + 1;
            iVar7 = uVar15 + 1;
            pbVar5 = pbVar9;
            uVar12 = uVar3;
            uVar16 = uVar14;
          }
          uVar15 = uVar15 - 1;
          pbVar18 = pbVar17;
        } while (uVar15 != 0xfffffffe);
        uVar3 = uVar3 + 1;
        pbVar19 = pbVar19 + 1;
      } while ((int)uVar3 < (int)uVar10);
      uVar14 = uVar14 + 1;
      pbVar13 = pbVar13 + 0x20;
    } while ((int)uVar14 < (int)uVar10);
    iVar4 = uVar16 - (uStack_82c & 0xff);
    iVar2 = uVar12 - iVar7;
    if (iVar4 <= (int)(uVar12 - iVar7)) {
      iVar2 = iVar4;
    }
    if (1 < iVar2) {
      uRam40168054 = uVar11 * ((uStack_82c & 0xff) + uVar16) * 0x10 & 0x3e0 |
                     uVar11 * (iVar7 + uVar12) * 0x4000 & 0xf8000 | uVar8;
      return;
    }
    cVar21 = '\0';
    FUN_0c028c48(0x11,0x2009e0f5,0x200b05d8);
    iVar7 = 0x2009e134;
    func_0x0c02933c(0x200b05c2,0x844);
LAB_0c025852:
    uVar12 = uVar12 + 1;
    pbVar9[(int)pbVar17] = cVar21 == '\0';
    bVar1 = true;
    if ((byte *)(uVar12 & 0xff) <= pbVar13) goto LAB_0c025760;
LAB_0c02586e:
    bVar1 = true;
  } while( true );
}


