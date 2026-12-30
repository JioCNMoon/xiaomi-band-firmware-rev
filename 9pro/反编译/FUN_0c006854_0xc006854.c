// FUN_0c006854 @ 0xc006854  (thumb)

undefined4 FUN_0c006854(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = ((uint)(param_1 << 0xb) >> 0x1b) + 1;
  if (uVar1 < 4) {
    return 4;
  }
  if (uVar1 < 9) {
    return 1;
  }
  if (uVar1 < 0x11) {
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


