// FUN_0c460084 @ 0xc460084  (thumb)

void FUN_0c460084(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x1f) < 0) {
    uVar1 = 4;
    uVar2 = 0x2c74b31f;
  }
  else {
    if ((*(int *)(param_1 + 0x40) != 0) && (*(short *)(param_1 + 0x3c) != 0)) {
      FUN_0c433524(param_1,*(int *)(param_1 + 0x40),param_2);
      return;
    }
    uVar1 = 6;
    uVar2 = 0x2c77f1f3;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c6d86f2,0x2c7915f7);
  return;
}


