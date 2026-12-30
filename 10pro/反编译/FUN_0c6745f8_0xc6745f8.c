// FUN_0c6745f8 @ 0xc6745f8  (thumb)

bool FUN_0c6745f8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_830;
  undefined4 uStack_82c;
  undefined1 auStack_828 [2052];
  
  uVar1 = FUN_0c65f38c();
  FUN_0c130d20(7,0x2cc19778,uVar1);
  iVar2 = FUN_0c65f38c();
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cc19990,0x2cd50d54);
    iVar2 = FUN_0c65f404();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cc199b8,0x2cd50d54);
    }
    return iVar2 == 0;
  }
  FUN_0c130d20(6,0x2cc198f4,0x2cd50d54);
  iStack_830 = 0;
  do {
    uStack_82c = 0;
    iVar2 = FUN_0c65f598(3,0x14ab,&iStack_830,iStack_830 + 0x2cd50e20,0x14ab - iStack_830,0x800,
                         &uStack_82c,auStack_828,0x14,0x2cd50dfc);
    FUN_0c130d20(7,0x2cc1991c,uStack_82c,iVar2);
    FUN_0c130d20(7,0x2cc1994c);
    if (iVar2 == 0) {
      FUN_0c130d20(7,0x2cc1996c,0x2cbefd34,0);
      return true;
    }
    FUN_0c130d20(7,0x2cc1996c,0x2cc19988,iVar2);
  } while (iVar2 == 0xe0);
  return false;
}


