// FUN_0c960c78 @ 0xc960c78  (thumb)

void FUN_0c960c78(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint extraout_r1;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char cVar16;
  char cVar17;
  undefined1 auStack_50 [4];
  int iStack_4c;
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
  
  iVar7 = iRam2013da64;
  puVar15 = auStack_28;
  puVar14 = auStack_28;
  if (iRam2013da64 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013da60 + iVar8 * 4) = 0;
      piVar3 = piRam2013da68;
      iVar8 = iVar8 + 1;
    } while (iVar7 != iVar8);
    piRam2013da68 = (int *)0x0;
    uRam2013da6c = 0;
    if (piVar3 != (int *)0x0) {
      bVar1 = *(byte *)(piVar3 + 5);
      piVar4 = (int *)*piVar3;
      while( true ) {
        piVar2 = piVar4;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
          FUN_0c688864(piVar3,0x24);
        }
        else {
          FUN_0c688864(piVar3,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar4 = (int *)*piVar2;
        piVar3 = piVar2;
      }
    }
  }
  iVar7 = iRam2013da50;
  if (iRam2013da50 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013da4c + iVar8 * 4) = 0;
      piVar3 = piRam2013da54;
      iVar8 = iVar8 + 1;
    } while (iVar7 != iVar8);
    piRam2013da54 = (int *)0x0;
    uRam2013da58 = 0;
    if (piVar3 != (int *)0x0) {
      bVar1 = *(byte *)(piVar3 + 5);
      piVar4 = (int *)*piVar3;
      while( true ) {
        piVar2 = piVar4;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
          FUN_0c688864(piVar3,0x24);
        }
        else {
          FUN_0c688864(piVar3,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar4 = (int *)*piVar2;
        piVar3 = piVar2;
      }
    }
  }
  iVar7 = iRam2013da48;
  puVar12 = puRam2013da44;
  puVar11 = (uint *)0x2013da40;
  if ((int)(uRam2013da40 << 0x1f) < 0) {
    if (puRam2013da44 < (uint *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013da44 << 1));
      iVar8 = (int)&uStack_24 + 1;
    }
    else {
      if ((uint *)0xffffffef < puRam2013da44) goto LAB_0c960e18;
      puVar13 = puRam2013da44 + 4;
      iVar8 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
      uStack_24 = (uint)puVar13 & 0xfffffff0 | 1;
      puStack_20 = puVar12;
      iStack_1c = iVar8;
    }
    func_0x0ca00680(iVar8,iVar7,(int)puVar12 + 1);
  }
  else {
    uStack_24 = uRam2013da40;
    puStack_20 = puRam2013da44;
    iStack_1c = iRam2013da48;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c95f4f0(&uStack_24,0x2013da60,uVar5);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar7 = iRam2013da48;
  puVar13 = puRam2013da44;
  if ((int)(uRam2013da40 << 0x1f) < 0) {
    if (puRam2013da44 < (uint *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013da44 << 1));
      iVar8 = (int)&uStack_24 + 1;
    }
    else {
      puVar12 = &uStack_24;
      if ((uint *)0xffffffef < puRam2013da44) {
LAB_0c960e18:
        cVar17 = SCARRY4((int)puRam2013da44,0x11);
        cVar16 = (int)puRam2013da44 + 0x11 < 0;
        uVar5 = 0xc960e1d;
        heapcheck();
        iVar8 = iRam0000001f;
        puVar13 = puRam0000001b;
        uVar10 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar16 != cVar17) {
          uVar6 = 0x13;
          uVar9 = extraout_r1;
          if (cVar17 == '\0') goto LAB_0c960ebc;
          if (cVar17 == '\0') goto LAB_0c960ea8;
          uStack_2c = uVar5;
          puStack_30 = auStack_28;
          puStack_34 = puVar12;
          uStack_38 = 0x2013da40;
          puVar15 = auStack_50;
          uStack_3c = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_4c = iVar7;
          uStack_48 = uRam00000017;
          uRam00000017 = 0;
          puStack_44 = puRam0000001b;
          puRam0000001b = (uint *)0x0;
          iStack_40 = iVar8;
          if (iVar8 != 0) {
            uVar9 = puVar13[1];
            if ((uVar10 & uVar10 - 1) == 0) {
              uVar9 = uVar9 & uVar10 - 1;
            }
            else if (uVar10 <= uVar9) {
              uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
            }
            *(uint ***)(iVar7 + uVar9 * 4) = &puStack_44;
            if (iRam0000001f != 0) {
              uVar10 = puRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar10 = uVar10 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar10) {
                uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
            }
          }
          if (puVar13 != (uint *)0x0) {
            puVar12 = (uint *)*puVar13;
            bVar1 = (byte)puVar13[5];
            puVar11 = puVar13;
            puVar14 = auStack_50;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                uVar6 = puVar11[7];
                uVar9 = puVar11[5] & 0xfffffffe;
LAB_0c960ebc:
                FUN_0c688864(uVar6,uVar9);
                FUN_0c688864(puVar11,0x24);
                puVar11 = puVar12;
                puVar15 = puVar14;
              }
              else {
                FUN_0c688864(puVar11,0x24);
                puVar11 = puVar12;
                puVar15 = puVar14;
              }
              if (puVar11 == (uint *)0x0) break;
LAB_0c960ea8:
              puVar12 = (uint *)*puVar11;
              bVar1 = (byte)puVar11[5];
              puVar14 = puVar15;
            }
          }
          iVar7 = *(int *)(puVar15 + 4);
          *(undefined4 *)(puVar15 + 4) = 0;
          if (iVar7 != 0) {
            FUN_0c688864(iVar7,*(int *)(puVar15 + 8) << 2);
          }
        }
        return;
      }
      puVar11 = puRam2013da44 + 4;
      iVar8 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
      uStack_24 = (uint)puVar11 & 0xfffffff0 | 1;
      puStack_20 = puVar13;
      iStack_1c = iVar8;
    }
    func_0x0ca00680(iVar8,iVar7,(int)puVar13 + 1);
  }
  else {
    uStack_24 = uRam2013da40;
    puStack_20 = puRam2013da44;
    iStack_1c = iRam2013da48;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c9600b4(&uStack_24,0x2013da4c,uVar5);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


