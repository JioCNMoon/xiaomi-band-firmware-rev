// FUN_0c46b720 @ 0xc46b720  (thumb)

void FUN_0c46b720(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2c79955f;
  }
  else {
    if (param_2 - 1 < 99) {
      if (param_2 < 0x3c) {
        param_2 = 0x3c;
      }
      *(char *)(param_1 + 0x60) = (char)param_2;
      return;
    }
    uVar1 = 0x2c799583;
    *(undefined1 *)(param_1 + 0x60) = 0x3c;
  }
  FUN_0c06860c(0x200be268,0x100,uVar1);
  FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
  return;
}


