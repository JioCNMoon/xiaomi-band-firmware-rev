// FUN_0c34e60c @ 0xc34e60c  (thumb)

void FUN_0c34e60c(undefined1 param_1)

{
  short sVar1;
  undefined1 auStack_14 [3];
  byte bStack_11;
  
  (*pcRam20107114)(0);
  auStack_14[0] = param_1;
  (*pcRam2010711c)(auStack_14,1);
  (*pcRam20107114)(1);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 3;
    do {
      bStack_11 = 0;
      do {
        bStack_11 = bStack_11 + 1;
      } while (bStack_11 < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    return;
  }
  (*pcRam20107120)(3);
  return;
}


