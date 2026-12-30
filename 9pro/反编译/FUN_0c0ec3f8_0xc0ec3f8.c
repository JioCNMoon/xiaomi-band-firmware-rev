// FUN_0c0ec3f8 @ 0xc0ec3f8  (thumb)

undefined4 FUN_0c0ec3f8(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(int *)(unaff_r4 + 0x24) = in_r3 + unaff_r5;
  if (*(code **)(unaff_r7 + 0x14) != (code *)0x0) {
    (**(code **)(unaff_r7 + 0x14))(*(undefined4 *)(unaff_r7 + 8));
  }
  return 0;
}


