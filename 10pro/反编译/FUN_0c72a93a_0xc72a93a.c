// FUN_0c72a93a @ 0xc72a93a  (thumb)

void FUN_0c72a93a(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  int unaff_r5;
  byte *pbVar11;
  int unaff_r7;
  int iVar12;
  
  uVar3 = func_0x0c4c85b0(param_3);
  if (uVar3 == 0) {
    return;
  }
  FUN_0c780c98(uRam20139778);
  if (unaff_r5 == 0) {
    uRam2013977c = 0;
  }
  else {
    FUN_0c12a83c(0x2013977c,0x2cc2b6c8);
  }
  pbVar4 = (byte *)func_0x0c4c85b0(0x2013977c);
  uVar7 = 0xa0U - (int)pbVar4;
  if (uVar3 <= 0xa0U - (int)pbVar4) {
    uVar7 = uVar3;
  }
  bVar10 = *param_3;
  pbVar11 = param_3;
  if (uVar7 == 0) goto LAB_0c72a9c0;
LAB_0c72a98c:
  bVar1 = false;
  param_3 = pbVar11 + uVar7;
  pbVar9 = pbVar11;
  do {
    while( true ) {
      bVar10 = *pbVar9;
      pbVar6 = pbVar9 + 1;
      if ((bVar10 != 0xd) && (bVar10 != 10)) break;
      bVar1 = true;
      pbVar9 = pbVar6;
      if (param_3 == pbVar6) goto LAB_0c72a9b8;
    }
    if (bVar1) {
      param_3 = pbVar9;
      if (pbVar11 + (uVar7 - 0x10000) == pbVar9) {
        if (uVar7 != uVar3) {
          pbVar8 = pbVar11 + uVar7;
          pbVar6 = pbVar8;
          goto LAB_0c72aa88;
        }
        if (bVar10 == 0xd) goto LAB_0c72aac2;
        goto LAB_0c72aa38;
      }
      break;
    }
    pbVar9 = pbVar6;
  } while (param_3 != pbVar6);
LAB_0c72a9b8:
  bVar10 = *param_3;
  uVar3 = uVar3 - ((int)param_3 - (int)pbVar11);
  goto LAB_0c72a9c0;
  while (pbVar6 = pbVar9, pbVar9 + (uVar7 - (int)pbVar8) != (byte *)0x0) {
LAB_0c72aa88:
    pbVar9 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar9 = pbVar8;
      if (pbVar6 + ((uVar7 - 1) - (int)pbVar8) != (byte *)0xffff) {
        pbVar9 = pbVar6;
      }
      break;
    }
  }
  bVar10 = pbVar9[1];
  pbVar9 = pbVar9 + 1;
  if (bVar10 == 0xd) {
LAB_0c72aac2:
    bVar10 = pbVar9[1];
    uVar7 = uVar7 + 1;
    pbVar9 = pbVar9 + 1;
  }
  param_3 = pbVar9;
  if (((int)uVar7 < (int)uVar3) && (bVar10 == 10)) {
    param_3 = pbVar9 + 1;
    bVar10 = pbVar9[1];
    uVar3 = uVar3 - ((int)param_3 - (int)pbVar11);
  }
  else {
LAB_0c72aa38:
    uVar3 = uVar3 - ((int)param_3 - (int)pbVar11);
  }
LAB_0c72a9c0:
  if (bVar10 != 0) {
    *param_3 = 0;
  }
  uVar7 = (uint)*pbVar11;
  pbVar9 = pbVar11;
  if (uVar7 == 0x2d) {
    do {
      pbVar6 = pbVar9;
      pbVar9 = pbVar6 + 1;
    } while (*pbVar9 == 0x2d);
    pbVar4 = pbVar6 + (int)(pbVar4 + (1 - (int)pbVar11));
    if (3 < (int)pbVar4) goto LAB_0c72a9e8;
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0c72a9e8;
    if (pbVar4 == (byte *)0x0) {
      if ((uVar7 < 0xe) && (-1 < (-0x2402 >> uVar7) << 0x1f)) {
        *pbVar11 = 0;
      }
      else {
        iVar12 = func_0x0c4c85b0(0x2013977c);
        uVar2 = uRam2cc2b6dc;
        *(undefined4 *)(iVar12 + 0x2013977c) = uRam2cc2b6d8;
        *(undefined2 *)(iVar12 + 0x20139780) = uVar2;
      }
      goto LAB_0c72a9e8;
    }
  }
  iVar12 = 0;
  *(uint *)(unaff_r7 + 4) = (uint)uRam2cc124d0;
  do {
    iVar5 = func_0x0c4c85b0(0x2013977c);
    iVar12 = iVar12 + 1;
    *(short *)(iVar5 + 0x2013977c) = (short)*(undefined4 *)(unaff_r7 + 4);
  } while (4 - (int)pbVar4 != iVar12);
LAB_0c72a9e8:
  if (param_3[-1] == 10) {
    FUN_0c72a148(0x2cb4c494,0x2013977c,pbVar11);
  }
  else if (param_3[-1] == 0xd) {
    FUN_0c72a148(0x2cc2b6e0,0x2013977c,pbVar11);
  }
  else {
    FUN_0c72a148(0x2cb43054,0x2013977c,pbVar11);
  }
  uRam2013977c = 0;
  if (bVar10 != 0) {
    *param_3 = bVar10;
  }
  if (uVar3 == 0) {
    FUN_0c780ca8(uRam20139778);
    return;
  }
  uVar7 = uVar3;
  if (0x9f < uVar3) {
    uVar7 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar11 = param_3;
  goto LAB_0c72a98c;
}


