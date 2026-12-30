// FUN_0c44476c @ 0xc44476c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44476c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  
  iVar1 = FUN_0c445708(0);
  puVar7 = _FUN_0c444bbc;
  if (iVar1 == 0) {
    uRam2010fe6c = 1;
    func_0x0c4c80a0(*_FUN_0c444bbc,0x2c,0);
    func_0x0c4c94f8(puVar7[3],0,0);
    func_0x0c4c94f8(puVar7[6],0,0);
    FUN_0c4456d0();
    FUN_0c444620(uRam2010fe6c);
    uVar3 = puVar7[3];
    uVar4 = puVar7[6];
    uVar5 = func_0x0c4c81d8(uVar3);
    iVar1 = func_0x0c4c81d8(uVar4);
    if (0 < (int)uVar5) {
      uVar12 = 0;
      do {
        uVar6 = func_0x0c4c86e0(uVar3,uVar12);
        uVar6 = func_0x0c4c86e0(uVar6,0);
        func_0x0c4c7d10(uVar6,0x6c,0x20);
        uVar12 = uVar12 + 1 & 0xff;
        func_0x0c4c7d10(uVar6,0x6d,0x20);
      } while ((int)uVar12 < (int)uVar5);
    }
    for (uVar12 = uVar5; uVar12 = uVar12 & 0xff, (int)uVar12 < (int)(uVar5 + iVar1);
        uVar12 = uVar12 + 1) {
      uVar3 = func_0x0c4c86e0(uVar4,uVar12 - uVar5);
      uVar3 = func_0x0c4c86e0(uVar3,0);
      func_0x0c4c7d10(uVar3,0x6c,0x20);
      func_0x0c4c7d10(uVar3,0x6d,0x20);
    }
    func_0x0c4c8960(puVar7[1],1);
    func_0x0c4c8960(puVar7[2],1);
    if ((puVar7[6] == 0) || (iVar1 = func_0x0c4c81d8(), iVar1 != 0)) {
      func_0x0c4c91b0(puVar7[7],1);
    }
    else {
      func_0x0c4c8960(puVar7[7],1);
    }
    func_0x0c4c91b0(puVar7[6],1);
    uVar3 = puVar7[5];
    uVar4 = FUN_0c125c38(0x2cb96cd0);
    FUN_0c988688(uVar3,uVar4);
    func_0x0c4c8090(*puVar7);
    uVar4 = func_0x0c4c9578(puVar7[5]);
    FUN_0c130d20(6,0x2cb96ce4,0x2cb96c80,0x2cd1ee40);
    func_0x0c4c9578(uRam2010fe50);
    uVar3 = func_0x0c4c9578();
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c91b0(uRam2010fe50,0x4000);
    func_0x0c4c91b0(uRam2010fe50,0x8000);
    uVar3 = *puVar7;
    uVar4 = func_0x0c4c79a8(uVar4);
    func_0x0c4c9420(uVar3,uVar4,1);
    return;
  }
  iVar10 = *(int *)(iRam2010fe7c + 0x18);
  if (iVar10 != 0) {
    func_0x0c4c8870(iVar10,3,0);
    func_0x0c4c7f58(iVar10,0x100,0);
    func_0x0c4c9380(iVar10,0x100,0);
    iVar10 = func_0x0c4c81d8(iRam2010fe7c);
    iVar11 = 0;
    if (iVar10 != 0) {
      do {
        iVar2 = func_0x0c4c86e0(iRam2010fe7c,iVar11);
        if (iVar2 != 0) {
          func_0x0c4c88c8(iVar2,0);
        }
        iVar11 = iVar11 + 1;
      } while (iVar10 != iVar11);
    }
    *(undefined4 *)(iRam2010fe7c + 0x18) = 0;
  }
  uRam2010fe6c = 0;
  func_0x0c4c80a0(uRam2010fe70,0,0);
  func_0x0c4c94f8(iRam2010fe7c,0,0);
  FUN_0c4456b0();
  FUN_0c444620(uRam2010fe6c);
  func_0x0c4c91b0(uRam2010fe74,1);
  func_0x0c4c91b0(uRam2010fe78,1);
  func_0x0c4c8960(uRam2010fe8c,1);
  func_0x0c4c8960(uRam2010fe88,1);
  uVar4 = uRam2010fe84;
  uVar3 = FUN_0c125c38(0x2cb96c68);
  FUN_0c988688(uVar4,uVar3);
  func_0x0c4c8090(uRam2010fe70);
  func_0x0c4c9578(uRam2010fe84);
  uVar4 = uRam2010fe70;
  uVar3 = func_0x0c4c79a8();
  func_0x0c4c9420(uVar4,uVar3,1);
  FUN_0c130d20(6,0x2cb96c94,0x2cb96c80,0x2cd1ee40);
  func_0x0c4c8960(uRam2010fe50,0x4000);
  func_0x0c4c8960(uRam2010fe50,0x8000);
  func_0x0c4c9578(uRam2010fe50);
  uVar4 = func_0x0c4c9578();
  func_0x0c4c8960(uVar4,0x10);
  uVar4 = uRam2010fe88;
  iVar10 = iRam2010fe7c;
  uVar5 = func_0x0c4c81d8(iRam2010fe7c);
  iVar11 = func_0x0c4c81d8(uVar4);
  if (iVar11 + uVar5 != 9) goto LAB_0c44489a;
  iVar11 = report_screen_on_count_power_event(0x240);
  if (iVar11 == 0) {
    FUN_0c130d20(3,_FUN_0c444be4,0x2cb9669c,0x2cd1ee2c);
    goto LAB_0c44489a;
  }
  uVar12 = uVar5 & 0xff;
  if ((int)uVar5 < 1) {
    if (uVar12 < 9) goto LAB_0c444944;
LAB_0c444b4a:
    puVar7 = (undefined4 *)FUN_0c442d50();
    if (puVar7 != (undefined4 *)0x0) {
      func_0x0c4c8db0(puVar7,iVar11,0x240);
      puVar15 = puVar7 + 0x90;
      do {
        uVar4 = *puVar7;
        uVar5 = func_0x0c4c8a48(uVar4);
        if ((uVar5 & 0xff) != 0) {
          uVar12 = 0;
          do {
            iVar1 = func_0x0c4c7c90(uVar4,uVar12);
            uVar13 = uVar12 + 1;
            if (*(undefined **)(iVar1 + uVar12 * 0xc) == &UNK_0c50416d) {
              *(undefined4 **)(iVar1 + uVar12 * 0xc + 4) = puVar7;
            }
            uVar12 = uVar13;
          } while ((uVar13 & 0xff) < (uVar5 & 0xff));
        }
        puVar7 = puVar7 + 0x10;
      } while (puVar15 != puVar7);
    }
    iVar1 = 1;
  }
  else {
    uVar13 = 0;
    do {
      uVar3 = func_0x0c4c86e0(iVar10,uVar13);
      uVar6 = func_0x0c4c86e0(uVar3,0);
      func_0x0c4c7f58(uVar6,0xd8,0x20);
      func_0x0c4c9380(uVar6,0xd8,0x20);
      puVar7 = (undefined4 *)FUN_0c442e08(uVar3);
      if (puVar7 == (undefined4 *)0x0) {
        iVar1 = 0;
      }
      else {
        puVar15 = (undefined4 *)(iVar11 + uVar13 * 0x40);
        puVar16 = puVar7 + 0x10;
        do {
          uVar3 = *puVar7;
          uVar6 = puVar7[1];
          uVar8 = puVar7[2];
          uVar9 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar15 = uVar3;
          puVar15[1] = uVar6;
          puVar15[2] = uVar8;
          puVar15[3] = uVar9;
          puVar15 = puVar15 + 4;
        } while (puVar7 != puVar16);
      }
      uVar13 = uVar13 + 1 & 0xff;
    } while ((int)uVar13 < (int)uVar5);
    if (uVar12 < 9) {
LAB_0c444944:
      puVar7 = (undefined4 *)(iVar11 + uVar12 * 0x40);
      uVar13 = uVar12 + 1 & 0xff;
      do {
        func_0x0c4c86e0(uVar4,uVar12 - uVar5);
        puVar15 = (undefined4 *)FUN_0c442e08();
        if (puVar15 == (undefined4 *)0x0) {
          iVar1 = 0;
        }
        else {
          puVar14 = puVar15 + 0x10;
          puVar16 = puVar7;
          do {
            uVar3 = *puVar15;
            uVar6 = puVar15[1];
            uVar8 = puVar15[2];
            uVar9 = puVar15[3];
            puVar15 = puVar15 + 4;
            *puVar16 = uVar3;
            puVar16[1] = uVar6;
            puVar16[2] = uVar8;
            puVar16[3] = uVar9;
            puVar16 = puVar16 + 4;
          } while (puVar15 != puVar14);
        }
        bVar17 = uVar13 != 9;
        puVar7 = puVar7 + 0x10;
        uVar12 = uVar13;
        uVar13 = uVar13 + 1;
      } while (bVar17);
    }
    if (iVar1 != 0) goto LAB_0c444b4a;
  }
  FUN_0c130d20(6,0x2cb96cac,0x2cc853e0,0x2cd1ee2c,iVar1);
  aod_alarm_cb(iVar11);
LAB_0c44489a:
  uVar4 = FUN_0c442d50();
  heartrate_widget2(uVar4,0x240);
  return;
}


