// FUN_0c72aaae @ 0xc72aaae  (thumb)

void FUN_0c72aaae(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *pbVar8;
  byte *unaff_r8;
  undefined1 *unaff_r9;
  uint unaff_r10;
  int iVar9;
  char in_NG;
  char in_OV;
  
code_r0x0c72aaae:
  pbVar7 = unaff_r6;
  pbVar8 = unaff_r8;
  if (in_NG == in_OV) goto LAB_0c72aa38;
  if (unaff_r5 != 10) goto LAB_0c72aa38;
  unaff_r5 = (uint)unaff_r4[1];
  unaff_r10 = unaff_r10 - ((int)(unaff_r4 + 1) - (int)unaff_r6);
  unaff_r4 = unaff_r4 + 1;
LAB_0c72a9c0:
  do {
    unaff_r6 = unaff_r4;
    if (unaff_r5 != 0) {
      *unaff_r6 = 0;
    }
    uVar6 = (uint)*pbVar7;
    pbVar4 = pbVar7;
    if (uVar6 == 0x2d) {
      do {
        pbVar5 = pbVar4;
        pbVar4 = pbVar5 + 1;
      } while (*pbVar4 == 0x2d);
      pbVar8 = pbVar5 + (int)(pbVar8 + (1 - (int)pbVar7));
      if ((int)pbVar8 < 4) {
LAB_0c72aa54:
        iVar9 = 0;
        *(uint *)(unaff_r7 + 4) = (uint)uRam2cc124d0;
        do {
          iVar3 = func_0x0c4c85b0(0x2013977c);
          iVar9 = iVar9 + 1;
          *(short *)(unaff_r9 + iVar3) = (short)*(undefined4 *)(unaff_r7 + 4);
        } while (4 - (int)pbVar8 != iVar9);
      }
    }
    else if ((int)pbVar8 < 4) {
      if (pbVar8 != (byte *)0x0) goto LAB_0c72aa54;
      if ((uVar6 < 0xe) && (-1 < (-0x2402 >> uVar6) << 0x1f)) {
        *pbVar7 = 0;
      }
      else {
        iVar9 = func_0x0c4c85b0(0x2013977c);
        uVar2 = uRam2cc2b6dc;
        *(undefined4 *)(unaff_r9 + iVar9) = uRam2cc2b6d8;
        *(undefined2 *)(unaff_r9 + iVar9 + 4) = uVar2;
      }
    }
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
    uVar6 = unaff_r10;
    if (0x9f < unaff_r10) {
      uVar6 = 0xa0;
    }
    pbVar8 = (byte *)0x0;
    unaff_r8 = (byte *)0x0;
    bVar1 = false;
    pbVar4 = unaff_r6 + uVar6;
    unaff_r4 = unaff_r6;
LAB_0c72a9a2:
    unaff_r5 = (uint)*unaff_r4;
    pbVar5 = unaff_r4 + 1;
    pbVar7 = unaff_r6;
    if ((unaff_r5 == 0xd) || (unaff_r5 == 10)) {
      bVar1 = true;
joined_r0x0c72a9a0:
      unaff_r4 = pbVar5;
      if (pbVar4 == pbVar5) goto LAB_0c72a9b8;
      goto LAB_0c72a9a2;
    }
    if (!bVar1) goto joined_r0x0c72a9a0;
    pbVar4 = unaff_r4;
    if (unaff_r6 + (uVar6 - 0x10000) != unaff_r4) goto LAB_0c72a9b8;
    if (uVar6 != unaff_r10) {
      pbVar7 = unaff_r6 + uVar6;
      pbVar8 = pbVar7;
      break;
    }
    pbVar8 = unaff_r8;
    if (unaff_r5 == 0xd) goto LAB_0c72aac2;
LAB_0c72aa38:
    unaff_r10 = unaff_r10 - ((int)unaff_r4 - (int)pbVar7);
  } while( true );
  while (pbVar8 = pbVar4, pbVar4 + (uVar6 - (int)pbVar7) != (byte *)0x0) {
    pbVar4 = pbVar8 + -1;
    if (*pbVar8 == 0x5d) {
      pbVar4 = pbVar7;
      if (pbVar8 + ((uVar6 - 1) - (int)pbVar7) != (byte *)0xffff) {
        pbVar4 = pbVar8;
      }
      break;
    }
  }
  unaff_r5 = (uint)pbVar4[1];
  unaff_r4 = pbVar4 + 1;
  if (unaff_r5 == 0xd) {
LAB_0c72aac2:
    unaff_r5 = (uint)unaff_r4[1];
    uVar6 = uVar6 + 1;
    unaff_r4 = unaff_r4 + 1;
  }
  in_OV = SBORROW4(uVar6,unaff_r10);
  in_NG = (int)(uVar6 - unaff_r10) < 0;
  goto code_r0x0c72aaae;
LAB_0c72a9b8:
  unaff_r5 = (uint)*pbVar4;
  unaff_r10 = unaff_r10 - ((int)pbVar4 - (int)unaff_r6);
  unaff_r4 = pbVar4;
  goto LAB_0c72a9c0;
}


