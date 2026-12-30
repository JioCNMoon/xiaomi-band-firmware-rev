// FUN_0c9804e0 @ 0xc9804e0  (thumb)

undefined8 FUN_0c9804e0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uStack_58;
  undefined1 auStack_4c [44];
  
  lVar12 = FUN_0c9e4a84();
  if ((param_1 != (undefined4 *)0x0) && (param_1[0xc] != 0)) {
    uStack_58 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_58,auStack_4c);
    lVar13 = FUN_0c134b24(param_1);
    iVar8 = (int)((ulonglong)lVar13 >> 0x20);
    uVar9 = (uint)lVar13;
    lVar14 = FUN_0c134b24(auStack_4c);
    iVar3 = (int)((ulonglong)lVar14 >> 0x20);
    uVar1 = (uint)lVar14;
    if ((int)((iVar8 - iVar3) - (uint)(uVar9 < uVar1)) < 0 !=
        (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(uVar9 < uVar1)))) {
      FUN_0c130d20(3,0x2cca998c,0x2cca920c,0x2cdb92bc,uVar1,uVar9);
      FUN_0c130d20(3,0x2cca99e0,0x2cca920c,0x2cdb92d0);
      return 3;
    }
    uVar9 = (uint)(lVar13 - lVar14);
    iVar8 = (int)((ulonglong)(lVar13 - lVar14) >> 0x20);
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0xc0);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = async_complete_screen_state_change(1,0x34);
      puVar2[0x26] = iVar3;
      uVar4 = uRam20125700;
      if (iVar3 != 0) {
        *puVar2 = 5;
        puVar2[1] = 0;
        puVar2[2] = puVar2;
        FUN_0c223994(uVar4,puVar2 + 2);
        iVar3 = (int)puRam2013dbd8;
        puVar6 = puVar2 + 0x24;
        puVar2[0x24] = puRam2013dbd8;
        puRam2013dbd8 = puVar6;
        puVar2[0x25] = 0x2013dbd8;
        *(undefined4 **)(iVar3 + 4) = puVar2 + 0x24;
        puVar6 = (undefined4 *)puVar2[0x26];
        puVar11 = param_1 + 0xc;
        do {
          uVar10 = *param_1;
          uVar7 = param_1[1];
          uVar4 = param_1[2];
          uVar5 = param_1[3];
          param_1 = param_1 + 4;
          *puVar6 = uVar10;
          puVar6[1] = uVar7;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar6 + 4;
        } while (param_1 != puVar11);
        *puVar6 = *param_1;
        *(undefined2 *)(puVar2 + 0x29) = 0xffff;
        *(longlong *)(puVar2 + 0x2a) =
             lVar12 + CONCAT44((iVar8 + ((((iVar8 * 0x20 | uVar9 >> 0x1b) - iVar8) -
                                         (uint)(uVar9 * 0x20 < uVar9)) * 4 | uVar9 * 0x1f >> 0x1e) +
                                        (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 | uVar9 * 0x7d >> 0x1d
                               ,uVar9 * 1000);
        *(undefined1 *)(puVar2 + 0x2e) = 1;
        uVar15 = FUN_0c97f4b0(puVar2);
        FUN_0c130d20(6,0x2cca98fc,0x2cca920c,0x2cdb92d0,uVar15,1,uVar9);
        return uVar15;
      }
      aod_alarm_cb(puVar2);
    }
    FUN_0c130d20(3,0x2cca9938,0x2cca920c,0x2cdb92d0);
    return 2;
  }
  FUN_0c130d20(3,0x2cca9958,0x2cca920c,0x2cdb92d0);
  return 1;
}


