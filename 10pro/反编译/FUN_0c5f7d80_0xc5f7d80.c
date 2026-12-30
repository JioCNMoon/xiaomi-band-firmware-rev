// FUN_0c5f7d80 @ 0xc5f7d80  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5f7d80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  int aiStack_20 [4];
  
  uRam2012531c = 1;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  aiStack_20[1] = 0;
  uRam20125318 = param_1;
  FUN_0c129854(aiStack_20 + 1);
  uStack_24 = 0xe2;
  FUN_0c1298c8(aiStack_20 + 1,&uStack_24);
  FUN_0c1298a4(aiStack_20 + 1,0xc00);
  iVar1 = FUN_0c129a10(0x20125314,aiStack_20 + 1,&UNK_0c6b7b05,0);
  if (iVar1 == 0) {
    FUN_0c129a54(uRam20125314,0x2cc00308);
    FUN_0c129880(aiStack_20 + 1);
    aiStack_20[0] = iVar1;
    iRam200de77c = FUN_0c22965c(0x2cd45188,0,aiStack_20,0x32,0);
    if (iRam200de77c < 0) {
      FUN_0c130d20(3,0x2cc00314);
      uVar2 = 0xfffffffe;
    }
    else {
      FUN_0c130d20(4,0x2cc00348,0x2cd45164);
      uVar2 = 0;
    }
  }
  else {
    FUN_0c130d20(3,0x2cc002dc);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


