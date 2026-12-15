// FUN_0c871764 @ 0xc871764  (thumb)

void FUN_0c871764(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0x6c) == '\0') {
    uVar1 = func_0x0c597298();
    iVar2 = FUN_0c870668(uVar1,param_1,param_3,param_6,param_5);
  }
  else {
    uVar1 = func_0x0c597298();
    iVar2 = FUN_0c870444(uVar1,param_1,param_3,param_2 + 0x24);
  }
  if (iVar2 != 0) {
    FUN_0c8fcaf8(iVar2);
    FUN_0c8fcae8(iVar2,param_5);
  }
  func_0x0c596cf0(param_1,1);
  if (param_3[1] != 0) {
    func_0x0c595e38(param_3[1],0);
  }
  if (param_3[2] != 0) {
    func_0x0c595e38(param_3[2],0);
  }
  param_3[3] = 1;
  param_3[4] = 0;
  *param_3 = param_4;
  return;
}


