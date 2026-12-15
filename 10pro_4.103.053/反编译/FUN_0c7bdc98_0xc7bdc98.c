// FUN_0c7bdc98 @ 0xc7bdc98  (thumb)

void FUN_0c7bdc98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((iRam201120b4 != 0) && (*(int *)(iRam201120b4 + 0x20) != 0)) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      (*(code *)0x1c029345)(*(undefined4 *)(iRam201120b4 + 0x20),1,param_3,param_4);
      return;
    }
    (*(code *)0x1c029299)(*(undefined4 *)(iRam201120b4 + 0x20),1,param_3,param_4);
    return;
  }
  return;
}


