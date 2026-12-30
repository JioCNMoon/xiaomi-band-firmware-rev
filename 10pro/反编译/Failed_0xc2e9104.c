// Failed @ 0xc2e9104  (thumb)

void Failed(undefined4 param_1)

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


