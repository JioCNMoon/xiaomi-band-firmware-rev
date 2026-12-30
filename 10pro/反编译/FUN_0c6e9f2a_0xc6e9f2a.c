// FUN_0c6e9f2a @ 0xc6e9f2a  (thumb)

int FUN_0c6e9f2a(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = func_0x0c4c85b0(param_1);
    iVar2 = (*(code *)*param_2)(iVar1 + 1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      func_0x0c4c8db0(iVar2,param_1,iVar1 + 1);
    }
  }
  return iVar2;
}


