// FUN_0c2e8ce0 @ 0xc2e8ce0  (thumb)

undefined4 * FUN_0c2e8ce0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = Failed(&UNK_0c1f8ff9);
    *puVar1 = uVar2;
    puVar1[1] = 0;
  }
  return puVar1;
}


