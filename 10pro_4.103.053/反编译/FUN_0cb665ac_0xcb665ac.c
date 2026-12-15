// FUN_0cb665ac @ 0xcb665ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb665ac(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar12;
  undefined4 unaff_r7;
  byte bVar13;
  byte *in_r12;
  undefined4 in_lr;
  
  iVar9 = iRam200f7ee8 << 0x1e;
  if (-1 < iVar9) {
    return param_1;
  }
  pbVar6 = (byte *)FUN_0cb5f1a4();
  FUN_0ca4ee80(pbVar6,0x2cbd8db4);
  if (param_1 == 1) {
    FUN_0ca4ee80(pbVar6,0x2cd1e6ac);
  }
  else if (param_1 == 2) {
    FUN_0ca4ee80(pbVar6,0x2cd1e6b4);
  }
  else if (param_1 == 0) {
    FUN_0ca4ee80(pbVar6,0x2cd653dc);
  }
  else {
    iVar7 = func_0x0cbbb1f8();
    FUN_0ca468b8(pbVar6 + iVar7,0x2cd1d9d4,param_1);
  }
  FUN_0ca4ee80(pbVar6,0x2cbefbd8);
  uVar4 = func_0x0cbbb1f8(pbVar6);
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e6b8,iVar9,unaff_r4,unaff_r5);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar8 = uVar4;
  }
  bVar13 = *pbVar6;
  pbVar12 = pbVar6;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar12 + uVar8;
  pbVar11 = pbVar12;
  do {
    while( true ) {
      bVar13 = *pbVar11;
      pbVar6 = pbVar11 + 1;
      if ((bVar13 != 0xd) && (bVar13 != 10)) break;
      bVar1 = true;
      pbVar11 = pbVar6;
      if (pbVar6 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar6 = pbVar11;
      if (pbVar12 + (uVar8 - 0x10000) == pbVar11) {
        if (uVar4 != uVar8) {
          pbVar10 = pbVar12 + uVar8;
          in_r12 = (byte *)(uVar8 - (int)pbVar10);
          pbVar6 = pbVar10;
          goto LAB_0cb5fa9a;
        }
        if (bVar13 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar11 = pbVar6;
  } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
  bVar13 = *pbVar6;
  uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar12);
  goto LAB_0cb5f9ca;
  while (pbVar6 = pbVar11, in_r12 + (int)pbVar11 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar11 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar11 = pbVar10;
      if (pbVar6 + ((uVar8 - 1) - (int)pbVar10) != (byte *)0xffff) {
        pbVar11 = pbVar6;
      }
      break;
    }
  }
  bVar13 = pbVar11[1];
  pbVar11 = pbVar11 + 1;
  if (bVar13 == 0xd) {
LAB_0cb5fada:
    bVar13 = pbVar11[1];
    uVar8 = uVar8 + 1;
    pbVar11 = pbVar11 + 1;
  }
  pbVar6 = pbVar11;
  if (((int)uVar8 < (int)uVar4) && (bVar13 == 10)) {
    pbVar6 = pbVar11 + 1;
    bVar13 = pbVar11[1];
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar12);
  }
  else {
LAB_0cb5fa4c:
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar12);
  }
LAB_0cb5f9ca:
  if (bVar13 != 0) {
    *pbVar6 = 0;
  }
  uVar8 = (uint)*pbVar12;
  pbVar11 = pbVar12;
  if (uVar8 == 0x2d) {
    do {
      pbVar10 = pbVar11;
      pbVar11 = pbVar10 + 1;
    } while (*pbVar11 == 0x2d);
    pbVar5 = pbVar10 + (int)(pbVar5 + (1 - (int)pbVar12));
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
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar12 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar12);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar12);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar12);
  }
  uRam2014cee0 = 0;
  if (bVar13 != 0) {
    *pbVar6 = bVar13;
  }
  piVar2 = piRam2014cedc;
  if (uVar4 == 0) goto FUN_0cbb5fa0;
  uVar8 = uVar4;
  if (0x9f < uVar4) {
    uVar8 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar12 = pbVar6;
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
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar9,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar9 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar9 = *piRam2014cedc;
    if (iVar9 == iVar7) {
      *piRam2014cedc = iVar7 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar9 == iVar7 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar9 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar9) {
    return iVar9;
  }
  iVar9 = -iVar9;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar9;
  return -1;
}


