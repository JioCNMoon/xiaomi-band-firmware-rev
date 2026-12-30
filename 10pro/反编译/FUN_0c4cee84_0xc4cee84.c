// FUN_0c4cee84 @ 0xc4cee84  (thumb)

void FUN_0c4cee84(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  FUN_0c130d20(6,0x2cbb6de0,0x2cb7aa24,0x2cd28e34);
  if (param_2 != 0) {
    puVar1 = (undefined2 *)report_screen_on_count_power_event(0x10);
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined2 **)(param_1 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = 0xa01;
      *(undefined4 *)(puVar1 + 6) = 0;
      FUN_0c4d152c(param_2,puVar1,1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd28e34);
  return;
}


