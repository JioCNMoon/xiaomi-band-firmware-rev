// FUN_0c1c18e0 @ 0xc1c18e0  (thumb)

void FUN_0c1c18e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = disconnect_dev(param_4);
  if ((int)uVar1 == 0) {
    (**(code **)(param_1 + 0x20))(param_1,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  }
  return;
}


