// setMilliseconds @ 0xc29b62c  (thumb)

uint setMilliseconds(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_34 [12];
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  
  if (param_1 != 0) {
    func_0x0c4718d0(param_1,auStack_34);
    if (uStack_24 < 2) {
      iVar1 = uStack_24 + 0xd;
    }
    else {
      iVar1 = uStack_24 + 1;
    }
    if (uStack_24 < 2) {
      iStack_20 = iStack_20 + 0x76b;
    }
    else {
      iStack_20 = iStack_20 + 0x76c;
    }
    iVar2 = iStack_20;
    if (iStack_20 < 0) {
      iVar2 = iStack_20 + 3;
    }
    param_1 = (iStack_28 + 1 + iVar1 * 2 + ((iVar1 + 1) * 3) / 5 + iStack_20 + (iVar2 >> 2) +
               iStack_20 / -100 + iStack_20 / 400) % 7;
    if (cRam200cef5c != '\0') {
      param_1 = param_1 + 1;
    }
    if ((int)param_1 < 0) {
      param_1 = param_1 + 7;
    }
    param_1 = param_1 & 0xff;
  }
  return param_1;
}


