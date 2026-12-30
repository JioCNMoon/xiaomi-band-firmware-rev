// FUN_0c3fe588 @ 0xc3fe588  (thumb)

void FUN_0c3fe588(void)

{
  int iVar1;
  
  iVar1 = FUN_0c31adb0(0x2cb8787c);
  if (iVar1 < 0) {
    FUN_0c130d20(6,0x2cb87c8c,0x2cb877e8,0x2cd197f4,iVar1);
    FUN_0c31afe0(0x2cb87cac,0xf);
    iVar1 = set_style();
    if (iVar1 != 0) {
      FUN_0c31a910(0x2cb87cac);
    }
  }
  else {
    iVar1 = (**(code **)(iRam200eb658 + 0xc))();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb87cbc,0x2cb877e8,0x2cd197f4);
      return;
    }
    FUN_0c130d20(6,0x2cb87cec,0x2cb877e8,0x2cd197f4,*(undefined4 *)(iVar1 + 8));
  }
  return;
}


