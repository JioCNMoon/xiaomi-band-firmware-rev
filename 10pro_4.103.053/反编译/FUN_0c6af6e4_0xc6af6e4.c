// FUN_0c6af6e4 @ 0xc6af6e4  (thumb)

void FUN_0c6af6e4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 != 0) {
    func_0x0c5964b8(iVar1,1);
  }
  FUN_0ca4ef40(6,0,0x2cc687c0,0x2cc68e54,0x2cdd0518,param_2);
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x50) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar1 + 0x50) = 0;
    }
    if ((*(int *)(iVar1 + 0x54) != 0) && (param_2 != 0)) {
      FUN_0c81eb1c();
      *(undefined4 *)(iVar1 + 0x54) = 0;
      return;
    }
  }
  return;
}


