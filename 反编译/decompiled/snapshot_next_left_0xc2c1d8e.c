/* snapshot_next_left @ 0xc2c1d8e */

undefined4 snapshot_next_left(void)

{
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r9;
  uint unaff_r10;
  
  if (unaff_r10 == 0x100) {
    unaff_r9 = 0;
  }
  else {
    do {
      do {
        func_0x0c2be528();
      } while (unaff_r4 <= unaff_r10);
    } while (unaff_r10 != 0xfe);
  }
  *(undefined4 *)(unaff_r5 + 0x28) = unaff_r9;
  return 1;
}

