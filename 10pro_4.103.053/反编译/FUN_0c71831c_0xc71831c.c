// FUN_0c71831c @ 0xc71831c  (thumb)

void FUN_0c71831c(undefined4 param_1)

{
  int iVar1;
  undefined2 uStack_1b4;
  undefined4 uStack_1b2;
  undefined4 uStack_1ae;
  undefined4 uStack_1aa;
  undefined4 uStack_1a6;
  undefined4 uStack_1a2;
  undefined1 auStack_19c [16];
  undefined4 *puStack_18c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined2 *puStack_164;
  
  FUN_0ca4ef40(6,0,0x2cc7d6f4,0x2cc452d0,0x2cdd6b48,param_1);
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = 0x160614;
  uStack_170 = 5;
  iVar1 = FUN_0c7187ac(param_1,auStack_19c);
  if (iVar1 == 0) {
    uStack_1b4 = 0x14;
    uStack_1b2 = *puStack_18c;
    uStack_1ae = puStack_18c[1];
    uStack_1aa = puStack_18c[2];
    uStack_1a6 = puStack_18c[3];
    uStack_1a2 = puStack_18c[4];
    puStack_164 = &uStack_1b4;
    uStack_168 = param_1;
    FUN_0c8ee6ac(auStack_178,0,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0,0x2cdd6b48,param_1);
  return;
}


