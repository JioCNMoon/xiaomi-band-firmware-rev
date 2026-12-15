// FUN_0c873b8c @ 0xc873b8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c873b9a: Changing call to branch */

void FUN_0c873b8c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c596790(*(int *)(param_1 + 0x38),param_2,0);
    }
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 == 0) {
      return;
    }
  }
  (*(code *)0x2c59fd)(iVar1,param_2,0);
  return;
}


