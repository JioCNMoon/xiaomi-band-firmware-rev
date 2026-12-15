// FUN_0c872790 @ 0xc872790  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c872790(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,ushort param_7,ushort param_8,code *param_9,
                 undefined4 param_10,char param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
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
  undefined4 uStack_1c4;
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
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  char cStack_120;
  uint uStack_114;
  uint uStack_110;
  undefined4 uStack_ec;
  undefined1 uStack_d4;
  int aiStack_90 [5];
  undefined4 uStack_7c;
  code *pcStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  if (param_1 == 0) {
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(3,0,0x2ccc134c,&stack0xffffffdc);
    }
    return;
  }
  if (param_6 == '\x03') {
    iVar1 = func_0x0c596660(0xac);
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccc1368,0x2cc4b99c,0x2cdf9f6c,param_6);
    iVar1 = func_0x0c596660(0xac);
  }
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1394,0x2cc4b99c,0x2cdf9f6c);
    if (param_11 == '\x02') {
      iVar1 = FUN_0c8fcb18(2,param_9,0);
      if (iVar1 != 0) {
        FUN_0c8fcaf8();
        FUN_0c8fca8c(iVar1);
      }
    }
    else {
      iVar1 = FUN_0c8fcb18(1,param_9,0);
      if (iVar1 != 0) {
        FUN_0c8fcaf8();
        FUN_0c8fca8c(iVar1);
      }
    }
    func_0x0c595d30(aiStack_90);
    aiStack_90[1] = 0xc871cbd;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_7c = 0xc871cc9;
    pcStack_74 = param_9;
    aiStack_90[0] = param_1;
    FUN_0c870b80();
    if (param_9 != (code *)0x0) {
      (*param_9)(aiStack_90);
    }
    return;
  }
  func_0x0c595e00(iVar1,0,0xac);
  func_0x0c595e00(auStack_140,0,0x118);
  uStack_12c = param_5;
  cStack_120 = param_6;
  uStack_ec = param_10;
  uStack_d4 = 0;
  uStack_138 = param_2;
  uStack_134 = param_3;
  uStack_130 = param_4;
  uStack_114 = (uint)param_7;
  uStack_110 = (uint)param_8;
  FUN_0c871764(param_1,auStack_140,iVar1,param_9,param_11,0);
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c8716e4(auStack_140,iVar1);
    FUN_0c871690(&uStack_200,(uint)param_7);
    uStack_1e0 = uStack_200;
    uStack_1dc = uStack_1fc;
    uStack_1d8 = uStack_1f8;
    uStack_1d4 = uStack_1f4;
    uStack_1d0 = uStack_1f0;
    uStack_1cc = uStack_1ec;
    uStack_1c8 = uStack_1e8;
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_200;
    uStack_1bc = uStack_1fc;
    uStack_1b8 = uStack_1f8;
    uStack_1b4 = uStack_1f4;
    uStack_1b0 = uStack_1f0;
    uStack_1ac = uStack_1ec;
    uStack_1a8 = uStack_1e8;
    uStack_1a4 = uStack_1e4;
    uStack_1a0 = uStack_200;
    uStack_19c = uStack_1fc;
    uStack_198 = uStack_1f8;
    uStack_194 = uStack_1f4;
    uStack_190 = uStack_1f0;
    uStack_18c = uStack_1ec;
    uStack_188 = uStack_1e8;
    uStack_184 = uStack_1e4;
    uStack_180 = uStack_200;
    uStack_17c = uStack_1fc;
    uStack_178 = uStack_1f8;
    uStack_174 = uStack_1f4;
    uStack_170 = uStack_1f0;
    uStack_16c = uStack_1ec;
    uStack_168 = uStack_1e8;
    uStack_164 = uStack_1e4;
    uStack_150 = uStack_1f0;
    uStack_14c = uStack_1ec;
    uStack_148 = uStack_1e8;
    uStack_144 = uStack_1e4;
    iVar2 = FUN_0c8717ec(param_1,auStack_140,iVar1,1,&uStack_1e0,&UNK_0c872995,param_12);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0c871a70(param_1,iVar1,param_9,auStack_140,param_11);
  return;
}


