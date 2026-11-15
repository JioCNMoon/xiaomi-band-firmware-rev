// FUN_0c252b58 @ 0xc252b58  (thumb)

void FUN_0c252b58(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint auStack_1c [4];
  
  func_0x0c06b0e8(6,0x2c6ae9a6,0x2c6ae2ae,0x2c6afd90);
  if (*param_1 == '\x01') {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x18) + 4);
    if (bVar1 == 4) {
      uVar2 = 0x2c6ae9b9;
    }
    else {
      if (bVar1 != 5) {
        return;
      }
      uVar2 = 0x2c6ae9f0;
    }
    func_0x0c06b0e8(6,uVar2,0x2c6ae2ae,0x2c6afd90);
    auStack_1c[1] = 0;
    auStack_1c[2] = 0;
    auStack_1c[0] = (uint)bVar1;
    func_0x0c3ddc68(auStack_1c);
    func_0x0c06b0e8(6,0x2c6ae9d6,0x2c6ae2ae,0x2c6afd90);
  }
  else {
    func_0x0c06b0e8(6,0x2c69264e,0x2c6ae2ae,0x2c6afd90,*param_1);
  }
  return;
}


