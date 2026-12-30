// FUN_0c51212c @ 0xc51212c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c51212c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8468(param_2,_FUN_0c512184,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c86e0(param_2,0);
  }
  func_0x0c4c9188(iVar1,1,0);
  iVar1 = func_0x0c4c8468(param_2,_FUN_0c512184);
  if ((iVar1 == 0) || (uVar2 = func_0x0c4c81d8(param_2), uVar2 < 3)) {
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x0c4c86e0(param_2,2);
  }
  func_0x0c4c9188(uVar3,4,0);
  FUN_0c514edc(*param_2,param_2);
  return;
}


