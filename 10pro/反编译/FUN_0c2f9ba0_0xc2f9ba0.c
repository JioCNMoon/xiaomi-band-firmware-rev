// FUN_0c2f9ba0 @ 0xc2f9ba0  (thumb)

void FUN_0c2f9ba0(undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2f5448();
  if ((iVar1 != 0) &&
     (puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10), puVar2 != (undefined4 *)0x0))
  {
    *(undefined1 *)(puVar2 + 1) = param_1;
    *puVar2 = 0;
    FUN_0c2f2a00(&UNK_0c3b96a5);
    return;
  }
  return;
}


