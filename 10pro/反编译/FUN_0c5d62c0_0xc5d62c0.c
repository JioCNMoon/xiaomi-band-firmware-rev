// FUN_0c5d62c0 @ 0xc5d62c0  (thumb)

void FUN_0c5d62c0(void)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  
  do {
    uVar1 = unaff_r4 | 0x520000;
    unaff_r4 = unaff_r4 + 1;
    (**(code **)(unaff_r5 + 0x18))(uVar1);
  } while (unaff_r4 != 0xe);
  (**(code **)(unaff_r5 + 0x18))(0x520000);
  return;
}


