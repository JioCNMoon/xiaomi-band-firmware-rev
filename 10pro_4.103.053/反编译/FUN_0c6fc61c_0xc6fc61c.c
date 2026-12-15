// FUN_0c6fc61c @ 0xc6fc61c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6fc664: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc674: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc694: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc6a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc6b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fc6c4: Changing call to branch */

void FUN_0c6fc61c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char *param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if ((iVar2 != 0) && (param_2 != 0)) {
    func_0x0c5963e8(iVar2,param_2);
  }
  iVar2 = func_0x0c597210(iVar1,1);
  if ((iVar2 == 0) && (iVar2 = func_0x0c597210(iVar1,2), param_3 = param_4, iVar2 == 0)) {
    iVar2 = func_0x0c597210(iVar1,3);
    if (iVar2 == 0) {
      iVar2 = func_0x0c597210(iVar1,5);
    }
    else {
      param_3 = param_5;
      if ((param_6 == (char *)0x0) || (*param_6 == '\0')) goto SUB_0c595c20;
      func_0x0c5973b8(iVar2,0x2cc77cac,param_5,param_6);
      iVar2 = func_0x0c597210(iVar1,5);
    }
    param_3 = param_8;
    if ((((iVar2 == 0) && (iVar2 = func_0x0c597210(iVar1,6), param_3 = param_10, iVar2 == 0)) &&
        (iVar2 = func_0x0c597210(iVar1,7), param_3 = param_7, iVar2 == 0)) &&
       (iVar2 = func_0x0c597210(iVar1,8), param_3 = param_9, iVar2 == 0)) {
      return;
    }
  }
SUB_0c595c20:
  (*(code *)0x1c075625)(iVar2,param_3);
  return;
}


