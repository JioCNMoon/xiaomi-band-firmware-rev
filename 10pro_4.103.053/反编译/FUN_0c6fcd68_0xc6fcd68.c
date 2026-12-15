// FUN_0c6fcd68 @ 0xc6fcd68  (thumb)

/* WARNING: Possible PIC construction at 0x0c6fcdaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fcdba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fcdca: Changing call to branch */

void FUN_0c6fcd68(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c597210(iVar1,0);
    if ((iVar2 != 0) && (param_2 != 0)) {
      func_0x0c5963e8(iVar2,param_2);
      func_0x0c597238(iVar2,0xb,0);
    }
    iVar2 = func_0x0c597210(iVar1,1);
    if ((((iVar2 != 0) || (iVar2 = func_0x0c597210(iVar1,2), param_3 = param_4, iVar2 != 0)) ||
        (iVar2 = func_0x0c597210(iVar1,3), param_3 = param_5, iVar2 != 0)) ||
       (iVar2 = func_0x0c597210(iVar1,4), param_3 = param_6, iVar2 != 0)) {
      (*(code *)0x1c075625)(iVar2,param_3);
      return;
    }
  }
  return;
}


