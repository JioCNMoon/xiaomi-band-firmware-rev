// FUN_0c823e50 @ 0xc823e50  (thumb)

void FUN_0c823e50(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2ccb1358,0x2cdecb94);
    return;
  }
  iVar1 = FUN_0c8d2b40();
  if (iVar1 != 0) {
    iVar2 = (**(code **)(iRam200eade4 + 0x54))(0x20002,3);
    if (iVar2 == 0) {
      if ((cRam201155d0 != '\0') &&
         ((cRam20115650 == '\0' || (iVar1 = FUN_0ca4eea8(iVar1 + 8,0x201155d0,0x40), iVar1 != 0))))
      {
        func_0x0c596e18(0x20115610,0,0x40);
        FUN_0c2789f0(uRam200fdf10);
        FUN_0c280bc0(0x20115570,0xc823d09,10,0,0);
      }
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccb152c,0x2ccb1358,0x2cdecb7c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccb14fc,0x2ccb1358,0x2cdecb94);
  return;
}


