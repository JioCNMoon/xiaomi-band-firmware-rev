// FUN_0c7b0b88 @ 0xc7b0b88  (thumb)

void FUN_0c7b0b88(undefined1 param_1)

{
  if (piRam2011208c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59a48,0x2cc93848,0x2cde4898);
  }
  else if (*piRam2011208c == 0) {
    FUN_0ca4ef40(3,0,0x2cc9b0a0,0x2cc93848,0x2cde4898);
    if (piRam2011208c != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam2011208c = (int *)0x0;
  }
  else {
    *(undefined1 *)(*piRam2011208c + 0x45) = param_1;
  }
  return;
}


