//  @ 0xc3cf9d8  (thumb)

void FUN_0c3cf9d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x50) = 0;
  iVar1 = func_0x0c1d998c(*(undefined4 *)(param_2 + 100),0x1c,param_3,0,param_4);
  if (iVar1 != 0) {
    *(int *)(param_2 + 100) = iVar1;
    func_0x0c1ba740(iVar1,0x2c7513c8,0x1c);
    *(undefined2 *)(param_2 + 0x60) = 7;
  }
  if ((*(short *)(param_2 + 0x68) != 100) &&
     (iVar1 = func_0x0c1d998c(*(undefined4 *)(param_2 + 0x6c),400), iVar1 != 0)) {
    *(int *)(param_2 + 0x6c) = iVar1;
    *(undefined2 *)(param_2 + 0x68) = 100;
  }
  func_0x0c1bba44(param_2,2);
  func_0x0c1bba44(param_2,0x10000);
  func_0x0c1c1158(param_2,0xc4529c3,0x11,0);
  func_0x0c1b916c(param_2,0x1e0);
  return;
}


