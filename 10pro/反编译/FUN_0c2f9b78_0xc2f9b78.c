// FUN_0c2f9b78 @ 0xc2f9b78  (thumb)

void FUN_0c2f9b78(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2f5448();
  if ((iVar1 != 0) &&
     (puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10), puVar2 != (undefined4 *)0x0))
  {
    *puVar2 = param_1;
    FUN_0c2f2a00(&UNK_0c3b96a5);
    return;
  }
  return;
}


