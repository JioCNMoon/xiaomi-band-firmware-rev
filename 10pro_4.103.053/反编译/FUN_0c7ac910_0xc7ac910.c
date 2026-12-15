// FUN_0c7ac910 @ 0xc7ac910  (thumb)

void FUN_0c7ac910(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde448c);
  if (((iVar1 != 0) && (iVar1 = func_0x0c597210(param_1,0), iVar1 != 0)) &&
     (iVar1 = func_0x0c597210(iVar1,3), iVar1 != 0)) {
    if (param_2 != 0) {
      (*(code *)0x1c029345)();
      return;
    }
    (*(code *)0x1c029299)(iVar1,1);
    return;
  }
  return;
}


