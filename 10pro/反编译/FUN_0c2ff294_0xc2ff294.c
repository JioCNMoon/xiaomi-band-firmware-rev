// FUN_0c2ff294 @ 0xc2ff294  (thumb)

void FUN_0c2ff294(undefined1 param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(param_2 + 0x14);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_1;
  }
  return;
}


