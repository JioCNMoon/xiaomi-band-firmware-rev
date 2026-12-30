// FUN_0c679e7c @ 0xc679e7c  (thumb)

undefined4 FUN_0c679e7c(void)

{
  int iVar1;
  
  sRam20128d5e = sRam20128d5e << 8;
  FUN_0c130d20(6,0x2cc1b6dc,0x2cd5289c,sRam20128d5e);
  iVar1 = FUN_0c65e1d0(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c65e1d0(0x4c0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c65f38c();
      if ((iVar1 != 1) || (iVar1 = FUN_0c65fd88(0,0), iVar1 == 1)) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc1acc8,0x2cd5289c,0x2cc1c478,0x2cbab0a0);
    }
    else {
      FUN_0c130d20(3,0x2cc1acc8,0x2cd5289c,0x2cc1ad00,0x2cc1acf0);
    }
  }
  else {
    FUN_0c130d20(3,0x2cc1acc8,0x2cd5289c,0x2cc1acb0,0x2cc1acf0);
  }
  return 0xffffffff;
}


