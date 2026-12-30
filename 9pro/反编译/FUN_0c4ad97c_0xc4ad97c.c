// FUN_0c4ad97c @ 0xc4ad97c  (thumb)

undefined4 FUN_0c4ad97c(int param_1)

{
  if (cRam200eaa74 == '\0') {
    uRam402001c0 = uRam402001c0 & 0xffdfffff;
    if (param_1 != 0) {
      uRam402001c0 = uRam402001c0 | 0x200000;
    }
  }
  else {
    uRam402001c0 = uRam402001c0 & 0xffbfffff;
    if (param_1 != 0) {
      uRam402001c0 = uRam402001c0 | 0x400000;
    }
  }
  return 0;
}


