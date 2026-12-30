// FUN_0c3a7d96 @ 0xc3a7d96  (thumb)

void FUN_0c3a7d96(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_1c [12];
  
  *(undefined4 *)(param_3 + 0x27c) = param_4;
  if (param_1 == 0) {
    uVar1 = func_0x0c434888(param_2);
    FUN_0c0781a8(auStack_1c,param_2,uVar1);
    em_ble_thrcntl_ratecntl_pack(param_3,auStack_1c);
    FUN_0c0761d8(auStack_1c);
    FUN_0c398e48(1,0x2c744b86,0x2c744b74,param_2);
  }
  else {
    FUN_0c418040(param_3,param_2,0,0x40);
  }
  return;
}


