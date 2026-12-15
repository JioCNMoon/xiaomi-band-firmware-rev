// FUN_0c6dd528 @ 0xc6dd528  (thumb)

void FUN_0c6dd528(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined2 auStack_1c4 [2];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [348];
  
  func_0x0c596e18(auStack_1c4,0,0x4c);
  func_0x0c596e18(&uStack_200,0,0x3c);
  if (param_3 == (undefined4 *)0x0) {
    uStack_204 = 0xffffffff;
    FUN_0ca4ef40(6,0,0x2cc70c38,0x2cc6f468,0x2cdd3028,0xffffffff);
    FUN_0ca4ef40(6,0,0x2cc70c58,0x2cc6f468,0x2cdd3028,0,0,0);
    uVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uStack_1f8 = param_3[8];
    uStack_204 = *param_3;
    uStack_1fc = param_3[7];
    uStack_1f4 = CONCAT22(uStack_1f4._2_2_,(short)param_3[6]);
    uStack_200 = CONCAT31(uStack_200._1_3_,1);
    func_0x0c595e30(&uStack_1f0,param_3 + 1,param_3[6] << 2);
    uStack_1d4 = param_3[10];
    uStack_1dc = CONCAT31(uStack_1dc._1_3_,1);
    uStack_1d0 = param_3[0xb];
    uStack_1cc = param_3[0xc];
    uStack_1d8 = param_3[9];
    uStack_1c8 = CONCAT13(uStack_1c8._3_1_,*(undefined3 *)(param_3 + 0xd));
    FUN_0ca4ef40(6,0,0x2cc70c38,0x2cc6f468,0x2cdd3028,uStack_204);
    FUN_0ca4ef40(6,0,0x2cc70c58,0x2cc6f468,0x2cdd3028,param_3[7],param_3[6],param_3[8]);
    uVar3 = param_3[9];
    uVar2 = param_3[10];
    uVar4 = param_3[0xb];
    uVar1 = param_3[0xc];
  }
  FUN_0ca4ef40(6,0,0x2cc70c8c,0x2cc6f468,0x2cdd3028,uVar3,uVar2,uVar4,uVar1);
  uStack_1c0 = uStack_204;
  uStack_1bc = uStack_200;
  uStack_1b8 = uStack_1fc;
  uStack_1b4 = uStack_1f8;
  uStack_1b0 = uStack_1f4;
  uStack_1ac = uStack_1f0;
  uStack_1a8 = uStack_1ec;
  uStack_1a4 = uStack_1e8;
  uStack_1a0 = uStack_1e4;
  uStack_19c = uStack_1e0;
  uStack_198 = uStack_1dc;
  uStack_194 = uStack_1d8;
  uStack_190 = uStack_1d4;
  uStack_18c = uStack_1d0;
  uStack_188 = uStack_1cc;
  uStack_184 = uStack_1c8;
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = 0x71205;
  auStack_1c4[0] = 0x10;
  func_0x0c595e30(auStack_170,auStack_1c4,0x4c);
  FUN_0c8ee6ac(auStack_178,0);
  return;
}


