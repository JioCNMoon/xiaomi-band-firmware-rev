// FUN_0cb6aca0 @ 0xcb6aca0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb6aca0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 unaff_r4;
  int iVar15;
  undefined4 unaff_r5;
  byte *pbVar16;
  undefined4 unaff_r6;
  int iVar17;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  byte *pbVar18;
  undefined4 in_lr;
  bool bVar19;
  
  iVar17 = *piRam2014f51c;
  uVar7 = param_3[1];
  uVar11 = *param_3 - (uVar7 >> 1);
  pbVar18 = (byte *)(uVar7 + uVar11);
  iVar15 = iVar17 + 0x2d;
  if (!CARRY4(uVar7,uVar11)) {
    uVar11 = uVar11 - 0x962;
    do {
      uVar7 = uVar11 >> 3;
      if (uVar11 < 0x4f) {
        bVar1 = *(byte *)(iVar15 + uVar7);
        bVar19 = (*(byte *)(param_3 + 2) & 1) == 0;
        bVar9 = (byte)(1 << (uVar11 & 7));
        if (bVar19) {
          bVar1 = bVar1 | bVar9;
        }
        else {
          *(byte *)(iVar15 + uVar7) = bVar1 & ~bVar9;
        }
        if (bVar19) {
          *(byte *)(iVar15 + uVar7) = bVar1;
        }
      }
      pbVar8 = (byte *)(uVar11 + 0x963);
      uVar11 = uVar11 + 1;
    } while (pbVar8 <= pbVar18);
  }
  if ((int)((uint)*(byte *)(param_3 + 2) << 0x1e) < 0) {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(10);
    uVar10 = *(undefined4 *)(iVar17 + 0x31);
    *puVar3 = *(undefined4 *)(iVar17 + 0x2d);
    puVar3[1] = uVar10;
    *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(iVar17 + 0x35);
    *(byte *)((int)puVar3 + 9) = *(byte *)((int)puVar3 + 9) & 0x7f;
    FUN_0cb72528(0,puVar3,0x8874c3f);
    puVar3 = (undefined4 *)FUN_0cbb5f3c(5);
    uVar7 = 0;
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
    pbVar8 = (byte *)0x2;
    pbVar18 = (byte *)0x2;
    while( true ) {
      pbVar4 = pbVar18;
      pbVar18 = pbVar4 + 2;
      if (((int)(uint)*(byte *)(iVar15 + ((uint)(pbVar8 + -1) >> 3)) >> ((uint)(pbVar8 + -1) & 7) &
          1U) != 0) {
        if ((((int)(uint)*(byte *)(iVar15 + ((uint)pbVar8 >> 3)) >> ((uint)pbVar8 & 7)) << 0x1f < 0)
           && (((int)(uint)*(byte *)(iVar15 + ((uint)(pbVar8 + 1) >> 3)) >> ((uint)(pbVar8 + 1) & 7)
               ) << 0x1f < 0)) {
          *(byte *)((int)puVar3 + (uVar7 >> 3)) =
               (byte)(1 << (uVar7 & 7)) | *(byte *)((int)puVar3 + (uVar7 >> 3));
        }
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == 0x25) break;
      pbVar8 = pbVar18;
      if (10 < uVar7) {
        pbVar8 = pbVar4 + 4;
      }
    }
    FUN_0cb72528(0,puVar3,0x89b2014);
    FUN_0cbb5f4c(param_3);
  }
  else {
    FUN_0cbb5f4c(param_3);
  }
  pbVar8 = (byte *)FUN_0cb5f1a4();
  iVar17 = *piRam2014f51c;
  bVar1 = *(byte *)(iVar17 + 0x37) & 1;
  FUN_0ca4ee80(pbVar8,0x2cd1f244);
  iVar15 = 0x961;
  do {
    while (iVar14 = iVar15 + 1,
          -1 < ((int)(uint)*(byte *)(iVar17 + 0x2d + (iVar15 - 0x961U >> 3)) >>
               (iVar15 - 0x961U & 7)) << 0x1f) {
      if (bVar1 != 0) {
        iVar5 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar5,0x2cd1f254,iVar15,0x2cd1f240);
        iVar15 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar15,0x2cd1f260,iVar14);
      }
      bVar1 = 0;
      iVar15 = iVar14;
      bVar9 = 0;
      if (iVar14 == 0x9b1) goto LAB_0cb682dc;
    }
    if (bVar1 == 0) {
      iVar5 = func_0x0cbbb1f8(pbVar8);
      FUN_0ca468b8(pbVar8 + iVar5,0x2cd1f254,iVar15,0x2cd16360);
      iVar15 = func_0x0cbbb1f8(pbVar8);
      FUN_0ca468b8(pbVar8 + iVar15,0x2cd1f260,iVar14);
    }
    bVar1 = 1;
    iVar15 = iVar14;
    bVar9 = bVar1;
  } while (iVar14 != 0x9b1);
LAB_0cb682dc:
  iVar15 = func_0x0cbbb1f8(pbVar8);
  if (bVar9 == 0) {
    uVar10 = 0x2cd16360;
  }
  else {
    uVar10 = 0x2cd1f240;
  }
  FUN_0ca468b8(pbVar8 + iVar15,0x2cd1f254,iVar14,uVar10);
  FUN_0ca4ee80(pbVar8,0x2cd1f26c);
  if (((int)((uint)*(byte *)(iVar17 + 0x37) << 0x1f) < 0) && ((*(byte *)(iVar17 + 0x2d) & 3) == 3))
  {
    FUN_0ca4ee80(pbVar8,0x2cd1f274);
  }
  if ((*(char *)(iVar17 + 0x2f) < '\0') && ((*(byte *)(iVar17 + 0x30) & 3) == 3)) {
    FUN_0ca4ee80(pbVar8,0x2cd1f278);
  }
  uVar7 = (uint)*(byte *)(iVar17 + 0x36);
  if (((uVar7 & 0x60) == 0x60) && (uVar7 = uVar7 << 0x18, (int)uVar7 < 0)) {
    FUN_0ca4ee80(pbVar8,0x2cd1f27c);
  }
  FUN_0cb5f904(pbVar8);
  FUN_0ca4ee80(pbVar8,0x2cbefbd8);
  uVar11 = func_0x0cbbb1f8(pbVar8);
  if (uVar11 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1f280,uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7
               ,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar6 = 0xa0U - (int)pbVar4;
  if (uVar11 <= 0xa0U - (int)pbVar4) {
    uVar6 = uVar11;
  }
  bVar1 = *pbVar8;
  pbVar16 = pbVar8;
  if (uVar6 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar19 = false;
  pbVar18 = pbVar16 + uVar6;
  pbVar13 = pbVar16;
  do {
    while( true ) {
      bVar1 = *pbVar13;
      pbVar8 = pbVar13 + 1;
      if ((bVar1 != 0xd) && (bVar1 != 10)) break;
      bVar19 = true;
      pbVar13 = pbVar8;
      if (pbVar8 == pbVar18) goto LAB_0cb5f9c0;
    }
    if (bVar19) {
      pbVar8 = pbVar13;
      if (pbVar16 + (uVar6 - 0x10000) == pbVar13) {
        if (uVar11 != uVar6) {
          pbVar12 = pbVar16 + uVar6;
          pbVar18 = (byte *)(uVar6 - (int)pbVar12);
          pbVar8 = pbVar12;
          goto LAB_0cb5fa9a;
        }
        if (bVar1 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar13 = pbVar8;
  } while (pbVar8 != pbVar18);
LAB_0cb5f9c0:
  bVar1 = *pbVar8;
  uVar11 = uVar11 - ((int)pbVar8 - (int)pbVar16);
  goto LAB_0cb5f9ca;
  while (pbVar8 = pbVar13, pbVar18 + (int)pbVar13 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar13 = pbVar8 + -1;
    if (*pbVar8 == 0x5d) {
      pbVar13 = pbVar12;
      if (pbVar8 + ((uVar6 - 1) - (int)pbVar12) != (byte *)0xffff) {
        pbVar13 = pbVar8;
      }
      break;
    }
  }
  bVar1 = pbVar13[1];
  pbVar13 = pbVar13 + 1;
  if (bVar1 == 0xd) {
LAB_0cb5fada:
    bVar1 = pbVar13[1];
    uVar6 = uVar6 + 1;
    pbVar13 = pbVar13 + 1;
  }
  pbVar8 = pbVar13;
  if (((int)uVar6 < (int)uVar11) && (bVar1 == 10)) {
    pbVar8 = pbVar13 + 1;
    bVar1 = pbVar13[1];
    uVar11 = uVar11 - ((int)pbVar8 - (int)pbVar16);
  }
  else {
LAB_0cb5fa4c:
    uVar11 = uVar11 - ((int)pbVar8 - (int)pbVar16);
  }
LAB_0cb5f9ca:
  if (bVar1 != 0) {
    *pbVar8 = 0;
  }
  uVar6 = (uint)*pbVar16;
  pbVar13 = pbVar16;
  if (uVar6 == 0x2d) {
    do {
      pbVar12 = pbVar13;
      pbVar13 = pbVar12 + 1;
    } while (*pbVar13 == 0x2d);
    pbVar4 = pbVar12 + (int)(pbVar4 + (1 - (int)pbVar16));
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar15 = 0;
      do {
        iVar15 = iVar15 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar15);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar6 < 0xe) && (-1 < (-0x2402 >> uVar6) << 0x1f)) {
      *pbVar16 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar8[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar16);
  }
  else if (pbVar8[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar16);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar16);
  }
  uRam2014cee0 = 0;
  if (bVar1 != 0) {
    *pbVar8 = bVar1;
  }
  piVar2 = piRam2014cedc;
  if (uVar11 == 0) goto FUN_0cbb5fa0;
  uVar6 = uVar11;
  if (0x9f < uVar11) {
    uVar6 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar16 = pbVar8;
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
  iVar15 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,uVar7,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar15) {
    if (iVar15 == 0x7fffffff) {
      iVar15 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar17 = *piRam2014cedc;
    if (iVar17 == iVar15) {
      *piRam2014cedc = iVar15 + 1;
      pbVar18 = (byte *)0x0;
    }
    if (iVar17 == iVar15 && pbVar18 == (byte *)0x0) {
      return 0;
    }
  }
  iVar15 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar15) {
    return iVar15;
  }
  iVar15 = -iVar15;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar15;
  return -1;
}


