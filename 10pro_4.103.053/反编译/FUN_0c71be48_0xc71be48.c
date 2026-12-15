// FUN_0c71be48 @ 0xc71be48  (thumb)

void FUN_0c71be48(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uRam2010bd09 = 0;
  if ((puRam2010bd20 == (undefined4 *)0x0) || (uRam2010bd1c == 0)) {
    FUN_0ca4ef40(6,0,0x2cc7ebc0,0x2cc7e328,0x2cdd7094);
    if (puRam2010bd20 == (undefined4 *)0x0) {
      return;
    }
    if (uRam2010bd1c != 0) {
      uVar2 = 0;
      do {
        func_0x0c596b38(puRam2010bd20[uVar2 * 3]);
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < uRam2010bd1c);
    }
  }
  else {
    if (iRam2010bd18 == 0) {
      uVar1 = FUN_0c8ee884(*puRam2010bd20,0,5,0,0);
    }
    else if ((int)(uint)uRam2010bd1c < iRam2010bd18) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_0c8ee884(puRam2010bd20[iRam2010bd18 * 3 + -3],0,5,0,0);
    }
    FUN_0ca4ef40(6,0,0x2cc7ebec,0x2cc7e328,0x2cdd7094,uVar1);
    if (puRam2010bd20 == (undefined4 *)0x0) {
      return;
    }
    if (uRam2010bd1c != 0) {
      uVar2 = 0;
      do {
        func_0x0c596b38(puRam2010bd20[uVar2 * 3]);
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < uRam2010bd1c);
    }
  }
  func_0x0c596b38();
  puRam2010bd20 = (undefined4 *)0x0;
  uRam2010bd1c = 0;
  return;
}


