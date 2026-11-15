//  @ 0xc2352c0  (thumb)

int * FUN_0c2352c0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    if (param_1 == (int *)0x0) {
      param_1 = (int *)func_0x0c071170(0xc);
      if (param_1 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c6428b0,0x2c6b1b91,0x2c6a449b);
        return (int *)0x0;
      }
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0x58;
    }
    else {
      for (iVar2 = param_1[1]; iVar2 != 0; iVar2 = *(int *)(iVar2 + *param_1 + 4)) {
        func_0x0c3dcb1c(iVar2);
      }
      func_0x0c1d84c4(param_1);
    }
    for (iVar2 = param_2[1]; iVar2 != 0; iVar2 = *(int *)(iVar2 + *param_2 + 4)) {
      iVar1 = func_0x0c1d7e94(param_1);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6a39a3,0x2c6b1b91,0x2c6a449b);
        return (int *)0x0;
      }
      func_0x0c066740(iVar1,0x58);
      func_0x0c3dcb98(iVar1,iVar2);
    }
  }
  return param_1;
}


