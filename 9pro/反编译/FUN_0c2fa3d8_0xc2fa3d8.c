// FUN_0c2fa3d8 @ 0xc2fa3d8  (thumb)

undefined4 FUN_0c2fa3d8(void)

{
  undefined4 uVar1;
  uint in_r3;
  int unaff_r4;
  
  if (in_r3 < 2) {
    if (*(int *)(unaff_r4 + 0x50) == 0) {
      uVar1 = 0xffffff95;
    }
    else {
      uVar1 = FUN_0c2fa398(unaff_r4 + 0x40);
    }
  }
  else {
    uVar1 = 0xffffffe7;
  }
  return uVar1;
}


