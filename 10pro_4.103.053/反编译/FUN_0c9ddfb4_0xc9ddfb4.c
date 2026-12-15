// FUN_0c9ddfb4 @ 0xc9ddfb4  (thumb)

void FUN_0c9ddfb4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    func_0x0cbbadf0(0xa90,0x2ce18a5c);
  }
  if ((iRam20127a50 != 0) && (*(code **)(iRam20127a50 + 0x50) != (code *)0x0)) {
    (**(code **)(iRam20127a50 + 0x50))();
  }
  if (-1 < (int)uRam200ed4d8) {
    FUN_0c9dac48(uRam200ed4d8 & 0xff);
    uRam200ed4d8 = 0xffffffff;
  }
  if (-1 < (int)uRam200ed4d4) {
    FUN_0c9dac48(uRam200ed4d4 & 0xff);
    uRam200ed4d4 = 0xffffffff;
  }
  uRam20127a58 = 0;
  return;
}


