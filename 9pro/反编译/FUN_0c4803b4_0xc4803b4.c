// FUN_0c4803b4 @ 0xc4803b4  (thumb)

void FUN_0c4803b4(void)

{
  int *piVar1;
  
  if (puRam200bcd7c != (undefined4 *)0x0) {
    piVar1 = puRam200bcd7c + 3;
    *(undefined1 *)(puRam200bcd7c + 2) = 0;
    if (*piVar1 != 0) {
      FUN_0c111f94();
      FUN_0c1121a4(puRam200bcd7c[3]);
      puRam200bcd7c[3] = 0;
    }
    FUN_0c480384(puRam200bcd7c[0x11]);
    FUN_0c480384(puRam200bcd7c[0x12]);
    FUN_0c480384(puRam200bcd7c[0x13]);
    btdrv_regop_tx_power_dig_comp(*puRam200bcd7c);
    btdrv_regop_tx_power_dig_comp(puRam200bcd7c[1]);
    phone_remove_notification_id_ios();
  }
  return;
}


