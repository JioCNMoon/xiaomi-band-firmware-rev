//  @ 0xc2e0d98  (thumb)

void FUN_0c2e0d98(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iRam200d07c8 == iVar1) {
    iVar1 = 1;
  }
  else if (iRam200d07cc == iVar1) {
    iVar1 = 2;
  }
  else if (iRam200d07d0 == iVar1) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
  }
  if (iRam200d0d24 == iVar1) {
    FUN_0c2dd6f0(0x14,1);
    FUN_0c2dd6ca(0xc);
    func_0x0c06b0e8(6,0x2c6e607f,0x2c6e6851,0x2c6e8348);
  }
  return;
}


