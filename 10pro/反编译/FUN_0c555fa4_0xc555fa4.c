// FUN_0c555fa4 @ 0xc555fa4  (thumb)

void FUN_0c555fa4(void)

{
  int iVar1;
  uint in_r3;
  int unaff_r5;
  int *unaff_r7;
  undefined1 unaff_r8;
  
  if (in_r3 < 0x40) {
    func_0x0c4c9520();
    iVar1 = FUN_0c12afd0();
    if (*unaff_r7 == iVar1) {
      *(undefined1 *)(unaff_r5 + *unaff_r7) = unaff_r8;
      iVar1 = FUN_0c12afd0(unaff_r5 + 0x40);
      if (unaff_r7[1] == iVar1) {
        *(undefined1 *)(unaff_r7[1] + unaff_r5 + 0x40) = unaff_r8;
        FUN_0c130d20(6,0x2cbd4fc4,0x2cbd4ddc,0x2cd367fc);
        FUN_0c12afd0(unaff_r5 + 0x80,4);
        FUN_0c12afd0(unaff_r5 + 0x84);
        if (*(byte *)(unaff_r5 + 0x84) < 0x15) {
          FUN_0c12afd0(unaff_r5 + 0x88,4,*(byte *)(unaff_r5 + 0x84));
        }
        else {
          FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc);
        }
      }
      else {
        FUN_0c130d20(3,0x2cbd4fa4,0x2cbd4ddc,0x2cd367fc);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd4f8c,0x2cbd4ddc,0x2cd367fc);
    }
  }
  else {
    FUN_0c130d20(3,0x2cbd4f58,0x2cbd4ddc,0x2cd367fc);
  }
  return;
}


