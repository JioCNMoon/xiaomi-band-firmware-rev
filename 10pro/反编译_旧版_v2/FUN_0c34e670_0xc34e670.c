// FUN_0c34e670 @ 0xc34e670  (FUN_0c3a2658)

void FUN_0c34e670(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  byte bStack_22;
  byte bStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  
  (*pcRam20107114)(0);
  uStack_1c = 2;
  uStack_1a = (undefined1)param_2;
  uStack_20 = 0xf0;
  uStack_1f = (undefined1)((uint)param_1 >> 8);
  uStack_1e = (undefined1)param_1;
  uStack_1d = 0;
  uStack_1b = (undefined1)((uint)param_2 >> 8);
  (*pcRam2010711c)(&uStack_20,7);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 4;
    do {
      bStack_22 = 0;
      do {
        bStack_22 = bStack_22 + 1;
      } while (bStack_22 < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  else {
    (*pcRam20107120)(4);
  }
  (*pcRam20107114)(1);
  if (pcRam20107120 != (code *)0x0) {
    (*pcRam20107120)(3);
    return;
  }
  sVar1 = 3;
  do {
    bStack_21 = 0;
    do {
      bStack_21 = bStack_21 + 1;
    } while (bStack_21 < 9);
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  return;
}


