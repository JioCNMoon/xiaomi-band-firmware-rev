// FUN_0c3f851c @ 0xc3f851c  (FUN_0c3a2658)

undefined4 FUN_0c3f851c(void)

{
  int iVar1;
  
  if (iRam2010bf84 == 0) {
    func_0x0c130d20(6,0x2cb85ef0,0x2cc0f070,0x2cd18f08);
    iVar1 = func_0x0c40065c();
    if (iVar1 == 0) {
      iRam2010bf84 = iRam2010bf84 + 1;
      func_0x0c130d20(6,0x2cb85f04,0x2cc0f070,0x2cd18f08);
    }
  }
  else {
    if (iRam2010bf84 != 1) {
      return 0;
    }
    func_0x0c130d20(6,0x2cb85f1c,0x2cc0f070,0x2cd18f08);
    func_0x0c9b6b00();
    func_0x0c983a68(uRam20125700);
    func_0x0c47218c();
    iRam2010bf84 = iRam2010bf84 + 1;
    func_0x0c130d20(6,0x2cb85f30,0x2cc0f070,0x2cd18f08);
  }
  return 0xffffffff;
}


