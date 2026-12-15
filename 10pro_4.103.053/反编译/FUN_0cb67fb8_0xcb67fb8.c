// FUN_0cb67fb8 @ 0xcb67fb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

ushort * FUN_0cb67fb8(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  ushort *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar16;
  undefined4 uVar17;
  byte bVar18;
  undefined4 unaff_r9;
  uint uVar19;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar20;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar7 = (byte *)FUN_0cb5f1a4();
  uVar19 = (uint)param_1[1];
  puVar12 = (undefined1 *)((int)param_1 + uVar19 + 4);
  uVar16 = *param_1 - uVar19 & 0xffff;
  iVar8 = FUN_0cb698e4(*(undefined4 *)(param_1 + 2));
  if (iVar8 == 0) {
    iVar8 = func_0x0cbbb1f8(pbVar7);
    uVar17 = 0x2cd1f198;
    uVar16 = *(uint *)(param_1 + 2);
LAB_0cb68132:
    FUN_0ca468b8(pbVar7 + iVar8,uVar17,uVar16);
    FUN_0ca4ee80(pbVar7,0x2cd1f100);
LAB_0cb68028:
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f1d8,0xff);
    FUN_0ca4ee80(pbVar7,0x2cd1f1e4);
    uVar17 = 0xff;
  }
  else {
    if (uVar16 < 5) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      uVar17 = 0x2cd1f180;
      goto LAB_0cb68132;
    }
    uVar1 = *(ushort *)(puVar12 + 2);
    uVar16 = uVar16 - 4 & 0xffff;
    if (uVar16 != uVar1) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f15c,uVar16,(uint)uVar1);
      FUN_0ca4ee80(pbVar7,0x2cd1f100);
      goto LAB_0cb68028;
    }
    uVar1 = *(ushort *)((int)param_1 + uVar19 + 4);
    uVar20 = uVar1 & 0xfff;
    uVar19 = ((uint)uVar1 << 0x12) >> 0x1e;
    uVar1 = uVar1 >> 0xe;
    puVar3 = (ushort *)FUN_0cb6f050(iVar8,uVar20);
    if (puVar3 == (ushort *)0x0) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f140,uVar20);
      FUN_0ca4ee80(pbVar7,0x2cd1f100);
      if (uVar19 == 2) goto LAB_0cb681cc;
      if (uVar19 != 3) goto LAB_0cb680f6;
LAB_0cb68186:
      FUN_0ca4ee80(pbVar7,0x2cd1f1d0);
    }
    else {
      if (((char)puVar3[6] == '\x01') || ((char)puVar3[6] == -0x3e)) {
        if (uVar19 == 1) {
          if ((puVar3[0x15] & 4) != 0) {
            return puVar3;
          }
          iVar8 = func_0x0cbbb1f8(pbVar7);
          FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f0e0,uVar16);
          FUN_0ca4ee80(pbVar7,0x2cd1f100);
          goto LAB_0cb681c2;
        }
        if ((puVar3[0x15] & 4) == 0) {
          return puVar3;
        }
        iVar8 = func_0x0cbbb1f8(pbVar7);
        FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f108,uVar16);
        FUN_0ca4ee80(pbVar7,0x2cd1f100);
        if (uVar19 != 2) {
          if (uVar19 == 3) goto LAB_0cb68186;
          goto LAB_0cb680fc;
        }
      }
      else {
        if (uVar19 == 3) {
          return puVar3;
        }
        iVar8 = func_0x0cbbb1f8(pbVar7);
        FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f124,uVar19,uVar16);
        FUN_0ca4ee80(pbVar7,0x2cd1f100);
        if (uVar19 != 2) {
LAB_0cb680f6:
          if (uVar19 != 1) {
LAB_0cb680fc:
            FUN_0ca4ee80(pbVar7,0x2cd1f1b8);
            goto LAB_0cb68104;
          }
LAB_0cb681c2:
          FUN_0ca4ee80(pbVar7,0x2cd1f1c0);
          goto LAB_0cb68104;
        }
      }
LAB_0cb681cc:
      FUN_0ca4ee80(pbVar7,0x2cd1f1c8);
    }
LAB_0cb68104:
    FUN_0ca4ee80(pbVar7,0x2cd1f1e4);
    if (uVar1 == 1) {
      FUN_0ca4ee80(pbVar7,0x2cd1f1f4);
      goto LAB_0cb68054;
    }
    if (uVar1 == 2) {
      FUN_0ca4ee80(pbVar7,0x2cd1f208);
      goto LAB_0cb68054;
    }
    if (uVar1 == 0) {
      FUN_0ca4ee80(pbVar7,0x2cd1f1ec);
      goto LAB_0cb68054;
    }
    uVar17 = 3;
  }
  iVar8 = func_0x0cbbb1f8(pbVar7);
  FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f218,uVar17);
LAB_0cb68054:
  FUN_0ca4ee80(pbVar7,0x2cd1f224);
  uVar16 = (uint)*param_1 - (uint)param_1[1];
  if (0x13 < uVar16) {
    uVar16 = 0x14;
  }
  if ((uint)*param_1 != (uint)param_1[1]) {
    puVar13 = puVar12;
    do {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      puVar14 = puVar13 + 1;
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1f238,*puVar13);
      puVar13 = puVar14;
    } while (puVar12 + (uVar16 - 1 & 0xffff) + 1 != puVar14);
  }
  FUN_0ca4ee80(pbVar7,0x2cbefbd8);
  uVar16 = func_0x0cbbb1f8(pbVar7);
  if (uVar16 == 0) {
    return (ushort *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1f228,param_4,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar19 = 0xa0U - (int)pbVar6;
  if (uVar16 <= 0xa0U - (int)pbVar6) {
    uVar19 = uVar16;
  }
  bVar18 = *pbVar7;
  pbVar15 = pbVar7;
  if (uVar19 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar15 + uVar19;
  pbVar11 = pbVar15;
  do {
    while( true ) {
      bVar18 = *pbVar11;
      pbVar7 = pbVar11 + 1;
      if ((bVar18 != 0xd) && (bVar18 != 10)) break;
      bVar2 = true;
      pbVar11 = pbVar7;
      if (pbVar7 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar7 = pbVar11;
      if (pbVar15 + (uVar19 - 0x10000) == pbVar11) {
        if (uVar16 != uVar19) {
          pbVar10 = pbVar15 + uVar19;
          in_r12 = (byte *)(uVar19 - (int)pbVar10);
          pbVar7 = pbVar10;
          goto LAB_0cb5fa9a;
        }
        if (bVar18 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar11 = pbVar7;
  } while (pbVar7 != in_r12);
LAB_0cb5f9c0:
  bVar18 = *pbVar7;
  uVar16 = uVar16 - ((int)pbVar7 - (int)pbVar15);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar11, in_r12 + (int)pbVar11 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar11 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar11 = pbVar10;
      if (pbVar7 + ((uVar19 - 1) - (int)pbVar10) != (byte *)0xffff) {
        pbVar11 = pbVar7;
      }
      break;
    }
  }
  bVar18 = pbVar11[1];
  pbVar11 = pbVar11 + 1;
  if (bVar18 == 0xd) {
LAB_0cb5fada:
    bVar18 = pbVar11[1];
    uVar19 = uVar19 + 1;
    pbVar11 = pbVar11 + 1;
  }
  pbVar7 = pbVar11;
  if (((int)uVar19 < (int)uVar16) && (bVar18 == 10)) {
    pbVar7 = pbVar11 + 1;
    bVar18 = pbVar11[1];
    uVar16 = uVar16 - ((int)pbVar7 - (int)pbVar15);
  }
  else {
LAB_0cb5fa4c:
    uVar16 = uVar16 - ((int)pbVar7 - (int)pbVar15);
  }
LAB_0cb5f9ca:
  if (bVar18 != 0) {
    *pbVar7 = 0;
  }
  uVar19 = (uint)*pbVar15;
  pbVar11 = pbVar15;
  if (uVar19 == 0x2d) {
    do {
      pbVar10 = pbVar11;
      pbVar11 = pbVar10 + 1;
    } while (*pbVar11 == 0x2d);
    pbVar6 = pbVar10 + (int)(pbVar6 + (1 - (int)pbVar15));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar19 < 0xe) && (-1 < (-0x2402 >> uVar19) << 0x1f)) {
      *pbVar15 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar7[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar15);
  }
  else if (pbVar7[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar15);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar15);
  }
  uRam2014cee0 = 0;
  if (bVar18 != 0) {
    *pbVar7 = bVar18;
  }
  piVar4 = piRam2014cedc;
  if (uVar16 == 0) goto FUN_0cbb5fa0;
  uVar19 = uVar16;
  if (0x9f < uVar16) {
    uVar19 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar15 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (ushort *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return (ushort *)0xffffffff;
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
      return (ushort *)0x0;
    }
  }
  puVar3 = (ushort *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)puVar3) {
    return puVar3;
  }
  iVar8 = -(int)puVar3;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar8;
  return (ushort *)0xffffffff;
}


