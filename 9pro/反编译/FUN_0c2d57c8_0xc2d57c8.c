// FUN_0c2d57c8 @ 0xc2d57c8  (thumb)

void FUN_0c2d57c8(int param_1)

{
  uint uVar1;
  
  if (((param_1 != 0) && (uVar1 = *(byte *)(param_1 + 8) & 0x7f, uVar1 - 9 < 3)) &&
     (iRam200d0360 != 0)) {
    if (uVar1 == 9) {
      FUN_0c1bba44(iRam200d0360,1);
    }
    else if (uVar1 == 10) {
      FUN_0c1bbaba(iRam200d0360,1);
    }
  }
  return;
}


