// FUN_0c6521ec @ 0xc6521ec  (thumb)

void FUN_0c6521ec(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  undefined8 in_d7;
  
  if (in_ZR == '\0') {
    uVar1 = 0x12;
  }
  else {
    uVar1 = 0;
  }
  *(undefined8 *)(in_r3 + 0x28) = in_d7;
  if ((unaff_r5 != 0) && (*(code **)(unaff_r4 + 0x10) != (code *)0x0)) {
    (**(code **)(unaff_r4 + 0x10))(uVar1,*(undefined4 *)(unaff_r4 + 0x14));
  }
  aod_alarm_cb();
  return;
}


