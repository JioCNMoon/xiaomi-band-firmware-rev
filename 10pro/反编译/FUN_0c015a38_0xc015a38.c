// FUN_0c015a38 @ 0xc015a38  (thumb)

void FUN_0c015a38(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [36];
  
  FUN_0c002550(auStack_e0,0,0x60);
  FUN_0c002550(auStack_1e0,0,0x20);
  FUN_0c002550(auStack_1c0,0,0x20);
  FUN_0c002550(auStack_1a0,0,0x20);
  FUN_0c002550(auStack_180,0,0x20);
  FUN_0c002550(auStack_160,0,0x20);
  FUN_0c002550(auStack_140,0,0x20);
  FUN_0c002550(auStack_80,0,0x60);
  FUN_0c002550(auStack_120,0,0x20);
  uStack_100 = 0x3f800000;
  uStack_fc = 0x3f800000;
  uStack_f8 = 0x3f800000;
  uStack_f4 = 0x3f800000;
  uStack_f0 = 0x3f800000;
  uStack_ec = 0x3f800000;
  uStack_e8 = 0x3f800000;
  uStack_e4 = 0x3f800000;
  FUN_0c016048(param_1,*param_2,auStack_e0,1,*(undefined1 *)(param_2 + 0x14),0x18);
  if (param_3 != 0) {
    FUN_0c01615c(auStack_e0,param_2[2],auStack_e0,1,0x18,1,0x18,2);
  }
  func_0x0c02958c(auStack_1e0,auStack_e0,0x20);
  func_0x0c02958c(auStack_1c0,auStack_c0,0x20);
  func_0x0c02958c(auStack_1a0,auStack_a0,0x20);
  puVar1 = param_2 + 4;
  FUN_0c016048(puVar1,param_2[1],auStack_80,1,8,0x18);
  FUN_0c01615c(auStack_80,param_2[3],auStack_80,1,0x18,1,0x18,2);
  func_0x0c02958c(auStack_180,auStack_80,0x20);
  func_0x0c02958c(auStack_160,auStack_60,0x20);
  func_0x0c02958c(auStack_140,auStack_40,0x20);
  FUN_0c01615c(auStack_1e0,auStack_180,auStack_1e0,1,8,1,8,2);
  FUN_0c01615c(auStack_1c0,auStack_160,auStack_1c0,1,8,1,8,2);
  FUN_0c015888(auStack_1e0,1,8,2);
  FUN_0c015888(auStack_1c0,1,8,2);
  FUN_0c01615c(auStack_1c0,auStack_140,auStack_1c0,1,8,1,8,0);
  FUN_0c01615c(auStack_1a0,auStack_1c0,auStack_1a0,1,8,1,8,2);
  FUN_0c015888(auStack_1a0,1,8,0);
  FUN_0c01615c(auStack_1e0,puVar1,auStack_120,1,8,1,8,0);
  FUN_0c01615c(&uStack_100,auStack_1e0,&uStack_100,1,8,1,8,1);
  FUN_0c01615c(&uStack_100,auStack_1a0,&uStack_100,1,8,1,8,0);
  FUN_0c01615c(auStack_120,&uStack_100,auStack_120,1,8,1,8,2);
  func_0x0c02958c(puVar1,auStack_120,0x20);
  func_0x0c02958c(param_2 + 0xc,auStack_120,0x20);
  return;
}


