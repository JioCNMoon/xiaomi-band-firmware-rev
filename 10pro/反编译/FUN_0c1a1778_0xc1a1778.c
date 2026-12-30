// FUN_0c1a1778 @ 0xc1a1778  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a1778(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint uStack_20;
  
  if (param_4 < 2) {
    func_0x0c4c8980(auStack_f0,0,0xd8);
    if (param_4 == 0) {
      uStack_e0 = 0x6a09e667f3bcc908;
      uStack_b0 = 0xfb41bd6b;
      uStack_ac = 0x1f83d9ab;
      uStack_a8 = 0x137e2179;
      uStack_a4 = 0x5be0cd19;
      uStack_d8 = 0xbb67ae8584caa73b;
      uStack_d0 = 0x3c6ef372fe94f82b;
      uStack_c0 = 0x510e527fade682d1;
      uStack_b8 = 0x9b05688c2b3e6c1f;
      uStack_c8 = _FUN_0c1a1880;
    }
    else {
      uStack_b0 = 0x64f98fa7;
      uStack_ac = 0xdb0c2e0d;
      uStack_a8 = 0xbefa4fa4;
      uStack_a4 = 0x47b5481d;
      uStack_e0 = 0xcbbb9d5dc1059ed8;
      uStack_d8 = 0x629a292a367cd507;
      uStack_d0 = 0x9159015a3070dd17;
      uStack_c0 = 0x67332667ffc00b31;
      uStack_b8 = 0x8eb44a8768581511;
      uStack_c8 = 0x152fecd8f70e5939;
    }
    uStack_20 = param_4;
    iVar1 = FUN_0c1a1578(auStack_f0,param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1a1650(auStack_f0,param_3);
    }
    FUN_0c1996f0(auStack_f0,0xd8);
  }
  else {
    iVar1 = -0x75;
  }
  return iVar1;
}


