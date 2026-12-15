// FUN_0cb66ef0 @ 0xcb66ef0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int * FUN_0cb66ef0(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar13;
  int iVar14;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar15;
  int iVar16;
  undefined4 unaff_r9;
  byte *in_r12;
  undefined4 in_lr;
  
  iVar10 = iRam200f7ee8 << 0x1e;
  if (-1 < iVar10) {
    return param_1;
  }
  pbVar5 = (byte *)FUN_0cb5f1a4();
  bVar15 = *(byte *)(param_1 + 3);
  iVar16 = *param_1;
  iVar14 = param_1[1];
  if (bVar15 == 2) {
    FUN_0ca4ee80(pbVar5,0x2cd1d814);
  }
  else if (bVar15 < 3) {
    if (bVar15 == 0) {
      FUN_0ca4ee80(pbVar5,0x2cd1d80c);
    }
    else {
      FUN_0ca4ee80(pbVar5,0x2cd1d7fc);
    }
  }
  else if (bVar15 == 0xc2) {
    FUN_0ca4ee80(pbVar5,0x2cd1d804);
  }
  else if (bVar15 == 0xc3) {
    FUN_0ca4ee80(pbVar5,0x2cd409c0);
    if (*(char *)((int)param_1 + 0xd) != '\0') {
      iVar6 = func_0x0cbbb1f8(pbVar5);
      FUN_0ca468b8(pbVar5 + iVar6,0x2cd1d81c,*(undefined1 *)((int)param_1 + 0xd));
    }
  }
  else {
    iVar6 = func_0x0cbbb1f8();
    FUN_0ca468b8(pbVar5 + iVar6,0x2cd1d830,(char)param_1[3]);
  }
  iVar6 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar6,0x2cd1d840,param_2,param_1);
  if (iVar16 != 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1d850);
    FUN_0cb637c4(pbVar5,0x2cd1d85c,iVar16 + 100);
    FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  }
  iVar16 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar16,0x2cd1d868,iVar14);
  if (iVar14 != 0) {
    uVar9 = (uint)*(byte *)(iVar14 + 0x4e);
    if ((int)(uVar9 << 0x1e) < 0) {
      FUN_0ca4ee80(pbVar5,0x2cd1d87c);
      uVar9 = (uint)*(byte *)(iVar14 + 0x4e);
    }
    if ((int)(uVar9 << 0x1d) < 0) {
      FUN_0cb637c4(pbVar5,0x2cd1d85c,iVar14 + 0x38);
      uVar9 = (uint)*(byte *)(iVar14 + 0x4e);
    }
    if ((int)(uVar9 << 0x1f) < 0) {
      FUN_0cb637c4(pbVar5,0x2cd1d884,iVar14 + 0x40);
    }
  }
  FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  iVar14 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d88c,(short)param_1[2]);
  if (((char)param_1[3] != '\x01') && ((char)param_1[3] != -0x3e)) goto FUN_0cb5f93c;
  iVar14 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d89c,(short)param_1[4]);
  if (((char)param_1[3] != '\x01') && ((char)param_1[3] != -0x3e)) goto FUN_0cb5f93c;
  iVar14 = func_0x0cbbb1f8(pbVar5);
  uVar7 = FUN_0cb5fba0(param_1 + 5);
  FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d8ac,uVar7);
  if ((int)((uint)*(byte *)((int)param_1 + 0x2a) << 0x1d) < 0) {
    uVar7 = 0x2cd1d8b8;
  }
  else {
    uVar7 = 0x2cbefbd8;
  }
  FUN_0ca4ee80(pbVar5,uVar7);
  if (param_1[8] != 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1d8c8);
  }
  uVar9 = (uint)*(byte *)((int)param_1 + 0x2a);
  if ((int)(uVar9 << 0x1f) < 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1d8d0);
    uVar9 = (uint)*(byte *)((int)param_1 + 0x2a);
  }
  if ((int)(uVar9 << 0x1c) < 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1d8dc);
    uVar9 = (uint)*(byte *)((int)param_1 + 0x2a);
  }
  if ((int)(uVar9 << 0x1b) < 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1d8e8);
    uVar9 = (uint)*(byte *)((int)param_1 + 0x2a);
  }
  if ((int)(uVar9 << 0x1e) < 0) {
    uVar7 = 0x2cd1d900;
  }
  else {
    uVar7 = 0x2cd1d90c;
  }
  FUN_0ca4ee80(pbVar5,uVar7);
  iVar14 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d920,(char)param_1[10]);
  bVar15 = *(byte *)((int)param_1 + 0x29);
  if (bVar15 == 0x41) {
    FUN_0ca4ee80(pbVar5,0x2cd1d934);
  }
  else if (bVar15 < 0x42) {
    if (bVar15 == 2) {
      FUN_0ca4ee80(pbVar5,0x2cd1d944);
    }
    else if (bVar15 == 6) {
      FUN_0ca4ee80(pbVar5,0x2cd1d97c);
    }
    else if (bVar15 == 0) {
      FUN_0ca4ee80(pbVar5,0x2cd1d92c);
    }
    else {
LAB_0cb63bd8:
      iVar14 = func_0x0cbbb1f8(pbVar5);
      FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d994,*(undefined1 *)((int)param_1 + 0x29));
    }
  }
  else if (bVar15 == 0x83) {
    FUN_0ca4ee80(pbVar5,0x2cd1d954);
  }
  else if (bVar15 == 0xa4) {
    FUN_0ca4ee80(pbVar5,0x2cd1d96c);
  }
  else {
    if (bVar15 != 0x65) goto LAB_0cb63bd8;
    FUN_0ca4ee80(pbVar5,0x2cd1d960);
  }
  if (*(char *)((int)param_1 + 0x2b) != '\0') {
    iVar14 = func_0x0cbbb1f8(pbVar5);
    FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d9a4,*(undefined1 *)((int)param_1 + 0x2b));
  }
  if ((char)param_1[3] == '\x01') {
    FUN_0ca4ee80(pbVar5,0x2cd1d9b0);
    switch((char)param_1[0xb]) {
    case '\0':
      FUN_0ca4ee80(pbVar5,0x2cd1d9bc);
      break;
    case '\x01':
      FUN_0ca4ee80(pbVar5,0x2cd1d9c4);
      break;
    case '\x02':
      FUN_0ca4ee80(pbVar5,0x2cd1f2e8);
      break;
    case '\x03':
      FUN_0ca4ee80(pbVar5,0x2cd1d9cc);
      break;
    default:
      iVar14 = func_0x0cbbb1f8(pbVar5);
      FUN_0ca468b8(pbVar5 + iVar14,0x2cd1d9d4,(char)param_1[0xb]);
    }
    FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  }
FUN_0cb5f93c:
  uVar9 = func_0x0cbbb1f8(pbVar5);
  if (uVar9 == 0) {
    return (int *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc,iVar10,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar4;
  if (uVar9 <= 0xa0U - (int)pbVar4) {
    uVar8 = uVar9;
  }
  bVar15 = *pbVar5;
  pbVar13 = pbVar5;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar13 + uVar8;
  pbVar12 = pbVar13;
  do {
    while( true ) {
      bVar15 = *pbVar12;
      pbVar5 = pbVar12 + 1;
      if ((bVar15 != 0xd) && (bVar15 != 10)) break;
      bVar1 = true;
      pbVar12 = pbVar5;
      if (pbVar5 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar5 = pbVar12;
      if (pbVar13 + (uVar8 - 0x10000) == pbVar12) {
        if (uVar9 == uVar8) {
          if (bVar15 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar11 = pbVar13 + uVar8;
        in_r12 = (byte *)(uVar8 - (int)pbVar11);
        pbVar5 = pbVar11;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar12 = pbVar5;
  } while (pbVar5 != in_r12);
LAB_0cb5f9c0:
  bVar15 = *pbVar5;
  uVar9 = uVar9 - ((int)pbVar5 - (int)pbVar13);
  goto LAB_0cb5f9ca;
  while (pbVar5 = pbVar12, in_r12 + (int)pbVar12 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar12 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar12 = pbVar11;
      if (pbVar5 + ((uVar8 - 1) - (int)pbVar11) != (byte *)0xffff) {
        pbVar12 = pbVar5;
      }
      break;
    }
  }
  bVar15 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if (bVar15 == 0xd) {
LAB_0cb5fada:
    bVar15 = pbVar12[1];
    uVar8 = uVar8 + 1;
    pbVar12 = pbVar12 + 1;
  }
  pbVar5 = pbVar12;
  if (((int)uVar8 < (int)uVar9) && (bVar15 == 10)) {
    pbVar5 = pbVar12 + 1;
    bVar15 = pbVar12[1];
    uVar9 = uVar9 - ((int)pbVar5 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar9 = uVar9 - ((int)pbVar5 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar15 != 0) {
    *pbVar5 = 0;
  }
  uVar8 = (uint)*pbVar13;
  pbVar12 = pbVar13;
  if (uVar8 == 0x2d) {
    do {
      pbVar11 = pbVar12;
      pbVar12 = pbVar11 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar4 = pbVar11 + (int)(pbVar4 + (1 - (int)pbVar13));
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar14);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar13 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar5[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar13);
  }
  else if (pbVar5[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar13);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar13);
  }
  uRam2014cee0 = 0;
  if (bVar15 != 0) {
    *pbVar5 = bVar15;
  }
  piVar2 = piRam2014cedc;
  if (uVar9 == 0) goto FUN_0cbb5fa0;
  uVar8 = uVar9;
  if (0x9f < uVar9) {
    uVar8 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar13 = pbVar5;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (int *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return (int *)0xffffffff;
  }
  iVar14 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar10,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar14) {
    if (iVar14 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar10 = *piRam2014cedc;
    if (iVar10 == iVar14) {
      *piRam2014cedc = iVar14 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar10 == iVar14 && in_r12 == (byte *)0x0) {
      return (int *)0x0;
    }
  }
  piVar2 = (int *)FUN_0ca67ffc(piVar2);
  if (-1 < (int)piVar2) {
    return piVar2;
  }
  iVar10 = -(int)piVar2;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar10;
  return (int *)0xffffffff;
}


