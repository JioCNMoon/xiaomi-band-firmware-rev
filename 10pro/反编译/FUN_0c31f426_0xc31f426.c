// FUN_0c31f426 @ 0xc31f426  (thumb)

void FUN_0c31f426(void)

{
  undefined1 in_r3;
  char *unaff_r5;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 1) = in_r3;
  FUN_0c172578(0x66,1);
  if (*unaff_r5 == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x66,1);
  }
  *unaff_r7 = 0;
  *(undefined1 *)(unaff_r7 + 1) = 0;
  *(undefined1 *)unaff_r7 = 0xff;
  FUN_0c172578(99,1);
  if (*unaff_r5 == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,99,1);
  }
  FUN_0c130d20(1,0x2cb5fc90);
  uRam201054ff = 1;
  return;
}


