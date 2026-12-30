// FUN_0c19ff04 @ 0xc19ff04  (thumb)

void FUN_0c19ff04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (int)sRam200be420;
  if (iVar1 == -1) {
    FUN_0c06b0e8(6,0x2c67659d,0x2c6764e7,0x200be404,param_4);
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else if ((cRam200be41d == -1) && (cRam200be422 == '\0')) {
    FUN_0c06b0e8(6,0x2c6765ab,0x2c6764e7,0,param_4);
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x20) = iVar1;
    FUN_0c06b0e8(6,0x2c6765ba,0x2c6764e7,iVar1,param_4);
  }
  return;
}


