// FUN_0c1717c8 @ 0xc1717c8  (thumb)

void FUN_0c1717c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    func_0x0c4c83c0(0xa90,0x2cccfbc2);
  }
  if ((iRam200feac4 != 0) && (*(code **)(iRam200feac4 + 0x50) != (code *)0x0)) {
    (**(code **)(iRam200feac4 + 0x50))();
  }
  if (-1 < (int)uRam200c968c) {
    FUN_0c16e658(uRam200c968c & 0xff);
    uRam200c968c = 0xffffffff;
  }
  if (-1 < (int)uRam200c9688) {
    FUN_0c16e658(uRam200c9688 & 0xff);
    uRam200c9688 = 0xffffffff;
  }
  uRam200feacc = 0;
  return;
}


