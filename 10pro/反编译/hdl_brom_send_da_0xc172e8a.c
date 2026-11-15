// hdl_brom_send_da @ 0xc172e8a  (FUN_0c3a2658)

uint hdl_brom_send_da(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    iVar1 = func_0x0c124180(0x2ccdafbb,0x226,0x2cccfd8e);
  }
  if ((*(byte *)(iVar1 * 0xc + 0x2ccdb00e) < 0xa7) && (iVar1 = func_0x0c4c8838(), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 * 0xc + 0x2ccdb008) + 0x30) & 1;
  }
  return uVar2;
}


