// FUN_0c34adbc @ 0xc34adbc  (thumb)

byte FUN_0c34adbc(int param_1)

{
  byte bVar1;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  
  if (param_1 != 0) {
    bVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x21);
    bStack_2d8 = bStack_2d8 | bVar1;
    if (bStack_2d8 != 0) {
      bStack_2d8 = 1;
    }
    return bStack_2d8;
  }
  return 0;
}


