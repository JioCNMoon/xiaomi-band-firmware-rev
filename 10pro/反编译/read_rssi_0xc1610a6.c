// read_rssi @ 0xc1610a6  (FUN_0c3a2658)

undefined4 read_rssi(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0;
  uStack_14 = 0x701;
  if (param_1 < 8) {
    uStack_10 = param_2;
    uVar1 = func_0x0c170674(param_1,&uStack_14,param_3,0x701,param_1);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


