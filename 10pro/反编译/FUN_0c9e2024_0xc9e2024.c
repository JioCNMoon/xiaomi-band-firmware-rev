// FUN_0c9e2024 @ 0xc9e2024  (thumb)

void FUN_0c9e2024(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar2 = (int *)async_complete_screen_state_change(1,0x2b0);
  piRam20140848 = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb7e08,0x2ccb7dfc,0x2cdc0668);
  }
  else {
    uStack_48 = 0x2ccb7e34;
    uStack_3c = 0x800;
    uStack_38 = 0x10000;
    uStack_44 = 0x2ccb7e48;
    uStack_40 = 0x2ccb7dfc;
    uStack_34 = 10;
    iVar3 = FUN_0c9e1770(&uStack_48);
    piVar1 = piRam20140848;
    *piVar2 = iVar3;
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb7e54,0x2ccb7dfc,0x2cdc0668);
      aod_alarm_cb(piRam20140848);
      piRam20140848 = (int *)iVar3;
      return;
    }
    FUN_0c12a8bc(piVar1 + 1,0x100,0x2ccbbf4c,0x2ccb7e84);
    FUN_0c9e1adc(*piRam20140848,piRam20140848 + 1,9);
    uStack_30 = 0x5460;
    uStack_2c = 0;
    uStack_1c = 0;
    puStack_24 = &UNK_0caa1fe9;
    uStack_28 = 0;
    uStack_20 = 1;
    uVar5 = FUN_0c980370(&uStack_30);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    if (uVar4 == 0 && (5 < (uint)uVar5) <= uVar4) {
      FUN_0c130d20(3,0x2ccb7d68,0x2ccb7dfc,0x2cdc0650,uVar5);
    }
    uRam2014084c = 1;
  }
  return;
}


