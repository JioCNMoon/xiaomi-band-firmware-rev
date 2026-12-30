// FUN_0c341d24 @ 0xc341d24  (thumb)

int FUN_0c341d24(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (iRam200d5620 == 0) {
    iVar1 = -5;
  }
  else {
    iVar1 = FUN_0c071170(0xc);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fe152);
      }
      iVar1 = -4;
    }
    else {
      func_0x0c4349c0(iVar1,0,0xc);
      *(undefined4 *)(*param_1 + 8) = param_2;
      *(int **)*param_1 = param_1;
      iVar1 = (**(code **)(iRam200d5620 + 0xc))(0,0,0,0x200ad798,*param_1);
      if (iVar1 != 0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c6fe18a,iVar1);
        }
        FUN_0c070790(*param_1);
        *param_1 = 0;
      }
    }
  }
  return iVar1;
}


