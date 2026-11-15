//  @ 0xc33e5e8  (thumb)

int FUN_0c33e5e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fb2d1);
  }
  if (iRam200d5594 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb30e);
    }
    iVar1 = -5;
  }
  else {
    iVar1 = func_0x0c071170(0xc);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fb32d);
      }
      iVar1 = -4;
    }
    else {
      func_0x0c4349c0(iVar1,0,0xc);
      *(undefined4 *)(*param_1 + 8) = param_4;
      *(int **)*param_1 = param_1;
      iVar1 = (**(code **)(iRam200d5594 + 8))(0,0,0,param_2,param_3,0x200ad1b8,*param_1);
      if (iVar1 != 0) {
        iVar2 = func_0x0c3413d0(3);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c6fb366,iVar1);
        }
        func_0x0c070790(*param_1);
        *param_1 = 0;
      }
    }
  }
  return iVar1;
}


