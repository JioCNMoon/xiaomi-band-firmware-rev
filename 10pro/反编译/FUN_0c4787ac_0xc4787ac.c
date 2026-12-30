// FUN_0c4787ac @ 0xc4787ac  (thumb)

uint FUN_0c4787ac(uint param_1)

{
  char acStack_18 [12];
  
  readjust_scroll(acStack_18,10);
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


