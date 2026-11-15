// notification_outdated @ 0xc056174  (thumb)

undefined4 notification_outdated(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 5U < 10) {
    uVar1 = *(undefined4 *)((param_1 - 5U) * 4 + 0x2c5de460);
  }
  else {
    uVar1 = 640000;
  }
  return uVar1;
}


