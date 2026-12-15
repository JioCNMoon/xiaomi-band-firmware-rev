// FUN_0c1c4a90 @ 0xc1c4a90  (thumb)

undefined4 FUN_0c1c4a90(void)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  int aiStack_a8 [2];
  int iStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [20];
  int iStack_4c;
  
  puVar3 = (uint *)FUN_0ca57fd4(4000);
  if (puVar3 != (uint *)0x0) {
    uVar4 = FUN_0c28756c(0x2cd76d20,0);
    iVar5 = FUN_0c287658(uVar4,0xa80,auStack_60);
    if (iVar5 == 0 && iStack_4c == 0) {
      uVar10 = 2;
    }
    else {
      uVar10 = 1;
    }
    FUN_0c1c65dc(0x2cbc08e0,uVar10);
    uVar2 = uRam2cd76d24;
    uVar12 = 0;
    FUN_0c28759c(uVar4,aiStack_a8,uRam2cd76d24);
    fVar16 = 0.0;
    uStack_94 = 1;
    iVar13 = 0;
    uVar14 = 9999999;
    iVar5 = iStack_a0;
    puVar11 = puVar3;
    uStack_98 = uVar4;
    do {
      while (iVar6 = FUN_0ca28754(&uStack_98,1,500), iStack_90 << 0x1f < 0) {
        FUN_0c28759c(uVar4,aiStack_a8,uVar2);
        iVar7 = FUN_0c287754();
        uVar8 = (uint)(iVar7 - aiStack_a8[0]) / uVar10;
        if (uVar12 < uVar8) {
          uVar12 = uVar8;
        }
        if (uVar8 <= uVar14) {
          uVar14 = uVar8;
        }
        fVar16 = fVar16 + (float)uVar8;
        iVar13 = iVar13 + (iStack_a0 - iVar5) + -1;
        *puVar11 = uVar8;
        iVar5 = iStack_a0;
        if (-1 < iVar6) goto LAB_0c1c4b10;
LAB_0c1c4b74:
        puVar9 = (undefined4 *)FUN_0ca40254();
        puVar11 = puVar11 + 1;
        FUN_0ca4688c(0x2cbc08fc,iVar6,*puVar9);
        if (puVar11 == puVar3 + 1000) goto LAB_0c1c4b8a;
      }
      if (iVar6 < 0) goto LAB_0c1c4b74;
LAB_0c1c4b10:
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar3 + 1000);
LAB_0c1c4b8a:
    FUN_0c2874e0(uVar4);
    if (cRam200fde38 != '\0') {
      FUN_0ca46938(auStack_80,0x20,0x2cbc0910,0);
      iVar5 = FUN_0ca46f2c(auStack_80,0x2ccd822c);
      if (iVar5 == 0) {
        FUN_0ca4688c(0x2cbc092c);
        FUN_0ca57f88(puVar3);
        return 0;
      }
      puVar11 = puVar3 + -1;
      do {
        puVar11 = puVar11 + 1;
        FUN_0ca47ba0(iVar5,0x2ccd3384,*puVar11);
      } while (puVar3 + 999 != puVar11);
      FUN_0ca47014(iVar5);
    }
    puVar11 = puVar3 + -1;
    fVar15 = 0.0;
    fVar16 = fVar16 / 1000.0;
    do {
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 1;
      fVar15 = fVar15 + ((float)*puVar1 - fVar16) * ((float)*puVar1 - fVar16);
    } while (puVar3 + 999 != puVar11);
    FUN_0ca4688c(0x2cbc0940,(uint)(0.0 < fVar16) * (int)fVar16);
    if ((int)((uint)(fVar15 / 999.0 < 0.0) << 0x1f) < 0) {
      fVar15 = (float)FUN_0ca9f204();
    }
    else {
      fVar15 = SQRT(fVar15 / 999.0);
    }
    FUN_0ca4688c(0x2cbc0950,(uint)(0.0 < fVar15) * (int)fVar15);
    FUN_0ca4688c(0x2cbc0960,uVar14);
    FUN_0ca4688c(0x2cbc0970,uVar12);
    FUN_0ca4688c(0x2cbc0980,iVar13);
    uRam200fde34 = 0x200fde39;
    iVar5 = (uint)((float)((uint)(uVar10 == 1) * 0x42c80000 + (uint)(uVar10 != 1) * 0x44fa0000) <
                  fVar16) << 0x1f;
    uRam200fde39 = 1;
    if (iVar5 < 0) {
      uRam200fde34 = 0xffffffff;
    }
    if (-1 < iVar5) {
      uRam200fde34 = 0;
    }
    FUN_0ca57f88(puVar3);
  }
  return 0;
}


