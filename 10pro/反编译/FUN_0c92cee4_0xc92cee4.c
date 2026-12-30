// FUN_0c92cee4 @ 0xc92cee4  (thumb)

void FUN_0c92cee4(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  char cVar17;
  undefined8 uVar18;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar5 = iRam2013d7c8;
  if (iRam2013d7c8 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d7c4 + iVar8 * 4) = 0;
      piVar11 = piRam2013d7cc;
      iVar8 = iVar8 + 1;
    } while (iVar5 != iVar8);
    piRam2013d7cc = (int *)0x0;
    uRam2013d7d0 = 0;
    if (piVar11 != (int *)0x0) {
      bVar1 = *(byte *)(piVar11 + 5);
      piVar13 = (int *)*piVar11;
      while( true ) {
        piVar2 = piVar13;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
          FUN_0c688864(piVar11,0x24);
        }
        else {
          FUN_0c688864(piVar11,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar13 = (int *)*piVar2;
        piVar11 = piVar2;
      }
    }
  }
  iVar5 = iRam2013d7b4;
  if (iRam2013d7b4 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d7b0 + iVar8 * 4) = 0;
      piVar11 = piRam2013d7b8;
      iVar8 = iVar8 + 1;
    } while (iVar5 != iVar8);
    piRam2013d7b8 = (int *)0x0;
    uRam2013d7bc = 0;
    if (piVar11 != (int *)0x0) {
      bVar1 = *(byte *)(piVar11 + 5);
      piVar13 = (int *)*piVar11;
      while( true ) {
        piVar2 = piVar13;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
          iVar5 = FUN_0c688864(piVar11,0x24);
        }
        else {
          iVar5 = FUN_0c688864(piVar11,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar13 = (int *)*piVar2;
        piVar11 = piVar2;
      }
    }
  }
  if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
  uStack_24 = uRam2013d7a4;
  puStack_20 = puRam2013d7a8;
  iStack_1c = iRam2013d7ac;
  while( true ) {
    puVar12 = &uStack_24;
    uVar6 = FUN_0c8cb898();
    iVar5 = FUN_0c92b75c(puVar12,0x2013d7b0,uVar6);
    if ((int)(uStack_24 << 0x1f) < 0) {
      iVar5 = FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
    iVar8 = iRam2013d7ac;
    puVar14 = puRam2013d7a8;
    if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
      uStack_24 = uRam2013d7a4;
      puStack_20 = puRam2013d7a8;
      iStack_1c = iRam2013d7ac;
      goto LAB_0c92cfd4;
    }
    if (puRam2013d7a8 < (undefined4 *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d7a8 << 1));
      iVar5 = (int)&uStack_24 + 1;
      goto LAB_0c92d05c;
    }
    if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
    do {
      iVar15 = iRam2013d7ac;
      cVar17 = SCARRY4((int)puRam2013d7a8,0x11);
      uVar16 = 0xc92d089;
      uVar18 = heapcheck(iVar5);
      iStack_40 = iRam0000001f;
      piVar11 = piRam0000001b;
      uVar3 = uRam00000017;
      iVar8 = iRam00000013;
      uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar7 = (int)uVar18;
      iVar5 = iVar7;
      if (cVar17 == '\0') goto LAB_0c92d016;
      iVar5 = 0x13;
      if (cVar17 != '\0') {
        if (cVar17 == '\0') goto LAB_0c92cfdc;
        uStack_38 = 0x2013d7a4;
        uStack_3c = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_44 = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_40 != 0) {
          uVar9 = piVar11[1];
          if ((uVar3 & uVar3 - 1) == 0) {
            uVar9 = uVar9 & uVar3 - 1;
          }
          else if (uVar3 <= uVar9) {
            uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
          }
          *(int ***)(iVar8 + uVar9 * 4) = &piStack_44;
          if (iRam0000001f != 0) {
            uVar9 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar9 = uVar9 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar9) {
              uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
          }
        }
        puStack_34 = puVar12;
        puStack_30 = auStack_28;
        uStack_2c = uVar16;
        if (piVar11 == (int *)0x0) goto LAB_0c92d138;
        piVar13 = (int *)*piVar11;
        puStack_30 = auStack_28;
        puVar4 = auStack_28;
        if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c92d120;
        goto LAB_0c92d108;
      }
LAB_0c92cff0:
      iVar15 = iRam2013d7ac;
      puVar12 = puRam2013d7a8;
      if (puRam2013d7a8 < (undefined4 *)0xb) {
        uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d7a8 << 1));
        iVar7 = (int)&uStack_24 + 1;
        iVar5 = iStack_1c;
        goto LAB_0c92d016;
      }
    } while ((undefined4 *)0xffffffef < puRam2013d7a8);
    puVar14 = puRam2013d7a8 + 4;
    iVar7 = FUN_0c689664((uint)puVar14 & 0xfffffff0);
    uStack_24 = (uint)puVar14 & 0xfffffff0 | 1;
    puStack_20 = puVar12;
    iVar5 = iVar7;
LAB_0c92d016:
    iStack_1c = iVar5;
    func_0x0ca00680(iVar7,iVar15,(int)puVar12 + 1);
  }
  puVar10 = puRam2013d7a8 + 4;
  iVar5 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
  uStack_24 = (uint)puVar10 & 0xfffffff0 | 1;
  puStack_20 = puVar14;
  iStack_1c = iVar5;
LAB_0c92d05c:
  func_0x0ca00680(iVar5,iVar8,(int)puVar14 + 1);
LAB_0c92cfd4:
  FUN_0c8cb898();
  uVar6 = 0x2013d7c4;
LAB_0c92cfdc:
  FUN_0c92c320(puVar12,uVar6);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  return;
LAB_0c92d108:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar13;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c92d138:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar3 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar11;
    puVar4 = puStack_30;
    if (-1 < (int)((uint)*(byte *)(piVar11 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_30 = puVar4;
    FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
    FUN_0c688864(piVar11,0x24);
    piVar11 = piVar13;
  } while( true );
}


