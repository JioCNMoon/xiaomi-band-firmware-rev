// FUN_0c7d6904 @ 0xc7d6904  (thumb)

void FUN_0c7d6904(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  func_0x0c597290(param_1,*param_2,(int)*(short *)(param_2 + 4),(int)*(short *)(param_2 + 6));
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar1 = *(int *)(param_2 + 0x10);
  }
  else {
    func_0x0c5964c0(param_1,*(int *)(param_2 + 0xc) + 0x28);
    iVar1 = *(int *)(param_2 + 0x10);
  }
  if (iVar1 == 0) {
    return;
  }
  (*(code *)0x1c02adad)(param_1,iVar1 + 0xf);
  return;
}


