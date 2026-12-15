// FUN_0c3497bc @ 0xc3497bc  (thumb)

undefined4 FUN_0c3497bc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      param_3 = 1;
    }
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfc868,0x2cd9fd70,param_3);
    }
    FUN_0ca4584c(0x20101dec);
    uRam20101e11 = (undefined1)param_3;
    FUN_0ca458a8(0x20101dec);
    return 0;
  }
  if (param_2 == 1) {
    if (param_3 == 0) {
      iVar1 = FUN_0c367338(7);
      if (iVar1 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfafd4,0x2cd9fc10,param_4);
      }
      if (iRam20101c5c == 0) {
        iVar1 = FUN_0c367338(4);
        if (iVar1 != 0) {
          FUN_0ca4ef40(4,0,0x2cbfaff4);
        }
      }
      else {
        FUN_0c353264();
        iRam20101c5c = 0;
      }
      return 0;
    }
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfaf88,0x2cd9fc30);
    }
    if (iRam20101c5c == 0) {
      uRam20101c60 = FUN_0c348134();
      iRam20101c5c = FUN_0c353188(5000,0,5000,0,&UNK_0c35112d,0);
      if (iRam20101c5c == 0) {
        return 3;
      }
    }
    else {
      iVar1 = FUN_0c367338(4);
      if (iVar1 != 0) {
        FUN_0ca4ef40(4,0,0x2cbfafa8);
      }
    }
    return 0;
  }
  return 7;
}


