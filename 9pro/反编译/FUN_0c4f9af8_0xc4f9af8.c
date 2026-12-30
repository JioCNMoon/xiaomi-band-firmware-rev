// FUN_0c4f9af8 @ 0xc4f9af8  (thumb)

undefined4
FUN_0c4f9af8(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 param_6
            ,int *param_7)

{
  undefined4 uVar1;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  byte bStack_91;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int aiStack_54 [10];
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  aiStack_54[0] = iRam2c7c1f84;
  aiStack_54[1] = uRam2c7c1f88;
  aiStack_54[2] = uRam2c7c1f8c;
  aiStack_54[3] = uRam2c7c1f90;
  aiStack_54[4] = uRam2c7c1f94;
  aiStack_54[5] = uRam2c7c1f98;
  aiStack_54[6] = uRam2c7c1f9c;
  aiStack_54[7] = uRam2c7c1fa0;
  aiStack_54[8] = uRam2c7c1fa4;
  if (param_2 == 0) {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fe8,0x90,0x2c7c1f24);
    uVar1 = 99;
  }
  else if (param_5 < 1) {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fe8,0x91,0x2c7c1f34);
    uVar1 = 99;
  }
  else if ((int)param_4 < 0) {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fe8,0x92,0x2c7c1f40);
    uVar1 = 99;
  }
  else {
    iStack_20 = param_2;
    FUN_0c4e4dc0(0x2c7c1f54,0x2c7c1eec,0x2c7c1e02,0x2c7c1fe8,0x95,param_2);
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    func_0x0c4349c0(&uStack_74,0,0x20);
    func_0x0c4349f0(&uStack_74,param_1,iStack_20);
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_18 = param_3;
    uStack_14 = param_4;
    for (iStack_1c = 7; -1 < iStack_1c; iStack_1c = iStack_1c + -1) {
      *(undefined1 *)((int)&uStack_7c + iStack_1c) = (undefined1)uStack_18;
      uStack_18 = uStack_18 >> 8 | uStack_14 << 0x18;
      uStack_14 = uStack_14 >> 8;
    }
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    iStack_24 = 0x14;
    FUN_0c4f9494(&uStack_7c,8,&uStack_74,iStack_20,&uStack_90);
    uStack_28 = (&bStack_91)[iStack_24] & 0xf;
    uStack_2c = (uint)*(byte *)((int)&uStack_90 + uStack_28 + 2) << 8 |
                (*(byte *)((int)&uStack_90 + uStack_28) & 0x7f) << 0x18 |
                (uint)*(byte *)((int)&uStack_90 + uStack_28 + 1) << 0x10 |
                (uint)*(byte *)((int)&uStack_90 + uStack_28 + 3);
    if (9 < param_5) {
      param_5 = 9;
    }
    if (param_5 < 3) {
      param_5 = 3;
    }
    aiStack_54[9] = uStack_2c - ((int)uStack_2c / aiStack_54[param_5]) * aiStack_54[param_5];
    *param_7 = param_5;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    FUN_0c068350(&uStack_9c,10,0x2c7c1f7c,param_5);
    FUN_0c068300(param_6,&uStack_9c,aiStack_54[9]);
    uVar1 = 0;
  }
  return uVar1;
}


