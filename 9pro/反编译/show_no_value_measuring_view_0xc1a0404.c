// show_no_value_measuring_view @ 0xc1a0404  (thumb)

void show_no_value_measuring_view
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = bRam200be424;
  if (bRam200be424 == 0) {
    func_0x0c06b0e8(6,0x2c67672b,0x2c676671,param_4,param_4);
    if (*(char *)(param_1 + 0x1d) != '\0') {
      FUN_0c1a031c(param_1);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c676739,0x2c676671,bRam200be424,param_4);
    bVar1 = bRam200be424;
    if ((*(char *)(param_1 + 0x1d) != '\0') && (bRam200be424 < *(byte *)(param_1 + 0x1c))) {
      FUN_0c1a031c(param_1);
      bVar1 = bRam200be424;
    }
  }
  *(byte *)(param_1 + 0x1c) = bVar1;
  return;
}


