// FUN_0cb361b8 @ 0xcb361b8  (thumb)

undefined4
FUN_0cb361b8(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 param_6
            ,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  byte abStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [32];
  int aiStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  aiStack_44[0] = iRam2ce99094;
  aiStack_44[1] = uRam2ce99098;
  aiStack_44[2] = uRam2ce9909c;
  aiStack_44[3] = uRam2ce990a0;
  uStack_34 = uRam2ce990a4;
  uStack_30 = uRam2ce990a8;
  uStack_2c = uRam2ce990ac;
  uStack_28 = uRam2ce990b0;
  uStack_24 = uRam2ce990b4;
  if (param_2 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99034,0x90,0x2cd1b494);
    uVar1 = 99;
  }
  else if (param_5 < 1) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99034,0x91,0x2cd1b4a4);
    uVar1 = 99;
  }
  else if ((int)param_4 < 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99034,0x92,0x2cd1b4b0);
    uVar1 = 99;
  }
  else {
    FUN_0cb2a138(0x2cd1b4c4,0x2cbbff2c,0x2cd1b3b4,0x2ce99034,0x95,param_2);
    func_0x0cbbb510(auStack_64,0,0x20);
    func_0x0cbbb510(auStack_64,0,0x20);
    func_0x0cbbb388(auStack_64,param_1,param_2);
    uStack_6c = 0;
    uStack_68 = 0;
    for (iVar2 = 7; -1 < iVar2; iVar2 = iVar2 + -1) {
      *(char *)((int)&uStack_6c + iVar2) = (char)param_3;
      param_3 = param_3 >> 8 | param_4 << 0x18;
      param_4 = param_4 >> 8;
    }
    abStack_80[0] = 0;
    abStack_80[1] = 0;
    abStack_80[2] = 0;
    abStack_80[3] = 0;
    abStack_80[4] = 0;
    abStack_80[5] = 0;
    abStack_80[6] = 0;
    abStack_80[7] = 0;
    abStack_80[8] = 0;
    abStack_80[9] = 0;
    abStack_80[10] = 0;
    abStack_80[0xb] = 0;
    abStack_80[0xc] = 0;
    abStack_80[0xd] = 0;
    abStack_80[0xe] = 0;
    abStack_80[0xf] = 0;
    uStack_70 = 0;
    FUN_0cb35d50(&uStack_6c,8,auStack_64,param_2,abStack_80);
    uVar3 = uStack_70 >> 0x18 & 0xf;
    uVar3 = (abStack_80[uVar3] & 0x7f) << 0x18 | (uint)abStack_80[uVar3 + 1] << 0x10 |
            (uint)abStack_80[uVar3 + 2] << 8 | (uint)abStack_80[uVar3 + 3];
    if (param_5 < 10) {
      if (param_5 < 3) {
        param_5 = 3;
      }
    }
    else {
      param_5 = 9;
    }
    iVar2 = aiStack_44[param_5];
    *param_7 = param_5;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    FUN_0ca46938(&uStack_8c,10,0x2cd1b4ec,param_5);
    FUN_0ca468b8(param_6,&uStack_8c,uVar3 - iVar2 * ((int)uVar3 / iVar2));
    uVar1 = 0;
  }
  return uVar1;
}


