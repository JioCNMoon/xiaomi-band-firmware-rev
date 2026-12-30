// FUN_0c667a84 @ 0xc667a84  (thumb)

void FUN_0c667a84(void)

{
  int iVar1;
  
  battery_touch_palm(0x20128048);
  if (cRam20128064 != '\0') {
    iVar1 = FUN_0c66b590();
    if (iVar1 != 0) {
      FUN_0c667a68();
      return;
    }
    cRam20128064 = '\0';
  }
  uRam20127fe8 = 0;
  FUN_0c66b534(5);
  return;
}


