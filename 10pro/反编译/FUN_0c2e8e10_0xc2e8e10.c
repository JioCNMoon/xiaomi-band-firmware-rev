// FUN_0c2e8e10 @ 0xc2e8e10  (thumb)

void FUN_0c2e8e10(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)report_screen_on_count_power_event(4);
  uVar2 = *param_1;
  *puVar1 = 0x1903;
  puVar1[1] = param_2;
  FUN_0c2e9268(uVar2);
  return;
}


