// FUN_0cb69932 @ 0xcb69932  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb69932(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  short *psVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 unaff_r4;
  short *psVar15;
  undefined4 unaff_r5;
  undefined4 *puVar16;
  byte *pbVar17;
  uint uVar18;
  byte bVar19;
  undefined4 uVar20;
  byte *in_r12;
  undefined4 uVar21;
  
  puVar6 = (undefined4 *)FUN_0cbb5f3c(0x14);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  if (param_4 != (undefined4 *)0x0) {
    uVar8 = *(undefined1 *)(param_4 + 0x52);
    *(undefined1 *)((int)puVar6 + 0xb) = uVar8;
    *(undefined1 *)((int)puVar6 + 0x11) = uVar8;
    if (param_3 == 3) {
      uVar8 = *(undefined1 *)((int)param_4 + 0x121);
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)(puVar6 + 4) = uVar8;
    uVar10 = param_4[0x1e];
    puVar6[1] = param_4[0x1d];
    puVar6[2] = uVar10;
    *(short *)(puVar6 + 3) =
         *(short *)((int)param_4 + (param_4[0x23] & 2) * 2 + 0x9c) *
         *(short *)((int)param_4 + (param_4[0x23] & 2) * 2 + 0xa6);
  }
  *puVar6 = param_2;
  piVar2 = piRam2014f51c;
  *(char *)((int)puVar6 + 0xf) = (char)param_3;
  for (puVar16 = *(undefined4 **)(*piVar2 + 0x18); puVar16 != (undefined4 *)0x0;
      puVar16 = (undefined4 *)puVar16[-2]) {
    psVar15 = (short *)*puVar16;
    psVar12 = psVar15 + (puVar16[1] + 0x1fffffff) * 4;
    for (; psVar15 <= psVar12; psVar15 = psVar15 + 4) {
      if (*psVar15 == 0x69) {
        if (*(undefined4 **)(*piRam2014f51c + 0x18) == puVar16) {
          (**(code **)(psVar15 + 2))(param_4,puVar6);
        }
        else {
          puVar7 = (undefined4 *)FUN_0cbb5f3c(0x14);
          uVar20 = puVar6[1];
          uVar21 = puVar6[3];
          uVar10 = puVar6[2];
          *puVar7 = *puVar6;
          puVar7[1] = uVar20;
          puVar7[2] = uVar10;
          puVar7[3] = uVar21;
          in_r12 = (byte *)puVar6[4];
          puVar7[4] = in_r12;
          (**(code **)(psVar15 + 2))(0x140000,0,puVar7,0x69);
        }
        break;
      }
    }
  }
  FUN_0cbb5f4c(puVar6);
  iVar11 = iRam200f7ee8 << 0x1e;
  if (-1 < iVar11) {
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
  if (param_4 == (undefined4 *)0x0) goto FUN_0cb5f93c;
  FUN_0cb637c4(pbVar4,0x2cd1e7e4,param_4 + 0x19);
  FUN_0cb637c4(pbVar4,0x2cd1e7f4,param_4 + 0x1b);
  FUN_0cb637c4(pbVar4,0x2cd1e804,param_4 + 0x1d);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e814,0,*param_4,param_4[1]);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb5fba0(param_4 + 0x12);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e5f4,uVar10,*(undefined1 *)((int)param_4 + 0x149));
  if (param_4[0x18] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e600);
    uVar18 = 0;
    iVar11 = 0x200fbe00;
    do {
      psVar15 = (short *)(iVar11 + 4);
      iVar11 = iVar11 + 0x18;
      if (*psVar15 == *(short *)(param_4[0x18] + 0x14)) {
        iVar11 = func_0x0cbbb1f8(pbVar4);
        func_0x0cbbb0c0(pbVar4 + iVar11,*(undefined4 *)(uVar18 * 0x18 + 0x200fbe00));
        goto LAB_0cb66954;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < uRam200f7ef8);
    if (*(short *)(param_4[0x18] + 0x14) == 0) {
      FUN_0ca4ee80(pbVar4,0x2cd1da70);
    }
    else {
      FUN_0cb63350(pbVar4);
    }
LAB_0cb66954:
    FUN_0ca4ee80(pbVar4,0x2cbefbd8);
  }
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb5fd8c(param_4 + 6);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e830,uVar10);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb5fd8c(param_4 + 8);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e83c,uVar10);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb5fd8c(param_4 + 10);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e844,uVar10);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb5fd8c(param_4 + 0xc);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e850,uVar10);
  FUN_0ca4ee80(pbVar4,0x2cd1e858);
  if (param_4[2] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e860);
  }
  if (param_4[3] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e880);
  }
  if (param_4[4] != 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e894);
  }
  FUN_0cb5f904(pbVar4);
  FUN_0ca4ee80(pbVar4,0x2cbefbd8);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e8a8,param_4[0x24],param_4[0x25]);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e8c8,*(undefined2 *)(param_4 + 0x27),
               *(undefined2 *)((int)param_4 + 0xa6),*(undefined2 *)((int)param_4 + 0x9e),
               *(undefined2 *)(param_4 + 0x2a),*(undefined2 *)(param_4 + 0x28),
               *(undefined2 *)((int)param_4 + 0xaa),*(undefined2 *)((int)param_4 + 0xa2),
               *(undefined2 *)(param_4 + 0x2b),*(undefined2 *)(param_4 + 0x29),
               *(undefined2 *)((int)param_4 + 0xae));
  uVar10 = func_0x0cbbb1f8(0x2cd1e900);
  uVar10 = func_0x0cbbb0f0(0x2cd1e900,0x5b,uVar10);
  FUN_0cb63f28(pbVar4,0x2cd1e900,uVar10,&stack0xffffffe4,(int)param_4 + 0xb1,0);
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb6ce74(param_4,1);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e910,uVar10,*(undefined1 *)((int)param_4 + 0x119));
  iVar11 = func_0x0cbbb1f8(pbVar4);
  uVar10 = FUN_0cb6ce74(param_4,2);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1e928,uVar10,*(undefined1 *)((int)param_4 + 0x11a));
  FUN_0ca4ee80(pbVar4,0x2cd1e944);
  iVar11 = param_4[0x23];
  if (iVar11 << 0x1f < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e94c);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x1e < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e960);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x1d < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e974);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x1c < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e980);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x1b < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e998);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x1a < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9a4);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x18 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1d568);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x16 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9b0);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x15 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9c0);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x14 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9cc);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x13 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e9ec);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x12 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1ea04);
    iVar11 = param_4[0x23];
  }
  if (iVar11 << 0x11 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1ea10);
  }
  iVar11 = func_0x0cbbb1f8(pbVar4);
  FUN_0ca468b8(pbVar4 + iVar11,0x2cd1ea1c,param_4[0x23]);
  FUN_0ca4ee80(pbVar4,0x2cd1ea24);
  FUN_0cb66668(pbVar4,*(undefined1 *)((int)param_4 + 0x121));
  FUN_0ca4ee80(pbVar4,0x2cd1e754);
  iVar11 = (int)*(char *)(param_4 + 0x48);
  uVar18 = (uint)*(byte *)(param_4 + 0x48);
  if (iVar11 < 0) {
    FUN_0ca4ee80(pbVar4,0x2cd1e734);
    if ((int)(uVar18 << 0x19) < 0) goto LAB_0cb66bac;
  }
  else {
    iVar11 = uVar18 << 0x19;
    if (iVar11 < 0) {
LAB_0cb66bac:
      FUN_0ca4ee80(pbVar4,0x2cd1e73c);
    }
    else if (uVar18 == 0) {
      FUN_0ca4ee80(pbVar4,0x2cd1e744);
    }
  }
  FUN_0ca4ee80(pbVar4,0x2cbefbd8);
FUN_0cb5f93c:
  uVar18 = func_0x0cbbb1f8(pbVar4);
  if (uVar18 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ea30,iVar11,unaff_r4,unaff_r5);
  pbVar3 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar9 = 0xa0U - (int)pbVar3;
  if (uVar18 <= 0xa0U - (int)pbVar3) {
    uVar9 = uVar18;
  }
  bVar19 = *pbVar4;
  pbVar17 = pbVar4;
  if (uVar9 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar17 + uVar9;
  pbVar14 = pbVar17;
  do {
    while( true ) {
      bVar19 = *pbVar14;
      pbVar4 = pbVar14 + 1;
      if ((bVar19 != 0xd) && (bVar19 != 10)) break;
      bVar1 = true;
      pbVar14 = pbVar4;
      if (pbVar4 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar4 = pbVar14;
      if (pbVar17 + (uVar9 - 0x10000) == pbVar14) {
        if (uVar18 == uVar9) {
          if (bVar19 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar13 = pbVar17 + uVar9;
        in_r12 = (byte *)(uVar9 - (int)pbVar13);
        pbVar4 = pbVar13;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar14 = pbVar4;
  } while (pbVar4 != in_r12);
LAB_0cb5f9c0:
  bVar19 = *pbVar4;
  uVar18 = uVar18 - ((int)pbVar4 - (int)pbVar17);
  goto LAB_0cb5f9ca;
  while (pbVar4 = pbVar14, in_r12 + (int)pbVar14 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar14 = pbVar4 + -1;
    if (*pbVar4 == 0x5d) {
      pbVar14 = pbVar13;
      if (pbVar4 + ((uVar9 - 1) - (int)pbVar13) != (byte *)0xffff) {
        pbVar14 = pbVar4;
      }
      break;
    }
  }
  bVar19 = pbVar14[1];
  pbVar14 = pbVar14 + 1;
  if (bVar19 == 0xd) {
LAB_0cb5fada:
    bVar19 = pbVar14[1];
    uVar9 = uVar9 + 1;
    pbVar14 = pbVar14 + 1;
  }
  pbVar4 = pbVar14;
  if (((int)uVar9 < (int)uVar18) && (bVar19 == 10)) {
    pbVar4 = pbVar14 + 1;
    bVar19 = pbVar14[1];
    uVar18 = uVar18 - ((int)pbVar4 - (int)pbVar17);
  }
  else {
LAB_0cb5fa4c:
    uVar18 = uVar18 - ((int)pbVar4 - (int)pbVar17);
  }
LAB_0cb5f9ca:
  if (bVar19 != 0) {
    *pbVar4 = 0;
  }
  uVar9 = (uint)*pbVar17;
  pbVar14 = pbVar17;
  if (uVar9 == 0x2d) {
    do {
      pbVar13 = pbVar14;
      pbVar14 = pbVar13 + 1;
    } while (*pbVar14 == 0x2d);
    pbVar3 = pbVar13 + (int)(pbVar3 + (1 - (int)pbVar17));
    if (3 < (int)pbVar3) goto LAB_0cb5f9fc;
    if (pbVar3 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar3 != iVar11);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar3) goto LAB_0cb5f9fc;
    if (pbVar3 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar9 < 0xe) && (-1 < (-0x2402 >> uVar9) << 0x1f)) {
      *pbVar17 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar4[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar17);
  }
  else if (pbVar4[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar17);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar17);
  }
  uRam2014cee0 = 0;
  if (bVar19 != 0) {
    *pbVar4 = bVar19;
  }
  piVar2 = piRam2014cedc;
  if (uVar18 == 0) goto FUN_0cbb5fa0;
  uVar9 = uVar18;
  if (0x9f < uVar18) {
    uVar9 = 0xa0;
  }
  pbVar3 = (byte *)0x0;
  pbVar17 = pbVar4;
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
  iVar11 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar11) {
    if (iVar11 == 0x7fffffff) {
      iVar11 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar5 = *piRam2014cedc;
    if (iVar5 == iVar11) {
      *piRam2014cedc = iVar11 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar5 == iVar11 && in_r12 == (byte *)0x0) {
      return 0;
    }
  }
  iVar11 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar11) {
    return iVar11;
  }
  iVar11 = -iVar11;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar11;
  return -1;
}


