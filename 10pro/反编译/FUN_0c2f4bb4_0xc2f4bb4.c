// FUN_0c2f4bb4 @ 0xc2f4bb4  (thumb)

void FUN_0c2f4bb4(undefined1 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x54);
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[4] = param_1;
    *puVar1 = 0;
    FUN_0c2f2a00(&UNK_0c3b34cd);
  }
  return;
}


