// FUN_0c66ced4 @ 0xc66ced4  (thumb)

int FUN_0c66ced4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c66ebc8();
  if (((iVar1 == 0) || (param_2 == 0)) || (*(ushort *)(param_2 + 4) < 4)) {
    iVar1 = 3;
  }
  else {
    iVar1 = FUN_0c66d410(iVar1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0c6608d8(param_2);
  return iVar1;
}


