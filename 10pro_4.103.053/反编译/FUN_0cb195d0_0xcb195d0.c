// FUN_0cb195d0 @ 0xcb195d0  (thumb)

int FUN_0cb195d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = func_0x0cbbb1f8();
    iVar2 = (*(code *)*param_2)(iVar1 + 1);
    if (iVar2 != 0) {
      func_0x0cbbb388(iVar2,param_1,iVar1 + 1);
    }
  }
  return iVar2;
}


