// FUN_0cb63cd8 @ 0xcb63cd8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

byte * FUN_0cb63cd8(undefined4 param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 unaff_r4;
  uint uVar14;
  undefined4 unaff_r5;
  uint uVar15;
  byte *pbVar16;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar17;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  byte *in_r12;
  undefined4 in_lr;
  
  pbVar7 = (byte *)FUN_0cb5f1a4();
  if (-1 < iRam200f7ee8 << 0x1e) {
    return pbVar7;
  }
  iVar8 = func_0x0cbbb1f8();
  uVar9 = *(undefined4 *)(param_2 + 4);
  uVar10 = param_3;
  FUN_0ca468b8(pbVar7 + iVar8,0x2cd1d9e4,param_1,param_3,uVar9);
  if (param_3 != 0) {
    uVar15 = 0;
    do {
      uVar2 = *(ushort *)(param_2 + uVar15 * 8);
      if (uVar2 < 0x100) {
        FUN_0ca4ee80(pbVar7,0x2cd1d9f4);
        FUN_0cb63150(pbVar7,*(undefined2 *)(param_2 + uVar15 * 8));
      }
      else {
        FUN_0ca4ee80(pbVar7,0x2cd1d9fc);
        uVar10 = (uint)(uVar2 >> 10);
        if (uVar10 == 0x3f) {
          iVar8 = func_0x0cbbb1f8(pbVar7);
          FUN_0ca468b8(pbVar7 + iVar8,0x2cd1da04,uVar2 & 0x3ff);
        }
        else {
          uVar10 = 0x200fbe00;
          uVar14 = 0;
          iVar8 = 0x200fbe00;
          do {
            puVar1 = (ushort *)(iVar8 + 4);
            iVar8 = iVar8 + 0x18;
            if (*puVar1 == uVar2) {
              iVar8 = func_0x0cbbb1f8(pbVar7);
              uVar10 = 0x200fbe00;
              FUN_0ca468b8(pbVar7 + iVar8,0x2cc086ec,*(undefined4 *)(uVar14 * 0x18 + 0x200fbe00),
                           0x200fbe00,uVar9);
              break;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uRam200f7ef8);
        }
      }
      uVar15 = uVar15 + 1;
      FUN_0ca4ee80(pbVar7,0x2ccf4404);
    } while (param_3 != uVar15);
  }
  uVar15 = func_0x0cbbb1f8(pbVar7);
  if (uVar15 == 0) {
    return (byte *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1da1c,uVar10,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar14 = 0xa0U - (int)pbVar6;
  if (uVar15 <= 0xa0U - (int)pbVar6) {
    uVar14 = uVar15;
  }
  bVar17 = *pbVar7;
  pbVar16 = pbVar7;
  if (uVar14 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar3 = false;
  in_r12 = pbVar16 + uVar14;
  pbVar13 = pbVar16;
  do {
    while( true ) {
      bVar17 = *pbVar13;
      pbVar7 = pbVar13 + 1;
      if ((bVar17 != 0xd) && (bVar17 != 10)) break;
      bVar3 = true;
      pbVar13 = pbVar7;
      if (pbVar7 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar3) {
      pbVar7 = pbVar13;
      if (pbVar16 + (uVar14 - 0x10000) == pbVar13) {
        if (uVar15 != uVar14) {
          pbVar12 = pbVar16 + uVar14;
          in_r12 = (byte *)(uVar14 - (int)pbVar12);
          pbVar7 = pbVar12;
          goto LAB_0cb5fa9a;
        }
        if (bVar17 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar13 = pbVar7;
  } while (pbVar7 != in_r12);
LAB_0cb5f9c0:
  bVar17 = *pbVar7;
  uVar15 = uVar15 - ((int)pbVar7 - (int)pbVar16);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar13, in_r12 + (int)pbVar13 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar13 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar13 = pbVar12;
      if (pbVar7 + ((uVar14 - 1) - (int)pbVar12) != (byte *)0xffff) {
        pbVar13 = pbVar7;
      }
      break;
    }
  }
  bVar17 = pbVar13[1];
  pbVar13 = pbVar13 + 1;
  if (bVar17 == 0xd) {
LAB_0cb5fada:
    bVar17 = pbVar13[1];
    uVar14 = uVar14 + 1;
    pbVar13 = pbVar13 + 1;
  }
  pbVar7 = pbVar13;
  if (((int)uVar14 < (int)uVar15) && (bVar17 == 10)) {
    pbVar7 = pbVar13 + 1;
    bVar17 = pbVar13[1];
    uVar15 = uVar15 - ((int)pbVar7 - (int)pbVar16);
  }
  else {
LAB_0cb5fa4c:
    uVar15 = uVar15 - ((int)pbVar7 - (int)pbVar16);
  }
LAB_0cb5f9ca:
  if (bVar17 != 0) {
    *pbVar7 = 0;
  }
  uVar14 = (uint)*pbVar16;
  pbVar13 = pbVar16;
  if (uVar14 == 0x2d) {
    do {
      pbVar12 = pbVar13;
      pbVar13 = pbVar12 + 1;
    } while (*pbVar13 == 0x2d);
    pbVar6 = pbVar12 + (int)(pbVar6 + (1 - (int)pbVar16));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar14 < 0xe) && (-1 < (-0x2402 >> uVar14) << 0x1f)) {
      *pbVar16 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar7[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar16);
  }
  else if (pbVar7[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar16);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar16);
  }
  uRam2014cee0 = 0;
  if (bVar17 != 0) {
    *pbVar7 = bVar17;
  }
  piVar4 = piRam2014cedc;
  if (uVar15 == 0) goto FUN_0cbb5fa0;
  uVar14 = uVar15;
  if (0x9f < uVar15) {
    uVar14 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar16 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (byte *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return (byte *)0xffffffff;
  }
  iVar8 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,uVar10,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar11 = *piRam2014cedc;
    if (iVar11 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar11 == iVar8 && in_r12 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  pbVar7 = (byte *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)pbVar7) {
    return pbVar7;
  }
  iVar8 = -(int)pbVar7;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar8;
  return (byte *)0xffffffff;
}


