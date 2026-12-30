// FUN_0c17df4c @ 0xc17df4c  (thumb)

undefined8 FUN_0c17df4c(void)

{
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (0xfffffff4 < unaff_r11) {
      *unaff_r6 = *unaff_r6 + 1;
    }
  }
  else {
    unaff_r6 = (int *)0x0;
    unaff_r11 = 6;
  }
  return CONCAT44(unaff_r11,unaff_r6);
}


