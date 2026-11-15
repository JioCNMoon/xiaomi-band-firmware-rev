// columnSpan @ 0xc34d42e  (thumb)

int * columnSpan(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  while (iVar2 = param_1[2], iVar2 != param_1[1]) {
    param_1[2] = iVar2 + -0xc;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    func_0x0c4908d4(iVar1,param_1[3] - iVar1,param_1[1],iVar2,param_4);
  }
  return param_1;
}


