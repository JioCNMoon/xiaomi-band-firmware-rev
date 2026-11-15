/* CAPTURE_EVENT_CONFIG @ 0xc2ef72e */

uint CAPTURE_EVENT_CONFIG(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2cc [12];
  uint uStack_2c0;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c2ec4d0(param_1,auStack_2cc,0x28);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2c0;
    }
    return uVar2;
  }
  return 0;
}

