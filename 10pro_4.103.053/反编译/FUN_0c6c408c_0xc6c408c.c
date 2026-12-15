// FUN_0c6c408c @ 0xc6c408c  (thumb)

void FUN_0c6c408c(void)

{
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc463cc,0x2cbd1080,0x2cdd16e8);
  if (piRam20108e20 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd16e8);
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0x430004;
    auStack_20[0] = 0;
    (**(code **)(*piRam20108e20 + 0x2c))(*piRam20108e20,auStack_20);
    FUN_0c6bf278(*piRam20108e20);
    if (piRam20108e20 != (int *)0x0) {
      func_0x0c596b38();
      piRam20108e20 = (int *)0x0;
    }
  }
  return;
}


