// FUN_0c996c88 @ 0xc996c88  (thumb)

undefined4 FUN_0c996c88(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    return 3;
  }
  iVar1 = FUN_0c996bbc();
  if (iVar1 == 1) {
    if (((undefined4 *)*piRam2011e258 == (undefined4 *)0x0) ||
       (pcVar2 = *(code **)*piRam2011e258, pcVar2 == (code *)0x0)) {
      FUN_0ca4ef40(3,0,0x2ccf2044,0x2ce11ea8);
    }
    else {
      iVar1 = (*pcVar2)();
      if (iVar1 == 1) {
        FUN_0ca4ef40(3,0,0x2ccf2018,0x2ce11ea8);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1fec,0x2ce11ea8);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf1fd8,0x2ce11ea8);
  }
  return 3;
}


