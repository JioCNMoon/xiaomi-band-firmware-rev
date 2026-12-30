// FUN_0c72aa46 @ 0xc72aa46  (thumb)

void FUN_0c72aa46(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *unaff_r4;
  byte *pbVar6;
  uint unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r9;
  uint unaff_r10;
  int iVar7;
  uint uVar8;
  
LAB_0c72a9fe:
  *unaff_r9 = 0;
  if (unaff_r5 != 0) {
    *unaff_r4 = (byte)unaff_r5;
  }
  if (unaff_r10 == 0) {
    FUN_0c780ca8(uRam20139778);
    return;
  }
  uVar8 = unaff_r10;
  if (0x9f < unaff_r10) {
    uVar8 = 0xa0;
  }
  bVar1 = false;
  pbVar4 = unaff_r4 + uVar8;
  pbVar6 = unaff_r4;
  do {
    while( true ) {
      unaff_r5 = (uint)*pbVar6;
      pbVar5 = pbVar6 + 1;
      if ((unaff_r5 != 0xd) && (unaff_r5 != 10)) break;
      bVar1 = true;
      pbVar6 = pbVar5;
      if (pbVar4 == pbVar5) goto LAB_0c72a9b8;
    }
    if (bVar1) {
      pbVar4 = pbVar6;
      if (unaff_r4 + (uVar8 - 0x10000) == pbVar6) {
        if (uVar8 == unaff_r10) {
          if (unaff_r5 != 0xd) goto LAB_0c72aa38;
          goto LAB_0c72aac2;
        }
        pbVar5 = unaff_r4 + uVar8;
        pbVar4 = pbVar5;
        goto LAB_0c72aa88;
      }
      break;
    }
    pbVar6 = pbVar5;
  } while (pbVar4 != pbVar5);
LAB_0c72a9b8:
  unaff_r5 = (uint)*pbVar4;
  unaff_r10 = unaff_r10 - ((int)pbVar4 - (int)unaff_r4);
  goto LAB_0c72a9c0;
  while (pbVar4 = pbVar6, pbVar6 + (uVar8 - (int)pbVar5) != (byte *)0x0) {
LAB_0c72aa88:
    pbVar6 = pbVar4 + -1;
    if (*pbVar4 == 0x5d) {
      pbVar6 = pbVar5;
      if (pbVar4 + ((uVar8 - 1) - (int)pbVar5) != (byte *)0xffff) {
        pbVar6 = pbVar4;
      }
      break;
    }
  }
  unaff_r5 = (uint)pbVar6[1];
  pbVar6 = pbVar6 + 1;
  if (unaff_r5 == 0xd) {
LAB_0c72aac2:
    unaff_r5 = (uint)pbVar6[1];
    uVar8 = uVar8 + 1;
    pbVar6 = pbVar6 + 1;
  }
  pbVar4 = pbVar6;
  if (((int)uVar8 < (int)unaff_r10) && (unaff_r5 == 10)) {
    pbVar4 = pbVar6 + 1;
    unaff_r5 = (uint)pbVar6[1];
    unaff_r10 = unaff_r10 - ((int)pbVar4 - (int)unaff_r4);
  }
  else {
LAB_0c72aa38:
    unaff_r10 = unaff_r10 - ((int)pbVar4 - (int)unaff_r4);
  }
LAB_0c72a9c0:
  if (unaff_r5 != 0) {
    *pbVar4 = 0;
  }
  uVar8 = (uint)*unaff_r4;
  pbVar6 = unaff_r4;
  if (uVar8 == 0x2d) {
    do {
      pbVar5 = pbVar6;
      pbVar6 = pbVar5 + 1;
    } while (*pbVar6 == 0x2d);
    pbVar5 = pbVar5 + (1 - (int)unaff_r4);
    if ((int)pbVar5 < 4) {
      iVar7 = 0;
      *(uint *)(unaff_r7 + 4) = (uint)uRam2cc124d0;
      do {
        iVar3 = func_0x0c4c85b0(0x2013977c);
        iVar7 = iVar7 + 1;
        *(short *)(unaff_r9 + iVar3) = (short)*(undefined4 *)(unaff_r7 + 4);
      } while (4 - (int)pbVar5 != iVar7);
    }
  }
  else if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
    *unaff_r4 = 0;
  }
  else {
    iVar7 = func_0x0c4c85b0(0x2013977c);
    uVar2 = uRam2cc2b6dc;
    *(undefined4 *)(unaff_r9 + iVar7) = uRam2cc2b6d8;
    *(undefined2 *)(unaff_r9 + iVar7 + 4) = uVar2;
  }
  if (pbVar4[-1] == 10) {
    FUN_0c72a148(0x2cb4c494,0x2013977c,unaff_r4);
    unaff_r4 = pbVar4;
  }
  else if (pbVar4[-1] == 0xd) {
    FUN_0c72a148(0x2cc2b6e0,0x2013977c,unaff_r4);
    unaff_r4 = pbVar4;
  }
  else {
    FUN_0c72a148(0x2cb43054,0x2013977c,unaff_r4);
    unaff_r4 = pbVar4;
  }
  goto LAB_0c72a9fe;
}


