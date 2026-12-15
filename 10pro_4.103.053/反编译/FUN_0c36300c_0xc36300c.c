// FUN_0c36300c @ 0xc36300c  (thumb)

int FUN_0c36300c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d58); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d58,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c347c04(param_2,&uStack_2c);
        iVar1 = FUN_0c367338(6);
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cbffb50,&uStack_2c);
        }
        if (param_2 != 0) {
          iVar1 = FUN_0cb9013c(param_2);
          if (iVar1 != 0) {
            iVar1 = FUN_0c367338(3);
            if (iVar1 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfeefc,0x2cda0eb4);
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


