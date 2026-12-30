// FUN_0c0258f4 @ 0xc0258f4  (thumb)

void FUN_0c0258f4(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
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
  
  if (param_1 < 0x2faf081) {
    uVar5 = 3;
  }
  else if (param_1 < 0x47868c1) {
    uVar5 = 2;
  }
  else {
    uVar5 = 1;
  }
  while( true ) {
    uVar12 = uVar5;
    if (2 < uVar5) {
      uVar12 = 3;
    }
    FUN_0c024f74(uVar12);
    if (((uRam40168058 & 0x120) == 0) || (2 < uVar5)) break;
    uVar5 = uVar12 + 1;
  }
  uVar5 = uRam40168058 & 0x3f;
  if ((uRam40168058 & 0x30) == 0) {
    uVar12 = 1;
  }
  else {
    uVar12 = uVar5 >> 3;
  }
  uVar9 = uVar5 >> 1;
  uVar15 = 0;
  if (0x1e < uVar5) {
    uVar5 = 0x1f;
  }
  bVar1 = false;
  pbVar13 = (byte *)(uVar5 / uVar12);
  FUN_0c002550(abStack_828,0,0x400);
  iVar8 = 0x40168000;
LAB_0c025744:
  uVar5 = 0;
  uVar14 = uVar12 * (uVar15 & 0xff) * 0x20 & 0x3e0 | uVar9;
  pbVar10 = abStack_828 + (uVar15 & 0xff) * 0x20;
LAB_0c025760:
  pbVar17 = (byte *)(uVar5 & 0xff);
  *(uint *)(iVar8 + 0x54) = (int)pbVar17 * uVar12 * 0x8000 & 0xf8000 | uVar14;
  iVar2 = FUN_0c025634();
  cVar21 = iVar2 == 0;
  iVar8 = 0x40168000;
  if (-1 < iVar2) goto LAB_0c025852;
  if (bVar1) goto LAB_0c02586e;
  if ((int)((int)pbVar13 * uVar12 + uVar12) < 0x20) {
    pbVar13 = (byte *)((uint)(pbVar13 + 1) & 0xff);
  }
  do {
    uVar15 = uVar15 + 1;
    if ((byte *)(uVar15 & 0xff) <= pbVar13) goto LAB_0c025744;
    pbVar10 = pbVar13 + 1;
    pbVar13 = abStack_428;
    iVar8 = 0;
    uVar11 = (uint)pbVar10 & 0xff;
    pbVar10 = pbVar13;
    pbVar17 = abStack_828;
    do {
      iVar8 = iVar8 + 1;
      *pbVar10 = *pbVar17 & 1;
      pbVar10 = pbVar10 + 1;
      pbVar17 = pbVar17 + 1;
    } while (iVar8 < (int)uVar11);
    iVar8 = 1;
    pbVar10 = pbVar13;
    while (iVar8 < (int)uVar11) {
      iVar2 = iVar8 * 0x20;
      iVar8 = iVar8 + 1;
      bVar7 = abStack_828[iVar2] & 1;
      if ((abStack_828[iVar2] & 1) != 0) {
        bVar7 = *pbVar10 + 1;
      }
      pbVar10 = pbVar10 + 0x20;
      *pbVar10 = bVar7;
    }
    for (iVar8 = 1; iVar8 < (int)uVar11; iVar8 = iVar8 + 1) {
      iVar2 = 1;
      pbVar10 = pbVar13 + iVar8 * 0x20;
      do {
        iVar4 = iVar2 + iVar8 * 0x20;
        iVar2 = iVar2 + 1;
        bVar7 = abStack_828[iVar4] & 1;
        if ((abStack_828[iVar4] & 1) != 0) {
          bVar7 = pbVar10[-0x1f] + 1;
        }
        pbVar10 = pbVar10 + 1;
        *pbVar10 = bVar7;
      } while (iVar2 < (int)uVar11);
    }
    pbVar6 = (byte *)0x0;
    uVar5 = 0;
    uVar16 = 0;
    iVar8 = 0;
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
          pbVar10 = (byte *)(uint)*pbVar18;
          if (pbVar10 == (byte *)0x0) break;
          if (pbVar10 <= pbVar20) {
            pbVar20 = pbVar10;
          }
          pbVar10 = (byte *)((int)pbVar20 * (uVar3 - uVar15));
          if ((int)pbVar10 - (int)pbVar6 != 0 && (int)pbVar6 <= (int)pbVar10) {
            uStack_82c = (uVar14 - (int)pbVar20) + 1;
            iVar8 = uVar15 + 1;
            pbVar6 = pbVar10;
            uVar5 = uVar3;
            uVar16 = uVar14;
          }
          uVar15 = uVar15 - 1;
          pbVar18 = pbVar17;
        } while (uVar15 != 0xfffffffe);
        uVar3 = uVar3 + 1;
        pbVar19 = pbVar19 + 1;
      } while ((int)uVar3 < (int)uVar11);
      uVar14 = uVar14 + 1;
      pbVar13 = pbVar13 + 0x20;
    } while ((int)uVar14 < (int)uVar11);
    iVar4 = uVar16 - (uStack_82c & 0xff);
    iVar2 = uVar5 - iVar8;
    if (iVar4 <= (int)(uVar5 - iVar8)) {
      iVar2 = iVar4;
    }
    if (1 < iVar2) {
      uRam40168054 = uVar12 * ((uStack_82c & 0xff) + uVar16) * 0x10 & 0x3e0 |
                     uVar12 * (iVar8 + uVar5) * 0x4000 & 0xf8000 | uVar9;
      return;
    }
    cVar21 = '\0';
    FUN_0c028c48(0x11,0x2009e0f5,0x200b05d8);
    iVar8 = 0x2009e134;
    func_0x0c02933c(0x200b05c2,0x844);
LAB_0c025852:
    uVar5 = uVar5 + 1;
    pbVar10[(int)pbVar17] = cVar21 == '\0';
    bVar1 = true;
    if ((byte *)(uVar5 & 0xff) <= pbVar13) goto LAB_0c025760;
LAB_0c02586e:
    bVar1 = true;
  } while( true );
}


