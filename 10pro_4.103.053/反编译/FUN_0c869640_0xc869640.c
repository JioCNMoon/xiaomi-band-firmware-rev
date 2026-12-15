// FUN_0c869640 @ 0xc869640  (thumb)

void FUN_0c869640(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c596190(param_2);
  if (iVar2 != 0) {
    iVar2 = func_0x0c596190(param_2);
    if (*(int *)(iVar1 + 0x7c) == iVar2) goto LAB_0c5975a8;
    func_0x0c596298(param_2);
  }
  func_0x0c596cf0(param_2,4);
  func_0x0c596808(*(undefined4 *)(iVar1 + 0x7c),param_2);
LAB_0c5975a8:
  (*(code *)0x1c02829d)(param_2);
  return;
}


