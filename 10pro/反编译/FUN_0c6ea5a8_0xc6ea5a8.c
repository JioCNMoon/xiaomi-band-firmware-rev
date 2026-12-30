// FUN_0c6ea5a8 @ 0xc6ea5a8  (thumb)

int FUN_0c6ea5a8(int param_1)

{
  uint uStack_8;
  int iStack_4;
  
  iStack_4 = 0;
  uStack_8 = 0;
  do {
    if (3 < uStack_8) {
      return iStack_4;
    }
    if ((*(byte *)(uStack_8 + param_1) < 0x30) || (0x39 < *(byte *)(uStack_8 + param_1))) {
      if ((*(byte *)(uStack_8 + param_1) < 0x41) || (0x46 < *(byte *)(uStack_8 + param_1))) {
        if ((*(byte *)(uStack_8 + param_1) < 0x61) || (0x66 < *(byte *)(uStack_8 + param_1))) {
          return 0;
        }
        iStack_4 = iStack_4 + (uint)*(byte *)(uStack_8 + param_1) + -0x57;
      }
      else {
        iStack_4 = iStack_4 + (uint)*(byte *)(uStack_8 + param_1) + -0x37;
      }
    }
    else {
      iStack_4 = iStack_4 + (uint)*(byte *)(uStack_8 + param_1) + -0x30;
    }
    if (uStack_8 < 3) {
      iStack_4 = iStack_4 << 4;
    }
    uStack_8 = uStack_8 + 1;
  } while( true );
}


