// FUN_0cb66d20 @ 0xcb66d20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb66d20(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar13;
  byte bVar14;
  byte *in_r12;
  int iStack_1c;
  
  uVar9 = iRam200f7ee8 << 0x1e;
  if (-1 < (int)uVar9) {
    return param_1;
  }
  pbVar6 = (byte *)FUN_0cb5f1a4();
  iVar7 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar6 + iVar7,0x2cc086ec,param_1);
  if (param_2 == 0) goto FUN_0cb5f93c;
  iVar7 = func_0x0cbbb1f8(pbVar6);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1ea38,param_2);
  uVar9 = (uint)*(byte *)(param_2 + 0x4e);
  if ((int)(uVar9 << 0x1e) < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1d87c);
    uVar9 = (uint)*(byte *)(param_2 + 0x4e);
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    FUN_0cb637c4(pbVar6,0x2cd1d85c,param_2 + 0x38);
    uVar9 = (uint)*(byte *)(param_2 + 0x4e);
  }
  if ((int)(uVar9 << 0x1f) < 0) {
    FUN_0cb637c4(pbVar6,0x2cd1d884,param_2 + 0x40);
    uVar9 = (uint)*(byte *)(param_2 + 0x4e);
    if ((int)(uVar9 << 0x1e) < 0) goto LAB_0cb66e30;
LAB_0cb66db6:
    if ((int)(uVar9 << 0x1f) < 0) {
      iStack_1c = param_2 + 0x48;
      uVar8 = func_0x0cbbb1f8(0x2cd1ea74);
      uVar8 = func_0x0cbbb0f0(0x2cd1ea74,0x5b,uVar8);
      FUN_0cb63f28(pbVar6,0x2cd1ea74,uVar8,&iStack_1c,param_2 + 0x4a,0);
      FUN_0ca4ee80(pbVar6,0x2cbd9bbc);
      iStack_1c = param_2 + 0x4a;
      uVar8 = func_0x0cbbb1f8(0x2cd1ea74);
      uVar8 = func_0x0cbbb0f0(0x2cd1ea74,0x5b,uVar8);
      FUN_0cb63f28(pbVar6,0x2cd1ea74,uVar8,&iStack_1c,param_2 + 0x4c,0);
      uVar9 = (uint)*(byte *)(param_2 + 0x4e);
    }
  }
  else if ((int)(uVar9 << 0x1e) < 0) {
LAB_0cb66e30:
    iStack_1c = param_2 + 0x4c;
    uVar8 = func_0x0cbbb1f8(0x2cd1ea44);
    uVar8 = func_0x0cbbb0f0(0x2cd1ea44,0x5b,uVar8);
    FUN_0cb63f28(pbVar6,0x2cd1ea44,uVar8,&iStack_1c,param_2 + 0x4e,0);
    iStack_1c = param_2 + 0x4f;
    uVar8 = func_0x0cbbb1f8(0x2cd1ea54);
    uVar8 = func_0x0cbbb0f0(0x2cd1ea54,0x5b,uVar8);
    FUN_0cb63f28(pbVar6,0x2cd1ea54,uVar8,&iStack_1c,param_2 + 0x50,0);
    uVar9 = (uint)*(byte *)(param_2 + 0x4e);
    goto LAB_0cb66db6;
  }
  if ((uVar9 & 0x18) != 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1ea88);
    uVar9 = (uint)*(byte *)(param_2 + 0x4e);
    if ((int)(uVar9 << 0x1c) < 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1ea8c);
      uVar9 = (uint)*(byte *)(param_2 + 0x4e);
    }
    uVar9 = uVar9 << 0x1b;
    if ((int)uVar9 < 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1ea94);
    }
  }
FUN_0cb5f93c:
  uVar4 = func_0x0cbbb1f8(pbVar6);
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ea9c,uVar9,unaff_r4,unaff_r5);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar9 = uVar4;
  }
  bVar14 = *pbVar6;
  pbVar13 = pbVar6;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar13 + uVar9;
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
      if (pbVar13 + (uVar9 - 0x10000) == pbVar12) {
        if (uVar4 != uVar9) {
          pbVar11 = pbVar13 + uVar9;
          in_r12 = (byte *)(uVar9 - (int)pbVar11);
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
      if (pbVar6 + ((uVar9 - 1) - (int)pbVar11) != (byte *)0xffff) {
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
    uVar9 = uVar9 + 1;
    pbVar12 = pbVar12 + 1;
  }
  pbVar6 = pbVar12;
  if (((int)uVar9 < (int)uVar4) && (bVar14 == 10)) {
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
  uVar9 = (uint)*pbVar13;
  pbVar12 = pbVar13;
  if (uVar9 == 0x2d) {
    do {
      pbVar11 = pbVar12;
      pbVar12 = pbVar11 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar5 = pbVar11 + (int)(pbVar5 + (1 - (int)pbVar13));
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
  uVar9 = uVar4;
  if (0x9f < uVar4) {
    uVar9 = 0xa0;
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
  iVar7 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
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


