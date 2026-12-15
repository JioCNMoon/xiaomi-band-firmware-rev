// FUN_0c1131e4 @ 0xc1131e4  (thumb)

void FUN_0c1131e4(int param_1)

{
  if (param_1 == 4) {
    if ((uRam200cdfb0 & 1) != 0) {
      uRam07ffa004 = 1;
    }
    uRam07ffa000 = uRam200cdfb0;
    uRam07ffa008 = uRam200cdfb4;
    uRam07ffa01c = uRam200cdfb8;
    if ((uRam200cdfa4 & 1) != 0) {
      uRam07ffc004 = 1;
    }
    uRam07ffc000 = uRam200cdfa4;
    uRam07ffc008 = uRam200cdfa8;
    uRam07ffc01c = uRam200cdfac;
  }
  return;
}


