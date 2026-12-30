// FUN_0c5f53f8 @ 0xc5f53f8  (thumb)

undefined4 FUN_0c5f53f8(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [104];
  
  iVar1 = FUN_0c110a98(0x2cb2c6fc,0x41);
  if ((-1 < iVar1) && (iVar2 = FUN_0c1101a4(iVar1,0x601,auStack_80), -1 < iVar2)) {
    FUN_0c0f9e48(iVar1);
    iVar1 = func_0x0c4c9518(auStack_74,0x2cbff060);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbff074,auStack_74);
    }
    else {
      iVar1 = func_0x0c4c9518(auStack_74,0x2cbff098);
      if (iVar1 == 0) {
        FUN_0c5ed29c(0x2cbff0ac);
      }
      else {
        iVar1 = func_0x0c4c9518(auStack_74,0x2cbff0e4);
        if (iVar1 == 0) {
          FUN_0c5ed29c(0x2cbff0f8);
        }
        else {
          iVar1 = func_0x0c4c9518(auStack_74,0x2cbff130);
          if (iVar1 == 0) {
            FUN_0c5ed29c(0x2cbff144);
          }
          else {
            iVar1 = func_0x0c4c9518(auStack_74,0x2cbff17c);
            if (iVar1 != 0) {
              FUN_0c5ed29c(0x2cbff1c8,auStack_74);
              return 0;
            }
            FUN_0c5ed29c(0x2cbff190);
          }
        }
      }
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbff038,iVar1);
  return 0;
}


