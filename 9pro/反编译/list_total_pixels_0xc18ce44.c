// list_total_pixels @ 0xc18ce44  (thumb)

void list_total_pixels(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1879d0(param_1,0x2c67301c,0,3,param_4);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0x0c084b84(0x2c673084,0,0,1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  event_bt(param_1);
  return;
}


