// FUN_0c486178 @ 0xc486178  (thumb)

void FUN_0c486178(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c9a7a18();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23b58,0x2cb5e6d0);
  }
  else {
    cVar1 = FUN_0c12bcd8();
    if (cRam201117a4 != cVar1) {
      cRam201117a4 = cVar1;
      LOG10E(0x10);
      return;
    }
  }
  return;
}


