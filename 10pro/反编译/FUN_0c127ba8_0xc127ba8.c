// FUN_0c127ba8 @ 0xc127ba8  (thumb)

undefined4 FUN_0c127ba8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = report_screen_on_count_power_event(0x20);
    *(int *)(param_1 + 0x6c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    *(undefined2 *)(param_1 + 0x90) = 0x20;
  }
  return 0;
}


