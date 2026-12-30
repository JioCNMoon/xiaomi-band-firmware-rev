// FUN_0c7576a4 @ 0xc7576a4  (thumb)

undefined4 FUN_0c7576a4(int param_1,int param_2)

{
  uint uVar1;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  uVar1 = param_2 << 3;
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar1 = 0xf;
    }
    FUN_0c751268(0,uVar1);
    return 0;
  }
  FUN_0c751268(0,uVar1 | 4);
  return 0;
}


