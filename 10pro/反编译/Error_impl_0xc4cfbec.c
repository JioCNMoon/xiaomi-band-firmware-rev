// Error_impl @ 0xc4cfbec  (thumb)

void Error_impl(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  FUN_0c130d20(6,0x2cbb6ffc,0x2cb7aa24,0x2cd28ec8,param_4);
  if (param_2 != 0) {
    puVar1 = (undefined1 *)report_screen_on_count_power_event(0x10);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[1] = param_3;
      *(undefined1 **)(param_1 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar1 = 2;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      FUN_0c4d152c(param_2,puVar1,1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd28ec8,param_4);
  return;
}


