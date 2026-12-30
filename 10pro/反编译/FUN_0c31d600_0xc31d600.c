// FUN_0c31d600 @ 0xc31d600  (thumb)

undefined4 FUN_0c31d600(undefined4 param_1,uint param_2)

{
  int unaff_r4;
  undefined1 *unaff_r5;
  char *unaff_r6;
  byte *unaff_r7;
  uint uStack00000000;
  uint uStack00000004;
  
  uStack00000000 = (uint)*unaff_r7;
  uStack00000004 = param_2;
  FUN_0c130d20(7,0x2cb5fc2c,0x51,1);
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  FUN_0c172578(0x66,1);
  if (*unaff_r6 == '\0') {
    uStack00000004 = (uint)unaff_r7[1];
    uStack00000000 = (uint)*unaff_r7;
    FUN_0c130d20(7,0x2cb5fc2c,0x66,1);
  }
  *unaff_r5 = 0;
  FUN_0c130d20(5,0x2cb5fc48);
  return 0;
}


