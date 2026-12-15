// FUN_0cb65d64 @ 0xcb65d64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

ushort * FUN_0cb65d64(ushort *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  ushort *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  ushort *puVar14;
  byte *pbVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar16;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint uVar17;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar7 = (byte *)FUN_0cb5f1a4();
  uVar17 = (uint)(byte)param_1[1];
  uVar1 = *param_1;
  iVar8 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar7 + iVar8,0x2cd1e468,param_3);
  if (uVar17 + 3 == param_2) {
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1e494,uVar17);
    if (uVar1 >> 10 == 0x3f) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1da04,uVar1 & 0x3ff);
      goto LAB_0cb65e5a;
    }
  }
  else {
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1e474,uVar17,3,param_2);
    puVar10 = (undefined1 *)(uint)(uVar1 >> 10);
    if (puVar10 == (undefined1 *)0x3f) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1da04,uVar1 & 0x3ff);
      if (param_2 == 0) goto FUN_0cb5f93c;
LAB_0cb65e5a:
      puVar10 = (undefined1 *)(uVar17 - 1 & 0xff);
      if (uVar17 != 0) {
        puVar10 = puVar10 + 1;
        puVar3 = (ushort *)((int)param_1 + (int)puVar10);
        do {
          iVar8 = func_0x0cbbb1f8(pbVar7);
          puVar14 = (ushort *)((int)param_1 + 1);
          FUN_0ca468b8(pbVar7 + iVar8,0x2cd1dac8,(char)*param_1);
          param_1 = puVar14;
        } while (puVar14 != puVar3);
      }
      goto FUN_0cb5f93c;
    }
  }
  uVar17 = 0;
  puVar10 = (undefined1 *)0x200fbe00;
  do {
    puVar3 = (ushort *)(puVar10 + 4);
    puVar10 = puVar10 + 0x18;
    if (*puVar3 == uVar1) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1e4a0,*(undefined4 *)(uVar17 * 0x18 + 0x200fbe00));
      puVar10 = (undefined1 *)((int)param_1 + param_2);
      FUN_0cb6519c(pbVar7,*(undefined4 *)(uVar17 * 0x18 + 0x200fbe08),
                   (undefined1 *)((int)param_1 + 3),puVar10,uVar1);
      break;
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < uRam200f7ef8);
FUN_0cb5f93c:
  uVar17 = func_0x0cbbb1f8(pbVar7);
  if (uVar17 == 0) {
    return (ushort *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e4a8,puVar10,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar6;
  if (uVar17 <= 0xa0U - (int)pbVar6) {
    uVar9 = uVar17;
  }
  bVar16 = *pbVar7;
  pbVar15 = pbVar7;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar15 + uVar9;
  pbVar13 = pbVar15;
  do {
    while( true ) {
      bVar16 = *pbVar13;
      pbVar7 = pbVar13 + 1;
      if ((bVar16 != 0xd) && (bVar16 != 10)) break;
      bVar2 = true;
      pbVar13 = pbVar7;
      if (pbVar7 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar7 = pbVar13;
      if (pbVar15 + (uVar9 - 0x10000) == pbVar13) {
        if (uVar17 != uVar9) {
          pbVar12 = pbVar15 + uVar9;
          in_r12 = (byte *)(uVar9 - (int)pbVar12);
          pbVar7 = pbVar12;
          goto LAB_0cb5fa9a;
        }
        if (bVar16 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar13 = pbVar7;
  } while (pbVar7 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar7;
  uVar17 = uVar17 - ((int)pbVar7 - (int)pbVar15);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar13, in_r12 + (int)pbVar13 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar13 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar13 = pbVar12;
      if (pbVar7 + ((uVar9 - 1) - (int)pbVar12) != (byte *)0xffff) {
        pbVar13 = pbVar7;
      }
      break;
    }
  }
  bVar16 = pbVar13[1];
  pbVar13 = pbVar13 + 1;
  if (bVar16 == 0xd) {
LAB_0cb5fada:
    bVar16 = pbVar13[1];
    uVar9 = uVar9 + 1;
    pbVar13 = pbVar13 + 1;
  }
  pbVar7 = pbVar13;
  if (((int)uVar9 < (int)uVar17) && (bVar16 == 10)) {
    pbVar7 = pbVar13 + 1;
    bVar16 = pbVar13[1];
    uVar17 = uVar17 - ((int)pbVar7 - (int)pbVar15);
  }
  else {
LAB_0cb5fa4c:
    uVar17 = uVar17 - ((int)pbVar7 - (int)pbVar15);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar7 = 0;
  }
  uVar9 = (uint)*pbVar15;
  pbVar13 = pbVar15;
  if (uVar9 == 0x2d) {
    do {
      pbVar12 = pbVar13;
      pbVar13 = pbVar12 + 1;
    } while (*pbVar13 == 0x2d);
    pbVar6 = pbVar12 + (int)(pbVar6 + (1 - (int)pbVar15));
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
    if ((uVar9 < 0xe) && (-1 < (-0x2402 >> uVar9) << 0x1f)) {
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
  if (bVar16 != 0) {
    *pbVar7 = bVar16;
  }
  piVar4 = piRam2014cedc;
  if (uVar17 == 0) goto FUN_0cbb5fa0;
  uVar9 = uVar17;
  if (0x9f < uVar17) {
    uVar9 = 0xa0;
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
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,puVar10,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar11 = *piRam2014cedc;
    if (iVar11 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar11 == iVar8 && in_r12 == (byte *)0x0) {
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


