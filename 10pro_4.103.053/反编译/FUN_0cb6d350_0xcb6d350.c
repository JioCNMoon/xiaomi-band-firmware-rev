// FUN_0cb6d350 @ 0xcb6d350  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb67f74) */
/* WARNING: Removing unreachable block (ram,0x0cb67f7e) */
/* WARNING: Removing unreachable block (ram,0x0cb67e9a) */
/* WARNING: Removing unreachable block (ram,0x0cb67f30) */
/* WARNING: Removing unreachable block (ram,0x0cb67f58) */
/* WARNING: Removing unreachable block (ram,0x0cb67f60) */
/* WARNING: Removing unreachable block (ram,0x0cb67f6a) */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb6d350(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  byte bVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined4 unaff_r4;
  undefined4 *puVar18;
  undefined4 unaff_r5;
  char cVar19;
  byte *pbVar20;
  undefined4 unaff_r6;
  undefined4 *puVar21;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  byte bVar22;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar23;
  undefined4 unaff_r11;
  undefined4 uVar24;
  byte *pbVar25;
  undefined4 in_lr;
  
  iVar6 = FUN_0cb698cc(0);
  if ((iVar6 == 0) || (*(char *)(iVar6 + 0x11a) == '\0')) {
    return iVar6;
  }
  for (puVar18 = *(undefined4 **)(iVar6 + 0x50); puVar18 != (undefined4 *)0x0;
      puVar18 = (undefined4 *)puVar18[-2]) {
    iVar7 = FUN_0cb73394(puVar18,param_1);
    if ((iVar7 != 0) && (bVar22 = *(byte *)(puVar18 + 2), bVar22 != 0)) {
      if ((bVar22 & 2) != 0) {
        puVar10 = (undefined2 *)FUN_0cbb5f3c(0xc);
        *puVar10 = 0x2027;
        uVar13 = param_1[1];
        *(undefined4 *)(puVar10 + 1) = *param_1;
        *(undefined4 *)(puVar10 + 3) = uVar13;
        puVar10[5] = 0;
        iVar6 = FUN_0cb6ab18(0,0,puVar10,0xc,0x7e);
        return iVar6;
      }
      *(byte *)(puVar18 + 2) = bVar22 | 2;
      if (param_4 != 0) {
        pbVar25 = (byte *)FUN_0cbb5f3c(1);
        *pbVar25 = bVar22 & 2;
        uVar13 = FUN_0cb62bdc(pbVar25,bVar22 & 2,0x887a02d);
        FUN_0cb62c20(iVar6,uVar13);
      }
      puVar15 = *(undefined4 **)(iVar6 + 0x50);
      bVar22 = *(byte *)(iVar6 + 0x11a);
      if (puVar15 == (undefined4 *)0x0) goto LAB_0cb6d408;
      goto LAB_0cb6d3ea;
    }
  }
  if (param_4 == 0) {
    puVar15 = *(undefined4 **)(iVar6 + 0x50);
    bVar22 = *(byte *)(iVar6 + 0x11a);
  }
  else {
    puVar9 = (undefined1 *)FUN_0cbb5f3c(1);
    *puVar9 = 0;
    uVar13 = FUN_0cb62bdc(puVar9,0,0x887a02d);
    FUN_0cb62c20(iVar6,uVar13);
    puVar15 = *(undefined4 **)(iVar6 + 0x50);
    bVar22 = *(byte *)(iVar6 + 0x11a);
  }
  puVar18 = (undefined4 *)0x0;
  if (puVar15 != (undefined4 *)0x0) {
LAB_0cb6d3ea:
    bVar11 = 0;
    puVar21 = puVar15;
    do {
      pbVar25 = (byte *)(puVar21 + 2);
      puVar21 = (undefined4 *)puVar21[-2];
      if ((int)((uint)*pbVar25 << 0x1e) < 0) {
        bVar11 = bVar11 + 1;
      }
    } while (puVar21 != (undefined4 *)0x0);
    if (bVar22 <= bVar11) {
      do {
        if ((int)((uint)*(byte *)(puVar15 + 2) << 0x1e) < 0) {
          puVar9 = (undefined1 *)FUN_0cbb5f3c(7);
          *puVar9 = *(undefined1 *)((int)puVar15 + 6);
          *(undefined4 *)(puVar9 + 1) = *puVar15;
          *(undefined2 *)(puVar9 + 5) = *(undefined2 *)(puVar15 + 1);
          uVar13 = FUN_0cb62bdc(puVar9,0,0x8972028);
          FUN_0cb62c20(iVar6,uVar13);
          break;
        }
        puVar15 = (undefined4 *)puVar15[-2];
      } while (puVar15 != (undefined4 *)0x0);
    }
    if (puVar18 != (undefined4 *)0x0) goto LAB_0cb6d408;
  }
  puVar18 = (undefined4 *)FUN_0cb5fbec(9);
  FUN_0cb5fc0c(iVar6 + 0x50,puVar18);
  uVar13 = param_1[1];
  *puVar18 = *param_1;
  puVar18[1] = uVar13;
  *(byte *)(puVar18 + 2) = *(byte *)(puVar18 + 2) | 2;
LAB_0cb6d408:
  bVar22 = *(byte *)((int)param_1 + 6);
  if (1 < bVar22) {
    bVar22 = bVar22 - 2;
  }
  pbVar8 = (byte *)FUN_0cbb5f3c(0x27);
  *pbVar8 = bVar22;
  *(undefined4 *)(pbVar8 + 1) = *param_1;
  *(undefined2 *)(pbVar8 + 5) = *(undefined2 *)(param_1 + 1);
  uVar24 = param_2[1];
  uVar13 = param_2[2];
  uVar23 = param_2[3];
  *(undefined4 *)(pbVar8 + 7) = *param_2;
  *(undefined4 *)(pbVar8 + 0xb) = uVar24;
  *(undefined4 *)(pbVar8 + 0xf) = uVar13;
  *(undefined4 *)(pbVar8 + 0x13) = uVar23;
  uVar23 = param_3[1];
  pbVar25 = (byte *)param_3[2];
  uVar13 = param_3[3];
  *(undefined4 *)(pbVar8 + 0x17) = *param_3;
  *(undefined4 *)(pbVar8 + 0x1b) = uVar23;
  *(byte **)(pbVar8 + 0x1f) = pbVar25;
  *(undefined4 *)(pbVar8 + 0x23) = uVar13;
  iVar7 = FUN_0cb735e0(param_3,0,0x10);
  if (iVar7 == 0) {
    *(byte *)(puVar18 + 2) = *(byte *)(puVar18 + 2) | 8;
  }
  uVar13 = FUN_0cb62bdc(pbVar8,0,0x8a8a027);
  FUN_0cb62c20(iVar6,uVar13);
  if (param_4 != 0) {
    *(byte *)(puVar18 + 2) = *(byte *)(puVar18 + 2) | 0x10;
  }
  if (-1 < iRam200f7ee8 << 0x1e) {
    return iVar6;
  }
  pbVar8 = (byte *)FUN_0cb5f1a4();
  iVar5 = func_0x0cbbb1f8();
  uVar1 = *(undefined1 *)(iVar6 + 0x11a);
  iVar7 = FUN_0cb6ce74(iVar6,2);
  FUN_0ca468b8(pbVar8 + iVar5,0x2cd1f064,uVar1);
  FUN_0ca4ee80(pbVar8,0x2cd1f05c);
  if (param_1 != (undefined4 *)0x0) {
    FUN_0cb637c4(pbVar8,0x2cd1ea9c,param_1);
  }
  FUN_0ca4ee80(pbVar8,0x2cd1f09c);
  iVar6 = *(int *)(iVar6 + 0x50);
  if (iVar6 != 0) {
    cVar19 = '\x01';
    do {
      iVar7 = func_0x0cbbb1f8(pbVar8);
      FUN_0ca468b8(pbVar8 + iVar7,0x2cc08c80,cVar19);
      FUN_0cb63678(pbVar8,iVar6);
      uVar14 = (uint)*(byte *)(iVar6 + 8);
      if ((int)(uVar14 << 0x1f) < 0) {
        FUN_0ca4ee80(pbVar8,0x2cd1f0c4);
        uVar14 = (uint)*(byte *)(iVar6 + 8);
      }
      iVar7 = uVar14 << 0x1e;
      if (iVar7 < 0) {
        FUN_0ca4ee80(pbVar8,0x2cd1f0d0);
      }
      FUN_0ca4ee80(pbVar8,0x2ccf4404);
      iVar6 = *(int *)(iVar6 + -8);
      cVar19 = cVar19 + '\x01';
    } while (iVar6 != 0);
  }
  uVar14 = func_0x0cbbb1f8(pbVar8);
  if (uVar14 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cd5610c,0x2cd1f0b0,iVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7
               ,unaff_r8,unaff_r9,unaff_r10,unaff_r11);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar12 = 0xa0U - (int)pbVar4;
  if (uVar14 <= 0xa0U - (int)pbVar4) {
    uVar12 = uVar14;
  }
  bVar22 = *pbVar8;
  pbVar20 = pbVar8;
  if (uVar12 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  pbVar25 = pbVar20 + uVar12;
  pbVar17 = pbVar20;
  do {
    while( true ) {
      bVar22 = *pbVar17;
      pbVar8 = pbVar17 + 1;
      if ((bVar22 != 0xd) && (bVar22 != 10)) break;
      bVar2 = true;
      pbVar17 = pbVar8;
      if (pbVar8 == pbVar25) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar8 = pbVar17;
      if (pbVar20 + (uVar12 - 0x10000) == pbVar17) {
        if (uVar14 != uVar12) {
          pbVar16 = pbVar20 + uVar12;
          pbVar25 = (byte *)(uVar12 - (int)pbVar16);
          pbVar8 = pbVar16;
          goto LAB_0cb5fa9a;
        }
        if (bVar22 == 0xd) goto LAB_0cb5fada;
        goto LAB_0cb5fa4c;
      }
      break;
    }
    pbVar17 = pbVar8;
  } while (pbVar8 != pbVar25);
LAB_0cb5f9c0:
  bVar22 = *pbVar8;
  uVar14 = uVar14 - ((int)pbVar8 - (int)pbVar20);
  goto LAB_0cb5f9ca;
  while (pbVar8 = pbVar17, pbVar25 + (int)pbVar17 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar17 = pbVar8 + -1;
    if (*pbVar8 == 0x5d) {
      pbVar17 = pbVar16;
      if (pbVar8 + ((uVar12 - 1) - (int)pbVar16) != (byte *)0xffff) {
        pbVar17 = pbVar8;
      }
      break;
    }
  }
  bVar22 = pbVar17[1];
  pbVar17 = pbVar17 + 1;
  if (bVar22 == 0xd) {
LAB_0cb5fada:
    bVar22 = pbVar17[1];
    uVar12 = uVar12 + 1;
    pbVar17 = pbVar17 + 1;
  }
  pbVar8 = pbVar17;
  if (((int)uVar12 < (int)uVar14) && (bVar22 == 10)) {
    pbVar8 = pbVar17 + 1;
    bVar22 = pbVar17[1];
    uVar14 = uVar14 - ((int)pbVar8 - (int)pbVar20);
  }
  else {
LAB_0cb5fa4c:
    uVar14 = uVar14 - ((int)pbVar8 - (int)pbVar20);
  }
LAB_0cb5f9ca:
  if (bVar22 != 0) {
    *pbVar8 = 0;
  }
  uVar12 = (uint)*pbVar20;
  pbVar17 = pbVar20;
  if (uVar12 == 0x2d) {
    do {
      pbVar16 = pbVar17;
      pbVar17 = pbVar16 + 1;
    } while (*pbVar17 == 0x2d);
    pbVar4 = pbVar16 + (int)(pbVar4 + (1 - (int)pbVar20));
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar6);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar4) goto LAB_0cb5f9fc;
    if (pbVar4 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar12 < 0xe) && (-1 < (-0x2402 >> uVar12) << 0x1f)) {
      *pbVar20 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar8[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar20);
  }
  else if (pbVar8[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar20);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar20);
  }
  uRam2014cee0 = 0;
  if (bVar22 != 0) {
    *pbVar8 = bVar22;
  }
  piVar3 = piRam2014cedc;
  if (uVar14 == 0) goto FUN_0cbb5fa0;
  uVar12 = uVar14;
  if (0x9f < uVar14) {
    uVar12 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar20 = pbVar8;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar18 = (undefined4 *)FUN_0ca40254();
    *puVar18 = 0x16;
    return -1;
  }
  iVar6 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar7,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar7 = *piRam2014cedc;
    if (iVar7 == iVar6) {
      *piRam2014cedc = iVar6 + 1;
      pbVar25 = (byte *)0x0;
    }
    if (iVar7 == iVar6 && pbVar25 == (byte *)0x0) {
      return 0;
    }
  }
  iVar6 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar6) {
    return iVar6;
  }
  iVar6 = -iVar6;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar6;
  return -1;
}


