// FUN_0cb8baf8 @ 0xcb8baf8  (thumb)

undefined4 FUN_0cb8baf8(int param_1,int param_2)

{
  uint uVar1;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  uVar1 = param_2 << 3;
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar1 = 0xf;
    }
    FUN_0cb85420(0,uVar1);
    return 0;
  }
  FUN_0cb85420(0,uVar1 | 4);
  return 0;
}


