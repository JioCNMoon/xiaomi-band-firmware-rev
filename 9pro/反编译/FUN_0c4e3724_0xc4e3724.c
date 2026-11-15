//  @ 0xc4e3724  (thumb)

void FUN_0c4e3724(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_260;
  undefined1 auStack_25c [32];
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [64];
  undefined1 uStack_1c8;
  undefined1 auStack_1c4 [32];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [96];
  undefined1 auStack_124 [64];
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c4e7614(auStack_60,auStack_80);
  func_0x0c4e5884(auStack_60,0x40,param_2);
  *param_3 = 0x80;
  uVar1 = func_0x0c434888(param_1);
  func_0x0c4e57fa(param_1,uVar1,auStack_c0);
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  func_0x0c4df9b0(auStack_c0,auStack_80,&uStack_e0);
  func_0x0c4e5884(&uStack_e0,0x20,auStack_124);
  uStack_e4 = 0;
  func_0x0c4e4dc0(0x2c7bd6f0,0x2c7bc754,0x2c7bc738,0x2c7bdbcc,0x280,auStack_124);
  func_0x0c4e4dc0(0x2c7bd71c,0x2c7bc754,0x2c7bc738,0x2c7bdbcc,0x282,0x200ee9b4);
  uStack_1a4 = 0;
  func_0x0c4349c0(&uStack_1a0,0,0x7c);
  uStack_1a4 = uStack_e0;
  uStack_1a0 = uStack_dc;
  uStack_19c = uStack_d8;
  uStack_198 = uStack_d4;
  uStack_194 = uStack_d0;
  uStack_190 = uStack_cc;
  uStack_18c = uStack_c8;
  uStack_188 = uStack_c4;
  uVar1 = func_0x0c434888(0x200ee9b4);
  func_0x0c4349f0(auStack_184,0x200ee9b4,uVar1);
  iVar2 = func_0x0c434888(0x200ee9b4);
  func_0x0c4f8c28(&uStack_1a4,&uStack_1a4,iVar2 + 0x20,0,auStack_1c4);
  func_0x0c4e5884(auStack_1c4,0x20,auStack_208);
  uStack_1c8 = 0;
  func_0x0c4e4dc0(0x2c7bd74c,0x2c7bc754,0x2c7bc738,0x2c7bdbcc,0x28f,auStack_208);
  uStack_218 = 0;
  uStack_214 = 0;
  uStack_210 = 0;
  uStack_20c = 0;
  uStack_238 = 0;
  uStack_234 = 0;
  uStack_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  uStack_224 = 0;
  uStack_220 = 0;
  uStack_21c = 0;
  iStack_23c = 0x20;
  func_0x0c4f8d22(&uStack_238,&iStack_23c);
  *(undefined1 *)((int)&uStack_238 + iStack_23c) = 0;
  func_0x0c4e4dc0(0x2c7bc9b4,0x2c7bc754,0x2c7bc738,0x2c7bdbcc,0x298,&uStack_238);
  func_0x0c0669b4(0x200efb08,&uStack_238);
  iStack_260 = 0x20;
  uVar1 = func_0x0c434888(&uStack_238);
  uVar1 = func_0x0c4e7090(&uStack_238,uVar1,auStack_25c,&iStack_260,&uStack_218,0x10,auStack_1c4,
                          0x20);
  uStack_20 = uVar1;
  func_0x0c4e4dc0(0x2c7bd780,0x2c7bc754,0x2c7bc738,0x2c7bdbcc,0x2a3,uVar1);
  *(undefined1 *)(*param_3 + param_2) = 0x2c;
  *param_3 = *param_3 + 1;
  func_0x0c4e5884(auStack_25c,iStack_260,param_2 + *param_3);
  *param_3 = *param_3 + iStack_260 * 2;
  *(undefined1 *)(*param_3 + param_2) = 0x2c;
  *param_3 = *param_3 + 1;
  uStack_1c = 0;
  if (cRam200ee95c == '\x01') {
    uStack_1c = 0x2c7bca04;
  }
  else if (cRam200ee95c == '\0') {
    uStack_1c = 0x2c7bca08;
  }
  else {
    func_0x0c4e4dc0(0x2c7bca0c,0x2c7bc778,0x2c7bc738,0x2c7bdbcc,0x2b3,uVar1);
  }
  iVar2 = *param_3;
  uVar1 = func_0x0c434888(uStack_1c);
  func_0x0c4349f0(param_2 + iVar2,uStack_1c,uVar1);
  iVar3 = *param_3;
  iVar2 = func_0x0c434888(uStack_1c);
  *param_3 = iVar3 + iVar2;
  return;
}


