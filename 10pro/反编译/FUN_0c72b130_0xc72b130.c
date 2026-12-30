// FUN_0c72b130 @ 0xc72b130  (thumb)

void FUN_0c72b130(char param_1)

{
  do {
    param_1 = param_1 + -1;
    uRam2013bd88 = (uRam2013bd88 % 0x298837f) * (uRam2013bd88 % 0x298837f);
  } while (param_1 != '\0');
  if (uRam2013bd88 == 0) {
    uRam2013bd88 = 3;
  }
  return;
}


