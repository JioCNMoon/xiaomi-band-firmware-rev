//  @ 0xc204cd4  (thumb)

void FUN_0c204cd4(int param_1)

{
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6947bc);
  if ((param_1 != 0) && (*(char **)(param_1 + 8) != (char *)0x0)) {
    if (**(char **)(param_1 + 8) == '\0') {
      func_0x0c06b0e8(4,0x2c69381c,0x2c68a8b2,0x2c6947bc);
    }
    else {
      func_0x0c06b0e8(4,0x2c693834,0x2c68a8b2,0x2c6947bc);
      uRam200ca65c = 1;
      func_0x0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c6947bc,uRam200ca4e4);
      FUN_0c204b4c();
    }
    if (iRam200ca654 != 0) {
      func_0x0c3b5ca0();
      iRam200ca654 = 0;
    }
  }
  return;
}


