// FUN_0c70d784 @ 0xc70d784  (thumb)

void FUN_0c70d784(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000108;
  undefined4 auStack_1a8 [2];
  undefined2 uStack_1a0;
  undefined1 uStack_19c;
  undefined1 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_178;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  byte *pbStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined1 auStack_18 [4];
  
  uStack_28 = 0x2cdd5cb0;
  FUN_0ca4ef40(6,0,0x2cc79f08,0x2cc7b4b4);
  pbVar3 = *(byte **)(param_1 + 0x114);
  uStack_20 = (uint)pbVar3[1];
  uStack_24 = (uint)*pbVar3;
  uStack_28 = 0x2cdd5cb0;
  FUN_0ca4ef40(6,0,0x2cc79f28,0x2cc7b4b4);
  if (*pbVar3 == 7) {
    if (pbVar3[1] == 0xe) {
      bVar1 = pbVar3[0xc];
      uStack_28 = 0x2cdd5cb0;
      uStack_24 = (uint)bVar1;
      FUN_0ca4ef40(3,0,0x2cc79f98,0x2cc7b4b4);
      if (iRam2010a11c != 0) {
        (**(code **)(iRam2010a11c + 0xc))((uint)bVar1);
        uStack_178 = 0x2cdd5c9c;
        FUN_0ca4ef40(6,0,0x2cc79ee4,0x2cc7b4b4);
        uRam2010a118 = 0;
        func_0x0c596e18(auStack_170,0,0x160);
        auStack_170[0] = 0x90207;
        uStack_168 = 2;
        FUN_0c8ee6ac(auStack_170,0,0);
        return;
      }
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc79f50,0x18d,0);
  }
  uVar2 = 0;
  uVar4 = 0xc70d80b;
  FUN_0ca3dfe4(0x2cc79f50,0x18e);
  uStack_30 = 0x2cdd5cb0;
  uStack_40 = in_stack_00000108;
  uStack_44 = 0x2cdd5cb0;
  pbStack_48 = pbVar3;
  uStack_3c = uVar4;
  uStack_38 = uVar2;
  pbStack_34 = pbVar3;
  puStack_2c = auStack_18;
  func_0x0c596e18(auStack_1a8,0,0x160);
  auStack_1a8[0] = 0x90d07;
  uStack_1a0 = 0xc;
  uStack_194 = 1;
  uStack_19c = 1;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  FUN_0c8ee6ac(auStack_1a8,0,0);
  return;
}


