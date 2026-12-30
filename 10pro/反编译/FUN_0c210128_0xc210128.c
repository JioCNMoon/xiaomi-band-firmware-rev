// FUN_0c210128 @ 0xc210128  (thumb)

undefined4 FUN_0c210128(void)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r11;
  
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x74));
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x48));
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
            (*(int *)(unaff_r5 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x50));
  *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x2c);
  if (unaff_r4 != (undefined4 *)0x0) {
    *unaff_r4 = *(undefined4 *)(unaff_r7 + 0x5c);
  }
  if (unaff_r11 != (undefined4 *)0x0) {
    *unaff_r11 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  return *(undefined4 *)(unaff_r7 + 0x28);
}


