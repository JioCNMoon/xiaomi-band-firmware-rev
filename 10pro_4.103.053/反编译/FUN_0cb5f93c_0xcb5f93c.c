// FUN_0cb5f93c @ 0xcb5f93c  (thumb)

int FUN_0cb5f93c(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 unaff_r4;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r7;
  byte bVar13;
  byte *in_r12;
  undefined4 in_lr;
  
  uVar4 = func_0x0cbbb1f8(param_3);
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  if (param_1 == 0) {
    uRam2014cee0 = 0;
  }
  else {
    FUN_0ca468b8(0x2014cee0,0x2cd1d378,param_1,param_2);
  }
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar7 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar7 = uVar4;
  }
  bVar13 = *param_3;
  pbVar12 = param_3;
  if (uVar7 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar12 + uVar7;
  pbVar11 = pbVar12;
  do {
    while( true ) {
      bVar13 = *pbVar11;
      param_3 = pbVar11 + 1;
      if ((bVar13 != 0xd) && (bVar13 != 10)) break;
      bVar1 = true;
      pbVar11 = param_3;
      if (param_3 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      param_3 = pbVar11;
      if (pbVar12 + (uVar7 - 0x10000) == pbVar11) {
        if (uVar4 != uVar7) {
          pbVar10 = pbVar12 + uVar7;
          in_r12 = (byte *)(uVar7 - (int)pbVar10);
          pbVar8 = pbVar10;
          goto LAB_0cb5fa9a;
        }
        if (bVar13 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar11 = param_3;
  } while (param_3 != in_r12);
LAB_0cb5f9c0:
  bVar13 = *param_3;
  uVar4 = uVar4 - ((int)param_3 - (int)pbVar12);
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
  bVar13 = pbVar11[1];
  pbVar11 = pbVar11 + 1;
  if (bVar13 == 0xd) {
LAB_0cb5fada:
    bVar13 = pbVar11[1];
    uVar7 = uVar7 + 1;
    pbVar11 = pbVar11 + 1;
  }
  param_3 = pbVar11;
  if (((int)uVar7 < (int)uVar4) && (bVar13 == 10)) {
    param_3 = pbVar11 + 1;
    bVar13 = pbVar11[1];
    uVar4 = uVar4 - ((int)param_3 - (int)pbVar12);
  }
  else {
LAB_0cb5fa4c:
    uVar4 = uVar4 - ((int)param_3 - (int)pbVar12);
  }
LAB_0cb5f9ca:
  if (bVar13 != 0) {
    *param_3 = 0;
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
  if (param_3[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar12);
  }
  else if (param_3[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar12);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar12);
  }
  uRam2014cee0 = 0;
  if (bVar13 != 0) {
    *param_3 = bVar13;
  }
  piVar2 = piRam2014cedc;
  if (uVar4 == 0) goto FUN_0cbb5fa0;
  uVar7 = uVar4;
  if (0x9f < uVar4) {
    uVar7 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar12 = param_3;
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


