// FUN_0cb6d0c0 @ 0xcb6d0c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb67e9a) */
/* WARNING: Removing unreachable block (ram,0x0cb67f74) */
/* WARNING: Removing unreachable block (ram,0x0cb67f7e) */
/* WARNING: Removing unreachable block (ram,0x0cb67e72) */
/* WARNING: Removing unreachable block (ram,0x0cb67f14) */
/* WARNING: Removing unreachable block (ram,0x0cb67ea2) */
/* WARNING: Removing unreachable block (ram,0x0cb67f1e) */
/* WARNING: Removing unreachable block (ram,0x0cb67eac) */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

int FUN_0cb6d0c0(undefined4 *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  byte bVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined4 unaff_r4;
  int iVar18;
  undefined4 unaff_r5;
  char cVar19;
  byte *pbVar20;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar21;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  byte *pbVar22;
  undefined4 in_lr;
  
  iVar5 = FUN_0cb698cc(0);
  if ((iVar5 == 0) || (*(char *)(iVar5 + 0x119) == '\0')) {
    return iVar5;
  }
  iVar18 = *(int *)(iVar5 + 0x50);
  if (iVar18 != 0) {
    do {
      iVar6 = FUN_0cb73394(iVar18,param_1);
      if (iVar6 != 0) {
        bVar15 = *(byte *)(iVar18 + 8);
        if (bVar15 != 0) {
          if ((int)((uint)bVar15 << 0x1f) < 0) {
            puVar10 = (undefined2 *)FUN_0cbb5f3c(0xc);
            *puVar10 = 0x2011;
            uVar8 = param_1[1];
            *(undefined4 *)(puVar10 + 1) = *param_1;
            *(undefined4 *)(puVar10 + 3) = uVar8;
            puVar10[5] = 0;
            iVar5 = FUN_0cb6ab18(0,0,puVar10,0xc,0x7e);
            return iVar5;
          }
          *(byte *)(iVar18 + 8) = bVar15 | 1;
          puVar21 = *(undefined4 **)(iVar5 + 0x50);
          bVar15 = *(byte *)(iVar5 + 0x119);
          if (puVar21 != (undefined4 *)0x0) goto LAB_0cb6d10c;
          goto LAB_0cb6d12a;
        }
      }
      iVar18 = *(int *)(iVar18 + -8);
    } while (iVar18 != 0);
    puVar21 = *(undefined4 **)(iVar5 + 0x50);
    bVar15 = *(byte *)(iVar5 + 0x119);
    if (puVar21 != (undefined4 *)0x0) {
LAB_0cb6d10c:
      bVar11 = 0;
      puVar14 = puVar21;
      do {
        pbVar22 = (byte *)(puVar14 + 2);
        puVar14 = (undefined4 *)puVar14[-2];
        if ((int)((uint)*pbVar22 << 0x1f) < 0) {
          bVar11 = bVar11 + 1;
        }
      } while (puVar14 != (undefined4 *)0x0);
      if (bVar15 <= bVar11) {
        do {
          if ((int)((uint)*(byte *)(puVar21 + 2) << 0x1f) < 0) {
            puVar9 = (undefined1 *)FUN_0cbb5f3c(7);
            *puVar9 = *(undefined1 *)((int)puVar21 + 6);
            *(undefined4 *)(puVar9 + 1) = *puVar21;
            *(undefined2 *)(puVar9 + 5) = *(undefined2 *)(puVar21 + 1);
            uVar8 = FUN_0cb62bdc(puVar9,0,0x8972012);
            FUN_0cb62c20(iVar5,uVar8);
            break;
          }
          puVar21 = (undefined4 *)puVar21[-2];
        } while (puVar21 != (undefined4 *)0x0);
      }
      if (iVar18 != 0) goto LAB_0cb6d12a;
    }
  }
  puVar21 = (undefined4 *)FUN_0cb5fbec(9);
  FUN_0cb5fc0c(iVar5 + 0x50,puVar21);
  uVar8 = param_1[1];
  *puVar21 = *param_1;
  puVar21[1] = uVar8;
  *(byte *)(puVar21 + 2) = *(byte *)(puVar21 + 2) | 1;
LAB_0cb6d12a:
  bVar15 = *(byte *)((int)param_1 + 6);
  if (1 < bVar15) {
    bVar15 = bVar15 - 2;
  }
  pbVar7 = (byte *)FUN_0cbb5f3c(7);
  pbVar22 = pbVar7 + 1;
  *pbVar7 = bVar15;
  *(undefined4 *)(pbVar7 + 1) = *param_1;
  *(undefined2 *)(pbVar7 + 5) = *(undefined2 *)(param_1 + 1);
  uVar8 = FUN_0cb62bdc(pbVar7,0,0x8972011);
  FUN_0cb62c20(iVar5,uVar8);
  if (-1 < iRam200f7ee8 << 0x1e) {
    return iVar5;
  }
  pbVar7 = (byte *)FUN_0cb5f1a4();
  iVar6 = func_0x0cbbb1f8();
  uVar1 = *(undefined1 *)(iVar5 + 0x119);
  iVar18 = FUN_0cb6ce74(iVar5,1);
  FUN_0ca468b8(pbVar7 + iVar6,0x2cd1f040,uVar1);
  FUN_0ca4ee80(pbVar7,0x2cd1f05c);
  if (param_1 != (undefined4 *)0x0) {
    FUN_0cb637c4(pbVar7,0x2cd1ea9c,param_1);
  }
  FUN_0ca4ee80(pbVar7,0x2cd1f08c);
  iVar5 = *(int *)(iVar5 + 0x50);
  if (iVar5 != 0) {
    cVar19 = '\x01';
    do {
      iVar18 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar18,0x2cc08c80,cVar19);
      FUN_0cb63678(pbVar7,iVar5);
      uVar13 = (uint)*(byte *)(iVar5 + 8);
      if ((int)(uVar13 << 0x1f) < 0) {
        FUN_0ca4ee80(pbVar7,0x2cd1f0c4);
        uVar13 = (uint)*(byte *)(iVar5 + 8);
      }
      iVar18 = uVar13 << 0x1e;
      if (iVar18 < 0) {
        FUN_0ca4ee80(pbVar7,0x2cd1f0d0);
      }
      FUN_0ca4ee80(pbVar7,0x2ccf4404);
      iVar5 = *(int *)(iVar5 + -8);
      cVar19 = cVar19 + '\x01';
    } while (iVar5 != 0);
  }
  uVar13 = func_0x0cbbb1f8(pbVar7);
  if (uVar13 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cd5610c,0x2cd1f0b0,iVar18,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,unaff_r8,unaff_r9,unaff_r10);
  pbVar4 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar12 = 0xa0U - (int)pbVar4;
  if (uVar13 <= 0xa0U - (int)pbVar4) {
    uVar12 = uVar13;
  }
  bVar15 = *pbVar7;
  pbVar20 = pbVar7;
  if (uVar12 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  pbVar22 = pbVar20 + uVar12;
  pbVar17 = pbVar20;
  do {
    while( true ) {
      bVar15 = *pbVar17;
      pbVar7 = pbVar17 + 1;
      if ((bVar15 != 0xd) && (bVar15 != 10)) break;
      bVar2 = true;
      pbVar17 = pbVar7;
      if (pbVar7 == pbVar22) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar7 = pbVar17;
      if (pbVar20 + (uVar12 - 0x10000) == pbVar17) {
        if (uVar13 == uVar12) {
          if (bVar15 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar16 = pbVar20 + uVar12;
        pbVar22 = (byte *)(uVar12 - (int)pbVar16);
        pbVar7 = pbVar16;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar17 = pbVar7;
  } while (pbVar7 != pbVar22);
LAB_0cb5f9c0:
  bVar15 = *pbVar7;
  uVar13 = uVar13 - ((int)pbVar7 - (int)pbVar20);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar17, pbVar22 + (int)pbVar17 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar17 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar17 = pbVar16;
      if (pbVar7 + ((uVar12 - 1) - (int)pbVar16) != (byte *)0xffff) {
        pbVar17 = pbVar7;
      }
      break;
    }
  }
  bVar15 = pbVar17[1];
  pbVar17 = pbVar17 + 1;
  if (bVar15 == 0xd) {
LAB_0cb5fada:
    bVar15 = pbVar17[1];
    uVar12 = uVar12 + 1;
    pbVar17 = pbVar17 + 1;
  }
  pbVar7 = pbVar17;
  if (((int)uVar12 < (int)uVar13) && (bVar15 == 10)) {
    pbVar7 = pbVar17 + 1;
    bVar15 = pbVar17[1];
    uVar13 = uVar13 - ((int)pbVar7 - (int)pbVar20);
  }
  else {
LAB_0cb5fa4c:
    uVar13 = uVar13 - ((int)pbVar7 - (int)pbVar20);
  }
LAB_0cb5f9ca:
  if (bVar15 != 0) {
    *pbVar7 = 0;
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
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar4 != iVar5);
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
  if (pbVar7[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar20);
  }
  else if (pbVar7[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar20);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar20);
  }
  uRam2014cee0 = 0;
  if (bVar15 != 0) {
    *pbVar7 = bVar15;
  }
  piVar3 = piRam2014cedc;
  if (uVar13 == 0) goto FUN_0cbb5fa0;
  uVar12 = uVar13;
  if (0x9f < uVar13) {
    uVar12 = 0xa0;
  }
  pbVar4 = (byte *)0x0;
  pbVar20 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar21 = (undefined4 *)FUN_0ca40254();
    *puVar21 = 0x16;
    return -1;
  }
  iVar5 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,iVar18,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar5) {
    if (iVar5 == 0x7fffffff) {
      iVar5 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar18 = *piRam2014cedc;
    if (iVar18 == iVar5) {
      *piRam2014cedc = iVar5 + 1;
      pbVar22 = (byte *)0x0;
    }
    if (iVar18 == iVar5 && pbVar22 == (byte *)0x0) {
      return 0;
    }
  }
  iVar5 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar5) {
    return iVar5;
  }
  iVar5 = -iVar5;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar5;
  return -1;
}


