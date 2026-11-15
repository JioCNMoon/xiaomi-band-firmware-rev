// algo_blood_oxygen @ 0xc09037a  (thumb)

int algo_blood_oxygen(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_2 = param_3 * param_2;
  iVar1 = func_0x0c0710bc(*(undefined4 *)(param_4 + 0x30),param_2 + 1 + *(int *)(param_4 + 0x34),
                          param_3,*(int *)(param_4 + 0x34),param_4);
  *(int *)(param_4 + 0x30) = iVar1;
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else {
    func_0x0c4349f0(iVar1 + *(int *)(param_4 + 0x34),param_1,param_2);
    iVar1 = *(int *)(param_4 + 0x34) + param_2;
    *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x30);
    *(int *)(param_4 + 0x34) = iVar1;
    *(undefined1 *)(*(int *)(param_4 + 0x30) + iVar1) = 0;
  }
  return param_2;
}


