// FUN_0c7ab728 @ 0xc7ab728  (thumb)

undefined4 *
FUN_0c7ab728(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596168(param_2,0x2cde4444,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = func_0x0c596168(param_2,0x2cde4444);
    if (iVar1 != 0) {
      func_0x0c597210(param_2,1);
    }
  }
  else {
    iVar1 = func_0x0c597210(param_2,0);
    iVar2 = func_0x0c596168(param_2,0x2cde4444);
    if (((iVar2 != 0) && (iVar2 = func_0x0c597210(param_2,1), iVar1 != 0)) && (iVar2 != 0)) {
      FUN_0c7ae678(*param_2,param_2);
      FUN_0c7bd630(iVar1,iVar2);
    }
  }
  return param_2;
}


