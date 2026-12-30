// FUN_0c31d660 @ 0xc31d660  (thumb)

undefined4 FUN_0c31d660(undefined4 param_1)

{
  int unaff_r4;
  undefined1 *unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(param_1,0x2cb5fc2c);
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


