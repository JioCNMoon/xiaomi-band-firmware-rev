// FUN_0c8ab58c @ 0xc8ab58c  (thumb)

void FUN_0c8ab58c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c596190(param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c596190(param_2);
    if (*(int *)(param_1 + 0x7c) == iVar1) goto LAB_0c5975a8;
    func_0x0c596298(param_2);
  }
  func_0x0c596cf0(param_2,4);
  func_0x0c596808(*(undefined4 *)(param_1 + 0x7c),param_2);
LAB_0c5975a8:
  (*(code *)0x1c02829d)(param_2);
  return;
}


