// FUN_0c555ff0 @ 0xc555ff0  (thumb)

void FUN_0c555ff0(void)

{
  int unaff_r5;
  
  FUN_0c130d20();
  FUN_0c12afd0(unaff_r5 + 0x80,4);
  FUN_0c12afd0(unaff_r5 + 0x84);
  if (*(byte *)(unaff_r5 + 0x84) < 0x15) {
    FUN_0c12afd0(unaff_r5 + 0x88,4,*(byte *)(unaff_r5 + 0x84));
  }
  else {
    FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc);
  }
  return;
}


