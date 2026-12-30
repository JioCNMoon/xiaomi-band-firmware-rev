// FUN_0c30eb30 @ 0xc30eb30  (thumb)

void FUN_0c30eb30(char param_1)

{
  do {
    param_1 = param_1 + -1;
    uRam200d4e94 = (uRam200d4e94 % 0x298837f) * (uRam200d4e94 % 0x298837f);
  } while (param_1 != '\0');
  if (uRam200d4e94 == 0) {
    uRam200d4e94 = 3;
  }
  return;
}


