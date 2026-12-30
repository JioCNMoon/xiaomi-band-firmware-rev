// FUN_0c4b04e4 @ 0xc4b04e4  (thumb)

uint FUN_0c4b04e4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (3 < param_1) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    uVar1 = FUN_0c064b8a(0x2c7ad2de,0x226,0x2c7ad00e);
  }
  if ((*(byte *)(uVar1 * 0xc + 0x2c7ad3c6) < 0xa7) && (iVar2 = func_0x0c434c00(), iVar2 != 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 * 0xc + 0x2c7ad3c0) + 0x30) & 1;
  }
  return uVar1;
}


