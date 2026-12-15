// FUN_0cb20b88 @ 0xcb20b88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb20b88(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack_268;
  undefined1 auStack_264 [32];
  int iStack_244;
  undefined1 auStack_240 [32];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [64];
  undefined1 uStack_1d0;
  undefined1 auStack_1cc [32];
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [96];
  undefined1 auStack_12c [64];
  undefined1 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [68];
  
  FUN_0cb2bca2(auStack_68,auStack_88);
  FUN_0cb2a8e6(auStack_68,0x40,param_2);
  *param_3 = 0x80;
  uVar1 = func_0x0cbbb1f8(param_1);
  FUN_0cb2a890(param_1,uVar1,auStack_c8);
  func_0x0cbbb510(&uStack_e8,0,0x20);
  FUN_0cb1b7f4(auStack_c8,auStack_88,&uStack_e8);
  FUN_0cb2a8e6(&uStack_e8,0x20,auStack_12c);
  uStack_ec = 0;
  FUN_0cb2a138(0x2cd15058,0x2cbbff2c,0x2cd13724,0x2ce92b14,0x72e,auStack_12c);
  FUN_0cb2a138(0x2cd15084,0x2cbbff2c,0x2cd13724,0x2ce92b14,0x730,0x20149f8c);
  func_0x0cbbb510(&uStack_1ac,0,0x80);
  uStack_1ac = uStack_e8;
  uStack_1a8 = uStack_e4;
  uStack_1a4 = uStack_e0;
  uStack_1a0 = uStack_dc;
  uStack_19c = uStack_d8;
  uStack_198 = uStack_d4;
  uStack_194 = uStack_d0;
  uStack_190 = uStack_cc;
  uVar1 = func_0x0cbbb1f8(0x20149f8c);
  func_0x0cbbb388(auStack_18c,0x20149f8c,uVar1);
  uVar6 = func_0x0cbbb1f8(0x20149f8c);
  FUN_0cb2dfa8(&uStack_1ac,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6 + 0x20,0,auStack_1cc);
  FUN_0cb2a8e6(auStack_1cc,0x20,auStack_210);
  uStack_1d0 = 0;
  FUN_0cb2a138(0x2cd150b4,0x2cbbff2c,0x2cd13724,0x2ce92b14,0x73d,auStack_210);
  uStack_220 = 0;
  uStack_21c = 0;
  uStack_218 = 0;
  uStack_214 = 0;
  func_0x0cbbb510(auStack_240,0,0x20);
  iStack_244 = 0x20;
  iVar2 = FUN_0cb367b8(auStack_240,&iStack_244);
  if (iVar2 == 0) {
    auStack_240[iStack_244] = 0;
    FUN_0cb2a138(0x2cd13768,0x2cbbff2c,0x2cd13724,0x2ce92b14,0x74b,auStack_240);
    func_0x0cbbb0c0(_FUN_0cb20dd0,auStack_240);
    iStack_268 = 0x20;
    uVar1 = func_0x0cbbb1f8(auStack_240);
    uVar1 = FUN_0cb2b860(auStack_240,uVar1,auStack_264,&iStack_268,&uStack_220,0x10,auStack_1cc,0x20
                        );
    uVar5 = uVar1;
    FUN_0cb2a138(0x2cd150e8,0x2cbbff2c,0x2cd13724,0x2ce92b14,0x756,uVar1);
    *(undefined1 *)(param_2 + *param_3) = 0x2c;
    iVar2 = *param_3;
    *param_3 = iVar2 + 1;
    FUN_0cb2a8e6(auStack_264,iStack_268,iVar2 + 1 + param_2);
    iVar2 = *param_3 + iStack_268 * 2;
    *param_3 = iVar2;
    *(undefined1 *)(param_2 + iVar2) = 0x2c;
    *param_3 = *param_3 + 1;
    if (cRam2014a02e == '\x01') {
      uVar5 = 0x2cd73894;
    }
    else if (cRam2014a02e == '\0') {
      uVar5 = 0x2cd141fc;
    }
    else {
      FUN_0cb2a138(0x2cd14200,0x2cd11cc8,0x2cd13724,0x2ce92b14,0x766,uVar5);
      uVar5 = 0;
    }
    iVar2 = *param_3;
    uVar3 = func_0x0cbbb1f8(uVar5);
    func_0x0cbbb388(param_2 + iVar2,uVar5,uVar3);
    iVar4 = *param_3;
    iVar2 = func_0x0cbbb1f8(uVar5);
    *param_3 = iVar4 + iVar2;
  }
  else {
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b14,0x747,5);
    uRam20149fd0 = 2;
    uRam20149fd1 = 5;
    (*pcRam2014a020)();
    uVar1 = 99;
  }
  return uVar1;
}


