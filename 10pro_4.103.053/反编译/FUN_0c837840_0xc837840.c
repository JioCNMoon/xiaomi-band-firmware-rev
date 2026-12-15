// FUN_0c837840 @ 0xc837840  (thumb)

byte FUN_0c837840(void)

{
  byte bVar1;
  int iVar2;
  
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedc7c);
  }
  else {
    iVar2 = FUN_0c837278();
    if (iVar2 != 0) {
      bVar1 = FUN_0c836b00(0);
      return bVar1 ^ 1;
    }
  }
  return 1;
}


