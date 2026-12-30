// backspace @ 0xc5c6924  (thumb)

void backspace(undefined4 *param_1)

{
  if (cRam2012110e == '\0') {
    cRam2012110e = '\x01';
  }
  FUN_0c5cb254(9,0,0,*param_1);
  return;
}


