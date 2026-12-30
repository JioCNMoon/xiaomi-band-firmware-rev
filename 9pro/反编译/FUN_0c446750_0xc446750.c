// FUN_0c446750 @ 0xc446750  (thumb)

undefined4 FUN_0c446750(void)

{
  undefined4 in_r3;
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    in_r3 = 0x1f;
  }
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r4 + 0x10) = in_r3;
  }
  return 0;
}


