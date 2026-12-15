// FUN_0cb68264 @ 0xcb68264  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb68264(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  undefined4 uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 unaff_r4;
  int iVar16;
  undefined4 unaff_r5;
  byte *pbVar17;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar18;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  byte *in_r12;
  undefined4 in_lr;
  
  pbVar6 = (byte *)FUN_0cb5f1a4();
  iVar10 = *piRam2014f51c;
  bVar18 = *(byte *)(iVar10 + 0x37) & 1;
  FUN_0ca4ee80(pbVar6,0x2cd1f244);
  iVar7 = 0x961;
  do {
    while (iVar16 = iVar7 + 1,
          -1 < ((int)(uint)*(byte *)(iVar10 + 0x2d + (iVar7 - 0x961U >> 3)) >> (iVar7 - 0x961U & 7))
               << 0x1f) {
      if (bVar18 != 0) {
        iVar8 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar8,0x2cd1f254,iVar7,0x2cd1f240);
        iVar7 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar7,0x2cd1f260,iVar16);
      }
      bVar18 = 0;
      iVar7 = iVar16;
      bVar11 = 0;
      if (iVar16 == 0x9b1) goto LAB_0cb682dc;
    }
    if (bVar18 == 0) {
      iVar8 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar8,0x2cd1f254,iVar7,0x2cd16360);
      iVar7 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar7,0x2cd1f260,iVar16);
    }
    bVar18 = 1;
    iVar7 = iVar16;
    bVar11 = bVar18;
  } while (iVar16 != 0x9b1);
LAB_0cb682dc:
  iVar7 = func_0x0cbbb1f8(pbVar6);
  if (bVar11 == 0) {
    uVar12 = 0x2cd16360;
  }
  else {
    uVar12 = 0x2cd1f240;
  }
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1f254,iVar16,uVar12);
  FUN_0ca4ee80(pbVar6,0x2cd1f26c);
  if (((int)((uint)*(byte *)(iVar10 + 0x37) << 0x1f) < 0) && ((*(byte *)(iVar10 + 0x2d) & 3) == 3))
  {
    FUN_0ca4ee80(pbVar6,0x2cd1f274);
  }
  if ((*(char *)(iVar10 + 0x2f) < '\0') && ((*(byte *)(iVar10 + 0x30) & 3) == 3)) {
    FUN_0ca4ee80(pbVar6,0x2cd1f278);
  }
  uVar13 = (uint)*(byte *)(iVar10 + 0x36);
  if (((uVar13 & 0x60) == 0x60) && (uVar13 = uVar13 << 0x18, (int)uVar13 < 0)) {
    FUN_0ca4ee80(pbVar6,0x2cd1f27c);
  }
  FUN_0cb5f904(pbVar6);
  FUN_0ca4ee80(pbVar6,0x2cbefbd8);
  uVar4 = func_0x0cbbb1f8(pbVar6);
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1f280,uVar13,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar9 = uVar4;
  }
  bVar18 = *pbVar6;
  pbVar17 = pbVar6;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar17 + uVar9;
  pbVar15 = pbVar17;
  do {
    while( true ) {
      bVar18 = *pbVar15;
      pbVar6 = pbVar15 + 1;
      if ((bVar18 != 0xd) && (bVar18 != 10)) break;
      bVar1 = true;
      pbVar15 = pbVar6;
      if (pbVar6 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar6 = pbVar15;
      if (pbVar17 + (uVar9 - 0x10000) == pbVar15) {
        if (uVar4 != uVar9) {
          pbVar14 = pbVar17 + uVar9;
          in_r12 = (byte *)(uVar9 - (int)pbVar14);
          pbVar6 = pbVar14;
          goto LAB_0cb5fa9a;
        }
        if (bVar18 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar15 = pbVar6;
  } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
  bVar18 = *pbVar6;
  uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar17);
  goto LAB_0cb5f9ca;
  while (pbVar6 = pbVar15, in_r12 + (int)pbVar15 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar15 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar15 = pbVar14;
      if (pbVar6 + ((uVar9 - 1) - (int)pbVar14) != (byte *)0xffff) {
        pbVar15 = pbVar6;
      }
      break;
    }
  }
  bVar18 = pbVar15[1];
  pbVar15 = pbVar15 + 1;
  if (bVar18 == 0xd) {
LAB_0cb5fada:
    bVar18 = pbVar15[1];
    uVar9 = uVar9 + 1;
    pbVar15 = pbVar15 + 1;
  }
  pbVar6 = pbVar15;
  if (((int)uVar9 < (int)uVar4) && (bVar18 == 10)) {
    pbVar6 = pbVar15 + 1;
    bVar18 = pbVar15[1];
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar17);
  }
  else {
LAB_0cb5fa4c:
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar17);
  }
LAB_0cb5f9ca:
  if (bVar18 != 0) {
    *pbVar6 = 0;
  }
  uVar9 = (uint)*pbVar17;
  pbVar15 = pbVar17;
  if (uVar9 == 0x2d) {
    do {
      pbVar14 = pbVar15;
      pbVar15 = pbVar14 + 1;
    } while (*pbVar15 == 0x2d);
    pbVar5 = pbVar14 + (int)(pbVar5 + (1 - (int)pbVar17));
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar5 != iVar7);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar9 < 0xe) && (-1 < (-0x2402 >> uVar9) << 0x1f)) {
      *pbVar17 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar17);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar17);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar17);
  }
  uRam2014cee0 = 0;
  if (bVar18 != 0) {
    *pbVar6 = bVar18;
  }
  piVar2 = piRam2014cedc;
  if (uVar4 == 0) goto FUN_0cbb5fa0;
  uVar9 = uVar4;
  if (0x9f < uVar4) {
    uVar9 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar17 = pbVar6;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return -1;
  }
  iVar7 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,uVar13,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar10 = *piRam2014cedc;
    if (iVar10 == iVar7) {
      *piRam2014cedc = iVar7 + 1;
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


