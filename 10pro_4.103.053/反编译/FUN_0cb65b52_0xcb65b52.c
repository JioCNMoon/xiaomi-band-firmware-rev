// FUN_0cb65b52 @ 0xcb65b52  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb65b52(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 in_r3;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *unaff_r4;
  byte *pbVar13;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar14;
  undefined4 *unaff_r9;
  byte *in_r12;
  undefined4 uVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  undefined4 in_cr15;
  
  puVar6 = (undefined4 *)FUN_0ca4ee80();
  bVar17 = 2 < unaff_r6;
  cVar18 = SBORROW4(unaff_r6,3);
  cVar16 = (int)(unaff_r6 - 3) < 0;
  if (2 < (int)unaff_r6) {
    puVar6 = puVar6 + -0x7f;
    coprocessor_storelong(6,in_cr15,puVar6);
  }
  puVar5 = puVar6;
  if ((bool)cVar16) {
    puVar5 = (undefined4 *)((int)puVar6 + -0x2d969903);
    *puVar6 = unaff_r4;
  }
  func_0x0be21bbe(puVar5);
  if ((bool)cVar16) {
    *unaff_r9 = in_r3;
  }
  if ((bool)bVar17) {
    func_0x0cca3bd0();
  }
  if (cVar16 != cVar18) {
    unaff_r4 = (byte *)(unaff_r6 + 0x20000000 + (uint)bVar17);
  }
  FUN_0ca468b8();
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
  uVar3 = func_0x0cbbb1f8(unaff_r4);
  if (uVar3 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e464);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar4;
  if (uVar3 <= 0xa0U - (int)pbVar4) {
    uVar8 = uVar3;
  }
  bVar17 = *unaff_r4;
  pbVar13 = unaff_r4;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar13 + uVar8;
  pbVar12 = pbVar13;
  do {
    while( true ) {
      bVar17 = *pbVar12;
      unaff_r4 = pbVar12 + 1;
      if ((bVar17 != 0xd) && (bVar17 != 10)) break;
      bVar1 = true;
      pbVar12 = unaff_r4;
      if (unaff_r4 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      unaff_r4 = pbVar12;
      if (pbVar13 + (uVar8 - 0x10000) == pbVar12) {
        if (uVar3 == uVar8) {
          if (bVar17 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar11 = pbVar13 + uVar8;
        in_r12 = (byte *)(uVar8 - (int)pbVar11);
        pbVar9 = pbVar11;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar12 = unaff_r4;
  } while (unaff_r4 != in_r12);
LAB_0cb5f9c0:
  bVar17 = *unaff_r4;
  uVar3 = uVar3 - ((int)unaff_r4 - (int)pbVar13);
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
  bVar17 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if (bVar17 == 0xd) {
LAB_0cb5fada:
    bVar17 = pbVar12[1];
    uVar8 = uVar8 + 1;
    pbVar12 = pbVar12 + 1;
  }
  unaff_r4 = pbVar12;
  if (((int)uVar8 < (int)uVar3) && (bVar17 == 10)) {
    unaff_r4 = pbVar12 + 1;
    bVar17 = pbVar12[1];
    uVar3 = uVar3 - ((int)unaff_r4 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar3 = uVar3 - ((int)unaff_r4 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar17 != 0) {
    *unaff_r4 = 0;
  }
  uVar8 = (uint)*pbVar13;
  pbVar12 = pbVar13;
  if (uVar8 == 0x2d) {
    do {
      pbVar9 = pbVar12;
      pbVar12 = pbVar9 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar4 = pbVar9 + (int)(pbVar4 + (1 - (int)pbVar13));
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar7);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) goto LAB_0cb5fa70;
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
  if (bVar17 != 0) {
    *unaff_r4 = bVar17;
  }
  piVar2 = piRam2014cedc;
  if (uVar3 == 0) goto LAB_0cb5fae6;
  uVar8 = uVar3;
  if (0x9f < uVar3) {
    uVar8 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar13 = unaff_r4;
  goto LAB_0cb5f994;
LAB_0cb5fae6:
  uVar15 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar14 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x34) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar14;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
  if (piVar2 == (int *)0x0) {
LAB_0ca46370:
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return -1;
  }
  iVar7 = *piVar2;
  if ((piVar2[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar2);
    iVar10 = *piVar2;
    if (iVar10 == iVar7) {
      *piVar2 = iVar7 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar10 == iVar7 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar7 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar7;
  return -1;
}


