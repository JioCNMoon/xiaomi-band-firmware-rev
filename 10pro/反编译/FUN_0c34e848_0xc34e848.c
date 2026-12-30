// FUN_0c34e848 @ 0xc34e848  (thumb)

uint FUN_0c34e848(undefined4 param_1)

{
  short sVar1;
  byte bStack_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  uStack_1c = 0;
  uStack_1a = 0;
  (*pcRam20107114)(0);
  uStack_1a = (undefined1)param_1;
  uStack_1c = CONCAT11((char)((uint)param_1 >> 8),0xf0);
  (*pcRam2010711c)(&uStack_1c,3);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 4;
    do {
      bStack_20 = 0;
      do {
        bStack_20 = bStack_20 + 1;
      } while (bStack_20 < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  else {
    (*pcRam20107120)(4);
  }
  (*pcRam20107114)(1);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 3;
    do {
      bStack_1f = 0;
      do {
        bStack_1f = bStack_1f + 1;
      } while (bStack_1f < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  else {
    (*pcRam20107120)(3);
  }
  (*pcRam20107114)(0);
  uStack_1c = CONCAT11(uStack_1c._1_1_,0xf1);
  (*pcRam2010711c)(&uStack_1c,1);
  (*pcRam20107118)(&uStack_1c,2);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 4;
    do {
      bStack_1e = 0;
      do {
        bStack_1e = bStack_1e + 1;
      } while (bStack_1e < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  else {
    (*pcRam20107120)(4);
  }
  (*pcRam20107114)(1);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 3;
    do {
      bStack_1d = 0;
      do {
        bStack_1d = bStack_1d + 1;
      } while (bStack_1d < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  else {
    (*pcRam20107120)(3);
  }
  return (uStack_1c & 0xff) << 8 | (uint)(uStack_1c >> 8);
}


