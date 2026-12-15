// FUN_0cb67e4c @ 0xcb67e4c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb67e4c(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char cVar13;
  byte *pbVar14;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar15;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar6 = (byte *)FUN_0cb5f1a4();
  if (param_4 == 1) {
    iVar7 = func_0x0cbbb1f8();
    uVar1 = *(undefined1 *)(param_1 + 0x119);
    iVar8 = FUN_0cb6ce74(param_1,1);
    FUN_0ca468b8(pbVar6 + iVar7,0x2cd1f040,uVar1);
    if (param_3 == 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1f084);
    }
    else {
      FUN_0ca4ee80(pbVar6,0x2cd1f05c);
    }
    if (param_2 != 0) {
      FUN_0cb637c4(pbVar6,0x2cd1ea9c,param_2);
    }
    FUN_0ca4ee80(pbVar6,0x2cd1f08c);
  }
  else {
    iVar7 = func_0x0cbbb1f8();
    uVar1 = *(undefined1 *)(param_1 + 0x11a);
    iVar8 = FUN_0cb6ce74(param_1,2);
    FUN_0ca468b8(pbVar6 + iVar7,0x2cd1f064,uVar1);
    if (param_3 == 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1f084);
    }
    else {
      FUN_0ca4ee80(pbVar6,0x2cd1f05c);
    }
    if (param_2 != 0) {
      FUN_0cb637c4(pbVar6,0x2cd1ea9c,param_2);
    }
    FUN_0ca4ee80(pbVar6,0x2cd1f09c);
  }
  iVar7 = *(int *)(param_1 + 0x50);
  if (iVar7 != 0) {
    cVar13 = '\x01';
    do {
      iVar8 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar8,0x2cc08c80,cVar13);
      FUN_0cb63678(pbVar6,iVar7);
      uVar10 = (uint)*(byte *)(iVar7 + 8);
      if ((int)(uVar10 << 0x1f) < 0) {
        FUN_0ca4ee80(pbVar6,0x2cd1f0c4);
        uVar10 = (uint)*(byte *)(iVar7 + 8);
      }
      iVar8 = uVar10 << 0x1e;
      if (iVar8 < 0) {
        FUN_0ca4ee80(pbVar6,0x2cd1f0d0);
      }
      FUN_0ca4ee80(pbVar6,0x2ccf4404);
      iVar7 = *(int *)(iVar7 + -8);
      cVar13 = cVar13 + '\x01';
    } while (iVar7 != 0);
  }
  uVar10 = func_0x0cbbb1f8(pbVar6);
  if (uVar10 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cd5610c,0x2cd1f0b0,iVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7
               ,unaff_r8,unaff_r9,unaff_r10);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar5;
  if (uVar10 <= 0xa0U - (int)pbVar5) {
    uVar9 = uVar10;
  }
  bVar15 = *pbVar6;
  pbVar14 = pbVar6;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar14 + uVar9;
  pbVar12 = pbVar14;
  do {
    while( true ) {
      bVar15 = *pbVar12;
      pbVar6 = pbVar12 + 1;
      if ((bVar15 != 0xd) && (bVar15 != 10)) break;
      bVar2 = true;
      pbVar12 = pbVar6;
      if (pbVar6 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar6 = pbVar12;
      if (pbVar14 + (uVar9 - 0x10000) == pbVar12) {
        if (uVar10 != uVar9) {
          pbVar11 = pbVar14 + uVar9;
          in_r12 = (byte *)(uVar9 - (int)pbVar11);
          pbVar6 = pbVar11;
          goto LAB_0cb5fa9a;
        }
        if (bVar15 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar12 = pbVar6;
  } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
  bVar15 = *pbVar6;
  uVar10 = uVar10 - ((int)pbVar6 - (int)pbVar14);
  goto LAB_0cb5f9ca;
  while (pbVar6 = pbVar12, in_r12 + (int)pbVar12 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar12 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar12 = pbVar11;
      if (pbVar6 + ((uVar9 - 1) - (int)pbVar11) != (byte *)0xffff) {
        pbVar12 = pbVar6;
      }
      break;
    }
  }
  bVar15 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if (bVar15 == 0xd) {
LAB_0cb5fada:
    bVar15 = pbVar12[1];
    uVar9 = uVar9 + 1;
    pbVar12 = pbVar12 + 1;
  }
  pbVar6 = pbVar12;
  if (((int)uVar9 < (int)uVar10) && (bVar15 == 10)) {
    pbVar6 = pbVar12 + 1;
    bVar15 = pbVar12[1];
    uVar10 = uVar10 - ((int)pbVar6 - (int)pbVar14);
  }
  else {
LAB_0cb5fa4c:
    uVar10 = uVar10 - ((int)pbVar6 - (int)pbVar14);
  }
LAB_0cb5f9ca:
  if (bVar15 != 0) {
    *pbVar6 = 0;
  }
  uVar9 = (uint)*pbVar14;
  pbVar12 = pbVar14;
  if (uVar9 == 0x2d) {
    do {
      pbVar11 = pbVar12;
      pbVar12 = pbVar11 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar5 = pbVar11 + (int)(pbVar5 + (1 - (int)pbVar14));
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
      *pbVar14 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar14);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar14);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar14);
  }
  uRam2014cee0 = 0;
  if (bVar15 != 0) {
    *pbVar6 = bVar15;
  }
  piVar3 = piRam2014cedc;
  if (uVar10 == 0) goto FUN_0cbb5fa0;
  uVar9 = uVar10;
  if (0x9f < uVar10) {
    uVar9 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar14 = pbVar6;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return -1;
  }
  iVar7 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar8,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar8 = *piRam2014cedc;
    if (iVar8 == iVar7) {
      *piRam2014cedc = iVar7 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar8 == iVar7 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar8 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar8) {
    return iVar8;
  }
  iVar8 = -iVar8;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar8;
  return -1;
}


