// FUN_0cb69eb8 @ 0xcb69eb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb69eb8(undefined1 param_1,int param_2,undefined2 *param_3,undefined1 param_4,
                undefined4 param_5,byte param_6)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  short *psVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 unaff_r4;
  short *psVar13;
  undefined4 unaff_r5;
  byte *pbVar14;
  undefined4 *puVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  byte *in_r12;
  
  uVar18 = (uint)param_6;
  iVar17 = uVar18 + 0xf;
  puVar7 = (undefined4 *)FUN_0cbb5f3c(iVar17);
  func_0x0cbbb510(puVar7,0,iVar17);
  iVar8 = 7 - ((int)((*(byte *)(param_2 + 0x4e) ^ 4) << 0x1d) >> 0x1f);
  uVar9 = *(undefined4 *)(param_2 + iVar8 * 8 + 4);
  *puVar7 = *(undefined4 *)(param_2 + iVar8 * 8);
  puVar7[1] = uVar9;
  *(undefined1 *)((int)puVar7 + 7) = *(undefined1 *)(param_2 + 0x4e);
  if (param_3 != (undefined2 *)0x0) {
    uVar1 = *(undefined1 *)(param_3 + 1);
    *(undefined2 *)((int)puVar7 + 9) = *param_3;
    *(undefined1 *)((int)puVar7 + 0xb) = uVar1;
  }
  *(undefined1 *)(puVar7 + 2) = param_1;
  *(undefined1 *)((int)puVar7 + 0xd) = param_4;
  *(undefined1 *)((int)puVar7 + 7) = *(undefined1 *)(param_2 + 0x4e);
  *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(param_2 + 0x4f);
  if (uVar18 != 0) {
    *(byte *)((int)puVar7 + 0xe) = param_6;
    func_0x0cbbb388((int)puVar7 + 0xf,param_5,uVar18);
  }
  puVar15 = *(undefined4 **)(*piRam2014f51c + 0x18);
  if (puVar15 != (undefined4 *)0x0) {
    do {
      psVar13 = (short *)*puVar15;
      psVar10 = psVar13 + (puVar15[1] + 0x1fffffff) * 4;
      for (; psVar13 <= psVar10; psVar13 = psVar13 + 4) {
        if (*psVar13 == 0x6a) {
          if (*(undefined4 **)(*piRam2014f51c + 0x18) == puVar15) {
            (**(code **)(psVar13 + 2))(0,puVar7);
          }
          else {
            uVar9 = FUN_0cbb5f3c(iVar17);
            func_0x0cbbb388(uVar9,puVar7,iVar17);
            (**(code **)(psVar13 + 2))(iVar17 * 0x10000,0,uVar9,0x6a);
          }
          break;
        }
      }
      puVar15 = (undefined4 *)puVar15[-2];
    } while (puVar15 != (undefined4 *)0x0);
  }
  FUN_0cbb5f4c(puVar7);
  uVar18 = iRam200f7ee8 << 0x1e;
  if (-1 < (int)uVar18) {
    return 0x2cd1f34c;
  }
  pbVar6 = (byte *)FUN_0cb5f1a4();
  iVar8 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar6 + iVar8,0x2cc086ec,0x2cd1f34c);
  if (param_2 == 0) goto FUN_0cb5f93c;
  iVar8 = func_0x0cbbb1f8(pbVar6);
  FUN_0ca468b8(pbVar6 + iVar8,0x2cd1ea38,param_2);
  uVar18 = (uint)*(byte *)(param_2 + 0x4e);
  if ((int)(uVar18 << 0x1e) < 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1d87c);
    uVar18 = (uint)*(byte *)(param_2 + 0x4e);
  }
  if ((int)(uVar18 << 0x1d) < 0) {
    FUN_0cb637c4(pbVar6,0x2cd1d85c,param_2 + 0x38);
    uVar18 = (uint)*(byte *)(param_2 + 0x4e);
  }
  if ((int)(uVar18 << 0x1f) < 0) {
    FUN_0cb637c4(pbVar6,0x2cd1d884,param_2 + 0x40);
    uVar18 = (uint)*(byte *)(param_2 + 0x4e);
    if ((int)(uVar18 << 0x1e) < 0) goto LAB_0cb66e30;
LAB_0cb66db6:
    if ((int)(uVar18 << 0x1f) < 0) {
      uVar9 = func_0x0cbbb1f8(0x2cd1ea74);
      uVar9 = func_0x0cbbb0f0(0x2cd1ea74,0x5b,uVar9);
      FUN_0cb63f28(pbVar6,0x2cd1ea74,uVar9,&stack0xffffffe4,param_2 + 0x4a,0);
      FUN_0ca4ee80(pbVar6,0x2cbd9bbc);
      uVar9 = func_0x0cbbb1f8(0x2cd1ea74);
      uVar9 = func_0x0cbbb0f0(0x2cd1ea74,0x5b,uVar9);
      FUN_0cb63f28(pbVar6,0x2cd1ea74,uVar9,&stack0xffffffe4,param_2 + 0x4c,0);
      uVar18 = (uint)*(byte *)(param_2 + 0x4e);
    }
  }
  else if ((int)(uVar18 << 0x1e) < 0) {
LAB_0cb66e30:
    uVar9 = func_0x0cbbb1f8(0x2cd1ea44);
    uVar9 = func_0x0cbbb0f0(0x2cd1ea44,0x5b,uVar9);
    FUN_0cb63f28(pbVar6,0x2cd1ea44,uVar9,&stack0xffffffe4,param_2 + 0x4e,0);
    uVar9 = func_0x0cbbb1f8(0x2cd1ea54);
    uVar9 = func_0x0cbbb0f0(0x2cd1ea54,0x5b,uVar9);
    FUN_0cb63f28(pbVar6,0x2cd1ea54,uVar9,&stack0xffffffe4,param_2 + 0x50,0);
    uVar18 = (uint)*(byte *)(param_2 + 0x4e);
    goto LAB_0cb66db6;
  }
  if ((uVar18 & 0x18) != 0) {
    FUN_0ca4ee80(pbVar6,0x2cd1ea88);
    uVar18 = (uint)*(byte *)(param_2 + 0x4e);
    if ((int)(uVar18 << 0x1c) < 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1ea8c);
      uVar18 = (uint)*(byte *)(param_2 + 0x4e);
    }
    uVar18 = uVar18 << 0x1b;
    if ((int)uVar18 < 0) {
      FUN_0ca4ee80(pbVar6,0x2cd1ea94);
    }
  }
FUN_0cb5f93c:
  uVar4 = func_0x0cbbb1f8(pbVar6);
  if (uVar4 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ea9c,uVar18,unaff_r4,unaff_r5);
  pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar18 = 0xa0U - (int)pbVar5;
  if (uVar4 <= 0xa0U - (int)pbVar5) {
    uVar18 = uVar4;
  }
  bVar16 = *pbVar6;
  pbVar14 = pbVar6;
  if (uVar18 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  in_r12 = pbVar14 + uVar18;
  pbVar12 = pbVar14;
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
      if (pbVar14 + (uVar18 - 0x10000) == pbVar12) {
        if (uVar4 == uVar18) {
          if (bVar16 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar11 = pbVar14 + uVar18;
        in_r12 = (byte *)(uVar18 - (int)pbVar11);
        pbVar6 = pbVar11;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar12 = pbVar6;
  } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
  bVar16 = *pbVar6;
  uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar14);
  goto LAB_0cb5f9ca;
  while (pbVar6 = pbVar12, in_r12 + (int)pbVar12 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar12 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar12 = pbVar11;
      if (pbVar6 + ((uVar18 - 1) - (int)pbVar11) != (byte *)0xffff) {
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
    uVar18 = uVar18 + 1;
    pbVar12 = pbVar12 + 1;
  }
  pbVar6 = pbVar12;
  if (((int)uVar18 < (int)uVar4) && (bVar16 == 10)) {
    pbVar6 = pbVar12 + 1;
    bVar16 = pbVar12[1];
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar14);
  }
  else {
LAB_0cb5fa4c:
    uVar4 = uVar4 - ((int)pbVar6 - (int)pbVar14);
  }
LAB_0cb5f9ca:
  if (bVar16 != 0) {
    *pbVar6 = 0;
  }
  uVar18 = (uint)*pbVar14;
  pbVar12 = pbVar14;
  if (uVar18 == 0x2d) {
    do {
      pbVar11 = pbVar12;
      pbVar12 = pbVar11 + 1;
    } while (*pbVar12 == 0x2d);
    pbVar5 = pbVar11 + (int)(pbVar5 + (1 - (int)pbVar14));
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar5 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar18 < 0xe) && (-1 < (-0x2402 >> uVar18) << 0x1f)) {
      *pbVar14 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar14);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar14);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar14);
  }
  uRam2014cee0 = 0;
  if (bVar16 != 0) {
    *pbVar6 = bVar16;
  }
  piVar3 = piRam2014cedc;
  if (uVar4 == 0) goto FUN_0cbb5fa0;
  uVar18 = uVar4;
  if (0x9f < uVar4) {
    uVar18 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar14 = pbVar6;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar7 = (undefined4 *)FUN_0ca40254();
    *puVar7 = 0x16;
    return -1;
  }
  iVar8 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar17 = *piRam2014cedc;
    if (iVar17 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar17 == iVar8 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar8 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar8) {
    return iVar8;
  }
  iVar8 = -iVar8;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar8;
  return -1;
}


