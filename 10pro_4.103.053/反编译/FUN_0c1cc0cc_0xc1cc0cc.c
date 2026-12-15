// FUN_0c1cc0cc @ 0xc1cc0cc  (thumb)

int FUN_0c1cc0cc(void)

{
  int iVar1;
  int iVar2;
  short sStack_12;
  
  FUN_0ca4ef40(6,0,0x2cbe8de4,0x2cd77210);
  iVar2 = 0;
  sStack_12 = 0;
  do {
    iVar1 = FUN_0c54c5f8(*(undefined4 *)(iVar2 * 8 + 0x2cd772f8),&sStack_12);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc5220,*(undefined4 *)(iVar2 * 8 + 0x2cd772f4));
      goto LAB_0c1cc120;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  if (sStack_12 == 0) {
    iVar2 = FUN_0ca53f70(0x2cbc5184,0);
    if (iVar2 != 0) {
      return 0;
    }
  }
  else {
LAB_0c1cc120:
    iVar1 = FUN_0c35227c();
    iVar2 = FUN_0ca53f70(0x2cbc5184,0);
    if (iVar2 != 0) goto LAB_0c1cc138;
  }
  iVar1 = FUN_0ca2a488(0x2cbc5184);
LAB_0c1cc138:
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cbc5238);
  return iVar1;
}


