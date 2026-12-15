// FUN_0cb664a4 @ 0xcb664a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

byte * FUN_0cb664a4(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar5 = (byte *)FUN_0cb5f1a4();
  uVar6 = FUN_0cb6aa60(param_2);
  bVar11 = param_1[(uVar6 >> 3) + 0xb1];
  iVar7 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar7,0x2cd1e670,uVar6 >> 3,uVar6 & 7);
  if (((uint)bVar11 & 1 << (uVar6 & 7)) != 0) {
    iVar7 = func_0x0cbbb1f8();
    pbVar9 = pbVar5 + iVar7;
    if (bRam2cd1e680 != 0) {
      pbVar8 = (byte *)0x2cd1e680;
      pbVar14 = pbVar9;
      bVar11 = bRam2cd1e680;
      do {
        pbVar9 = pbVar14 + 1;
        *pbVar14 = bVar11;
        pbVar8 = pbVar8 + 1;
        bVar11 = *pbVar8;
        pbVar14 = pbVar9;
      } while (bVar11 != 0);
    }
    *pbVar9 = 0;
    return pbVar5;
  }
  FUN_0ca4ee80(pbVar5,0x2cd1e688);
  FUN_0ca4ee80(pbVar5,0x2cbd8db4);
  iVar7 = 0x200fbe00;
  uVar6 = 0;
  do {
    puVar1 = (ushort *)(iVar7 + 4);
    iVar7 = iVar7 + 0x18;
    if (*puVar1 == param_2) {
      iVar7 = func_0x0cbbb1f8(pbVar5);
      func_0x0cbbb0c0(pbVar5 + iVar7,*(undefined4 *)(uVar6 * 0x18 + 0x200fbe00));
      goto FUN_0cb5f93c;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < uRam200f7ef8);
  if (param_2 == 0) {
    FUN_0ca4ee80(pbVar5,0x2cd1da70);
  }
  else {
    FUN_0cb63350(pbVar5,param_2);
  }
FUN_0cb5f93c:
  iVar7 = func_0x0cbbb1f8(pbVar5);
  FUN_0ca468b8(pbVar5 + iVar7,0x2cd1e690,param_2);
  FUN_0ca4ee80(pbVar5,0x2cbefbd8);
  uVar6 = func_0x0cbbb1f8(pbVar5);
  if (uVar6 == 0) {
    return (byte *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e69c,param_4,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9);
  pbVar9 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar10 = 0xa0U - (int)pbVar9;
  if (uVar6 <= 0xa0U - (int)pbVar9) {
    uVar10 = uVar6;
  }
  bVar11 = *pbVar5;
  pbVar8 = pbVar5;
  if (uVar10 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar8 + uVar10;
  pbVar14 = pbVar8;
  do {
    while( true ) {
      bVar11 = *pbVar14;
      pbVar5 = pbVar14 + 1;
      if ((bVar11 != 0xd) && (bVar11 != 10)) break;
      bVar2 = true;
      pbVar14 = pbVar5;
      if (pbVar5 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar5 = pbVar14;
      if (pbVar8 + (uVar10 - 0x10000) == pbVar14) {
        if (uVar6 != uVar10) {
          pbVar13 = pbVar8 + uVar10;
          in_r12 = (byte *)(uVar10 - (int)pbVar13);
          pbVar5 = pbVar13;
          goto LAB_0cb5fa9a;
        }
        if (bVar11 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar14 = pbVar5;
  } while (pbVar5 != in_r12);
LAB_0cb5f9c0:
  bVar11 = *pbVar5;
  uVar6 = uVar6 - ((int)pbVar5 - (int)pbVar8);
  goto LAB_0cb5f9ca;
  while (pbVar5 = pbVar14, in_r12 + (int)pbVar14 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar14 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar14 = pbVar13;
      if (pbVar5 + ((uVar10 - 1) - (int)pbVar13) != (byte *)0xffff) {
        pbVar14 = pbVar5;
      }
      break;
    }
  }
  bVar11 = pbVar14[1];
  pbVar14 = pbVar14 + 1;
  if (bVar11 == 0xd) {
LAB_0cb5fada:
    bVar11 = pbVar14[1];
    uVar10 = uVar10 + 1;
    pbVar14 = pbVar14 + 1;
  }
  pbVar5 = pbVar14;
  if (((int)uVar10 < (int)uVar6) && (bVar11 == 10)) {
    pbVar5 = pbVar14 + 1;
    bVar11 = pbVar14[1];
    uVar6 = uVar6 - ((int)pbVar5 - (int)pbVar8);
  }
  else {
LAB_0cb5fa4c:
    uVar6 = uVar6 - ((int)pbVar5 - (int)pbVar8);
  }
LAB_0cb5f9ca:
  if (bVar11 != 0) {
    *pbVar5 = 0;
  }
  uVar10 = (uint)*pbVar8;
  pbVar14 = pbVar8;
  if (uVar10 == 0x2d) {
    do {
      pbVar13 = pbVar14;
      pbVar14 = pbVar13 + 1;
    } while (*pbVar14 == 0x2d);
    pbVar9 = pbVar13 + (int)(pbVar9 + (1 - (int)pbVar8));
    if (3 < (int)pbVar9) goto LAB_0cb5f9fc;
    if (pbVar9 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar9 != iVar7);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar9) goto LAB_0cb5f9fc;
    if (pbVar9 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar10 < 0xe) && (-1 < (-0x2402 >> uVar10) << 0x1f)) {
      *pbVar8 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar5[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar8);
  }
  else if (pbVar5[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar8);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar8);
  }
  uRam2014cee0 = 0;
  if (bVar11 != 0) {
    *pbVar5 = bVar11;
  }
  piVar3 = piRam2014cedc;
  if (uVar6 == 0) goto FUN_0cbb5fa0;
  uVar10 = uVar6;
  if (0x9f < uVar6) {
    uVar10 = 0xa0;
  }
  pbVar9 = (byte *)0x0;
  pbVar8 = pbVar5;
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
  iVar7 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,param_4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar12 = *piRam2014cedc;
    if (iVar12 == iVar7) {
      *piRam2014cedc = iVar7 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar12 == iVar7 && in_r12 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  pbVar5 = (byte *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)pbVar5) {
    return pbVar5;
  }
  iVar7 = -(int)pbVar5;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar7;
  return (byte *)0xffffffff;
}


