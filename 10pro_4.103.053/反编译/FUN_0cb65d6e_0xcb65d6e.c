// FUN_0cb65d6e @ 0xcb65d6e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb65d6e(ushort *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r4;
  ushort *puVar13;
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
  
  pbVar6 = (byte *)FUN_0cb5f1a4();
  uVar17 = (uint)(byte)param_1[1];
  uVar1 = *param_1;
  iVar7 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e468,param_3);
  if (uVar17 + 3 == param_2) {
    iVar7 = func_0x0cbbb1f8(pbVar6);
    FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e494,uVar17);
    if (uVar1 >> 10 == 0x3f) {
      iVar7 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar7,0x2cd1da04,uVar1 & 0x3ff);
      goto LAB_0cb65e5a;
    }
  }
  else {
    iVar7 = func_0x0cbbb1f8(pbVar6);
    FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e474,uVar17,3,param_2);
    puVar9 = (undefined1 *)(uint)(uVar1 >> 10);
    if (puVar9 == (undefined1 *)0x3f) {
      iVar7 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar7,0x2cd1da04,uVar1 & 0x3ff);
      if (param_2 == 0) goto FUN_0cb5f93c;
LAB_0cb65e5a:
      puVar9 = (undefined1 *)(uVar17 - 1 & 0xff);
      if (uVar17 != 0) {
        puVar9 = puVar9 + 1;
        puVar13 = (ushort *)((int)param_1 + (int)puVar9);
        do {
          iVar7 = func_0x0cbbb1f8(pbVar6);
          puVar14 = (ushort *)((int)param_1 + 1);
          FUN_0ca468b8(pbVar6 + iVar7,0x2cd1dac8,(char)*param_1);
          param_1 = puVar14;
        } while (puVar14 != puVar13);
      }
      goto FUN_0cb5f93c;
    }
  }
  uVar17 = 0;
  puVar9 = (undefined1 *)0x200fbe00;
  do {
    puVar13 = (ushort *)(puVar9 + 4);
    puVar9 = puVar9 + 0x18;
    if (*puVar13 == uVar1) {
      iVar7 = func_0x0cbbb1f8(pbVar6);
      FUN_0ca468b8(pbVar6 + iVar7,0x2cd1e4a0,*(undefined4 *)(uVar17 * 0x18 + 0x200fbe00));
      puVar9 = (undefined1 *)((int)param_1 + param_2);
      FUN_0cb6519c(pbVar6,*(undefined4 *)(uVar17 * 0x18 + 0x200fbe08),
                   (undefined1 *)((int)param_1 + 3),puVar9,uVar1);
      break;
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < uRam200f7ef8);
FUN_0cb5f93c:
  uVar17 = func_0x0cbbb1f8(pbVar6);
  if (uVar17 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e4a8,puVar9,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar8 = 0xa0U - (int)pbVar5;
  if (uVar17 <= 0xa0U - (int)pbVar5) {
    uVar8 = uVar17;
  }
  bVar16 = *pbVar6;
  pbVar15 = pbVar6;
  if (uVar8 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar15 + uVar8;
  pbVar12 = pbVar15;
  do {
    while( true ) {
      bVar16 = *pbVar12;
      pbVar6 = pbVar12 + 1;
      if ((bVar16 != 0xd) && (bVar16 != 10)) break;
      bVar2 = true;
      pbVar12 = pbVar6;
      if (pbVar6 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar6 = pbVar12;
      if (pbVar15 + (uVar8 - 0x10000) == pbVar12) {
        if (uVar17 != uVar8) {
          pbVar11 = pbVar15 + uVar8;
          in_r12 = (byte *)(uVar8 - (int)pbVar11);
          pbVar6 = pbVar11;
          goto LAB_0cb5fa9a;
        }
        if (bVar16 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar12 = pbVar6;
  } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar6;
  uVar17 = uVar17 - ((int)pbVar6 - (int)pbVar15);
  goto LAB_0cb5f9ca;
  while (pbVar6 = pbVar12, in_r12 + (int)pbVar12 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar12 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar12 = pbVar11;
      if (pbVar6 + ((uVar8 - 1) - (int)pbVar11) != (byte *)0xffff) {
        pbVar12 = pbVar6;
      }
      break;
    }
  }
  bVar16 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if (bVar16 == 0xd) {
LAB_0cb5fada:
    bVar16 = pbVar12[1];
    uVar8 = uVar8 + 1;
    pbVar12 = pbVar12 + 1;
  }
  pbVar6 = pbVar12;
  if (((int)uVar8 < (int)uVar17) && (bVar16 == 10)) {
    pbVar6 = pbVar12 + 1;
    bVar16 = pbVar12[1];
    uVar17 = uVar17 - ((int)pbVar6 - (int)pbVar15);
  }
  else {
LAB_0cb5fa4c:
    uVar17 = uVar17 - ((int)pbVar6 - (int)pbVar15);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar6 = 0;
  }
  uVar8 = (uint)*pbVar15;
  pbVar12 = pbVar15;
  if (uVar8 == 0x2d) {
    do {
      pbVar11 = pbVar12;
      pbVar12 = pbVar11 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar5 = pbVar11 + (int)(pbVar5 + (1 - (int)pbVar15));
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
    if ((uVar8 < 0xe) && (-1 < (-0x2402 >> uVar8) << 0x1f)) {
      *pbVar15 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar15);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar15);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar15);
  }
  uRam2014cee0 = 0;
  if (bVar16 != 0) {
    *pbVar6 = bVar16;
  }
  piVar3 = piRam2014cedc;
  if (uVar17 == 0) goto FUN_0cbb5fa0;
  uVar8 = uVar17;
  if (0x9f < uVar17) {
    uVar8 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar15 = pbVar6;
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
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,puVar9,unaff_r4,unaff_r7,in_lr);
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


