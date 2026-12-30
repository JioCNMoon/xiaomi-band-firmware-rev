// FUN_0c08aedc @ 0xc08aedc  (thumb)

undefined4 FUN_0c08aedc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    uVar1 = 0xffffffe8;
  }
  else {
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(iRam20098130 + 0x10))();
    }
    if ((uRam20098138 < 2) || (*(int *)(param_1 + 0x80) == -0x2483d8ee)) {
      uVar1 = FUN_0c08ae70(param_1,param_2);
      if (*(int *)(param_1 + 0x68) != 0) {
        (**(code **)(iRam20098130 + 0x18))();
      }
    }
    else {
      uVar1 = 0xfffffff6;
    }
  }
  return uVar1;
}


