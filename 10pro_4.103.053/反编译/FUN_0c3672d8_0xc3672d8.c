// FUN_0c3672d8 @ 0xc3672d8  (thumb)

void FUN_0c3672d8(void)

{
  FUN_0c353168(uRam200d357c);
  uRam200d357c = 0;
  if (iRam200d3578 != 0) {
    FUN_0c54c260();
  }
  if (cRam200d3565 == '\0') {
    iRam200d3578 = 0xffffffff;
    FUN_0c36746c();
  }
  else {
    iRam200d3578 = 0xffffffff;
    FUN_0c3674e4();
    FUN_0c36746c();
  }
  if (cRam200d3564 != '\0') {
    FUN_0c35f69c();
  }
  return;
}


