// eval_binary_file_module @ 0xc3dfc14  (thumb)

int eval_binary_file_module(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 < param_3) {
    iVar1 = func_0x0c07112c(param_3);
    func_0x0c4349f0(iVar1,*param_1,param_2);
    if (*param_1 != iRam200d6e24) {
      func_0x0c070790();
    }
    *param_1 = iVar1;
  }
  else {
    iVar1 = *param_1;
  }
  return iVar1;
}


