// FUN_0c7ae3fc @ 0xc7ae3fc  (thumb)

void FUN_0c7ae3fc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_1,1);
  if ((iVar1 != 0) &&
     ((iVar2 = func_0x0c5971a8(), iVar2 == 0 || (iVar2 = func_0x0c597140(param_2,iVar2), iVar2 != 0)
      ))) {
    (*(code *)0x1c075625)(iVar1,param_2);
    return;
  }
  return;
}


