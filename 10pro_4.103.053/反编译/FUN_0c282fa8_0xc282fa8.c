// FUN_0c282fa8 @ 0xc282fa8  (thumb)

int FUN_0c282fa8(int param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3d0 [320];
  undefined1 auStack_290 [636];
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0ca7e3b4(param_2,param_1);
    if (iVar1 == 0) {
      FUN_0ca7fe94(auStack_290);
      FUN_0ca79888(auStack_3d0);
      uVar2 = func_0x0c5975d8(0x2cbe61e0);
      iVar1 = FUN_0ca798d8(auStack_3d0,&UNK_0ca7ff11,auStack_290,0x2cbe61e0,uVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca7dedc(param_1,param_1 + 0x88,param_1 + 0x7c,param_1 + 0x28,&UNK_0ca79ae1,
                             auStack_3d0);
      }
      FUN_0ca798b0(auStack_3d0);
      FUN_0ca7fee4(auStack_290);
      return iVar1;
    }
  }
  return iVar1;
}


