//  @ 0xc26a12c  (thumb)

void FUN_0c26a12c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0x2c6b97d4)) {
    func_0x0c06b0e8(4,0x2c6b7446,0x2c6bf31a,0x2c6b8c0e,param_4);
  }
  else {
    iVar2 = 0;
    do {
      iVar1 = func_0x0c1c073c(param_1,iVar2);
      if (iVar1 != 0) {
        func_0x0c1c2f4a(iVar1,0x4c,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 5);
    if ((param_2 - 1U < 5) && (iVar2 = func_0x0c1c073c(param_1), iVar2 != 0)) {
      func_0x0c1c2f4a(iVar2,0xff,0);
    }
  }
  return;
}


