// FUN_0c6521dc @ 0xc6521dc  (thumb)

void FUN_0c6521dc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uRam20126e98 = *(undefined8 *)(param_2 + -0x14);
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x12;
  }
  if ((cRam20126e88 != '\0') && (*(code **)(param_2 + -0xc) != (code *)0x0)) {
    (**(code **)(param_2 + -0xc))(uVar1,*(undefined4 *)(param_2 + -8));
  }
  aod_alarm_cb(param_2 + -0x1c);
  return;
}


