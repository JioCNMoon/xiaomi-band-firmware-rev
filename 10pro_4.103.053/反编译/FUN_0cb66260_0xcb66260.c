// FUN_0cb66260 @ 0xcb66260  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

byte * FUN_0cb66260(byte *param_1,int *param_2,int param_3,uint param_4,undefined2 param_5)

{
  short *psVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  byte *pbVar16;
  undefined1 uStack_2d;
  undefined1 *puStack_2c;
  int iStack_28;
  
  pbVar5 = param_1;
  if (((((uint)pbRam200f7ee8 & 2) == 0) ||
      (pbVar16 = pbRam200f7ee8, pbVar5 = (byte *)FUN_0cb5f1a4(), param_2 == (int *)0x0)) ||
     (1 < param_3 - 4U)) {
    return pbVar5;
  }
  iVar6 = func_0x0cbbb1f8();
  uVar7 = FUN_0cb5fba0(param_1 + 0x48);
  FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e5f4,uVar7,param_1[0x149]);
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1e600);
    iVar6 = 0x200fbe00;
    pbVar10 = (byte *)0x0;
    do {
      psVar1 = (short *)(iVar6 + 4);
      iVar6 = iVar6 + 0x18;
      pbVar16 = pbRam200f7ef8;
      if (*psVar1 == *(short *)(*(int *)(param_1 + 0x60) + 0x14)) {
        iVar6 = func_0x0cbbb1f8(pbVar5);
        func_0x0cbbb0c0(pbVar5 + iVar6,*(undefined4 *)((int)pbVar10 * 0x18 + 0x200fbe00));
        goto LAB_0cb66300;
      }
      pbVar10 = pbVar10 + 1;
    } while (pbVar10 < pbRam200f7ef8);
    if (*(short *)(*(int *)(param_1 + 0x60) + 0x14) == 0) {
      FUN_0ca4ee80(pbVar5,0x2cd1da70);
    }
    else {
      FUN_0cb63350(pbVar5);
    }
LAB_0cb66300:
    FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  }
  FUN_0ca4ee80(pbVar5,0x2cbd8db4);
  uVar11 = (uint)*(byte *)((int)param_2 + 0x17);
  if ((int)(uVar11 << 0x1d) < 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1e608);
    uVar11 = (uint)*(byte *)((int)param_2 + 0x17);
  }
  if ((int)(uVar11 << 0x1c) < 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1e610);
  }
  if (param_3 == 5) {
    uVar7 = 0x2cc47d74;
  }
  else {
    uVar7 = 0x2cd74ce4;
  }
  FUN_0ca4ee80(pbVar5,uVar7);
  pbVar10 = (byte *)0x0;
  iVar6 = 0x200fbe00;
  do {
    psVar1 = (short *)(iVar6 + 4);
    iVar6 = iVar6 + 0x18;
    if (*psVar1 == (short)param_2[5]) {
      iVar6 = func_0x0cbbb1f8(pbVar5);
      func_0x0cbbb0c0(pbVar5 + iVar6,*(undefined4 *)((int)pbVar10 * 0x18 + 0x200fbe00));
      goto LAB_0cb66362;
    }
    pbVar10 = pbVar10 + 1;
  } while (pbVar10 < pbRam200f7ef8);
  if ((short)param_2[5] == 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1da70);
  }
  else {
    FUN_0cb63350(pbVar5);
  }
LAB_0cb66362:
  FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  if (param_3 == 5) {
    if (param_4 < 0x102) {
      puStack_2c = &uStack_2d;
      uStack_2d = (undefined1)param_4;
      uVar7 = func_0x0cbbb1f8(0x2cd1e654);
      uVar7 = func_0x0cbbb0f0(0x2cd1e654,0x5b,uVar7);
      FUN_0cb63f28(pbVar5,0x2cd1e654,uVar7,&puStack_2c,&puStack_2c,0);
    }
    else {
      switch(param_4) {
      case 0x102:
        FUN_0ca4ee80(pbVar5,0x2cd1e618);
        break;
      case 0x103:
        FUN_0ca4ee80(pbVar5,0x2cd1e620);
        break;
      case 0x104:
        FUN_0ca4ee80(pbVar5,0x2cd1e62c);
        break;
      case 0x105:
        FUN_0ca4ee80(pbVar5,0x2cd1e63c);
        break;
      default:
        iVar6 = func_0x0cbbb1f8(pbVar5);
        FUN_0ca468b8(pbVar5 + iVar6,0x2cd1d6d0,param_4);
      }
    }
    FUN_0cb63150(pbVar5,param_5);
  }
  iVar6 = *param_2;
  if (iVar6 != 0) {
    iVar8 = func_0x0cbbb1f8(pbVar5);
    FUN_0ca468b8(pbVar5 + iVar8,0x2cd1e660,*param_2);
  }
  iStack_28 = iVar6;
  uVar11 = func_0x0cbbb1f8(pbVar5);
  if (uVar11 == 0) {
    return (byte *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e668);
  pbVar10 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar10;
  if (uVar11 <= 0xa0U - (int)pbVar10) {
    uVar9 = uVar11;
  }
  bVar15 = *pbVar5;
  pbVar14 = pbVar5;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  pbVar16 = pbVar14 + uVar9;
  pbVar13 = pbVar14;
  do {
    while( true ) {
      bVar15 = *pbVar13;
      pbVar5 = pbVar13 + 1;
      if ((bVar15 != 0xd) && (bVar15 != 10)) break;
      bVar2 = true;
      pbVar13 = pbVar5;
      if (pbVar5 == pbVar16) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar5 = pbVar13;
      if (pbVar14 + (uVar9 - 0x10000) == pbVar13) {
        if (uVar11 != uVar9) {
          pbVar12 = pbVar14 + uVar9;
          pbVar16 = (byte *)(uVar9 - (int)pbVar12);
          pbVar5 = pbVar12;
          goto LAB_0cb5fa9a;
        }
        if (bVar15 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar13 = pbVar5;
  } while (pbVar5 != pbVar16);
LAB_0cb5f9c0:
  bVar15 = *pbVar5;
  uVar11 = uVar11 - ((int)pbVar5 - (int)pbVar14);
  goto LAB_0cb5f9ca;
  while (pbVar5 = pbVar13, pbVar16 + (int)pbVar13 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar13 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar13 = pbVar12;
      if (pbVar5 + ((uVar9 - 1) - (int)pbVar12) != (byte *)0xffff) {
        pbVar13 = pbVar5;
      }
      break;
    }
  }
  bVar15 = pbVar13[1];
  pbVar13 = pbVar13 + 1;
  if (bVar15 == 0xd) {
LAB_0cb5fada:
    bVar15 = pbVar13[1];
    uVar9 = uVar9 + 1;
    pbVar13 = pbVar13 + 1;
  }
  pbVar5 = pbVar13;
  if (((int)uVar9 < (int)uVar11) && (bVar15 == 10)) {
    pbVar5 = pbVar13 + 1;
    bVar15 = pbVar13[1];
    uVar11 = uVar11 - ((int)pbVar5 - (int)pbVar14);
  }
  else {
LAB_0cb5fa4c:
    uVar11 = uVar11 - ((int)pbVar5 - (int)pbVar14);
  }
LAB_0cb5f9ca:
  if (bVar15 != 0) {
    *pbVar5 = 0;
  }
  uVar9 = (uint)*pbVar14;
  pbVar13 = pbVar14;
  if (uVar9 == 0x2d) {
    do {
      pbVar12 = pbVar13;
      pbVar13 = pbVar12 + 1;
    } while (*pbVar13 == 0x2d);
    pbVar10 = pbVar12 + (int)(pbVar10 + (1 - (int)pbVar14));
    if (3 < (int)pbVar10) goto LAB_0cb5f9fc;
    if (pbVar10 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar10 != iVar6);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar10) goto LAB_0cb5f9fc;
    if (pbVar10 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar9 < 0xe) && (-1 < (-0x2402 >> uVar9) << 0x1f)) {
      *pbVar14 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar5[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar14);
  }
  else if (pbVar5[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar14);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar14);
  }
  uRam2014cee0 = 0;
  if (bVar15 != 0) {
    *pbVar5 = bVar15;
  }
  piVar3 = piRam2014cedc;
  if (uVar11 == 0) goto FUN_0cbb5fa0;
  uVar9 = uVar11;
  if (0x9f < uVar11) {
    uVar9 = 0xa0;
  }
  pbVar10 = (byte *)0x0;
  pbVar14 = pbVar5;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (byte *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return (byte *)0xffffffff;
  }
  iVar6 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar8 = *piRam2014cedc;
    if (iVar8 == iVar6) {
      *piRam2014cedc = iVar6 + 1;
      pbVar16 = (byte *)0x0;
    }
    if (iVar8 == iVar6 && pbVar16 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  pbVar5 = (byte *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)pbVar5) {
    return pbVar5;
  }
  iVar6 = -(int)pbVar5;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar6;
  return (byte *)0xffffffff;
}


