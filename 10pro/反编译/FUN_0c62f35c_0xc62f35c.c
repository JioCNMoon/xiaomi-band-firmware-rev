// FUN_0c62f35c @ 0xc62f35c  (thumb)

undefined4 FUN_0c62f35c(void)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  int aiStack_80 [2];
  int iStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 auStack_58 [36];
  
  puVar3 = (uint *)report_screen_on_count_power_event(4000);
  if (puVar3 != (uint *)0x0) {
    uVar4 = FUN_0c2297ac(0x2cd481f0,0);
    uVar2 = uRam2cd481f4;
    uVar11 = 0;
    FUN_0c2297c4(uVar4,aiStack_80,uRam2cd481f4);
    fVar15 = 0.0;
    iVar12 = 0;
    uStack_6c = 1;
    uVar13 = 9999999;
    iVar9 = iStack_78;
    puVar10 = puVar3;
    uStack_70 = uVar4;
    do {
      while (iVar5 = FUN_0c110d1c(&uStack_70,1,500), iStack_68 << 0x1f < 0) {
        FUN_0c2297c4(uVar4,aiStack_80,uVar2);
        iVar6 = FUN_0c22987c();
        uVar7 = iVar6 - aiStack_80[0];
        if (uVar11 < uVar7) {
          uVar11 = uVar7;
        }
        if (uVar7 <= uVar13) {
          uVar13 = uVar7;
        }
        fVar15 = fVar15 + (float)uVar7;
        *puVar10 = uVar7;
        iVar12 = iVar12 + (iStack_78 - iVar9) + -1;
        iVar9 = iStack_78;
        if (-1 < iVar5) goto LAB_0c62f3b8;
LAB_0c62f416:
        puVar8 = (undefined4 *)FUN_0c1245bc();
        puVar10 = puVar10 + 1;
        FUN_0c12a810(0x2cc07ac8,iVar5,*puVar8);
        if (puVar3 + 1000 == puVar10) goto LAB_0c62f42c;
      }
      if (iVar5 < 0) goto LAB_0c62f416;
LAB_0c62f3b8:
      puVar10 = puVar10 + 1;
    } while (puVar3 + 1000 != puVar10);
LAB_0c62f42c:
    FUN_0c229650(uVar4);
    if (cRam2012559c != '\0') {
      FUN_0c12a8bc(auStack_58,0x20,0x2cc07adc,0);
      iVar9 = aKz(auStack_58,0x2ccba568);
      if (iVar9 == 0) {
        FUN_0c12a810(0x2cc07af8);
        aod_alarm_cb(puVar3);
        return 0;
      }
      puVar10 = puVar3 + -1;
      do {
        puVar10 = puVar10 + 1;
        FUN_0c12b9ac(iVar9,0x2cb68b90,*puVar10);
      } while (puVar3 + 999 != puVar10);
      FUN_0c12aea0(iVar9);
    }
    puVar10 = puVar3 + -1;
    fVar14 = 0.0;
    fVar15 = fVar15 / 1000.0;
    do {
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 1;
      fVar14 = fVar14 + ((float)*puVar1 - fVar15) * ((float)*puVar1 - fVar15);
    } while (puVar3 + 999 != puVar10);
    FUN_0c12a810(0x2cc07b0c,(uint)(0.0 < fVar15) * (int)fVar15);
    if ((int)((uint)(fVar14 / 999.0 < 0.0) << 0x1f) < 0) {
      fVar14 = (float)_fusion_pb_dispatch();
    }
    else {
      fVar14 = SQRT(fVar14 / 999.0);
    }
    FUN_0c12a810(0x2cc07b1c,(uint)(0.0 < fVar14) * (int)fVar14);
    FUN_0c12a810(0x2cc07b2c,uVar13);
    FUN_0c12a810(0x2cc07b3c,uVar11);
    FUN_0c12a810(0x2cc07b4c,iVar12);
    uRam2012559d = 1;
    if (fVar15 == 100.0 || fVar15 < 100.0 != NAN(fVar15)) {
      uRam20125598 = 0;
    }
    else {
      uRam20125598 = 0xffffffff;
    }
    aod_alarm_cb(puVar3);
  }
  return 0;
}


