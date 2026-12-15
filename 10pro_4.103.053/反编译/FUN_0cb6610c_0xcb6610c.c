// FUN_0cb6610c @ 0xcb6610c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int * FUN_0cb6610c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar14;
  byte *pbVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar16;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar17;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar7 = (byte *)FUN_0cb5f1a4();
  iVar14 = *param_1;
  iVar8 = FUN_0cb698cc((char)param_1[4]);
  iVar9 = func_0x0cbbb1f8(pbVar7);
  FUN_0ca468b8(pbVar7 + iVar9,0x2cd1e594,0x2cd1e570);
  iVar9 = func_0x0cbbb1f8(pbVar7);
  FUN_0ca468b8(pbVar7 + iVar9,0x2cc086ec,param_2);
  iVar9 = func_0x0cbbb1f8(pbVar7);
  uVar10 = FUN_0cb5fba0(param_1);
  FUN_0ca468b8(pbVar7 + iVar9,0x2cd1e5b0,uVar10);
  if (iVar8 == 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1e5d4);
  }
  else {
    iVar9 = func_0x0cbbb1f8();
    uVar2 = *(undefined1 *)(iVar8 + 0x149);
    uVar10 = FUN_0cb5fba0(iVar8 + 0x48);
    FUN_0ca468b8(pbVar7 + iVar9,0x2cd1e5bc,uVar2,uVar10);
  }
  if (iVar14 != 0) {
    iVar8 = 1;
    do {
      iVar9 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar9,0x2cd1e5e4,iVar8);
      uVar17 = 0;
      iVar9 = 0x200fbe00;
      iVar8 = iVar8 + 1;
      do {
        psVar1 = (short *)(iVar9 + 4);
        iVar9 = iVar9 + 0x18;
        if (*psVar1 == *(short *)(iVar14 + 0x14)) {
          iVar9 = func_0x0cbbb1f8(pbVar7);
          func_0x0cbbb0c0(pbVar7 + iVar9,*(undefined4 *)(uVar17 * 0x18 + 0x200fbe00));
          goto LAB_0cb661ea;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uRam200f7ef8);
      if (*(short *)(iVar14 + 0x14) == 0) {
        FUN_0ca4ee80(pbVar7,0x2cd1da70);
      }
      else {
        FUN_0cb63350(pbVar7);
      }
LAB_0cb661ea:
      FUN_0ca4ee80(pbVar7,0x2cbefbd8);
      iVar14 = *(int *)(iVar14 + -8);
    } while (iVar14 != 0);
  }
  uVar17 = func_0x0cbbb1f8(pbVar7);
  if (uVar17 == 0) {
    return (int *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e5ec,param_4,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar11 = 0xa0U - (int)pbVar6;
  if (uVar17 <= 0xa0U - (int)pbVar6) {
    uVar11 = uVar17;
  }
  bVar16 = *pbVar7;
  pbVar15 = pbVar7;
  if (uVar11 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar3 = false;
  in_r12 = pbVar15 + uVar11;
  pbVar13 = pbVar15;
  do {
    while( true ) {
      bVar16 = *pbVar13;
      pbVar7 = pbVar13 + 1;
      if ((bVar16 != 0xd) && (bVar16 != 10)) break;
      bVar3 = true;
      pbVar13 = pbVar7;
      if (pbVar7 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar3) {
      pbVar7 = pbVar13;
      if (pbVar15 + (uVar11 - 0x10000) == pbVar13) {
        if (uVar17 != uVar11) {
          pbVar12 = pbVar15 + uVar11;
          in_r12 = (byte *)(uVar11 - (int)pbVar12);
          pbVar7 = pbVar12;
          goto LAB_0cb5fa9a;
        }
        if (bVar16 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar13 = pbVar7;
  } while (pbVar7 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar7;
  uVar17 = uVar17 - ((int)pbVar7 - (int)pbVar15);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar13, in_r12 + (int)pbVar13 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar13 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar13 = pbVar12;
      if (pbVar7 + ((uVar11 - 1) - (int)pbVar12) != (byte *)0xffff) {
        pbVar13 = pbVar7;
      }
      break;
    }
  }
  bVar16 = pbVar13[1];
  pbVar13 = pbVar13 + 1;
  if (bVar16 == 0xd) {
LAB_0cb5fada:
    bVar16 = pbVar13[1];
    uVar11 = uVar11 + 1;
    pbVar13 = pbVar13 + 1;
  }
  pbVar7 = pbVar13;
  if (((int)uVar11 < (int)uVar17) && (bVar16 == 10)) {
    pbVar7 = pbVar13 + 1;
    bVar16 = pbVar13[1];
    uVar17 = uVar17 - ((int)pbVar7 - (int)pbVar15);
  }
  else {
LAB_0cb5fa4c:
    uVar17 = uVar17 - ((int)pbVar7 - (int)pbVar15);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar7 = 0;
  }
  uVar11 = (uint)*pbVar15;
  pbVar13 = pbVar15;
  if (uVar11 == 0x2d) {
    do {
      pbVar12 = pbVar13;
      pbVar13 = pbVar12 + 1;
    } while (*pbVar13 == 0x2d);
    pbVar6 = pbVar12 + (int)(pbVar6 + (1 - (int)pbVar15));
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
    if ((uVar11 < 0xe) && (-1 < (-0x2402 >> uVar11) << 0x1f)) {
      *pbVar15 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar7[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar15);
  }
  else if (pbVar7[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar15);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar15);
  }
  uRam2014cee0 = 0;
  if (bVar16 != 0) {
    *pbVar7 = bVar16;
  }
  piVar4 = piRam2014cedc;
  if (uVar17 == 0) goto FUN_0cbb5fa0;
  uVar11 = uVar17;
  if (0x9f < uVar17) {
    uVar11 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar15 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (int *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return (int *)0xffffffff;
  }
  iVar8 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,param_4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar9 = *piRam2014cedc;
    if (iVar9 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar9 == iVar8 && in_r12 == (byte *)0x0) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)piVar4) {
    return piVar4;
  }
  iVar8 = -(int)piVar4;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar8;
  return (int *)0xffffffff;
}


