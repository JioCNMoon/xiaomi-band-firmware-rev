// FUN_0c2f4bd8 @ 0xc2f4bd8  (thumb)

void FUN_0c2f4bd8(undefined4 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x54);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
    func_0x0c4c8db0(puVar1 + 4,param_1,0x50);
    FUN_0c2f2a00(&UNK_0c3b34cd,puVar1);
  }
  return;
}


