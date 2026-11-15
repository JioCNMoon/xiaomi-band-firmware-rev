//  @ 0xc33e6c8  (thumb)

int FUN_0c33e6c8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fb391);
  }
  if (iRam200d5594 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb3ce);
    }
    iVar1 = -5;
  }
  else if (param_1 == (undefined4 *)0x0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb3ee);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(iRam200d5594 + 0xc))(*(undefined1 *)(param_1 + 1));
    if (iVar1 != 0) {
      iVar2 = func_0x0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c6fb40e,iVar1);
      }
      puVar3 = (undefined4 *)*param_1;
      func_0x0c070790(param_1);
      *puVar3 = 0;
    }
  }
  return iVar1;
}


