// FUN_0cb38d4c @ 0xcb38d4c  (thumb)

void FUN_0cb38d4c(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_68;
  undefined1 auStack_64 [36];
  undefined1 auStack_40 [52];
  
  if (iRam2014bea4 == 0) {
    FUN_0c85756c(0x2ce1c42f);
  }
  else {
    FUN_0cb38cf4();
    if ((iRam2014bea0 == 0) || (iRam2014be1c == 0)) {
      uStack_68 = 0x20;
      iRam2014bea0 = 0x7f;
      iRam2014be1c = 0x7f;
      func_0x0cbbb510(auStack_64,0);
      FUN_0c85736c(auStack_64,&uStack_68);
      uVar2 = FUN_0c857340();
      FUN_0ca46938(0x2014bd9c,0x7f,0x2ce1c45d,auStack_64,uVar2);
      iRam2014be1c = func_0x0cbbb1f8(0x2014bd9c);
      if (iRam2014be1c == 0) {
        FUN_0c85756c(0x2ce1c465);
      }
      else {
        FUN_0cb39e32(auStack_40,iRam2014be1c);
        iVar1 = FUN_0cb3a214(auStack_40,0x2014bd9c,iRam2014be1c,auStack_64,uStack_68,
                             iRam2014bea4 + 0x110,0x82,iRam2014bea4 + 0x196,0x40,0x2014be20,
                             0x2014bea0);
        if (iVar1 != 0) {
          iRam2014bea0 = 0;
          iRam2014be1c = 0;
          FUN_0c85756c(0x2ce1c49b,iVar1);
        }
        FUN_0cb39eae(auStack_40);
      }
    }
  }
  return;
}


