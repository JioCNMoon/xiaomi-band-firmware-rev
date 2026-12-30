// FUN_0c72a9e0 @ 0xc72a9e0  (thumb)

void FUN_0c72a9e0(byte *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *unaff_r4;
  byte *pbVar6;
  byte *pbVar7;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r9;
  uint unaff_r10;
  uint uVar8;
  
code_r0x0c72a9e0:
  pbVar7 = unaff_r6;
  if ((int)(param_1 + unaff_r8) < 4) {
    iVar4 = 0;
    *(uint *)(unaff_r7 + 4) = (uint)uRam2cc124d0;
    do {
      iVar3 = func_0x0c4c85b0(0x2013977c);
      iVar4 = iVar4 + 1;
      *(short *)(unaff_r9 + iVar3) = (short)*(undefined4 *)(unaff_r7 + 4);
    } while (4 - (int)(param_1 + unaff_r8) != iVar4);
  }
LAB_0c72a9e8:
  unaff_r6 = unaff_r4;
  if (unaff_r6[-1] == 10) {
    FUN_0c72a148(0x2cb4c494,0x2013977c,pbVar7);
  }
  else if (unaff_r6[-1] == 0xd) {
    FUN_0c72a148(0x2cc2b6e0,0x2013977c,pbVar7);
  }
  else {
    FUN_0c72a148(0x2cb43054,0x2013977c,pbVar7);
  }
  *unaff_r9 = 0;
  if (unaff_r5 != 0) {
    *unaff_r6 = (byte)unaff_r5;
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
  unaff_r4 = unaff_r6 + uVar8;
  pbVar7 = unaff_r6;
  do {
    while( true ) {
      unaff_r5 = (uint)*pbVar7;
      pbVar5 = pbVar7 + 1;
      if ((unaff_r5 != 0xd) && (unaff_r5 != 10)) break;
      bVar1 = true;
      pbVar7 = pbVar5;
      if (unaff_r4 == pbVar5) goto LAB_0c72a9b8;
    }
    if (bVar1) {
      unaff_r4 = pbVar7;
      if (unaff_r6 + (uVar8 - 0x10000) == pbVar7) {
        if (uVar8 == unaff_r10) {
          if (unaff_r5 != 0xd) goto LAB_0c72aa38;
          goto LAB_0c72aac2;
        }
        pbVar6 = unaff_r6 + uVar8;
        pbVar5 = pbVar6;
        goto LAB_0c72aa88;
      }
      break;
    }
    pbVar7 = pbVar5;
  } while (unaff_r4 != pbVar5);
LAB_0c72a9b8:
  unaff_r5 = (uint)*unaff_r4;
  unaff_r10 = unaff_r10 - ((int)unaff_r4 - (int)unaff_r6);
  goto LAB_0c72a9c0;
  while (pbVar5 = pbVar7, pbVar7 + (uVar8 - (int)pbVar6) != (byte *)0x0) {
LAB_0c72aa88:
    pbVar7 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar7 = pbVar6;
      if (pbVar5 + ((uVar8 - 1) - (int)pbVar6) != (byte *)0xffff) {
        pbVar7 = pbVar5;
      }
      break;
    }
  }
  unaff_r5 = (uint)pbVar7[1];
  pbVar7 = pbVar7 + 1;
  if (unaff_r5 == 0xd) {
LAB_0c72aac2:
    unaff_r5 = (uint)pbVar7[1];
    uVar8 = uVar8 + 1;
    pbVar7 = pbVar7 + 1;
  }
  unaff_r4 = pbVar7;
  if (((int)uVar8 < (int)unaff_r10) && (unaff_r5 == 10)) {
    unaff_r4 = pbVar7 + 1;
    unaff_r5 = (uint)pbVar7[1];
    unaff_r10 = unaff_r10 - ((int)unaff_r4 - (int)unaff_r6);
  }
  else {
LAB_0c72aa38:
    unaff_r10 = unaff_r10 - ((int)unaff_r4 - (int)unaff_r6);
  }
LAB_0c72a9c0:
  if (unaff_r5 != 0) {
    *unaff_r4 = 0;
  }
  uVar8 = (uint)*unaff_r6;
  pbVar7 = unaff_r6;
  if (uVar8 != 0x2d) {
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *unaff_r6 = 0;
    }
    else {
      iVar4 = func_0x0c4c85b0(0x2013977c);
      uVar2 = uRam2cc2b6dc;
      *(undefined4 *)(unaff_r9 + iVar4) = uRam2cc2b6d8;
      *(undefined2 *)(unaff_r9 + iVar4 + 4) = uVar2;
    }
    goto LAB_0c72a9e8;
  }
  do {
    param_1 = pbVar7;
    pbVar7 = param_1 + 1;
  } while (param_1[1] == 0x2d);
  unaff_r8 = 1 - (int)unaff_r6;
  goto code_r0x0c72a9e0;
}


