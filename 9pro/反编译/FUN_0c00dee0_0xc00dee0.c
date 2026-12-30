// FUN_0c00dee0 @ 0xc00dee0  (thumb)

void FUN_0c00dee0(int param_1)

{
  if (param_1 == 4) {
    if ((uRam20095c48 & 1) != 0) {
      uRam07ffa004 = 1;
    }
    uRam07ffa000 = uRam20095c48;
    uRam07ffa008 = uRam20095c4c;
    uRam07ffa01c = uRam20095c50;
    if ((uRam20095c54 & 1) != 0) {
      uRam07ffc004 = 1;
    }
    uRam07ffc000 = uRam20095c54;
    uRam07ffc008 = uRam20095c58;
    uRam07ffc01c = uRam20095c5c;
  }
  return;
}


