// FUN_0cb6e87a @ 0xcb6e87a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb6e87a(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  byte *pbVar14;
  byte *pbVar15;
  short *psVar16;
  undefined4 unaff_r4;
  undefined4 *puVar17;
  undefined4 unaff_r5;
  byte *pbVar18;
  uint uVar19;
  byte bVar20;
  byte *in_r12;
  undefined4 uVar21;
  
  param_1[0x23] = param_1[0x23] & 0xffffefff;
  uVar8 = *param_1;
  *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)(param_4 + 2);
  *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(param_4 + 4);
  puVar6 = (undefined4 *)FUN_0cbb5f3c(0x14);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar9 = *(undefined1 *)(param_1 + 0x52);
    *(undefined1 *)((int)puVar6 + 0xb) = uVar9;
    *(undefined1 *)((int)puVar6 + 0x11) = uVar9;
    if (param_3 == 3) {
      uVar9 = *(undefined1 *)((int)param_1 + 0x121);
    }
    else {
      uVar9 = 1;
    }
    *(undefined1 *)(puVar6 + 4) = uVar9;
    uVar11 = param_1[0x1e];
    puVar6[1] = param_1[0x1d];
    puVar6[2] = uVar11;
    *(short *)(puVar6 + 3) =
         *(short *)((int)param_1 + (param_1[0x23] & 2) * 2 + 0x9c) *
         *(short *)((int)param_1 + (param_1[0x23] & 2) * 2 + 0xa6);
  }
  *puVar6 = uVar8;
  piVar2 = piRam2014f51c;
  *(char *)((int)puVar6 + 0xf) = (char)param_3;
  for (puVar17 = *(undefined4 **)(*piVar2 + 0x18); puVar17 != (undefined4 *)0x0;
      puVar17 = (undefined4 *)puVar17[-2]) {
    psVar16 = (short *)*puVar17;
    psVar13 = psVar16 + (puVar17[1] + 0x1fffffff) * 4;
    for (; psVar16 <= psVar13; psVar16 = psVar16 + 4) {
      if (*psVar16 == 0x69) {
        if (*(undefined4 **)(*piRam2014f51c + 0x18) == puVar17) {
          (**(code **)(psVar16 + 2))(param_1,puVar6);
        }
        else {
          puVar7 = (undefined4 *)FUN_0cbb5f3c(0x14);
          uVar11 = puVar6[1];
          uVar21 = puVar6[3];
          uVar8 = puVar6[2];
          *puVar7 = *puVar6;
          puVar7[1] = uVar11;
          puVar7[2] = uVar8;
          puVar7[3] = uVar21;
          in_r12 = (byte *)puVar6[4];
          puVar7[4] = in_r12;
          (**(code **)(psVar16 + 2))(0x140000,0,puVar7,0x69);
        }
        break;
      }
    }
  }
  FUN_0cbb5f4c(puVar6);
  iVar12 = iRam200f7ee8 << 0x1e;
  if (-1 < iVar12) {
    return 0x2cd1f34c;
  }
  pbVar4 = (byte *)FUN_0cb5f1a4();
  iVar5 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar4 + iVar5,0x2cc086ec,0x2cd1f34c);
  switch(param_3) {
  case 0:
    FUN_0ca4ee80(pbVar4,0x2cd1e784);
    break;
  case 1:
    FUN_0ca4ee80(pbVar4,0x2cd1e794);
    break;
  case 2:
    FUN_0ca4ee80(pbVar4,0x2cd1e7a0);
    break;
  case 3:
    FUN_0ca4ee80(pbVar4,0x2cd1e7b8);
    break;
  case 4:
    FUN_0ca4ee80(pbVar4,0x2cd1e7cc);
  }
  if (param_1 == (undefined4 *)0x0) goto FUN_0cb5f93c;
  FUN_0cb637c4(pbVar4,0x2cd1e7e4,param_1 + 0x19);
  FUN_0cb637c4(pbVar4,0x2cd1e7f4,param_1 + 0x1b);
  FUN_0cb637c4(pbVar4,0x2cd1e804,param_1 + 0x1d);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e814,0,*param_1,param_1[1]);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb5fba0(param_1 + 0x12);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e5f4,uVar8,*(undefined1 *)((int)param_1 + 0x149));
  if (param_1[0x18] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e600);
    uVar19 = 0;
    iVar12 = 0x200fbe00;
    do {
      psVar16 = (short *)(iVar12 + 4);
      iVar12 = iVar12 + 0x18;
      if (*psVar16 == *(short *)(param_1[0x18] + 0x14)) {
        iVar12 = func_0x0cbbb1f8(pbVar4);
        func_0x0cbbb0c0(pbVar4 + iVar12,*(undefined4 *)(uVar19 * 0x18 + 0x200fbe00));
        goto LAB_0cb66954;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uRam200f7ef8);
    if (*(short *)(param_1[0x18] + 0x14) == 0) {
      FUN_0ca4ee80(pbVar4,0x2cd1da70);
    }
    else {
      FUN_0cb63350(pbVar4);
    }
LAB_0cb66954:
    FUN_0ca4ee80(pbVar4,0x2cbefbd8);
  }
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb5fd8c(param_1 + 6);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e830,uVar8);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb5fd8c(param_1 + 8);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e83c,uVar8);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb5fd8c(param_1 + 10);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e844,uVar8);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb5fd8c(param_1 + 0xc);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e850,uVar8);
  FUN_0ca4ee80(pbVar4,0x2cd1e858);
  if (param_1[2] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e860);
  }
  if (param_1[3] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e880);
  }
  if (param_1[4] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e894);
  }
  FUN_0cb5f904(pbVar4);
  FUN_0ca4ee80(pbVar4,0x2cbefbd8);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e8a8,param_1[0x24],param_1[0x25]);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e8c8,*(undefined2 *)(param_1 + 0x27),
               *(undefined2 *)((int)param_1 + 0xa6),*(undefined2 *)((int)param_1 + 0x9e),
               *(undefined2 *)(param_1 + 0x2a),*(undefined2 *)(param_1 + 0x28),
               *(undefined2 *)((int)param_1 + 0xaa),*(undefined2 *)((int)param_1 + 0xa2),
               *(undefined2 *)(param_1 + 0x2b),*(undefined2 *)(param_1 + 0x29),
               *(undefined2 *)((int)param_1 + 0xae));
  uVar8 = func_0x0cbbb1f8(0x2cd1e900);
  uVar8 = func_0x0cbbb0f0(0x2cd1e900,0x5b,uVar8);
  FUN_0cb63f28(pbVar4,0x2cd1e900,uVar8,&stack0xffffffe4,(int)param_1 + 0xb1,0);
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb6ce74(param_1,1);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e910,uVar8,*(undefined1 *)((int)param_1 + 0x119));
  iVar12 = func_0x0cbbb1f8(pbVar4);
  uVar8 = FUN_0cb6ce74(param_1,2);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1e928,uVar8,*(undefined1 *)((int)param_1 + 0x11a));
  FUN_0ca4ee80(pbVar4,0x2cd1e944);
  iVar12 = param_1[0x23];
  if (iVar12 << 0x1f < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e94c);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x1e < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e960);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x1d < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e974);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x1c < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e980);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x1b < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e998);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x1a < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9a4);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x18 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1d568);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x16 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9b0);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x15 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9c0);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x14 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9cc);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x13 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9ec);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x12 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1ea04);
    iVar12 = param_1[0x23];
  }
  if (iVar12 << 0x11 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1ea10);
  }
  iVar12 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar12,0x2cd1ea1c,param_1[0x23]);
  FUN_0ca4ee80(pbVar4,0x2cd1ea24);
  FUN_0cb66668(pbVar4,*(undefined1 *)((int)param_1 + 0x121));
  FUN_0ca4ee80(pbVar4,0x2cd1e754);
  iVar12 = (int)*(char *)(param_1 + 0x48);
  uVar19 = (uint)*(byte *)(param_1 + 0x48);
  if (iVar12 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e734);
    if ((int)(uVar19 << 0x19) < 0) goto LAB_0cb66bac;
  }
  else {
    iVar12 = uVar19 << 0x19;
    if (iVar12 < 0) {
LAB_0cb66bac:
      FUN_0ca4ee80(pbVar4,0x2cd1e73c);
    }
    else if (uVar19 == 0) {
      FUN_0ca4ee80(pbVar4,0x2cd1e744);
    }
  }
  FUN_0ca4ee80(pbVar4,0x2cbefbd8);
FUN_0cb5f93c:
  uVar19 = func_0x0cbbb1f8(pbVar4);
  if (uVar19 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ea30,iVar12,unaff_r4,unaff_r5);
  pbVar3 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar10 = 0xa0U - (int)pbVar3;
  if (uVar19 <= 0xa0U - (int)pbVar3) {
    uVar10 = uVar19;
  }
  bVar20 = *pbVar4;
  pbVar18 = pbVar4;
  if (uVar10 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar18 + uVar10;
  pbVar15 = pbVar18;
  do {
    while( true ) {
      bVar20 = *pbVar15;
      pbVar4 = pbVar15 + 1;
      if ((bVar20 != 0xd) && (bVar20 != 10)) break;
      bVar1 = true;
      pbVar15 = pbVar4;
      if (pbVar4 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar4 = pbVar15;
      if (pbVar18 + (uVar10 - 0x10000) == pbVar15) {
        if (uVar19 == uVar10) {
          if (bVar20 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar14 = pbVar18 + uVar10;
        in_r12 = (byte *)(uVar10 - (int)pbVar14);
        pbVar4 = pbVar14;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar15 = pbVar4;
  } while (pbVar4 != in_r12);
LAB_0cb5f9c0:
  bVar20 = *pbVar4;
  uVar19 = uVar19 - ((int)pbVar4 - (int)pbVar18);
  goto LAB_0cb5f9ca;
  while (pbVar4 = pbVar15, in_r12 + (int)pbVar15 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar15 = pbVar4 + -1;
    if (*pbVar4 == 0x5d) {
      pbVar15 = pbVar14;
      if (pbVar4 + ((uVar10 - 1) - (int)pbVar14) != (byte *)0xffff) {
        pbVar15 = pbVar4;
      }
      break;
    }
  }
  bVar20 = pbVar15[1];
  pbVar15 = pbVar15 + 1;
  if (bVar20 == 0xd) {
LAB_0cb5fada:
    bVar20 = pbVar15[1];
    uVar10 = uVar10 + 1;
    pbVar15 = pbVar15 + 1;
  }
  pbVar4 = pbVar15;
  if (((int)uVar10 < (int)uVar19) && (bVar20 == 10)) {
    pbVar4 = pbVar15 + 1;
    bVar20 = pbVar15[1];
    uVar19 = uVar19 - ((int)pbVar4 - (int)pbVar18);
  }
  else {
LAB_0cb5fa4c:
    uVar19 = uVar19 - ((int)pbVar4 - (int)pbVar18);
  }
LAB_0cb5f9ca:
  if (bVar20 != 0) {
    *pbVar4 = 0;
  }
  uVar10 = (uint)*pbVar18;
  pbVar15 = pbVar18;
  if (uVar10 == 0x2d) {
    do {
      pbVar14 = pbVar15;
      pbVar15 = pbVar14 + 1;
    } while (*pbVar15 == 0x2d);
    pbVar3 = pbVar14 + (int)(pbVar3 + (1 - (int)pbVar18));
    if (3 < (int)pbVar3) goto LAB_0cb5f9fc;
    if (pbVar3 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar3 != iVar12);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar3) goto LAB_0cb5f9fc;
    if (pbVar3 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar10 < 0xe) && (-1 < (-0x2402 >> uVar10) << 0x1f)) {
      *pbVar18 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar4[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar18);
  }
  else if (pbVar4[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar18);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar18);
  }
  uRam2014cee0 = 0;
  if (bVar20 != 0) {
    *pbVar4 = bVar20;
  }
  piVar2 = piRam2014cedc;
  if (uVar19 == 0) goto FUN_0cbb5fa0;
  uVar10 = uVar19;
  if (0x9f < uVar19) {
    uVar10 = 0xa0;
  }
  pbVar3 = (byte *)0x0;
  pbVar18 = pbVar4;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return -1;
  }
  iVar12 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar12) {
    if (iVar12 == 0x7fffffff) {
      iVar12 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar5 = *piRam2014cedc;
    if (iVar5 == iVar12) {
      *piRam2014cedc = iVar12 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar5 == iVar12 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar12 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar12) {
    return iVar12;
  }
  iVar12 = -iVar12;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar12;
  return -1;
}


