// FUN_0c4ac2cc @ 0xc4ac2cc  (thumb)

void FUN_0c4ac2cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    func_0x0c434630(0xa90,0x2c7abd1a);
  }
  if ((iRam200ea200 != 0) && (*(code **)(iRam200ea200 + 0x50) != (code *)0x0)) {
    (**(code **)(iRam200ea200 + 0x50))();
  }
  if (-1 < (int)uRam200aed2c) {
    FUN_0c4ad11c(uRam200aed2c & 0xff);
    uRam200aed2c = 0xffffffff;
  }
  if (-1 < (int)uRam200aed24) {
    FUN_0c4ad11c(uRam200aed24 & 0xff);
    uRam200aed24 = 0xffffffff;
  }
  uRam200ea208 = 0;
  return;
}


