// recover_dnd_mode @ 0xc1812d2  (thumb)

int * recover_dnd_mode(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = param_1[1];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0xc;
      func_0x0c0761d8(iVar1);
    }
    param_1[1] = iVar2;
    func_0x0c4908d4(*param_1,param_1[2] - *param_1);
  }
  return param_1;
}


