/* changedTouches @ 0xc2ef5ca */

byte changedTouches(int param_1)

{
  byte bVar1;
  undefined1 auStack_2cc [12];
  byte bStack_2c0;
  
  if (param_1 != 0) {
    bVar1 = func_0x0c2ec4d0(param_1,auStack_2cc,0x20);
    bStack_2c0 = bStack_2c0 | bVar1;
    if (bStack_2c0 != 0) {
      bStack_2c0 = 1;
    }
    return bStack_2c0;
  }
  return 0;
}

