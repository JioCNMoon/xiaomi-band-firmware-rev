// FUN_0c31d636 @ 0xc31d636  (thumb)

undefined4 FUN_0c31d636(void)

{
  undefined1 in_r3;
  int unaff_r4;
  undefined1 *unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 in_r12;
  
  *(undefined1 *)(unaff_r4 + 4) = in_r3;
  *(undefined1 *)unaff_r7 = in_r12;
  FUN_0c172578(0x53,1);
  if (*unaff_r6 == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x53,1);
  }
  *unaff_r7 = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  *(undefined1 *)unaff_r7 = 0xff;
  FUN_0c172578(0x51,1);
  if (*unaff_r6 == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x51,1);
  }
  *unaff_r7 = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  FUN_0c172578(0x66,1);
  if (*unaff_r6 == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x66,1);
  }
  *unaff_r5 = 0;
  FUN_0c130d20(5,0x2cb5fc48);
  return 0;
}


