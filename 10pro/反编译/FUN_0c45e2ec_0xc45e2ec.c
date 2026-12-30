// FUN_0c45e2ec @ 0xc45e2ec  (thumb)

void FUN_0c45e2ec(void)

{
  int iVar1;
  
  if ((puRam20110b3c != (undefined4 *)0x0) && (sRam200d0ffa != 0)) {
    iVar1 = FUN_0c3fe560();
    if ((iVar1 == 2) && (iVar1 = FUN_0c459b60(), iVar1 == 1)) {
      if (cRam200d0ff6 == '\0') {
        FUN_0c130d20(6,0x2cb9b784,0x2cb9adb8,0x2cd20d9c);
        return;
      }
      cRam200d0ff6 = '\0';
    }
    if (sRam200d0ffa < 0xb) {
      sRam200d0ffa = 0;
    }
    else {
      sRam200d0ffa = sRam200d0ffa + -10;
    }
    iVar1 = FUN_0c459b60();
    if (iVar1 == 2) {
      FUN_0c45e1cc(*puRam20110b3c,(int)sRam200d0ffa);
    }
    FUN_0c130d20(6,0x2cb9b7b0,0x2cb9adb8,0x2cd20d7c,(int)sRam200d0ffa);
    FUN_0c45bb70(7,(undefined1)sRam200d0ffa);
    return;
  }
  return;
}


