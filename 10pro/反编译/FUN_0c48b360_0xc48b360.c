// FUN_0c48b360 @ 0xc48b360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48b360(void)

{
  int iVar1;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  iVar1 = iRam20111bec;
  if (iRam20111bec == 0) {
    FUN_0c130d20(3,0x2cba8890,_FUN_0c48b458,0x2cd242b0);
  }
  else {
    uRam20111bb8 = 5;
    uRam20111bce = 1;
    if (iRam20111be8 == 0) {
      iRam20111be8 = FUN_0c9904d4(iRam20111bec);
      func_0x0c4c9188(iRam20111be8,9,0,0);
      FUN_0c99050c(iRam20111be8,0x200d1dc4,1);
      FUN_0c99078c(iRam20111be8,&UNK_0c54b6e1,iVar1);
      if (iRam20111be8 == 0) {
        FUN_0c130d20(3,0x2cba88d4,_FUN_0c48b458,0x2cd242b0);
        return;
      }
    }
    FUN_0c9907e4(iRam20111be8);
    LOG10E(0x1b);
    FUN_0c130d20(6,0x2cba88ac,_FUN_0c48b458,0x2cd2428c);
    bRam20111bcc = bRam20111bcc + 1;
    if ((bRam20111bcc & 1) == 0) {
      uStack_1a = 0x20;
    }
    else {
      uStack_1a = 0x10;
    }
    uStack_1c = 1;
    puRam200d1df4 = &uStack_1c;
    FUN_0c9e52dc(0x200d1df0,&UNK_0c54b22d,0);
    FUN_0c130d20(6,0x2cba88ac,_FUN_0c48b458,0x2cd2428c);
    uStack_1c = 1;
    uStack_1a = 0;
    puRam200d1df4 = &uStack_1c;
    FUN_0c9e52dc(0x200d1df0,&UNK_0c54b22d);
  }
  return;
}


