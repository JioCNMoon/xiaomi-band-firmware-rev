// FUN_0cb65eb4 @ 0xcb65eb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int * FUN_0cb65eb4(int *param_1)

{
  short *psVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 unaff_r4;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte *pbVar13;
  byte bVar14;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  byte *pbVar15;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar13 = (byte *)param_1[1];
  pbVar5 = (byte *)FUN_0cb5f1a4();
  bVar14 = *pbVar13;
  pbVar15 = (byte *)(uint)pbVar13[1];
  if (*param_1 != 0) {
    iVar6 = FUN_0cb698e4(*param_1);
    if (iVar6 == 0) {
      iVar6 = func_0x0cbbb1f8(pbVar5);
      FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e4b0,*param_1);
    }
    else {
      iVar10 = param_1[2];
      iVar6 = func_0x0cbbb1f8(pbVar5);
      FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e468,0);
      pbVar11 = (byte *)(iVar10 - (int)pbVar13 & 0xffff);
      if (pbVar11 == pbVar15 + 2) {
        iVar6 = func_0x0cbbb1f8(pbVar5);
        FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e494,pbVar15);
      }
      else {
        iVar6 = func_0x0cbbb1f8(pbVar5);
        FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e474,pbVar15,2,pbVar11);
      }
    }
  }
  if (bVar14 == 0xff) {
    FUN_0ca4ee80(pbVar5,0x2cd1e4e4);
    pbVar11 = (byte *)param_1[2];
    if ((pbVar13 < pbVar11) &&
       (pbVar11 = (byte *)((uint)(pbVar15 + -1) & 0xff), pbVar15 != (byte *)0x0)) {
      pbVar9 = pbVar11 + 1;
      pbVar15 = pbVar13;
      do {
        iVar6 = func_0x0cbbb1f8(pbVar5);
        pbVar8 = pbVar15 + 1;
        FUN_0ca468b8(pbVar5 + iVar6,0x2cd1dac8,*pbVar15);
        pbVar11 = (byte *)param_1[2];
        if (pbVar11 <= pbVar8) break;
        pbVar15 = pbVar8;
      } while (pbVar8 != pbVar13 + (int)pbVar9);
    }
  }
  else {
    uVar12 = 0;
    iVar6 = 0x200fb8d8;
    do {
      pbVar11 = (byte *)(iVar6 + 4);
      iVar6 = iVar6 + 0x14;
      if (*pbVar11 == bVar14) {
        iVar6 = func_0x0cbbb1f8(pbVar5);
        FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e4a0,*(undefined4 *)(uVar12 * 0x14 + 0x200fb8d8));
        pbVar11 = (byte *)param_1[2];
        FUN_0cb6519c(pbVar5,*(undefined4 *)(uVar12 * 0x14 + 0x200fb8e0),pbVar13 + 2,pbVar11,bVar14);
        if (bVar14 != 0xe) goto FUN_0cb5f93c;
        in_r12 = (byte *)param_1[2];
        uVar12 = 0;
        iVar6 = 0x200fbe00;
        goto LAB_0cb66018;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uRam200f7ef4);
    iVar6 = func_0x0cbbb1f8(pbVar5);
    FUN_0ca468b8(pbVar5 + iVar6,0x2cd1e4c4,bVar14);
    pbVar11 = pbVar15;
  }
  goto FUN_0cb5f93c;
  while (uVar12 = uVar12 + 1, pbVar11 = (byte *)0x200fbe00, uVar12 < uRam200f7ef8) {
LAB_0cb66018:
    psVar1 = (short *)(iVar6 + 4);
    iVar6 = iVar6 + 0x18;
    if (*psVar1 == *(short *)(pbVar13 + 3)) {
      pbVar15 = in_r12;
      FUN_0cb6519c(pbVar5,*(undefined4 *)(uVar12 * 0x18 + 0x200fbe0c),pbVar13 + 5,in_r12,
                   *(short *)(pbVar13 + 3));
      pbVar11 = in_r12;
      in_r12 = pbVar15;
      break;
    }
  }
FUN_0cb5f93c:
  uVar12 = func_0x0cbbb1f8(pbVar5);
  if (uVar12 == 0) {
    return (int *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1e4f4,pbVar11,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar15 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar7 = 0xa0U - (int)pbVar15;
  if (uVar12 <= 0xa0U - (int)pbVar15) {
    uVar7 = uVar12;
  }
  bVar14 = *pbVar5;
  pbVar13 = pbVar5;
  if (uVar7 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar13 + uVar7;
  pbVar9 = pbVar13;
  do {
    while( true ) {
      bVar14 = *pbVar9;
      pbVar5 = pbVar9 + 1;
      if ((bVar14 != 0xd) && (bVar14 != 10)) break;
      bVar2 = true;
      pbVar9 = pbVar5;
      if (pbVar5 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar5 = pbVar9;
      if (pbVar13 + (uVar7 - 0x10000) == pbVar9) {
        if (uVar12 != uVar7) {
          pbVar8 = pbVar13 + uVar7;
          in_r12 = (byte *)(uVar7 - (int)pbVar8);
          pbVar5 = pbVar8;
          goto LAB_0cb5fa9a;
        }
        if (bVar14 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar9 = pbVar5;
  } while (pbVar5 != in_r12);
LAB_0cb5f9c0:
  bVar14 = *pbVar5;
  uVar12 = uVar12 - ((int)pbVar5 - (int)pbVar13);
  goto LAB_0cb5f9ca;
  while (pbVar5 = pbVar9, in_r12 + (int)pbVar9 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar9 = pbVar5 + -1;
    if (*pbVar5 == 0x5d) {
      pbVar9 = pbVar8;
      if (pbVar5 + ((uVar7 - 1) - (int)pbVar8) != (byte *)0xffff) {
        pbVar9 = pbVar5;
      }
      break;
    }
  }
  bVar14 = pbVar9[1];
  pbVar9 = pbVar9 + 1;
  if (bVar14 == 0xd) {
LAB_0cb5fada:
    bVar14 = pbVar9[1];
    uVar7 = uVar7 + 1;
    pbVar9 = pbVar9 + 1;
  }
  pbVar5 = pbVar9;
  if (((int)uVar7 < (int)uVar12) && (bVar14 == 10)) {
    pbVar5 = pbVar9 + 1;
    bVar14 = pbVar9[1];
    uVar12 = uVar12 - ((int)pbVar5 - (int)pbVar13);
  }
  else {
LAB_0cb5fa4c:
    uVar12 = uVar12 - ((int)pbVar5 - (int)pbVar13);
  }
LAB_0cb5f9ca:
  if (bVar14 != 0) {
    *pbVar5 = 0;
  }
  uVar7 = (uint)*pbVar13;
  pbVar9 = pbVar13;
  if (uVar7 == 0x2d) {
    do {
      pbVar8 = pbVar9;
      pbVar9 = pbVar8 + 1;
    } while (*pbVar9 == 0x2d);
    pbVar15 = pbVar8 + (int)(pbVar15 + (1 - (int)pbVar13));
    if (3 < (int)pbVar15) goto LAB_0cb5f9fc;
    if (pbVar15 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar15 != iVar6);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar15) goto LAB_0cb5f9fc;
    if (pbVar15 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar7 < 0xe) && (-1 < (-0x2402 >> uVar7) << 0x1f)) {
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
  if (bVar14 != 0) {
    *pbVar5 = bVar14;
  }
  piVar3 = piRam2014cedc;
  if (uVar12 == 0) goto FUN_0cbb5fa0;
  uVar7 = uVar12;
  if (0x9f < uVar12) {
    uVar7 = 0xa0;
  }
  pbVar15 = (byte *)0x0;
  pbVar13 = pbVar5;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (int *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return (int *)0xffffffff;
  }
  iVar6 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,pbVar11,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar10 = *piRam2014cedc;
    if (iVar10 == iVar6) {
      *piRam2014cedc = iVar6 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar10 == iVar6 && in_r12 == (byte *)0x0) {
      return (int *)0x0;
    }
  }
  piVar3 = (int *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)piVar3) {
    return piVar3;
  }
  iVar6 = -(int)piVar3;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar6;
  return (int *)0xffffffff;
}


