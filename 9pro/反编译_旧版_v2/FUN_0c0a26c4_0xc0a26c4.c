// FUN_0c0a26c4 @ 0xc0a26c4  (thumb)

undefined4 FUN_0c0a26c4(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c064ea8(param_1,0x2c65c1cc);
  if (iVar1 != 0) {
    func_0x0c45ee34();
    func_0x0c06b6bc(iVar1,0,2);
    iVar2 = func_0x0c06b5f2(iVar1);
    if (iVar2 == -1) {
      func_0x0c06a1e0(iVar1);
    }
    else {
      func_0x0c06b6bc(iVar1,0);
      *param_3 = iVar2;
      iVar2 = func_0x0c07110c(1,iVar2 + 1);
      *param_2 = iVar2;
      if (iVar2 == 0) {
        func_0x0c06a1e0(iVar1);
        return 0xffffc080;
      }
      iVar2 = func_0x0c069f18(iVar2,1,*param_3,iVar1);
      if (iVar2 == *param_3) {
        func_0x0c06a1e0(iVar1);
        *(undefined1 *)(*param_2 + *param_3) = 0;
        iVar1 = func_0x0c06683a(*param_2,0x2c62a2e8);
        if (iVar1 == 0) {
          return 0;
        }
        *param_3 = *param_3 + 1;
        return 0;
      }
      func_0x0c06a1e0(iVar1);
      func_0x0c0a64c4(*param_2,*param_3);
      func_0x0c070790(*param_2);
    }
  }
  return 0xffffc200;
}


