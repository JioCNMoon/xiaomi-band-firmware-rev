// FUN_0c33707c @ 0xc33707c  (thumb)

void FUN_0c33707c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((uVar1 & 0x20000) == 0) {
    if ((uVar1 & 0x10040) == 0) {
      *(undefined1 *)(param_1 + 0x26) = 0xd;
    }
    if (-1 < (int)(uVar1 << 0x10)) {
      if ((int)(uVar1 << 0x19) < 0) {
        *(undefined1 *)(param_1 + 0x26) = 0xd;
      }
      else if (-1 < (int)(uVar1 << 0xf)) {
        return;
      }
      FUN_0c3370c4(param_1);
    }
  }
  else if ((int)(uVar1 << 0xf) < 0) {
    FUN_0c330f34();
    FUN_0c336e04();
  }
  return;
}


