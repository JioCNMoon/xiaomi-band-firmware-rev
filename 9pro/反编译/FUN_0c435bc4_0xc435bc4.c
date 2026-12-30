// FUN_0c435bc4 @ 0xc435bc4  (thumb)

void FUN_0c435bc4(int param_1,int param_2)

{
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69aef1,0x2c6ea7f5,0x2c76fca8);
  }
  else {
    if (param_2 == 0) {
      if ((cRam200a38ec == '\x11') && (pcRam200a3920 != (code *)0x0)) {
        (*pcRam200a3920)(0x200a38c8);
        cRam200a38ec = '\x12';
      }
    }
    else {
      num_connects(0);
      if (((cRam200a38ec == '\x05') || (cRam200a38ec == '\x12')) && (pcRam200a3914 != (code *)0x0))
      {
        (*pcRam200a3914)(0x200a38c8);
        cRam200a38ec = '\x11';
      }
      uRam200ade20 = cRam200cada7 == '\0';
    }
    FUN_0c21cd0c(uRam200ade20);
  }
  return;
}


