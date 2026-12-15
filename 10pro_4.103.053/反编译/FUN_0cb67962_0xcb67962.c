// FUN_0cb67962 @ 0xcb67962  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb67962(undefined2 *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar14;
  byte *in_r12;
  undefined4 in_lr;
  
  pbVar6 = (byte *)FUN_0cb5f1a4();
  uVar7 = FUN_0cb698cc(0);
  iVar8 = FUN_0cb6f050(uVar7,param_1[6]);
  if (param_2 == 1) {
    uVar7 = 0x2cd1ed6c;
  }
  else {
    uVar7 = 0x2cd1ed74;
  }
  FUN_0ca4ee80(pbVar6,uVar7);
  if (iVar8 == 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1ee18);
  }
  else {
    iVar9 = func_0x0cbbb1f8();
    FUN_0ca468b8(pbVar6 + iVar9,0x2cd1ed7c,*(undefined2 *)(iVar8 + 8));
    switch(*(undefined1 *)(param_1 + 2)) {
    case 1:
      iVar9 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar9,0x2cd1edb8,*param_1);
      break;
    case 2:
      iVar9 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar9,0x2cd1ed8c,*param_1);
      break;
    case 3:
      iVar9 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar9,0x2cd1edc4,*param_1);
      break;
    case 4:
      iVar9 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar9,0x2cd1ed9c,*param_1);
      break;
    default:
      iVar9 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar9,0x2cd1edd0,*(undefined1 *)(param_1 + 2),*param_1);
    }
    if ((int)((uint)(ushort)param_1[1] << 0x1a) < 0) {
      uVar7 = 0x2cd1ede0;
    }
    else {
      uVar7 = 0x2cd1ede8;
    }
    FUN_0ca4ee80(pbVar6,uVar7);
    FUN_0ca4ee80(pbVar6,0x2cd1edf0);
    FUN_0cb63064(pbVar6,param_1[1]);
    FUN_0ca4ee80(pbVar6,0x2cbefbd8);
    iVar9 = FUN_0cb70978(*(undefined4 *)(*piRam2014f51c + 0x20),param_1);
    if (iVar9 != 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1edfc);
      FUN_0cb63064(pbVar6,*(undefined2 *)(iVar9 + 2));
      FUN_0ca4ee80(pbVar6,0x2cbefbd8);
    }
    iVar9 = func_0x0cbbb1f8(pbVar6);
    param_4 = *(int *)(iVar8 + 4);
    uVar7 = FUN_0cb5fba0(param_4 + 0x1c);
    FUN_0ca468b8(pbVar6 + iVar9,0x2cd1ee08,uVar7);
  }
  uVar4 = func_0x0cbbb1f8(pbVar6);
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ee24,param_4,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar10 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar10 = uVar4;
  }
  bVar14 = *pbVar6;
  pbVar13 = pbVar6;
  if (uVar10 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar13 + uVar10;
  pbVar12 = pbVar13;
  do {
    while( true ) {
      bVar14 = *pbVar12;
      pbVar6 = pbVar12 + 1;
      if ((bVar14 != 0xd) && (bVar14 != 10)) break;
      bVar1 = true;
      pbVar12 = pbVar6;
      if (pbVar6 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar6 = pbVar12;
      if (pbVar13 + (uVar10 - 0x10000) == pbVar12) {
        if (uVar4 != uVar10) {
          pbVar11 = pbVar13 + uVar10;
          in_r12 = (byte *)(uVar10 - (int)pbVar11);
          pbVar6 = pbVar11;
          goto LAB_0cb5fa9a;
        }
        if (bVar14 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar12 = pbVar6;
  } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
  bVar14 = *pbVar6;
  uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar13);
  goto LAB_0cb5f9ca;
  while (pbVar6 = pbVar12, in_r12 + (int)pbVar12 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar12 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar12 = pbVar11;
      if (pbVar6 + ((uVar10 - 1) - (int)pbVar11) != (byte *)0xffff) {
        pbVar12 = pbVar6;
      }
      break;
    }
  }
  bVar14 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if (bVar14 == 0xd) {
LAB_0cb5fada:
    bVar14 = pbVar12[1];
    uVar10 = uVar10 + 1;
    pbVar12 = pbVar12 + 1;
  }
  pbVar6 = pbVar12;
  if (((int)uVar10 < (int)uVar4) && (bVar14 == 10)) {
    pbVar6 = pbVar12 + 1;
    bVar14 = pbVar12[1];
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar14 != 0) {
    *pbVar6 = 0;
  }
  uVar10 = (uint)*pbVar13;
  pbVar12 = pbVar13;
  if (uVar10 == 0x2d) {
    do {
      pbVar11 = pbVar12;
      pbVar12 = pbVar11 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar5 = pbVar11 + (int)(pbVar5 + (1 - (int)pbVar13));
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar5 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar10 < 0xe) && (-1 < (-0x2402 >> uVar10) << 0x1f)) {
      *pbVar13 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar13);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar13);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar13);
  }
  uRam2014cee0 = 0;
  if (bVar14 != 0) {
    *pbVar6 = bVar14;
  }
  piVar2 = piRam2014cedc;
  if (uVar4 == 0) goto FUN_0cbb5fa0;
  uVar10 = uVar4;
  if (0x9f < uVar4) {
    uVar10 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar13 = pbVar6;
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
      return 0;
    }
  }
  iVar8 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar8) {
    return iVar8;
  }
  iVar8 = -iVar8;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar8;
  return -1;
}


