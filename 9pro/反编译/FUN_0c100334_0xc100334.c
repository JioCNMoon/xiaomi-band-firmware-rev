//  @ 0xc100334  (thumb)

void FUN_0c100334(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 2) {
LAB_0c10038e:
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a0ec(iVar1 + 0x1ac,0x2c64bb12,param_2);
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar1 + 0x1ac);
    if (param_3 != 0) {
      iVar1 = 2;
      goto LAB_0c1003ae;
    }
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a0ec(iVar1 + 0x1ac,0x2c64bb12,0x2c62929c);
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar1 + 0x1ac);
  }
  else {
    if ((param_3 != 0) || (*param_2 != '@')) {
      if (iVar1 == 0) {
        return;
      }
      if (iVar1 == 1) {
        iVar1 = func_0x0c06f4ac();
        func_0x0c06a0ec(iVar1 + 0x1ac,0x2c64bb12,0x2c64b452);
        iVar1 = func_0x0c06f4ac();
        func_0x0c06a2d0(iVar1 + 0x1ac);
      }
      goto LAB_0c10038e;
    }
    iVar1 = func_0x0c434c78(param_2,0x2c64b449,0x40,iVar1,param_4);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
    iVar1 = func_0x0c434c78(param_2,0x2c64b44e);
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = 1;
LAB_0c1003ae:
  *param_1 = iVar1;
  return;
}


