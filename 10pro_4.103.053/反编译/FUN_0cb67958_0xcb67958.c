// FUN_0cb67958 @ 0xcb67958  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

undefined2 * FUN_0cb67958(undefined2 *param_1,int param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar16;
  byte *in_r12;
  undefined4 in_lr;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  iVar10 = iRam200f7ee8;
  pbVar7 = (byte *)FUN_0cb5f1a4();
  uVar8 = FUN_0cb698cc(0);
  iVar9 = FUN_0cb6f050(uVar8,param_1[6]);
  if (param_2 == 1) {
    uVar8 = 0x2cd1ed6c;
  }
  else {
    uVar8 = 0x2cd1ed74;
  }
  FUN_0ca4ee80(pbVar7,uVar8);
  if (iVar9 == 0) {
    FUN_0ca4ee80(pbVar7,0x2cd1ee18);
  }
  else {
    iVar10 = func_0x0cbbb1f8();
    FUN_0ca468b8(pbVar7 + iVar10,0x2cd1ed7c,*(undefined2 *)(iVar9 + 8));
    switch(*(undefined1 *)(param_1 + 2)) {
    case 1:
      iVar10 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar10,0x2cd1edb8,*param_1);
      break;
    case 2:
      iVar10 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar10,0x2cd1ed8c,*param_1);
      break;
    case 3:
      iVar10 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar10,0x2cd1edc4,*param_1);
      break;
    case 4:
      iVar10 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar10,0x2cd1ed9c,*param_1);
      break;
    default:
      iVar10 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar10,0x2cd1edd0,*(undefined1 *)(param_1 + 2),*param_1);
    }
    if ((int)((uint)(ushort)param_1[1] << 0x1a) < 0) {
      uVar8 = 0x2cd1ede0;
    }
    else {
      uVar8 = 0x2cd1ede8;
    }
    FUN_0ca4ee80(pbVar7,uVar8);
    FUN_0ca4ee80(pbVar7,0x2cd1edf0);
    FUN_0cb63064(pbVar7,param_1[1]);
    FUN_0ca4ee80(pbVar7,0x2cbefbd8);
    iVar10 = FUN_0cb70978(*(undefined4 *)(*piRam2014f51c + 0x20),param_1);
    if (iVar10 != 0) {
      FUN_0ca4ee80(pbVar7,0x2cd1edfc);
      FUN_0cb63064(pbVar7,*(undefined2 *)(iVar10 + 2));
      FUN_0ca4ee80(pbVar7,0x2cbefbd8);
    }
    iVar11 = func_0x0cbbb1f8(pbVar7);
    iVar10 = *(int *)(iVar9 + 4);
    uVar8 = FUN_0cb5fba0(iVar10 + 0x1c);
    FUN_0ca468b8(pbVar7 + iVar11,0x2cd1ee08,uVar8);
  }
  uVar5 = func_0x0cbbb1f8(pbVar7);
  if (uVar5 == 0) {
    return (undefined2 *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ee24,iVar10,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar12 = 0xa0U - (int)pbVar6;
  if (uVar5 <= 0xa0U - (int)pbVar6) {
    uVar12 = uVar5;
  }
  bVar16 = *pbVar7;
  pbVar15 = pbVar7;
  if (uVar12 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar15 + uVar12;
  pbVar14 = pbVar15;
  do {
    while( true ) {
      bVar16 = *pbVar14;
      pbVar7 = pbVar14 + 1;
      if ((bVar16 != 0xd) && (bVar16 != 10)) break;
      bVar1 = true;
      pbVar14 = pbVar7;
      if (pbVar7 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar7 = pbVar14;
      if (pbVar15 + (uVar12 - 0x10000) == pbVar14) {
        if (uVar5 != uVar12) {
          pbVar13 = pbVar15 + uVar12;
          in_r12 = (byte *)(uVar12 - (int)pbVar13);
          pbVar7 = pbVar13;
          goto LAB_0cb5fa9a;
        }
        if (bVar16 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar14 = pbVar7;
  } while (pbVar7 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar7;
  uVar5 = uVar5 - ((int)pbVar7 - (int)pbVar15);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar14, in_r12 + (int)pbVar14 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar14 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar14 = pbVar13;
      if (pbVar7 + ((uVar12 - 1) - (int)pbVar13) != (byte *)0xffff) {
        pbVar14 = pbVar7;
      }
      break;
    }
  }
  bVar16 = pbVar14[1];
  pbVar14 = pbVar14 + 1;
  if (bVar16 == 0xd) {
LAB_0cb5fada:
    bVar16 = pbVar14[1];
    uVar12 = uVar12 + 1;
    pbVar14 = pbVar14 + 1;
  }
  pbVar7 = pbVar14;
  if (((int)uVar12 < (int)uVar5) && (bVar16 == 10)) {
    pbVar7 = pbVar14 + 1;
    bVar16 = pbVar14[1];
    uVar5 = uVar5 - ((int)pbVar7 - (int)pbVar15);
  }
  else {
LAB_0cb5fa4c:
    uVar5 = uVar5 - ((int)pbVar7 - (int)pbVar15);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar7 = 0;
  }
  uVar12 = (uint)*pbVar15;
  pbVar14 = pbVar15;
  if (uVar12 == 0x2d) {
    do {
      pbVar13 = pbVar14;
      pbVar14 = pbVar13 + 1;
    } while (*pbVar14 == 0x2d);
    pbVar6 = pbVar13 + (int)(pbVar6 + (1 - (int)pbVar15));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar9);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar12 < 0xe) && (-1 < (-0x2402 >> uVar12) << 0x1f)) {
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
  piVar3 = piRam2014cedc;
  if (uVar5 == 0) goto FUN_0cbb5fa0;
  uVar12 = uVar5;
  if (0x9f < uVar5) {
    uVar12 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar15 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (undefined2 *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return (undefined2 *)0xffffffff;
  }
  iVar9 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar10,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar9) {
    if (iVar9 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar10 = *piRam2014cedc;
    if (iVar10 == iVar9) {
      *piRam2014cedc = iVar9 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar10 == iVar9 && in_r12 == (byte *)0x0) {
      return (undefined2 *)0x0;
    }
  }
  puVar2 = (undefined2 *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar2) {
    return puVar2;
  }
  iVar10 = -(int)puVar2;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar10;
  return (undefined2 *)0xffffffff;
}


