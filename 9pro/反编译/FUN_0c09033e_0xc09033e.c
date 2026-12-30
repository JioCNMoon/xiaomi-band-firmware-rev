// FUN_0c09033e @ 0xc09033e  (thumb)

int FUN_0c09033e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_2 = param_3 * param_2;
  iVar1 = FUN_0c0710bc(*(undefined4 *)(param_4 + 0x44),*(int *)(param_4 + 0x48) + 1 + param_2,
                       param_3,param_4,param_4);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else {
    *(int *)(param_4 + 0x44) = iVar1;
    func_0x0c4349f0(iVar1 + *(int *)(param_4 + 0x48),param_1,param_2);
    iVar1 = *(int *)(param_4 + 0x48) + param_2;
    *(int *)(param_4 + 0x48) = iVar1;
    *(undefined1 *)(*(int *)(param_4 + 0x44) + iVar1) = 0;
  }
  return param_2;
}


