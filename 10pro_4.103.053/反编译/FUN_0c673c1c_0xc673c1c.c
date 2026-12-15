// FUN_0c673c1c @ 0xc673c1c  (thumb)

int FUN_0c673c1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,char param_7,char param_8)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_168 [8];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [254];
  undefined1 uStack_22;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      func_0x0c596e18(auStack_160,0,0x20);
      func_0x0c596e18(auStack_140,0,0x20);
      FUN_0c673a7c(auStack_160,0x20,param_3,param_4,(int)param_7,param_8);
      FUN_0c673a7c(auStack_140,0x20,param_5,param_6,(int)param_7,param_8);
      FUN_0c9005fc(acStack_168,10);
      if ((param_8 == '\0') && (acStack_168[0] != '\0')) {
        uVar1 = FUN_0ca41974(0x2cc5cf5c);
      }
      else {
        uVar1 = FUN_0ca41974(0x2cc5cf3c);
      }
      func_0x0c596e18(auStack_120,0,0xff);
      FUN_0c9081b0(auStack_120);
      uStack_22 = 0;
      iVar2 = func_0x0c597140(auStack_120,0x2cc5cea0);
      if (iVar2 != 0) {
        iVar2 = func_0x0c597140(auStack_120,0x2cc5cea8);
        if (iVar2 == 0) {
          iVar2 = FUN_0ca46938(param_1,param_2,uVar1,auStack_140,auStack_160);
          return iVar2;
        }
        iVar2 = func_0x0c597140(auStack_120,0x2cc5ceb0);
        if (iVar2 != 0) {
          func_0x0c597140(auStack_120,0x2cc5ceb8);
        }
      }
      iVar2 = FUN_0ca46938(param_1,param_2,uVar1,auStack_160,auStack_140);
      return iVar2;
    }
    param_1 = 0;
  }
  return param_1;
}


