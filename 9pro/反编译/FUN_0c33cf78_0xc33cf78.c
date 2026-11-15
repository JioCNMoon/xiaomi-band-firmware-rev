//  @ 0xc33cf78  (thumb)

void FUN_0c33cf78(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6f9ed1,0x2c6fd043);
    }
  }
  else if (iRam200d5478 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6f9ef9);
    }
  }
  else {
    (**(code **)(iRam200d5478 + 0x14))();
  }
  return;
}


