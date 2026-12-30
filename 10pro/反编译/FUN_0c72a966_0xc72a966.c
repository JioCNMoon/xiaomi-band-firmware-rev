// FUN_0c72a966 @ 0xc72a966  (thumb)

void FUN_0c72a966(void)

{
  bool bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  byte *unaff_r6;
  byte *pbVar10;
  int unaff_r7;
  uint unaff_r10;
  int iVar11;
  
  FUN_0c12a83c();
  pbVar3 = (byte *)func_0x0c4c85b0(0x2013977c);
  uVar6 = 0xa0U - (int)pbVar3;
  if (unaff_r10 <= 0xa0U - (int)pbVar3) {
    uVar6 = unaff_r10;
  }
  bVar9 = *unaff_r6;
  pbVar10 = unaff_r6;
  if (uVar6 == 0) goto LAB_0c72a9c0;
LAB_0c72a98c:
  bVar1 = false;
  unaff_r6 = pbVar10 + uVar6;
  pbVar8 = pbVar10;
  do {
    while( true ) {
      bVar9 = *pbVar8;
      pbVar5 = pbVar8 + 1;
      if ((bVar9 != 0xd) && (bVar9 != 10)) break;
      bVar1 = true;
      pbVar8 = pbVar5;
      if (unaff_r6 == pbVar5) goto LAB_0c72a9b8;
    }
    if (bVar1) {
      unaff_r6 = pbVar8;
      if (pbVar10 + (uVar6 - 0x10000) == pbVar8) {
        if (uVar6 != unaff_r10) {
          pbVar7 = pbVar10 + uVar6;
          pbVar5 = pbVar7;
          goto LAB_0c72aa88;
        }
        if (bVar9 == 0xd) goto LAB_0c72aac2;
        goto LAB_0c72aa38;
      }
      break;
    }
    pbVar8 = pbVar5;
  } while (unaff_r6 != pbVar5);
LAB_0c72a9b8:
  bVar9 = *unaff_r6;
  unaff_r10 = unaff_r10 - ((int)unaff_r6 - (int)pbVar10);
  goto LAB_0c72a9c0;
  while (pbVar5 = pbVar8, pbVar8 + (uVar6 - (int)pbVar7) != (byte *)0x0) {
LAB_0c72aa88:
    pbVar8 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar8 = pbVar7;
      if (pbVar5 + ((uVar6 - 1) - (int)pbVar7) != (byte *)0xffff) {
        pbVar8 = pbVar5;
      }
      break;
    }
  }
  bVar9 = pbVar8[1];
  pbVar8 = pbVar8 + 1;
  if (bVar9 == 0xd) {
LAB_0c72aac2:
    bVar9 = pbVar8[1];
    uVar6 = uVar6 + 1;
    pbVar8 = pbVar8 + 1;
  }
  unaff_r6 = pbVar8;
  if (((int)uVar6 < (int)unaff_r10) && (bVar9 == 10)) {
    unaff_r6 = pbVar8 + 1;
    bVar9 = pbVar8[1];
    unaff_r10 = unaff_r10 - ((int)unaff_r6 - (int)pbVar10);
  }
  else {
LAB_0c72aa38:
    unaff_r10 = unaff_r10 - ((int)unaff_r6 - (int)pbVar10);
  }
LAB_0c72a9c0:
  if (bVar9 != 0) {
    *unaff_r6 = 0;
  }
  uVar6 = (uint)*pbVar10;
  pbVar8 = pbVar10;
  if (uVar6 == 0x2d) {
    do {
      pbVar5 = pbVar8;
      pbVar8 = pbVar5 + 1;
    } while (*pbVar8 == 0x2d);
    pbVar3 = pbVar5 + (int)(pbVar3 + (1 - (int)pbVar10));
    if (3 < (int)pbVar3) goto LAB_0c72a9e8;
  }
  else {
    if (3 < (int)pbVar3) goto LAB_0c72a9e8;
    if (pbVar3 == (byte *)0x0) {
      if ((uVar6 < 0xe) && (-1 < (-0x2402 >> uVar6) << 0x1f)) {
        *pbVar10 = 0;
      }
      else {
        iVar11 = func_0x0c4c85b0(0x2013977c);
        uVar2 = uRam2cc2b6dc;
        *(undefined4 *)(iVar11 + 0x2013977c) = uRam2cc2b6d8;
        *(undefined2 *)(iVar11 + 0x20139780) = uVar2;
      }
      goto LAB_0c72a9e8;
    }
  }
  iVar11 = 0;
  *(uint *)(unaff_r7 + 4) = (uint)uRam2cc124d0;
  do {
    iVar4 = func_0x0c4c85b0(0x2013977c);
    iVar11 = iVar11 + 1;
    *(short *)(iVar4 + 0x2013977c) = (short)*(undefined4 *)(unaff_r7 + 4);
  } while (4 - (int)pbVar3 != iVar11);
LAB_0c72a9e8:
  if (unaff_r6[-1] == 10) {
    FUN_0c72a148(0x2cb4c494,0x2013977c,pbVar10);
  }
  else if (unaff_r6[-1] == 0xd) {
    FUN_0c72a148(0x2cc2b6e0,0x2013977c,pbVar10);
  }
  else {
    FUN_0c72a148(0x2cb43054,0x2013977c,pbVar10);
  }
  uRam2013977c = 0;
  if (bVar9 != 0) {
    *unaff_r6 = bVar9;
  }
  if (unaff_r10 == 0) {
    FUN_0c780ca8(uRam20139778);
    return;
  }
  uVar6 = unaff_r10;
  if (0x9f < unaff_r10) {
    uVar6 = 0xa0;
  }
  pbVar3 = (byte *)0x0;
  pbVar10 = unaff_r6;
  goto LAB_0c72a98c;
}


