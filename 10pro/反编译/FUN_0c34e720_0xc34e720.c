// FUN_0c34e720 @ 0xc34e720  (thumb)

void FUN_0c34e720(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uStack_24 = 0;
  uStack_22 = 0;
  (*pcRam20107114)(0);
  uStack_24 = 0xaaf0;
  uStack_22 = 0xaa;
  (*pcRam2010711c)(&uStack_24,3);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 4;
    do {
      bStack_28 = 0;
      do {
        bStack_28 = bStack_28 + 1;
      } while (bStack_28 < 9);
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
      bStack_27 = 0;
      do {
        bStack_27 = bStack_27 + 1;
      } while (bStack_27 < 9);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  else {
    (*pcRam20107120)(3);
  }
  (*pcRam20107114)(0);
  uStack_24 = CONCAT11(uStack_24._1_1_,0xf1);
  (*pcRam2010711c)(&uStack_24,1);
  (*pcRam20107118)(param_1,param_2);
  if (pcRam20107120 == (code *)0x0) {
    sVar1 = 4;
    do {
      bStack_26 = 0;
      do {
        bStack_26 = bStack_26 + 1;
      } while (bStack_26 < 9);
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
    bStack_25 = 0;
    do {
      bStack_25 = bStack_25 + 1;
    } while (bStack_25 < 9);
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  return;
}


