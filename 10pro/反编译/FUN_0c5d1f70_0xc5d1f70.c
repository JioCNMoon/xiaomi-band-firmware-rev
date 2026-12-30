// FUN_0c5d1f70 @ 0xc5d1f70  (thumb)

void FUN_0c5d1f70(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined1 *)report_screen_on_count_power_event(0x10);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[1] = param_3;
      *(undefined1 **)(param_1 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar1 = 2;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      FUN_0c5d548c(param_2);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb7874,0x2cbb23e4,0x2cd41a38,param_4);
  return;
}


