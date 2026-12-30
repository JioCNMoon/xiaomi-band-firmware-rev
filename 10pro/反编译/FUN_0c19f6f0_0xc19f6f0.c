// FUN_0c19f6f0 @ 0xc19f6f0  (thumb)

int FUN_0c19f6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_20;
  
  if (param_4 < 2) {
    func_0x0c4c8980(auStack_88,0,0x68);
    if (param_4 == 0) {
      uStack_78 = 0xa54ff53a3c6ef372;
      uStack_68 = 0x1f83d9ab;
      uStack_64 = 0x5be0cd19;
      uStack_70 = 0x510e527f;
      uStack_6c = 0x9b05688c;
      uStack_80 = 0xbb67ae856a09e667;
    }
    else {
      uStack_68 = 0x64f98fa7;
      uStack_64 = 0xbefa4fa4;
      uStack_70 = 0xffc00b31;
      uStack_6c = 0x68581511;
      uStack_78 = 0xf70e59393070dd17;
      uStack_80 = 0x367cd507c1059ed8;
    }
    uStack_20 = param_4;
    iVar1 = FUN_0c19f578(auStack_88,param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = F2x(auStack_88,param_3);
    }
    FUN_0c1996f0(auStack_88,0x6c);
  }
  else {
    iVar1 = -0x74;
  }
  return iVar1;
}


