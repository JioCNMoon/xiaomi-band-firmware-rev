// FUN_0c2fa518 @ 0xc2fa518  (thumb)

void FUN_0c2fa518(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2f5448();
  if ((iVar1 != 0) &&
     (puVar2 = (undefined4 *)report_screen_on_count_power_event(0xc), puVar2 != (undefined4 *)0x0))
  {
    *puVar2 = param_1;
    FUN_0c2f2a00(&UNK_0c3ba351);
    return;
  }
  return;
}


