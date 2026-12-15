// FUN_0cb1a26c @ 0xcb1a26c  (thumb)

int FUN_0cb1a26c(int param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  iRam201492e4 = 0;
  uRam201492e8 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    uStack_1c = uRam200ef5fc;
    uStack_20 = uRam200ef5f8;
    uStack_24 = uRam200ef5f4;
    iStack_34 = param_1;
    uStack_30 = param_2;
    iVar1 = FUN_0cb19710(0x200ef5f4);
    if (iVar1 != 0) {
      FUN_0cb19728(&iStack_34);
      uVar2 = FUN_0cb19520();
      iVar3 = FUN_0cb1a08c(iVar1,uVar2);
      if ((iVar3 != 0) &&
         ((param_4 == 0 ||
          ((FUN_0cb19520(&iStack_34), uStack_2c < uStack_30 &&
           (*(char *)(iStack_34 + uStack_2c) == '\0')))))) {
        if (param_3 != (int *)0x0) {
          *param_3 = iStack_34 + uStack_2c;
          return iVar1;
        }
        return iVar1;
      }
      FUN_0cb19f08(iVar1);
    }
  }
  if (param_1 != 0) {
    uStack_38 = 0;
    if (uStack_2c < uStack_30) {
      uStack_38 = uStack_2c;
    }
    else if (uStack_30 != 0) {
      uStack_38 = uStack_30 - 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = uStack_38 + param_1;
    }
    uRam201492e8 = uStack_38;
    iRam201492e4 = param_1;
  }
  return 0;
}


