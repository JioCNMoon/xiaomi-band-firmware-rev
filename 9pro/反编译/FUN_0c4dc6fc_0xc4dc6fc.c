// FUN_0c4dc6fc @ 0xc4dc6fc  (thumb)

int FUN_0c4dc6fc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_1);
    iVar2 = (*(code *)*param_2)(iVar1 + 1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      func_0x0c4349f0(iVar2,param_1,iVar1 + 1);
    }
  }
  return iVar2;
}


