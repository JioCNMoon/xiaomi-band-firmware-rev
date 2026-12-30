// FUN_0c474bc0 @ 0xc474bc0  (thumb)

void FUN_0c474bc0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (iRam20111334 == 0) {
    FUN_0c130d20(3,0x2cba16b8,0x2cba0f00,0x2cd2283c,0);
  }
  else {
    pcVar1 = *(code **)((uint)bRam200d12c4 * 0xc + 0x2cd22980);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2);
    }
    FUN_0c130d20(6,0x2cba1670,0x2cba0f00,0x2cd2283c,param_1);
    pcVar1 = *(code **)(param_1 * 0xc + 0x2cd2297c);
    bRam200d12c4 = (byte)param_1;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2);
    }
  }
  return;
}


