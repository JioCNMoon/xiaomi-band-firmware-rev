// FUN_0ca83090 @ 0xca83090  (thumb)

int FUN_0ca83090(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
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
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_20;
  uint uStack_18;
  
  if (param_1 == 0) {
    return -0x5100;
  }
  switch(*(undefined1 *)(param_1 + 4)) {
  case 3:
    func_0x0cbbb510(&uStack_70,0,0x58);
    uStack_68 = 0xefcdab8967452301;
    uStack_60 = 0x98badcfe;
    uStack_5c = 0x10325476;
    iVar1 = FUN_0ca840bc(&uStack_70,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca84154(&uStack_70,param_4);
    }
    FUN_0ca87d4c(&uStack_70,0x58);
    return iVar1;
  case 4:
    func_0x0cbbb510(&uStack_78,0,0x5c);
    uStack_70 = 0xefcdab8967452301;
    uStack_68 = 0x1032547698badcfe;
    uStack_60 = 0xc3d2e1f0;
    iVar1 = FUN_0ca8d1c8(&uStack_78,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca8d260(&uStack_78,param_4);
    }
    FUN_0ca87d4c(&uStack_78,0x5c);
    return iVar1;
  case 5:
    uVar5 = 1;
    goto code_r0x0ca830f2;
  case 6:
    uVar5 = 0;
code_r0x0ca830f2:
    if (uVar5 < 2) {
      func_0x0cbbb510(auStack_88,0,0x68);
      if (uVar5 == 0) {
        uStack_78 = 0xa54ff53a3c6ef372;
        uVar4 = 0x1f83d9ab;
        uVar6 = 0x5be0cd19;
        uVar2 = 0x510e527f;
        uVar3 = 0x9b05688c;
        uStack_80 = 0xbb67ae856a09e667;
      }
      else {
        uVar4 = 0x64f98fa7;
        uVar6 = 0xbefa4fa4;
        uVar2 = 0xffc00b31;
        uVar3 = 0x68581511;
        uStack_78 = 0xf70e59393070dd17;
        uStack_80 = 0x367cd507c1059ed8;
      }
      uStack_70 = CONCAT44(uVar3,uVar2);
      uStack_68 = CONCAT44(uVar6,uVar4);
      uStack_20 = uVar5;
      iVar1 = FUN_0ca8dd08(auStack_88,param_2,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca8ddc0(auStack_88,param_4);
      }
      FUN_0ca87d4c(auStack_88,0x6c);
    }
    else {
      iVar1 = -0x74;
    }
    return iVar1;
  case 7:
    uVar5 = 1;
    goto code_r0x0ca83104;
  case 8:
    uVar5 = 0;
code_r0x0ca83104:
    if (uVar5 < 2) {
      func_0x0cbbb510(auStack_f0,0,0xd8);
      if (uVar5 == 0) {
        uStack_e0 = 0x6a09e667f3bcc908;
        uStack_b0 = 0xfb41bd6b;
        uStack_ac = 0x1f83d9ab;
        uStack_a8 = 0x137e2179;
        uStack_a4 = 0x5be0cd19;
        uStack_d8 = 0xbb67ae8584caa73b;
        uStack_d0 = 0x3c6ef372fe94f82b;
        uStack_c8 = 0xa54ff53a5f1d36f1;
        uStack_c0 = 0x510e527fade682d1;
        uStack_b8 = 0x9b05688c2b3e6c1f;
      }
      else {
        uStack_b0 = 0x64f98fa7;
        uStack_ac = 0xdb0c2e0d;
        uStack_a8 = 0xbefa4fa4;
        uStack_a4 = 0x47b5481d;
        uStack_e0 = 0xcbbb9d5dc1059ed8;
        uStack_d8 = 0x629a292a367cd507;
        uStack_d0 = 0x9159015a3070dd17;
        uStack_c8 = 0x152fecd8f70e5939;
        uStack_c0 = 0x67332667ffc00b31;
        uStack_b8 = 0x8eb44a8768581511;
      }
      uStack_20 = uVar5;
      iVar1 = FUN_0ca8fe28(auStack_f0,param_2,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca8fefc(auStack_f0,param_4);
      }
      FUN_0ca87d4c(auStack_f0,0xd8);
    }
    else {
      iVar1 = -0x75;
    }
    return iVar1;
  case 9:
    func_0x0cbbb510((int)&uStack_78 + 4,0,0x5c);
    uStack_70._4_4_ = 0x67452301;
    uStack_60 = 0x10325476;
    uStack_5c = 0xc3d2e1f0;
    uStack_68._0_4_ = 0xefcdab89;
    uStack_68._4_4_ = 0x98badcfe;
    iVar1 = FUN_0ca89b28((int)&uStack_78 + 4,param_2,param_3);
    if (iVar1 == 0) {
      uVar5 = uStack_78._4_4_ & 0x3f;
      uStack_80 = CONCAT44(uStack_78._4_4_ << 3,(undefined4)uStack_80);
      uStack_78 = CONCAT44(uStack_78._4_4_,uStack_78._4_4_ >> 0x1d | (int)uStack_70 << 3);
      if (uVar5 < 0x38) {
        iVar1 = 0x38 - uVar5;
      }
      else {
        iVar1 = 0x78 - uVar5;
      }
      iVar1 = FUN_0ca89b28((int)&uStack_78 + 4,0x2ce3789c,iVar1);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0ca89b28((int)&uStack_78 + 4,(int)&uStack_80 + 4,8), iVar1 == 0)) {
        *param_4 = uStack_70._4_4_;
        param_4[1] = (undefined4)uStack_68;
        param_4[2] = uStack_68._4_4_;
        param_4[3] = uStack_60;
        param_4[4] = uStack_5c;
      }
    }
    FUN_0ca87d4c((int)&uStack_78 + 4,0x5c);
    return iVar1;
  case 10:
    uStack_18 = (uint)*(byte *)(param_1 + 5);
    iVar1 = FUN_0ca8eef8(1,param_2,param_3,param_4);
    break;
  case 0xb:
    uStack_18 = (uint)*(byte *)(param_1 + 5);
    iVar1 = FUN_0ca8eef8(2,param_2,param_3,param_4);
    break;
  case 0xc:
    uStack_18 = (uint)*(byte *)(param_1 + 5);
    iVar1 = FUN_0ca8eef8(3,param_2,param_3,param_4);
    break;
  case 0xd:
    uStack_18 = (uint)*(byte *)(param_1 + 5);
    iVar1 = FUN_0ca8eef8(4,param_2,param_3,param_4);
    break;
  default:
    iVar1 = -0x5100;
  }
  return iVar1;
}


