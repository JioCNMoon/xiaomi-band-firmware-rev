// FUN_0c361458 @ 0xc361458  (thumb)

int FUN_0c361458(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        if (param_1 + 0x10 != 0) {
          iVar1 = FUN_0cb8d810(param_1 + 0x10,param_2,param_3);
          if (iVar1 != 0) {
            iVar2 = FUN_0c367338(3);
            if (iVar2 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfee18,0x2cda0c0c,iVar1);
            }
            iVar1 = 1;
          }
          return iVar1;
        }
        return 7;
      }
    }
  }
  return 7;
}


