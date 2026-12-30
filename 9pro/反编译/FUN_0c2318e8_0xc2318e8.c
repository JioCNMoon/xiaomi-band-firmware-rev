// FUN_0c2318e8 @ 0xc2318e8  (thumb)

void FUN_0c2318e8(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (iRam200cbb00 == 0) {
    FUN_0c06b0e8(3,0x2c6a2a20,0x2c6a2d1d,0x2c6a4195,0);
  }
  else {
    pcVar1 = *(code **)((uint)bRam200a40a0 * 0xc + 0x2c6a4ce4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2);
    }
    FUN_0c06b0e8(6,0x2c6a2a4d,0x2c6a2d1d,0x2c6a4195,param_1);
    pcVar1 = *(code **)(param_1 * 0xc + 0x2c6a4ce0);
    bRam200a40a0 = (byte)param_1;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2);
    }
  }
  return;
}


