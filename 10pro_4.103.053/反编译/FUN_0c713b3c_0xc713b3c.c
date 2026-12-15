// FUN_0c713b3c @ 0xc713b3c  (thumb)

void FUN_0c713b3c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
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
  char cStack_168;
  undefined2 uStack_166;
  undefined4 uStack_164;
  undefined2 *puStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_2 == 1) {
    uStack_28 = *param_3;
    iStack_2c = 0x2010a390;
    uStack_30 = 0x2cdd66bc;
    FUN_0ca4ef40(6,0,0x2cc7bbf8,0x2cc452d0);
    uRam2010a3d8 = *param_3;
    return;
  }
  if (1 < param_2) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 != (undefined4 *)0x0) {
      iStack_2c = *param_3;
      uStack_30 = 0x2cdd66bc;
      FUN_0ca4ef40(6,0,0x2cc7bbd8,0x2cc452d0);
      return;
    }
    uStack_30 = 0x2cdd66bc;
    FUN_0ca4ef40(3,0,0x2cc7bbc8,0x2cc452d0);
    return;
  }
  if (param_2 == -100) {
    uStack_30 = 0x2cdd66bc;
    iStack_2c = param_2;
    FUN_0ca4ef40(3,0,0x2cc7bb84,0x2cc452d0);
    cVar4 = '\x01';
    uRam2010a3d0 = 0;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    uStack_30 = 0x2cdd66bc;
    uRam2010a3d0 = 0;
    iStack_2c = param_1;
    FUN_0ca4ef40(6,0,0x2cc7bc24,0x2cc452d0);
    if ((iRam2010a380 != 0) && (FUN_0ca2a488(), iRam2010a380 != 0)) {
      iRam2010a380 = param_2;
      FUN_0ca57f88();
    }
    iRam2010a380 = FUN_0ca4e878(param_1);
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca6c144(1,0x2010a368,0xc7139a1,0x2010a380);
    uVar1 = FUN_0c7171f0(param_3);
    FUN_0c8fcca4(1);
    uVar2 = FUN_0c71721c(uVar1,param_3);
    FUN_0c8fcca4(0);
    if (uVar2 == 0) {
      FUN_0c7180d0(*param_3,0);
      uVar1 = *param_3;
      uStack_20 = uVar2;
      uStack_1c = uVar2;
      iVar3 = FUN_0c712f00(0,&uStack_20);
      if (iVar3 != 0) {
        iVar3 = FUN_0c901054();
        uStack_20 = iVar3 + 0x60;
      }
      uStack_1c = uStack_1c & 0xffffff00;
      FUN_0c712f94(uVar1,&uStack_20);
      if (pcRam2010a388 == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c713c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2010a388)(*param_3,0);
      return;
    }
    cVar4 = '\0';
  }
  uVar1 = 0x2010a390;
  FUN_0ca4ef40(6,0,0x2cc7d648,0x2cc452d0,0x2cdd6c54,cVar4,0x2010a390);
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 4;
  auStack_178[0] = 0x160214;
  if (cVar4 == '\0') {
    uStack_166 = 3;
    iVar3 = FUN_0c7187ac(0x2010a390,&uStack_19c);
    if (iVar3 == 0) {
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
      FUN_0ca4ef40(6,0,0x2cc7d6a4,0x2cc452d0,0x2cdd6c54,uStack_198,uVar1);
      FUN_0ca4ef40(6,0,0x2cc7d6b8,0x2cc452d0,0x2cdd6c54,uStack_164);
      goto LAB_0c718114;
    }
    FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0,0x2cdd6c54,0x2010a390,uVar1);
    cVar4 = '\x02';
  }
  cStack_168 = cVar4;
  uStack_164 = 0x2010a390;
  uStack_166 = 2;
LAB_0c718114:
  FUN_0c8ee6ac(auStack_178,0);
  return;
}


