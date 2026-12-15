// FUN_0c924d7c @ 0xc924d7c  (thumb)

undefined4 FUN_0c924d7c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  uint uStack_1a0;
  undefined1 uStack_198;
  undefined2 uStack_197;
  undefined2 uStack_195;
  undefined1 uStack_191;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [88];
  char acStack_128 [260];
  
  if (cRam2011aa74 != '\0') {
    FUN_0ca4ef40(3,0,0x2ccdde94,0x2cbd9d60,0x2ce0acd4);
    return 0xffffffff;
  }
  cRam2011aa74 = 1;
  FUN_0ca4ef40(3,0,0x2ccddebc,0x2cbd9d60,0x2ce0acd4,bRam2011aa75);
  FUN_0ca4ef40(3,0,0x2ccdded8,0x2cbd9d60,0x2ce0acd4,param_3[3]);
  FUN_0ca4ef40(3,0,0x2ccddef4,0x2cbd9d60,0x2ce0acd4,param_3[4]);
  if (*(char *)(*param_3 + 0xd0) == '\0') {
    iVar8 = 0x2cce9cec;
  }
  else {
    iVar8 = *param_3 + 0xd0;
  }
  FUN_0ca4ef40(3,0,0x2ccddf10,0x2cbd9d60,0x2ce0acd4,iVar8);
  FUN_0ca45ebc(*(undefined4 *)(*param_3 + 0x34));
  iVar11 = param_3[3];
  iVar6 = FUN_0ca4ea60(iVar11,0x2ccddf48);
  if (iVar6 == 0) {
    if (1 < bRam2011aa75 - 1) goto LAB_0c924e3a;
    if (bRam2011aa75 != 1) goto LAB_0c924e14;
    uVar9 = 0x2ccdde80;
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccddf2c,0x2cbd9d60,0x2ce0acc4,iVar8);
    bRam2011aa75 = 2;
LAB_0c924e14:
    uVar9 = 0x2ccdde8c;
  }
  FUN_0ca4ef40(3,0,0x2ccddf50,0x2cbd9d60,0x2ce0acc4,uVar9);
  iVar11 = param_3[3];
LAB_0c924e3a:
  func_0x0c596e18(acStack_128,0,0xff);
  FUN_0ca468b8(acStack_128,0x2ccddf70,iVar11,param_3[4],*param_3 + 0xd0);
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  uVar9 = func_0x0c5975d8(acStack_128);
  func_0x0c596e18(auStack_180,0,0x58);
  FUN_0c20031c(auStack_180);
  FUN_0c200a30(auStack_180,acStack_128,uVar9);
  FUN_0c200ae8(&uStack_190,auStack_180);
  func_0x0c596e18(acStack_128,0,0xff);
  uVar9 = FUN_0c8f0d9c();
  FUN_0ca4ef40(3,0,0x2ccddf7c,0x2cbd9d60,0x2ce0acb4,uVar9);
  FUN_0c8f0d74(&uStack_198);
  uVar4 = uStack_195;
  uVar2 = uStack_197;
  uVar1 = uStack_198;
  uVar9 = (**(code **)(iRam200eb21c + 0xa4))(uStack_197);
  FUN_0ca4ef40(3,0,0x2ccddf9c,0x2cbd9d60,0x2ce0acb4,uVar9);
  FUN_0ca4ef40(3,0,0x2ccddfb4,0x2cbd9d60,0x2ce0acb4,uVar2);
  FUN_0ca4ef40(3,0,0x2ccddfd0,0x2cbd9d60,0x2ce0acb4,uVar4);
  uVar9 = FUN_0c8f0db0(uVar1);
  FUN_0ca4ef40(3,0,0x2ccddfe8,0x2cbd9d60,0x2ce0acb4,uVar9);
  iVar8 = FUN_0c8f0d9c();
  FUN_0ca4ef40(3,0,0x2ccde000,0x2cbd9d60,0x2ce0acb4);
  if (iVar8 != 0) {
    uStack_1a0 = 0;
    iVar6 = 0;
    do {
      FUN_0c8f0d88(&uStack_198);
      uVar5 = uStack_195;
      uVar3 = uStack_197;
      uVar1 = uStack_198;
      iVar11 = func_0x0c5975d8(acStack_128);
      if (iVar11 + 10U < 0xff) {
        iVar11 = FUN_0ca468b8(acStack_128 + uStack_1a0,0x2ccde0a8,uVar3,uVar5);
        uStack_1a0 = iVar11 + uStack_1a0 & 0xffff;
        uVar9 = FUN_0c8f0db0(uVar1);
        uVar7 = (**(code **)(iRam200eb21c + 0xa4))(uVar3);
      }
      else {
        uVar9 = FUN_0c8f0db0(uVar1);
        uVar7 = (**(code **)(iRam200eb21c + 0xa4))(uVar3);
      }
      iVar11 = iVar6 + 1;
      FUN_0ca4ef40(3,0,0x2ccde06c,0x2cbd9d60,0x2ce0acb4,iVar6,uVar3,uVar5,uVar9,uVar7);
      iVar6 = iVar11;
    } while (iVar8 != iVar11);
  }
  uVar9 = func_0x0c5975d8(acStack_128);
  FUN_0ca4ef40(3,0,0x2ccde050,0x2cbd9d60,0x2ce0acd4,uVar9);
  if (acStack_128[0] != '\0') {
    iVar8 = func_0x0c5975d8(acStack_128);
    acStack_128[iVar8] = '|';
  }
  func_0x0c596e18(auStack_180,0,0x21);
  puVar13 = auStack_180;
  puVar12 = &uStack_191;
  do {
    puVar12 = puVar12 + 1;
    FUN_0ca468b8(puVar13,0x2cce93bc,*puVar12);
    puVar13 = puVar13 + 2;
  } while ((undefined1 *)((int)&uStack_184 + 3) != puVar12);
  pcVar14 = acStack_128;
  FUN_0ca4ef40(3,0,0x2ccde0b0,0x2cbd9d60,0x2ce0aca4,pcVar14);
  if (bRam2011aa75 == 1) {
    FUN_0ca4ef40(3,0,0x2ccde0c8,0x2cbd9d60,0x2ce0aca4,pcVar14);
    uVar9 = (**(code **)(iRam200eb21c + 0xa4))(uVar2);
    uVar10 = 0;
    uVar7 = 0x2ccde0e4;
  }
  else if (bRam2011aa75 == 2) {
    FUN_0ca4ef40(3,0,0x2ccde15c,0x2cbd9d60,0x2ce0aca4,pcVar14);
    uVar9 = (**(code **)(iRam200eb21c + 0xa4))(uVar2);
    uVar10 = 0xca;
    uVar7 = 0x2ccde174;
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccde1e8,0x2cbd9d60,0x2ce0aca4,pcVar14);
    uVar9 = (**(code **)(iRam200eb21c + 0xa4))(uVar2);
    uVar10 = 2;
    uVar7 = 0x2ccde204;
  }
  FUN_0ca4ef40(1,0,uVar7,uVar10,param_3[3],param_3[4],*param_3 + 0xd0,uVar9,uVar2,uVar4,acStack_128,
               auStack_180);
  FUN_0c9fbad8();
  return 0;
}


