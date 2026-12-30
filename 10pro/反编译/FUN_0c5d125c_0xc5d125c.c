// FUN_0c5d125c @ 0xc5d125c  (thumb)

void FUN_0c5d125c(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined2 *)report_screen_on_count_power_event(0x10);
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined2 **)(param_1 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = 0xa01;
      *(undefined4 *)(puVar1 + 6) = 0;
      FUN_0c5d548c(param_2);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb7874,0x2cbb23e4,0x2cd418a0);
  return;
}


