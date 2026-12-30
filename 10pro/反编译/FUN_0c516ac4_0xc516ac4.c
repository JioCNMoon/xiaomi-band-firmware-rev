// FUN_0c516ac4 @ 0xc516ac4  (thumb)

void FUN_0c516ac4(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  
  if (in_r3 != 0xc) {
    in_r3 = in_r3 % 0xc;
  }
  uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
  FUN_0c12a8bc(unaff_r7 + 0xb0,0x20,0x2cbe5ea4,in_r3);
  func_0x0c4c9490(*unaff_r5,unaff_r7 + 0xb0);
  return;
}


