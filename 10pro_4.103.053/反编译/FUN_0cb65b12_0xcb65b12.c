// FUN_0cb65b12 @ 0xcb65b12  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb65b12(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 in_r3;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *unaff_r4;
  byte *pbVar12;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar13;
  undefined2 *unaff_r8;
  byte bVar14;
  byte *in_r12;
  undefined4 uVar15;
  
  FUN_0ca4ee80();
  if (1 < unaff_r6) {
    do {
      iVar6 = func_0x0cbbb1f8();
      unaff_r6 = unaff_r6 - 2 & 0xffff;
      FUN_0ca468b8(unaff_r4 + iVar6,0x2cd1e088,*unaff_r8);
      unaff_r8 = unaff_r8 + 1;
    } while (1 < unaff_r6);
  }
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  uVar4 = func_0x0cbbb1f8();
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e464);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar7 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar7 = uVar4;
  }
  bVar14 = *unaff_r4;
  pbVar12 = unaff_r4;
  if (uVar7 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar12 + uVar7;
  pbVar11 = pbVar12;
  do {
    while( true ) {
      bVar14 = *pbVar11;
      unaff_r4 = pbVar11 + 1;
      if ((bVar14 != 0xd) && (bVar14 != 10)) break;
      bVar1 = true;
      pbVar11 = unaff_r4;
      if (unaff_r4 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      unaff_r4 = pbVar11;
      if (pbVar12 + (uVar7 - 0x10000) == pbVar11) {
        if (uVar4 != uVar7) {
          pbVar10 = pbVar12 + uVar7;
          in_r12 = (byte *)(uVar7 - (int)pbVar10);
          pbVar8 = pbVar10;
          goto LAB_0cb5fa9a;
        }
        if (bVar14 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar11 = unaff_r4;
  } while (unaff_r4 != in_r12);
LAB_0cb5f9c0:
  bVar14 = *unaff_r4;
  uVar4 = uVar4 - ((int)unaff_r4 - (int)pbVar12);
  goto LAB_0cb5f9ca;
  while (pbVar8 = pbVar11, in_r12 + (int)pbVar11 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar11 = pbVar8 + -1;
    if (*pbVar8 == 0x5d) {
      pbVar11 = pbVar10;
      if (pbVar8 + ((uVar7 - 1) - (int)pbVar10) != (byte *)0xffff) {
        pbVar11 = pbVar8;
      }
      break;
    }
  }
  bVar14 = pbVar11[1];
  pbVar11 = pbVar11 + 1;
  if (bVar14 == 0xd) {
LAB_0cb5fada:
    bVar14 = pbVar11[1];
    uVar7 = uVar7 + 1;
    pbVar11 = pbVar11 + 1;
  }
  unaff_r4 = pbVar11;
  if (((int)uVar7 < (int)uVar4) && (bVar14 == 10)) {
    unaff_r4 = pbVar11 + 1;
    bVar14 = pbVar11[1];
    uVar4 = uVar4 - ((int)unaff_r4 - (int)pbVar12);
  }
  else {
LAB_0cb5fa4c:
    uVar4 = uVar4 - ((int)unaff_r4 - (int)pbVar12);
  }
LAB_0cb5f9ca:
  if (bVar14 != 0) {
    *unaff_r4 = 0;
  }
  uVar7 = (uint)*pbVar12;
  pbVar11 = pbVar12;
  if (uVar7 == 0x2d) {
    do {
      pbVar8 = pbVar11;
      pbVar11 = pbVar8 + 1;
    } while (*pbVar11 == 0x2d);
    pbVar5 = pbVar8 + (int)(pbVar5 + (1 - (int)pbVar12));
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar5 != iVar6);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar7 < 0xe) && (-1 < (-0x2402 >> uVar7) << 0x1f)) {
      *pbVar12 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (unaff_r4[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar12);
  }
  else if (unaff_r4[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar12);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar12);
  }
  uRam2014cee0 = 0;
  if (bVar14 != 0) {
    *unaff_r4 = bVar14;
  }
  piVar2 = piRam2014cedc;
  if (uVar4 == 0) goto LAB_0cb5fae6;
  uVar7 = uVar4;
  if (0x9f < uVar4) {
    uVar7 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar12 = unaff_r4;
  goto LAB_0cb5f994;
LAB_0cb5fae6:
  uVar15 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar13 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar13;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
  if (piVar2 == (int *)0x0) {
LAB_0ca46370:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return -1;
  }
  iVar6 = *piVar2;
  if ((piVar2[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar2);
    iVar9 = *piVar2;
    if (iVar9 == iVar6) {
      *piVar2 = iVar6 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar9 == iVar6 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar6 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar6) {
    return iVar6;
  }
  iVar6 = -iVar6;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar6;
  return -1;
}


