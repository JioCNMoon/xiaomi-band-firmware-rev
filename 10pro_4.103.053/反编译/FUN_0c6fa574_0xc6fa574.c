// FUN_0c6fa574 @ 0xc6fa574  (thumb)

/* WARNING: Possible PIC construction at 0x0c6fa5d0: Changing call to branch */

void FUN_0c6fa574(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
                 undefined1 param_9)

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
    func_0x0c597238(iVar2,0x16,0);
  }
  iVar2 = func_0x0c597210(iVar1,1);
  if (iVar2 == 0) {
    iVar2 = func_0x0c597210(iVar1,2);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c595c20(iVar2,param_4);
    func_0x0c5966a0(iVar2,param_8,0);
    param_7 = param_9;
  }
  else {
    func_0x0c595c20(iVar2,param_3);
    func_0x0c5966a0(iVar2,param_6,0);
  }
  (*(code *)0x2c5be1)(iVar2,param_7,0);
  return;
}


