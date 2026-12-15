// in_binding_2 @ 0xc7247d8  (thumb)

void in_binding_2(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  if ((param_1 != 0) && (pbVar2 = *(byte **)(param_1 + 0x114), pbVar2 != (byte *)0x0)) {
    if (*(short *)pbVar2 != 0x4e02) {
      uStack_18 = (uint)pbVar2[1];
      uStack_1c = (uint)*pbVar2;
      uStack_20 = 0x2cdd77b8;
      FUN_0ca4ef40(3,0,0x2cc80678,0x2cc805e4);
      return;
    }
    uVar1 = FUN_0c8a60b8();
    FUN_0ca4ef40(6,0,0x2cc809a0,0x2cc805e4,0x2cdd77b8,uVar1);
    func_0x0c596e18(auStack_178,0,0x160);
    uStack_170 = 0x30;
    auStack_178[0] = 0x44e02;
    uStack_168 = FUN_0c8a60b8();
    FUN_0c8ee6ac(auStack_178,0);
    FUN_0ca4ef40(6,0,0x2cc809d8,0x2cc805e4,0x2cdd77b8);
    return;
  }
  uStack_20 = 0x2cdd77b8;
  FUN_0ca4ef40(3,0,0x2cc80650,0x2cc805e4);
  return;
}


