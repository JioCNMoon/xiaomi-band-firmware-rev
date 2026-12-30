// FUN_0c2ef578 @ 0xc2ef578  (thumb)

byte FUN_0c2ef578(int param_1)

{
  byte bVar1;
  undefined1 auStack_2cc [12];
  byte bStack_2c0;
  
  if (param_1 != 0) {
    bVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x20);
    bStack_2c0 = bStack_2c0 | bVar1;
    if (bStack_2c0 != 0) {
      bStack_2c0 = 1;
    }
    return bStack_2c0;
  }
  return 0;
}


