// FUN_0ca6dbb4 @ 0xca6dbb4  (thumb)

int FUN_0ca6dbb4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c984e68(0x2ce3419c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccffc40);
    iVar1 = -0xc;
  }
  else {
    iVar1 = FUN_0c984650();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccffc68,iVar1,in_r3);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


