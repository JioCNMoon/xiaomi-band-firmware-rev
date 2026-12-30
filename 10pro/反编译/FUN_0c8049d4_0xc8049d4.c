// FUN_0c8049d4 @ 0xc8049d4  (thumb)

undefined8 FUN_0c8049d4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 1:
    uVar2 = FUN_0c7d6b50(param_1,param_3);
    return uVar2;
  case 2:
    break;
  case 3:
    uVar2 = FUN_0c7d6b98(param_1);
    return uVar2;
  case 4:
    uVar1 = FUN_0c67ddfc(param_3);
    uVar2 = spo2_measure_step_cb(uVar1,param_1);
    return uVar2;
  case 5:
  case 6:
    uVar2 = heartrate_measure_cb(param_1,param_3,param_3,param_4,param_4);
    return uVar2;
  default:
    return 0x300000000;
  case 8:
    return CONCAT44(0xffffffff,param_3);
  }
  if (param_3 != 0) {
    param_3 = 1;
  }
  uVar2 = FUN_0c7d6b40(param_1,param_3);
  return uVar2;
}


