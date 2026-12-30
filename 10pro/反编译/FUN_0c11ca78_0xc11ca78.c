// FUN_0c11ca78 @ 0xc11ca78  (thumb)

undefined4 FUN_0c11ca78(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x98) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x98))();
    return uVar1;
  }
  return 1;
}


