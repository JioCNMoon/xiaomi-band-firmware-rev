// FUN_0c7180d0 @ 0xc7180d0  (thumb)

void FUN_0c7180d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_1b4;
  undefined4 uStack_1b2;
  undefined4 uStack_1ae;
  undefined4 uStack_1aa;
  undefined4 uStack_1a6;
  undefined4 uStack_1a2;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  undefined2 uStack_166;
  undefined4 uStack_164;
  undefined2 *puStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  
  uVar2 = param_1;
  FUN_0ca4ef40(6,0,0x2cc7d648,0x2cc452d0,0x2cdd6c54,param_2,param_1);
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 4;
  auStack_178[0] = 0x160214;
  if (param_2 == 0) {
    uStack_166 = 3;
    iVar1 = FUN_0c7187ac(param_1,&uStack_19c);
    if (iVar1 == 0) {
      uStack_154 = uStack_198;
      uStack_158 = 1;
      uStack_1b4 = 0x14;
      uStack_1b2 = *puStack_18c;
      uStack_1ae = puStack_18c[1];
      uStack_1aa = puStack_18c[2];
      uStack_1a6 = puStack_18c[3];
      uStack_1a2 = puStack_18c[4];
      puStack_160 = &uStack_1b4;
      uStack_164 = uStack_19c;
      uStack_15c = uStack_188;
      FUN_0ca4ef40(6,0,0x2cc7d6a4,0x2cc452d0,0x2cdd6c54,uStack_198,uVar2);
      FUN_0ca4ef40(6,0,0x2cc7d6b8,0x2cc452d0,0x2cdd6c54,uStack_164);
      goto LAB_0c718114;
    }
    FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0,0x2cdd6c54,param_1,uVar2);
    param_2 = 2;
  }
  uStack_168 = (undefined1)param_2;
  uStack_166 = 2;
  uStack_164 = param_1;
LAB_0c718114:
  FUN_0c8ee6ac(auStack_178,0);
  return;
}


