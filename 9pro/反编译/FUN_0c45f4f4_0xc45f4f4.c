// FUN_0c45f4f4 @ 0xc45f4f4  (thumb)

int FUN_0c45f4f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ftp_entry_path(0x200adfec);
  iVar2 = iRam200e1ce4;
  if (-1 < iVar1) {
    iRam200e1ce4 = iRam200e1ce4 + 1;
    if (iRam200e1ce4 < 0) {
      iRam200e1ce4 = 0;
    }
    FUN_0c069e8c(0x200adfec);
    iVar1 = iVar2;
    if (-1 < iVar2) {
      FUN_0c068350(param_2,0x20,0x2c77ec9f,iVar2,param_4);
      iVar2 = NwVF5CpFKKCzEg3D(param_1);
      if (iVar2 == 0) {
        iVar1 = -0xc;
      }
      else {
        iVar1 = FUN_0c4703f0(param_2,0x2c792028,iVar2);
        if (iVar1 != 0) {
          VrbvtpJaVqmlQnok(iVar2);
        }
      }
    }
  }
  return iVar1;
}


