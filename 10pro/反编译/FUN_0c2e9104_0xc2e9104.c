// FUN_0c2e9104 @ 0xc2e9104  (FUN_0c3a2658)

void FUN_0c2e9104(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}


