// FUN_0c780da8 @ 0xc780da8  (thumb)

undefined4 * FUN_0c780da8(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 auStack_48 [2];
  undefined4 *puStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(4);
  if (puVar1 != (undefined4 *)0x0) {
    puStack_40 = &UNK_0c840c2d;
    auStack_48[0] = 0xe02;
    uStack_3c = 0;
    puStack_44 = puVar1;
    iVar2 = FUN_0c149a4c(1,auStack_48,puVar1);
    if (-1 < iVar2) {
      func_0x0c4c8980(auStack_38,0,0x20);
      uStack_28 = param_1 / 1000;
      iStack_20 = (param_1 % 1000) * 1000000;
      uStack_24 = 0;
      iVar2 = FUN_0c149c28(*puVar1,0,auStack_38,0);
      if (-1 < iVar2) {
        return puVar1;
      }
      FUN_0c149b54(*puVar1);
      aod_alarm_cb(puVar1);
      return (undefined4 *)0x0;
    }
    aod_alarm_cb(puVar1);
  }
  return (undefined4 *)0x0;
}


