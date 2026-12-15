// FUN_0cb66780 @ 0xcb66780  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb66780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar12;
  undefined4 unaff_r6;
  uint uVar13;
  undefined4 unaff_r7;
  byte bVar14;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar5 = (byte *)FUN_0cb5f1a4();
  FUN_0ca4ee80(pbVar5,0x2cd1e74c);
  FUN_0cb66668(pbVar5,*(undefined1 *)(param_1 + 0x121));
  FUN_0ca4ee80(pbVar5,0x2cd1e754);
  uVar13 = (uint)*(byte *)(param_1 + 0x120);
  if (*(char *)(param_1 + 0x120) < '\0') {
    FUN_0ca4ee80(pbVar5,0x2cd1e734);
    if (-1 < (int)(uVar13 << 0x19)) goto LAB_0cb667c8;
  }
  else if (-1 < (int)(uVar13 << 0x19)) {
    if (uVar13 == 0) {
      FUN_0ca4ee80(pbVar5,0x2cd1e744);
    }
    goto LAB_0cb667c8;
  }
  FUN_0ca4ee80(pbVar5,0x2cd1e73c);
LAB_0cb667c8:
  FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  iVar6 = FUN_0cb6b9d4(param_1);
  if (iVar6 != 0) {
    if ((int)((uint)*(byte *)(iVar6 + 0x2a) << 0x1e) < 0) {
      uVar7 = 0x2cd1e75c;
    }
    else {
      uVar7 = 0x2cd1e76c;
    }
    FUN_0ca4ee80(pbVar5,uVar7);
  }
  uVar13 = func_0x0cbbb1f8(pbVar5);
  if (uVar13 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e77c,param_4,unaff_r4,unaff_r5,unaff_r6);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar4;
  if (uVar13 <= 0xa0U - (int)pbVar4) {
    uVar8 = uVar13;
  }
  bVar14 = *pbVar5;
  pbVar12 = pbVar5;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar12 + uVar8;
  pbVar11 = pbVar12;
  do {
    while( true ) {
      bVar14 = *pbVar11;
      pbVar5 = pbVar11 + 1;
      if ((bVar14 != 0xd) && (bVar14 != 10)) break;
      bVar1 = true;
      pbVar11 = pbVar5;
      if (pbVar5 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar5 = pbVar11;
      if (pbVar12 + (uVar8 - 0x10000) == pbVar11) {
        if (uVar13 != uVar8) {
          pbVar10 = pbVar12 + uVar8;
          in_r12 = (byte *)(uVar8 - (int)pbVar10);
          pbVar5 = pbVar10;
          goto LAB_0cb5fa9a;
        }
        if (bVar14 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar11 = pbVar5;
  } while (pbVar5 != in_r12);
LAB_0cb5f9c0:
  bVar14 = *pbVar5;
  uVar13 = uVar13 - ((int)pbVar5 - (int)pbVar12);
  goto LAB_0cb5f9ca;
  while (pbVar5 = pbVar11, in_r12 + (int)pbVar11 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar11 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar11 = pbVar10;
      if (pbVar5 + ((uVar8 - 1) - (int)pbVar10) != (byte *)0xffff) {
        pbVar11 = pbVar5;
      }
      break;
    }
  }
  bVar14 = pbVar11[1];
  pbVar11 = pbVar11 + 1;
  if (bVar14 == 0xd) {
LAB_0cb5fada:
    bVar14 = pbVar11[1];
    uVar8 = uVar8 + 1;
    pbVar11 = pbVar11 + 1;
  }
  pbVar5 = pbVar11;
  if (((int)uVar8 < (int)uVar13) && (bVar14 == 10)) {
    pbVar5 = pbVar11 + 1;
    bVar14 = pbVar11[1];
    uVar13 = uVar13 - ((int)pbVar5 - (int)pbVar12);
  }
  else {
LAB_0cb5fa4c:
    uVar13 = uVar13 - ((int)pbVar5 - (int)pbVar12);
  }
LAB_0cb5f9ca:
  if (bVar14 != 0) {
    *pbVar5 = 0;
  }
  uVar8 = (uint)*pbVar12;
  pbVar11 = pbVar12;
  if (uVar8 == 0x2d) {
    do {
      pbVar10 = pbVar11;
      pbVar11 = pbVar10 + 1;
    } while (*pbVar11 == 0x2d);
    pbVar4 = pbVar10 + (int)(pbVar4 + (1 - (int)pbVar12));
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar6);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar12 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar5[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar12);
  }
  else if (pbVar5[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar12);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar12);
  }
  uRam2014cee0 = 0;
  if (bVar14 != 0) {
    *pbVar5 = bVar14;
  }
  piVar2 = piRam2014cedc;
  if (uVar13 == 0) goto FUN_0cbb5fa0;
  uVar8 = uVar13;
  if (0x9f < uVar13) {
    uVar8 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar12 = pbVar5;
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
  iVar6 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,param_4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar9 = *piRam2014cedc;
    if (iVar9 == iVar6) {
      *piRam2014cedc = iVar6 + 1;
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


