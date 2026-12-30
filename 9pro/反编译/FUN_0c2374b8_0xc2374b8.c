// FUN_0c2374b8 @ 0xc2374b8  (thumb)

uint FUN_0c2374b8(uint param_1)

{
  char acStack_18 [12];
  
  FUN_0c2ea340(acStack_18,9);
  if ((acStack_18[0] == '\x01') && (0xb < param_1 - 1)) {
    if (param_1 - 0xd < 0xb) {
      param_1 = param_1 - 0xc & 0xff;
    }
    else {
      param_1 = 0xc;
    }
  }
  return param_1;
}


