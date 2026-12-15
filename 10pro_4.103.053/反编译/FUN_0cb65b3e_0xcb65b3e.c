// FUN_0cb65b3e @ 0xcb65b3e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb65b3e(void)

{
  undefined1 *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint in_r3;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *unaff_r4;
  int unaff_r5;
  byte *pbVar13;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar14;
  byte bVar15;
  byte *in_r12;
  undefined4 uVar16;
  
  FUN_0ca4ee80();
  if (0xf < unaff_r6) {
    do {
      iVar7 = func_0x0cbbb1f8();
      FUN_0ca468b8(unaff_r4 + iVar7,0x2cd1e040,*(undefined1 *)(unaff_r5 + 4),
                   *(undefined1 *)(unaff_r5 + 5));
      iVar7 = func_0x0cbbb1f8();
      FUN_0ca468b8(unaff_r4 + iVar7,0x2cd1e054,*(undefined1 *)(unaff_r5 + 8),
                   *(undefined1 *)(unaff_r5 + 9));
      iVar7 = func_0x0cbbb1f8();
      FUN_0ca468b8(unaff_r4 + iVar7,0x2cd1e054,*(undefined1 *)(unaff_r5 + 10),
                   *(undefined1 *)(unaff_r5 + 0xb));
      iVar7 = func_0x0cbbb1f8();
      FUN_0ca468b8(unaff_r4 + iVar7,0x2cd1e054,*(undefined1 *)(unaff_r5 + 0xc),
                   *(undefined1 *)(unaff_r5 + 0xd));
      iVar7 = func_0x0cbbb1f8();
      in_r3 = (uint)*(byte *)(unaff_r5 + 0xf);
      puVar1 = (undefined1 *)(unaff_r5 + 0xe);
      unaff_r5 = unaff_r5 + 0x10;
      unaff_r6 = unaff_r6 - 0x10 & 0xffff;
      FUN_0ca468b8(unaff_r4 + iVar7,0x2cd1e060,*puVar1);
    } while (0xf < unaff_r6);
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
  *(uint *)(unaff_r7 + 0x10) = in_r3;
  uVar5 = func_0x0cbbb1f8();
  if (uVar5 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e464);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar6;
  if (uVar5 <= 0xa0U - (int)pbVar6) {
    uVar8 = uVar5;
  }
  bVar15 = *unaff_r4;
  pbVar13 = unaff_r4;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar13 + uVar8;
  pbVar12 = pbVar13;
  do {
    while( true ) {
      bVar15 = *pbVar12;
      unaff_r4 = pbVar12 + 1;
      if ((bVar15 != 0xd) && (bVar15 != 10)) break;
      bVar2 = true;
      pbVar12 = unaff_r4;
      if (unaff_r4 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      unaff_r4 = pbVar12;
      if (pbVar13 + (uVar8 - 0x10000) == pbVar12) {
        if (uVar5 != uVar8) {
          pbVar11 = pbVar13 + uVar8;
          in_r12 = (byte *)(uVar8 - (int)pbVar11);
          pbVar9 = pbVar11;
          goto LAB_0cb5fa9a;
        }
        if (bVar15 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar12 = unaff_r4;
  } while (unaff_r4 != in_r12);
LAB_0cb5f9c0:
  bVar15 = *unaff_r4;
  uVar5 = uVar5 - ((int)unaff_r4 - (int)pbVar13);
  goto LAB_0cb5f9ca;
  while (pbVar9 = pbVar12, in_r12 + (int)pbVar12 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar12 = pbVar9 + -1;
    if (*pbVar9 == 0x5d) {
      pbVar12 = pbVar11;
      if (pbVar9 + ((uVar8 - 1) - (int)pbVar11) != (byte *)0xffff) {
        pbVar12 = pbVar9;
      }
      break;
    }
  }
  bVar15 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if (bVar15 == 0xd) {
LAB_0cb5fada:
    bVar15 = pbVar12[1];
    uVar8 = uVar8 + 1;
    pbVar12 = pbVar12 + 1;
  }
  unaff_r4 = pbVar12;
  if (((int)uVar8 < (int)uVar5) && (bVar15 == 10)) {
    unaff_r4 = pbVar12 + 1;
    bVar15 = pbVar12[1];
    uVar5 = uVar5 - ((int)unaff_r4 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar5 = uVar5 - ((int)unaff_r4 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar15 != 0) {
    *unaff_r4 = 0;
  }
  uVar8 = (uint)*pbVar13;
  pbVar12 = pbVar13;
  if (uVar8 == 0x2d) {
    do {
      pbVar9 = pbVar12;
      pbVar12 = pbVar9 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar6 = pbVar9 + (int)(pbVar6 + (1 - (int)pbVar13));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar7);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar13 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (unaff_r4[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar13);
  }
  else if (unaff_r4[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar13);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar13);
  }
  uRam2014cee0 = 0;
  if (bVar15 != 0) {
    *unaff_r4 = bVar15;
  }
  piVar3 = piRam2014cedc;
  if (uVar5 == 0) goto LAB_0cb5fae6;
  uVar8 = uVar5;
  if (0x9f < uVar5) {
    uVar8 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar13 = unaff_r4;
  goto LAB_0cb5f994;
LAB_0cb5fae6:
  uVar16 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  uVar14 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar14;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
  *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x10);
  if (piVar3 == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return -1;
  }
  iVar7 = *piVar3;
  if ((piVar3[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar3);
    iVar10 = *piVar3;
    if (iVar10 == iVar7) {
      *piVar3 = iVar7 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar10 == iVar7 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar7 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar7;
  return -1;
}


