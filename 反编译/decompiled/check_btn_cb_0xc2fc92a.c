/* check_btn_cb @ 0xc2fc92a */

int check_btn_cb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c2e93f4(param_2,&stack0x00000004);
    iVar1 = func_0x0c7591ac();
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042f8(3);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c2fc974,uRam0c2fc970,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}

