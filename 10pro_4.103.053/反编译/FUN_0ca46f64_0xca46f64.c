// FUN_0ca46f64 @ 0xca46f64  (thumb)

int FUN_0ca46f64(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    if (param_3 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0x16;
    }
    else {
      iVar2 = FUN_0ca46cd0(param_2);
      if (((-1 < iVar2) && (iVar1 = FUN_0ca4686c(param_3), -1 < iVar1)) &&
         (iVar1 = FUN_0ca26840(iVar1,9,iVar2), -1 < iVar1)) {
        *(short *)(param_3 + 0x7c) = (short)iVar2;
        FUN_0ca47c68(param_3);
        return param_3;
      }
    }
  }
  else {
    if (param_3 == 0) {
      iVar2 = FUN_0ca46cd0(param_2,param_2,0,param_4);
      if ((iVar2 < 0) || (iVar2 = FUN_0ca284b8(param_1,iVar2,0x1b6), iVar2 < 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0ca46db0(iVar2,param_2);
        if (iVar1 == 0) {
          FUN_0ca2661c(iVar2);
        }
      }
      return iVar1;
    }
    iVar2 = FUN_0ca46cd0(param_2);
    if (-1 < iVar2) {
      FUN_0ca47e70(param_3);
      FUN_0ca47954(param_3);
      FUN_0ca479e0(param_3);
      *(undefined1 *)(param_3 + 0x7f) = 0;
      FUN_0ca47e80(param_3);
      FUN_0ca4686c(param_3);
      FUN_0ca2661c();
      iVar2 = FUN_0ca284b8(param_1,iVar2,0x1b6);
      FUN_0ca47e70(param_3);
      *(int *)(param_3 + 0x28) = iVar2;
      FUN_0ca47e80(param_3);
      if (-1 < iVar2) {
        FUN_0ca47c68(param_3);
        return param_3;
      }
    }
  }
  return 0;
}


