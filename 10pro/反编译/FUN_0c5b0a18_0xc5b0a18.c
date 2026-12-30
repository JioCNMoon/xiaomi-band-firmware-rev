// FUN_0c5b0a18 @ 0xc5b0a18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5b0a18(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_0c130d20(4,0x2cbe9c00,_FUN_0c5b0b34,0x2cd3ef14);
  if (param_1 != 0) {
    iVar2 = FUN_0c135784(0x2cbe9c30,0);
    if (iVar2 == 0) {
      iVar2 = hostname(0x2cbe9c30);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cbe9c50,_FUN_0c5b0b34,0x2cd3ef14);
        return;
      }
      FUN_0c130d20(4,0x2cbe9c94,_FUN_0c5b0b34,0x2cd3ef14);
    }
    iVar2 = aKz(0x2cbe9c30,0x2cbe9cdc);
    if (iVar2 != 0) {
      iVar6 = *(int *)(param_1 + 0x18);
      uVar9 = (uint)*(ushort *)(iVar6 + 0xc);
      FUN_0c130d20(4,0x2cbe9ce0,_FUN_0c5b0b34,0x2cd3ef14,uVar9);
      iVar3 = report_screen_on_count_power_event(uVar9 << 3);
      func_0x0c4c8db0(iVar3,*(undefined4 *)(iVar6 + 0x10),uVar9 << 3);
      if (uVar9 != 0) {
        uVar8 = 0;
        do {
          puVar7 = *(ushort **)(iVar3 + 4 + uVar8 * 8);
          uVar1 = *puVar7;
          uVar10 = (uint)uVar1;
          puVar5 = (ushort *)report_screen_on_count_power_event(uVar10 + 2);
          *puVar5 = uVar1;
          func_0x0c4c8db0(puVar5 + 1,puVar7 + 1,uVar10);
          iVar6 = FUN_0c5b13e4(0,puVar5 + 1,uVar10,1);
          if (iVar6 == 0) {
            aod_alarm_cb(puVar5);
            break;
          }
          uVar4 = func_0x0c4c85b0();
          FUN_0c12b54c(iVar6,uVar4,1,iVar2);
          FUN_0c12b54c(_FUN_0c5b0b4c,1,1,iVar2);
          aod_alarm_cb(iVar6);
          uVar8 = uVar8 + 1;
          aod_alarm_cb(puVar5);
        } while (uVar9 != uVar8);
      }
      aod_alarm_cb(iVar3);
      FUN_0c12aea0(iVar2);
    }
  }
  return;
}


