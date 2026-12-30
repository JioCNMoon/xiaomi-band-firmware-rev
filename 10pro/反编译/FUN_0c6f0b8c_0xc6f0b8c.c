// FUN_0c6f0b8c @ 0xc6f0b8c  (thumb)

undefined4 FUN_0c6f0b8c(undefined4 param_1,int param_2,int *param_3)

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
  int iStack_20;
  undefined4 uStack_1c;
  
  FUN_0c6f4180(auStack_60,auStack_80);
  FUN_0c6f2f28(auStack_60,0x40,param_2);
  *param_3 = 0x80;
  uVar1 = func_0x0c4c85b0(param_1);
  FUN_0c6f2e9e(param_1,uVar1,auStack_c0);
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  FUN_0c6ed1dc(auStack_c0,auStack_80,&uStack_e0);
  FUN_0c6f2f28(&uStack_e0,0x20,auStack_124);
  uStack_e4 = 0;
  FUN_0c6f2da4(0x2cd8a608,0x2cd89440,0x2cd89424,0x2cd8aae4,0x338,auStack_124);
  FUN_0c6f2da4(0x2cd8a634,0x2cd89440,0x2cd89424,0x2cd8aae4,0x33a,0x201377a8);
  uStack_1a4 = 0;
  func_0x0c4c8980(&uStack_1a0,0,0x7c);
  uStack_1a4 = uStack_e0;
  uStack_1a0 = uStack_dc;
  uStack_19c = uStack_d8;
  uStack_198 = uStack_d4;
  uStack_194 = uStack_d0;
  uStack_190 = uStack_cc;
  uStack_18c = uStack_c8;
  uStack_188 = uStack_c4;
  uVar1 = func_0x0c4c85b0(0x201377a8);
  func_0x0c4c8db0(auStack_184,0x201377a8,uVar1);
  iVar2 = func_0x0c4c85b0(0x201377a8);
  FUN_0c6f49c4(&uStack_1a4,&uStack_1a4,iVar2 + 0x20,0,auStack_1c4);
  FUN_0c6f2f28(auStack_1c4,0x20,auStack_208);
  uStack_1c8 = 0;
  FUN_0c6f2da4(0x2cd8a664,0x2cd89440,0x2cd89424,0x2cd8aae4,0x347,auStack_208);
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
  iStack_20 = FUN_0c6f4a96(&uStack_238,&iStack_23c);
  if (iStack_20 == 0) {
    *(undefined1 *)((int)&uStack_238 + iStack_23c) = 0;
    FUN_0c6f2da4(0x2cd896a0,0x2cd89440,0x2cd89424,0x2cd8aae4,0x355,&uStack_238);
    func_0x0c4c7f10(0x20138920,&uStack_238);
    iStack_260 = 0x20;
    uVar1 = func_0x0c4c85b0(&uStack_238);
    uVar1 = FUN_0c6f3e4c(&uStack_238,uVar1,auStack_25c,&iStack_260,&uStack_218,0x10,auStack_1c4,0x20
                        );
    iStack_20 = uVar1;
    FUN_0c6f2da4(0x2cd8a698,0x2cd89440,0x2cd89424,0x2cd8aae4,0x360,uVar1);
    *(undefined1 *)(*param_3 + param_2) = 0x2c;
    *param_3 = *param_3 + 1;
    FUN_0c6f2f28(auStack_25c,iStack_260,param_2 + *param_3);
    *param_3 = *param_3 + iStack_260 * 2;
    *(undefined1 *)(*param_3 + param_2) = 0x2c;
    *param_3 = *param_3 + 1;
    uStack_1c = 0;
    if (cRam20137750 == '\x01') {
      uStack_1c = 0x2cd896f0;
    }
    else if (cRam20137750 == '\0') {
      uStack_1c = 0x2cd896f4;
    }
    else {
      FUN_0c6f2da4(0x2cd896f8,0x2cd89464,0x2cd89424,0x2cd8aae4,0x370,uVar1);
    }
    iVar2 = *param_3;
    uVar1 = func_0x0c4c85b0(uStack_1c);
    func_0x0c4c8db0(param_2 + iVar2,uStack_1c,uVar1);
    iVar3 = *param_3;
    iVar2 = func_0x0c4c85b0(uStack_1c);
    *param_3 = iVar3 + iVar2;
  }
  else {
    FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aae4,0x351,5);
    uRam20137764 = 2;
    uRam20137765 = 5;
    (*pcRam20137760)(0x20137764);
    iStack_20 = 99;
  }
  return iStack_20;
}


