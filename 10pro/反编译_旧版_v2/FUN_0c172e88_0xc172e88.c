// FUN_0c172e88 @ 0xc172e88  (FUN_0c3a2658)

uint FUN_0c172e88(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (3 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    uVar1 = func_0x0c124180(0x2ccdafbb,0x226,0x2cccfd8e);
  }
  if ((*(byte *)(uVar1 * 0xc + 0x2ccdb00e) < 0xa7) && (iVar2 = func_0x0c4c8838(), iVar2 != 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 * 0xc + 0x2ccdb008) + 0x30) & 1;
  }
  return uVar1;
}


