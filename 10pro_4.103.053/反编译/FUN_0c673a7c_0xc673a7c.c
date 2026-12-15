// FUN_0c673a7c @ 0xc673a7c  (thumb)

int FUN_0c673a7c(int param_1,int param_2,uint param_3,int param_4,char param_5,char param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_158;
  int iStack_154;
  char acStack_14c [8];
  undefined1 auStack_144 [4];
  undefined4 uStack_140;
  int iStack_13c;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      uVar3 = param_5 * 900;
      iStack_158 = param_3 + uVar3;
      iStack_154 = param_4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(param_3,uVar3);
      func_0x0c596e18(auStack_144,0,0x2c);
      FUN_0ca53124(&iStack_158,auStack_144);
      FUN_0c9005fc(acStack_14c,10);
      if ((param_6 == '\0') && (acStack_14c[0] != '\0')) {
        if (iStack_13c < 0xc) {
          uVar1 = 0x2cc5cf04;
        }
        else {
          uVar1 = 0x2cc5cf20;
        }
        uVar1 = FUN_0ca41974(uVar1);
        if (iStack_13c < 0xd) {
          if (iStack_13c == 0) {
            iStack_13c = 0xc;
          }
        }
        else {
          iStack_13c = iStack_13c + -0xc;
        }
        iVar2 = FUN_0ca46938(param_1,param_2,uVar1,iStack_13c,uStack_140);
        return iVar2;
      }
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0c9081b0(auStack_118);
      uStack_1a = 0;
      iVar2 = func_0x0c597140(auStack_118,0x2cc5cea0);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca46938(param_1,param_2,0x2cc651a8,uStack_140,iStack_13c);
        return iVar2;
      }
      iVar2 = func_0x0c597140(auStack_118,0x2cc5cea8);
      if ((iVar2 != 0) && (iVar2 = func_0x0c597140(auStack_118,0x2cc5ceb0), iVar2 != 0)) {
        func_0x0c597140(auStack_118,0x2cc5ceb8);
      }
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0c9081b0(auStack_118);
      uStack_1a = 0;
      iVar2 = func_0x0c597140(auStack_118,0x2cc5cea0);
      if (iVar2 != 0) {
        iVar2 = func_0x0c597140(auStack_118,0x2cc5cea8);
        if (iVar2 == 0) {
          iVar2 = FUN_0ca46938(param_1,param_2,0x2cc5cef4,iStack_13c,uStack_140);
          return iVar2;
        }
        iVar2 = func_0x0c597140(auStack_118,0x2cc5ceb0);
        if (iVar2 != 0) {
          func_0x0c597140(auStack_118,0x2cc5ceb8);
        }
      }
      iVar2 = FUN_0ca46938(param_1,param_2,0x2cc651a8,iStack_13c,uStack_140);
      return iVar2;
    }
    param_1 = 0;
  }
  return param_1;
}


