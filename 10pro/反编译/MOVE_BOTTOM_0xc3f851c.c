// MOVE_BOTTOM @ 0xc3f851c  (thumb)

undefined4 MOVE_BOTTOM(void)

{
  int iVar1;
  
  if (iRam2010bf84 == 0) {
    FUN_0c130d20(6,0x2cb85ef0,0x2cc0f070,0x2cd18f08);
    iVar1 = Material();
    if (iVar1 == 0) {
      iRam2010bf84 = iRam2010bf84 + 1;
      FUN_0c130d20(6,0x2cb85f04,0x2cc0f070,0x2cd18f08);
    }
  }
  else {
    if (iRam2010bf84 != 1) {
      return 0;
    }
    FUN_0c130d20(6,0x2cb85f1c,0x2cc0f070,0x2cd18f08);
    FUN_0c9b6b00();
    FUN_0c983a68(uRam20125700);
    FUN_0c47218c();
    iRam2010bf84 = iRam2010bf84 + 1;
    FUN_0c130d20(6,0x2cb85f30,0x2cc0f070,0x2cd18f08);
  }
  return 0xffffffff;
}


