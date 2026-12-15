// FUN_0c36171c @ 0xc36171c  (thumb)

int FUN_0c36171c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_30 [6];
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        if (param_2 == 0) {
          return 7;
        }
        if (param_1 + 0x10 == 0) {
          return 7;
        }
        aiStack_30[1] = 0;
        aiStack_30[2] = 0;
        aiStack_30[3] = 0;
        aiStack_30[4] = 0;
        aiStack_30[5] = 0;
        aiStack_30[0] = param_2;
        iVar1 = FUN_0cb8d680(param_1 + 0x10,aiStack_30);
        if (iVar1 != 0) {
          iVar2 = FUN_0c367338(3);
          if (iVar2 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfed54,0x2cda0d08,iVar1);
          }
          iVar1 = 1;
        }
        return iVar1;
      }
    }
  }
  return 7;
}


