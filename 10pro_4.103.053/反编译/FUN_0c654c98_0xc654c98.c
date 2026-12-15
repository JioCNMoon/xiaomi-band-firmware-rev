// FUN_0c654c98 @ 0xc654c98  (thumb)

void FUN_0c654c98(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_3 = param_3 + 0x38;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    param_3 = param_3 + 0x58;
  }
  iVar1 = func_0x0c596428(param_3);
  (*(code *)0x1c065829)(param_3,iVar1 + 1);
  return;
}


