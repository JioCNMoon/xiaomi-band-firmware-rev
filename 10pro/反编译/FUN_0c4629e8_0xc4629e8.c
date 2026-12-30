// FUN_0c4629e8 @ 0xc4629e8  (thumb)

void FUN_0c4629e8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined2 uStack_1a4;
  undefined2 uStack_1a2;
  undefined2 uStack_1a0;
  undefined2 uStack_19e;
  undefined2 uStack_19c;
  undefined2 uStack_19a;
  undefined1 auStack_198 [128];
  undefined4 uStack_118;
  undefined1 auStack_114 [24];
  char cStack_fc;
  char acStack_fb [227];
  
  uVar5 = *param_1;
  FUN_0c12a8bc(&uStack_118,0x100,0x2cb4c494,0x2cb9c788,uRam20110ce4);
  pcVar4 = &cStack_fc;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '.') {
      *pcVar4 = '_';
    }
  } while (pcVar4 != acStack_fb + 0xe2);
  iVar1 = func_0x0c4c85b0(&uStack_118);
  *(undefined4 *)((int)&uStack_118 + iVar1) = uRam2cbc8160;
  auStack_114[iVar1] = uRam2cbc8164;
  FUN_0c9fe3bc(&uStack_118);
  iVar1 = FUN_0c135784(&uStack_118,0);
  if (iVar1 == 0) {
    hostname(&uStack_118);
  }
  uStack_1a4 = 0x1019;
  uStack_1a2 = 0;
  uStack_19c = 0;
  uStack_19a = 0;
  uStack_1a0 = 0xb0;
  uStack_19e = 0xb0;
  uStack_19c = func_0x0c4c9510(0xb0,0x10);
  iVar1 = FUN_0c110a98(&uStack_118,0x406,0x1ed);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb9c7a8,0x2cb9d7e0,0x2cd214c0);
    return;
  }
  iVar2 = FUN_0c110a98(uVar5,0x401);
  if (iVar2 < 0) {
    FUN_0c0f9e48(iVar1);
    FUN_0c130d20(3,0x2cb9c7c4,0x2cb9d7e0,0x2cd214c0);
    return;
  }
  iVar3 = FUN_0c112640(iVar1,&uStack_1a4,0xc);
  if (iVar3 < 1) {
    FUN_0c130d20(3,0x2cb9c7e0,0x2cb9d7e0,0x2cd214c0);
  }
  else {
    while (iVar3 = FUN_0c11129c(iVar2,auStack_198,0x80), 0 < iVar3) {
      FUN_0c112640(iVar1,auStack_198);
    }
  }
  FUN_0c130d20(6,0x2cb9c7fc,0x2cb9d7e0,0x2cd214c0,uRam20110ce4,&uStack_118);
  FUN_0c0f9e48(iVar2);
  FUN_0c0f9e48(iVar1);
  FUN_0c112444(uVar5);
  return;
}


