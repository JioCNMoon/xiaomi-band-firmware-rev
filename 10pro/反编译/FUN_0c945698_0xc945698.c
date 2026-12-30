// FUN_0c945698 @ 0xc945698  (thumb)

void FUN_0c945698(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  bool bVar16;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  iVar5 = iRam2013d954;
  puVar14 = auStack_28;
  if (iRam2013d954 != 0) {
    iVar6 = 0;
    do {
      param_3 = uRam2013d950;
      *(undefined4 *)(uRam2013d950 + iVar6 * 4) = 0;
      puVar8 = puRam2013d958;
      iVar6 = iVar6 + 1;
    } while (iVar5 != iVar6);
    puRam2013d958 = (undefined4 *)0x0;
    uRam2013d95c = 0;
    if (puVar8 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar8;
      param_3 = (uint)*(byte *)(puVar8 + 5);
      if ((int)(param_3 << 0x1f) < 0) goto LAB_0c9456e2;
      while (FUN_0c688864(puVar8,0x24), puVar8 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          puVar11 = (undefined4 *)*puVar8;
          param_3 = (uint)*(byte *)(puVar8 + 5);
          if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c9456e2:
          FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
          FUN_0c688864(puVar8,0x24);
          puVar8 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c9456fa;
        }
      }
    }
  }
LAB_0c9456fa:
  iVar5 = iRam2013d940;
  if (iRam2013d940 != 0) {
    iVar6 = 0;
    do {
      param_3 = uRam2013d93c;
      *(undefined4 *)(uRam2013d93c + iVar6 * 4) = 0;
      puVar8 = puRam2013d944;
      iVar6 = iVar6 + 1;
    } while (iVar5 != iVar6);
    puRam2013d944 = (undefined4 *)0x0;
    uRam2013d948 = 0;
    if (puVar8 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar8;
      param_3 = (uint)*(byte *)(puVar8 + 5);
      if ((int)(param_3 << 0x1f) < 0) goto LAB_0c94573c;
      while (FUN_0c688864(puVar8,0x24), puVar8 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          puVar11 = (undefined4 *)*puVar8;
          param_3 = (uint)*(byte *)(puVar8 + 5);
          if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c94573c:
          FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
          FUN_0c688864(puVar8,0x24);
          puVar8 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c945754;
        }
      }
    }
  }
LAB_0c945754:
  iVar5 = iRam2013d938;
  puVar12 = puRam2013d934;
  puVar9 = (uint *)0x2013d930;
  uVar7 = uRam2013d930 & 0xff;
  if (-1 < (int)(uVar7 << 0x1f)) {
    uStack_24 = uRam2013d930;
    puStack_20 = puRam2013d934;
    iStack_1c = iRam2013d938;
LAB_0c945766:
    uVar4 = FUN_0c8cb898();
    FUN_0c943f10(&uStack_24,0x2013d950,uVar4);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
    iVar5 = iRam2013d938;
    puVar10 = puRam2013d934;
    uVar7 = uRam2013d930 & 0xff;
    param_3 = uVar7 << 0x1f;
    if (-1 < (int)param_3) {
      uStack_24 = uRam2013d930;
      puStack_20 = puRam2013d934;
      iStack_1c = iRam2013d938;
      goto LAB_0c945788;
    }
    if (puRam2013d934 < (uint *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d934 << 1));
      iVar6 = (int)&uStack_24 + 1;
    }
    else {
      puVar12 = &uStack_24;
      if ((uint *)0xffffffef < puRam2013d934) goto LAB_0c945838;
      puVar9 = puRam2013d934 + 4;
      iVar6 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
      uStack_24 = (uint)puVar9 & 0xfffffff0 | 1;
      puStack_20 = puVar10;
      iStack_1c = iVar6;
    }
    func_0x0ca00680(iVar6,iVar5,(int)puVar10 + 1);
LAB_0c945788:
    uVar4 = FUN_0c8cb898();
    FUN_0c944ad4(&uStack_24,0x2013d93c,uVar4);
    if (-1 < (int)(uStack_24 << 0x1f)) {
      return;
    }
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  if (puRam2013d934 < (uint *)0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d934 << 1));
    iVar6 = (int)&uStack_24 + 1;
LAB_0c9457ca:
    func_0x0ca00680(iVar6,iVar5,(int)puVar12 + 1);
    goto LAB_0c945766;
  }
  if (puRam2013d934 < (uint *)0xfffffff0) {
    puVar10 = puRam2013d934 + 4;
    iVar6 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
    uStack_24 = (uint)puVar10 & 0xfffffff0 | 1;
    puStack_20 = puVar12;
    iStack_1c = iVar6;
    goto LAB_0c9457ca;
  }
LAB_0c945838:
  bVar16 = (uint *)0xffffffee < puRam2013d934;
  bVar15 = puRam2013d934 == (uint *)0xffffffef;
  uVar4 = 0xc94583d;
  heapcheck();
  iVar5 = iRam0000001f;
  puVar10 = puRam0000001b;
  uVar3 = uRam00000017;
  uVar2 = uRam00000013;
  puVar13 = auStack_28;
  if (!bVar16 || bVar15) goto LAB_0c9458e0;
  if (!bVar16) goto LAB_0c9458bc;
  puVar14 = auStack_28;
  if (bVar16) {
    uStack_2c = uVar4;
    puStack_30 = auStack_28;
    puStack_34 = puVar12;
    uStack_38 = 0x2013d930;
    puVar14 = auStack_50;
    uStack_3c = uRam00000023;
    uRam00000023 = 0x3f800000;
    uRam00000013 = 0;
    iRam0000001f = 0;
    uStack_4c = uVar2;
    uStack_48 = uRam00000017;
    uRam00000017 = 0;
    puStack_44 = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_40 = iVar5;
    if (iVar5 == 0) goto LAB_0c9458ae;
    uVar7 = puVar10[1];
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar7 = uVar7 - uVar3 * (uVar7 / uVar3);
    }
    *(uint ***)(uVar2 + uVar7 * 4) = &puStack_44;
    puVar14 = auStack_50;
    if (iRam0000001f != 0) {
      uVar7 = puRam0000001b[1];
      puVar9 = (uint *)0x1b;
      param_3 = uRam00000013;
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar7 = uVar7 & uRam00000017 - 1;
        puVar14 = auStack_50;
      }
      else {
        puVar14 = auStack_50;
        if (uRam00000017 <= uVar7) {
          uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
          puVar14 = auStack_50;
        }
      }
      goto LAB_0c9458a8;
    }
  }
  else {
LAB_0c9458a8:
    *(uint **)(param_3 + uVar7 * 4) = puVar9;
  }
  puVar10 = *(uint **)(puVar14 + 0xc);
LAB_0c9458ae:
  if (puVar10 != (uint *)0x0) {
    puVar12 = (uint *)*puVar10;
    bVar1 = (byte)puVar10[5];
    puVar9 = puVar10;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
        puVar13 = puVar14;
LAB_0c9458e0:
        FUN_0c688864(puVar9,0x24);
        puVar9 = puVar12;
        puVar14 = puVar13;
      }
      else {
LAB_0c9458bc:
        FUN_0c688864(puVar9,0x24);
        puVar9 = puVar12;
      }
      if (puVar9 == (uint *)0x0) break;
      puVar12 = (uint *)*puVar9;
      bVar1 = (byte)puVar9[5];
    }
  }
  iVar5 = *(int *)(puVar14 + 4);
  *(undefined4 *)(puVar14 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(puVar14 + 8) << 2);
  }
  return;
}


