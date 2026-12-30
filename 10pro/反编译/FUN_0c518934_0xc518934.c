// FUN_0c518934 @ 0xc518934  (thumb)

void FUN_0c518934(void)

{
  char *unaff_r5;
  undefined4 uVar1;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  if (*unaff_r5 == '\0') {
    if (iRam201181c0 < 99) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    uStack00000000 = uVar1;
    FUN_0c130d20(6,0x2cbc4550,0x2cb8858c,0x2cd2d2fc);
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    FUN_0c131664();
    FUN_0c31af80(0x2cb8696c,*unaff_r7);
    FUN_0c31af80(0x2cb86954,uVar1);
    FUN_0c31ae44(0x2cb86988);
    *unaff_r5 = '\x01';
  }
  return;
}


