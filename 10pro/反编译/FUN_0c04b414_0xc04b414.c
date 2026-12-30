// FUN_0c04b414 @ 0xc04b414  (thumb)

void FUN_0c04b414(int param_1)

{
  if (param_1 == 4) {
    if ((uRam200c7890 & 1) != 0) {
      uRam07ffa004 = 1;
    }
    uRam07ffa000 = uRam200c7890;
    uRam07ffa008 = uRam200c7894;
    uRam07ffa01c = uRam200c7898;
    if ((uRam200c7884 & 1) != 0) {
      uRam07ffc004 = 1;
    }
    uRam07ffc000 = uRam200c7884;
    uRam07ffc008 = uRam200c7888;
    uRam07ffc01c = uRam200c788c;
  }
  return;
}


