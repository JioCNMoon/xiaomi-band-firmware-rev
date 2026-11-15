/* CAPTURE_EVENT_SYNC @ 0xc2ef704 */

char CAPTURE_EVENT_SYNC(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  
  if (param_1 != 0) {
    uStack_290 = param_2;
    cVar1 = func_0x0c2ec4d0(param_1,auStack_2cc,0x27);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}

