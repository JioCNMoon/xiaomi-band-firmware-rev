// FUN_0cb66846 @ 0xcb66846  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb66846(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  short *psVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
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
  uint uVar14;
  byte bVar15;
  byte *in_r12;
  undefined4 *puStack_1c;
  
  pbVar6 = (byte *)FUN_0cb5f1a4();
  iVar7 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar6 + iVar7,0x2cc086ec,param_1);
  switch(param_3) {
  case 0:
    FUN_0ca4ee80(pbVar6,0x2cd1e784);
    break;
  case 1:
    FUN_0ca4ee80(pbVar6,0x2cd1e794);
    break;
  case 2:
    FUN_0ca4ee80(pbVar6,0x2cd1e7a0);
    break;
  case 3:
    FUN_0ca4ee80(pbVar6,0x2cd1e7b8);
    break;
  case 4:
    FUN_0ca4ee80(pbVar6,0x2cd1e7cc);
  }
  if (param_2 == (undefined4 *)0x0) goto FUN_0cb5f93c;
  FUN_0cb637c4(pbVar6,0x2cd1e7e4,param_2 + 0x19);
  FUN_0cb637c4(pbVar6,0x2cd1e7f4,param_2 + 0x1b);
  FUN_0cb637c4(pbVar6,0x2cd1e804,param_2 + 0x1d);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e814,0,*param_2,param_2[1]);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb5fba0(param_2 + 0x12);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e5f4,uVar8,*(undefined1 *)((int)param_2 + 0x149));
  if (param_2[0x18] != 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e600);
    uVar14 = 0;
    iVar7 = 0x200fbe00;
    do {
      psVar1 = (short *)(iVar7 + 4);
      iVar7 = iVar7 + 0x18;
      if (*psVar1 == *(short *)(param_2[0x18] + 0x14)) {
        iVar7 = func_0x0cbbb1f8(pbVar6);
        func_0x0cbbb0c0(pbVar6 + iVar7,*(undefined4 *)(uVar14 * 0x18 + 0x200fbe00));
        goto LAB_0cb66954;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uRam200f7ef8);
    if (*(short *)(param_2[0x18] + 0x14) == 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1da70);
    }
    else {
      FUN_0cb63350(pbVar6);
    }
LAB_0cb66954:
    FUN_0ca4ee80(pbVar6,0x2cbefbd8);
  }
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb5fd8c(param_2 + 6);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e830,uVar8);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb5fd8c(param_2 + 8);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e83c,uVar8);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb5fd8c(param_2 + 10);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e844,uVar8);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb5fd8c(param_2 + 0xc);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e850,uVar8);
  FUN_0ca4ee80(pbVar6,0x2cd1e858);
  if (param_2[2] != 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e860);
  }
  if (param_2[3] != 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e880);
  }
  if (param_2[4] != 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e894);
  }
  FUN_0cb5f904(pbVar6);
  FUN_0ca4ee80(pbVar6,0x2cbefbd8);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e8a8,param_2[0x24],param_2[0x25]);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e8c8,*(undefined2 *)(param_2 + 0x27),
               *(undefined2 *)((int)param_2 + 0xa6),*(undefined2 *)((int)param_2 + 0x9e),
               *(undefined2 *)(param_2 + 0x2a),*(undefined2 *)(param_2 + 0x28),
               *(undefined2 *)((int)param_2 + 0xaa),*(undefined2 *)((int)param_2 + 0xa2),
               *(undefined2 *)(param_2 + 0x2b),*(undefined2 *)(param_2 + 0x29),
               *(undefined2 *)((int)param_2 + 0xae));
  puStack_1c = param_2 + 0x2c;
  uVar8 = func_0x0cbbb1f8(0x2cd1e900);
  uVar8 = func_0x0cbbb0f0(0x2cd1e900,0x5b,uVar8);
  FUN_0cb63f28(pbVar6,0x2cd1e900,uVar8,&puStack_1c,(int)param_2 + 0xb1,0);
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb6ce74(param_2,1);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e910,uVar8,*(undefined1 *)((int)param_2 + 0x119));
  iVar7 = func_0x0cbbb1f8(pbVar6);
  uVar8 = FUN_0cb6ce74(param_2,2);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e928,uVar8,*(undefined1 *)((int)param_2 + 0x11a));
  FUN_0ca4ee80(pbVar6,0x2cd1e944);
  iVar7 = param_2[0x23];
  if (iVar7 << 0x1f < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e94c);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x1e < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e960);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x1d < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e974);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x1c < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e980);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x1b < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e998);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x1a < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e9a4);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x18 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1d568);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x16 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e9b0);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x15 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e9c0);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x14 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e9cc);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x13 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e9ec);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x12 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1ea04);
    iVar7 = param_2[0x23];
  }
  if (iVar7 << 0x11 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1ea10);
  }
  iVar7 = func_0x0cbbb1f8(pbVar6);
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1ea1c,param_2[0x23]);
  FUN_0ca4ee80(pbVar6,0x2cd1ea24);
  FUN_0cb66668(pbVar6,*(undefined1 *)((int)param_2 + 0x121));
  FUN_0ca4ee80(pbVar6,0x2cd1e754);
  param_4 = (int)*(char *)(param_2 + 0x48);
  uVar14 = (uint)*(byte *)(param_2 + 0x48);
  if (param_4 < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1e734);
    if ((int)(uVar14 << 0x19) < 0) goto LAB_0cb66bac;
  }
  else {
    param_4 = uVar14 << 0x19;
    if (param_4 < 0) {
LAB_0cb66bac:
      FUN_0ca4ee80(pbVar6,0x2cd1e73c);
    }
    else if (uVar14 == 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1e744);
    }
  }
  FUN_0ca4ee80(pbVar6,0x2cbefbd8);
FUN_0cb5f93c:
  uVar14 = func_0x0cbbb1f8(pbVar6);
  if (uVar14 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ea30,param_4,unaff_r4,unaff_r5);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar5;
  if (uVar14 <= 0xa0U - (int)pbVar5) {
    uVar9 = uVar14;
  }
  bVar15 = *pbVar6;
  pbVar13 = pbVar6;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar13 + uVar9;
  pbVar12 = pbVar13;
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
      if (pbVar13 + (uVar9 - 0x10000) == pbVar12) {
        if (uVar14 != uVar9) {
          pbVar11 = pbVar13 + uVar9;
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
  uVar14 = uVar14 - ((int)pbVar6 - (int)pbVar13);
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
  if (((int)uVar9 < (int)uVar14) && (bVar15 == 10)) {
    pbVar6 = pbVar12 + 1;
    bVar15 = pbVar12[1];
    uVar14 = uVar14 - ((int)pbVar6 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar14 = uVar14 - ((int)pbVar6 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar15 != 0) {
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
  if (bVar15 != 0) {
    *pbVar6 = bVar15;
  }
  piVar3 = piRam2014cedc;
  if (uVar14 == 0) goto FUN_0cbb5fa0;
  uVar9 = uVar14;
  if (0x9f < uVar14) {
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
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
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
  iVar7 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar7;
  return -1;
}


