//  @ 0xc41e0ec  (thumb)

int FUN_0c41e0ec(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*param_1 == 0x5aa521e0) {
    uVar2 = (uint)(param_1[1] << 4) >> 8;
    iVar1 = func_0x0c07112c(uVar2);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c74aaef,0x2c69dc67,0x2c76b2b8);
      return 0;
    }
    uVar2 = func_0x0c1e07ce(param_1 + 2,param_2 + -8,iVar1,uVar2,*(byte *)(param_1 + 1) & 0xf);
    if (uVar2 == (uint)(param_1[1] << 4) >> 8) {
      return iVar1;
    }
    func_0x0c06b0e8(3,0x2c76a77d,0x2c69dc67,0x2c76b2b8);
    func_0x0c070790(iVar1);
  }
  else {
    func_0x0c06b0e8(3,0x2c76a74c,0x2c69dc67,0x2c76b2b8,*param_1);
  }
  return 0;
}


