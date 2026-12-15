// FUN_0c7ac76c @ 0xc7ac76c  (thumb)

void FUN_0c7ac76c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if ((((param_2 != 0) && (iVar1 = func_0x0c596168(param_1,0x2cde448c), iVar1 != 0)) &&
        (iVar1 = func_0x0c597210(param_1,0), iVar1 != 0)) &&
       ((iVar1 = func_0x0c597210(iVar1,0), iVar1 != 0 &&
        ((iVar2 = func_0x0c5971a8(), iVar2 == 0 ||
         (iVar2 = func_0x0c597140(iVar2,param_2), iVar2 != 0)))))) {
      iVar2 = func_0x0c596de8(iVar1);
      func_0x0c595c20(iVar1,param_2);
      func_0x0c5974f0(iVar1);
      iVar1 = func_0x0c596de8(iVar1);
      if (iVar1 != iVar2) {
        iVar1 = func_0x0c596168(param_1,0x2cde448c);
        if ((iVar1 == 0) || (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) {
          iVar1 = 0;
        }
        else {
          iVar1 = func_0x0c597210(iVar1,0);
        }
        iVar2 = func_0x0c596168(param_1,0x2cde448c);
        if ((iVar2 == 0) || (iVar2 = func_0x0c597210(param_1,0), iVar2 == 0)) {
          iVar2 = 0;
        }
        else {
          iVar2 = func_0x0c597210(iVar2,1);
        }
        iVar3 = func_0x0c596168(param_1,0x2cde448c);
        if ((iVar3 == 0) || (iVar3 = func_0x0c597210(param_1,0), iVar3 == 0)) {
          iVar3 = 0;
        }
        else {
          iVar3 = func_0x0c597210(iVar3,2);
        }
        iVar4 = func_0x0c596168(param_1,0x2cde448c);
        if (((((iVar4 != 0) && (iVar4 = func_0x0c597210(param_1,0), iVar4 != 0)) &&
             (iVar4 = func_0x0c597210(iVar4,3), iVar1 != 0)) && ((iVar2 != 0 && (iVar3 != 0)))) &&
           (iVar4 != 0)) {
          func_0x0c5974f0(iVar1);
          func_0x0c596ac8(iVar2,iVar1,0x14,8,0xfffffff0);
          func_0x0c596ac8(iVar3,iVar1,0x14,8,0x10);
          iVar1 = func_0x0c596490(iVar4,1);
          if (iVar1 == 0) {
            func_0x0c596ac8(iVar4,iVar2,0x13,6,0);
          }
        }
      }
    }
    return;
  }
  return;
}


