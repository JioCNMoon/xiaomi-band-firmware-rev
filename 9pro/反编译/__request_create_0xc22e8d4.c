// __request_create @ 0xc22e8d4  (thumb)

void __request_create(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    for (iVar1 = param_1[1]; iVar1 != 0; iVar1 = *(int *)(iVar1 + *param_1 + 4)) {
      func_0x0c3dcb1c(iVar1);
    }
    func_0x0c1d84c4(param_1);
    func_0x0c1d8498(param_1);
  }
  return;
}


