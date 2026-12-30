// FUN_0c4b04e6 @ 0xc4b04e6  (thumb)

uint FUN_0c4b04e6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    iVar1 = FUN_0c064b8a(0x2c7ad2de,0x226,0x2c7ad00e);
  }
  if ((*(byte *)(iVar1 * 0xc + 0x2c7ad3c6) < 0xa7) && (iVar1 = func_0x0c434c00(), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 * 0xc + 0x2c7ad3c0) + 0x30) & 1;
  }
  return uVar2;
}


