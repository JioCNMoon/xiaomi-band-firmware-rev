// FUN_0c00528c @ 0xc00528c  (thumb)

void FUN_0c00528c(uint param_1,int param_2)

{
  undefined4 unaff_r4;
  
  if (bRam20082c97 == param_1) {
    unaff_r4 = 0x20000;
    param_2 = 0x40080000;
  }
  if (bRam20082c97 == param_1) {
    *(undefined4 *)(param_2 + 8) = unaff_r4;
  }
  bRam20082c97 = bRam20082c97 & ~(byte)param_1;
  return;
}


