// FUN_0c9aeeb0 @ 0xc9aeeb0  (thumb)

void FUN_0c9aeeb0(void)

{
  uint uVar1;
  uint uStack_10;
  uint uStack_c;
  
  uStack_10 = FUN_0c403e88();
  if (uStack_10 != 0) {
    uVar1 = uRam2013f140 + 1;
    uRam2013f140 = uVar1 % 9;
    FUN_0c9aedf4(uVar1 * 0x38e38e39);
    return;
  }
  uStack_c = uStack_10;
  FUN_0c403e98(&uStack_10);
  uRam2013f140 = (uRam2013f140 + 1) -
                 (uStack_c & 0xff) * ((int)(uRam2013f140 + 1) / (int)(uStack_c & 0xff));
  FUN_0c9aedf4();
  return;
}


