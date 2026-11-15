// generate_dir @ 0xc41e64c  (FUN_0c3a2658)

void generate_dir(int param_1)

{
  func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d0a0);
  if ((param_1 != 0) && (*(char **)(param_1 + 8) != (char *)0x0)) {
    if (**(char **)(param_1 + 8) == '\0') {
      func_0x0c130d20(4,0x2cb91b3c,0x2cb8e884,0x2cd1d0a0);
    }
    else {
      func_0x0c130d20(4,0x2cb91b54,0x2cb8e884,0x2cd1d0a0);
      uRam2010e784 = 1;
      func_0x0c130d20(4,0x2cb91204,0x2cb8e884,0x2cd1d0a0,uRam2010e785);
      load_watchface_from_file();
    }
    if (iRam2010e798 != 0) {
      func_0x0c98151c();
      iRam2010e798 = 0;
    }
  }
  return;
}


