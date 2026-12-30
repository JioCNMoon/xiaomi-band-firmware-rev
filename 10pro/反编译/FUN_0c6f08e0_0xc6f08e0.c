// FUN_0c6f08e0 @ 0xc6f08e0  (thumb)

undefined4 FUN_0c6f08e0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_10;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  FUN_0c6f2da4(0x2cd89448,0x2cd89440,0x2cd89424,0x2cd8aaac,0x2db);
  uRam201377e8 = param_2;
  iRam201377ec = param_1;
  FUN_0c6f2da4(0x2cd8a3b0,0x2cd89440,0x2cd89424,0x2cd8aaac,0x2e4,param_2);
  uStack_9 = '\x01';
  iVar1 = FUN_0c6f2d78(uRam200e0f88);
  uStack_a = '\0';
  uStack_10 = param_2 / (uRam200e0f88 - 2);
  if (param_2 != (param_2 / (uRam200e0f88 - 2)) * (uRam200e0f88 - 2)) {
    uStack_10 = uStack_10 + 1;
  }
  for (; 0 < (int)uRam201377e8; uRam201377e8 = uRam201377e8 - uVar4) {
    func_0x0c4c8980(iVar1,0,uRam200e0f88);
    uVar4 = uRam200e0f88;
    if (uRam201377e8 <= uRam200e0f88) {
      uVar4 = 1;
    }
    cVar3 = (char)uVar4;
    if (uRam200e0f88 < uRam201377e8) {
      cVar3 = '\0';
    }
    uVar4 = uRam200e0f88 - 2;
    if (uRam201377e8 <= uRam200e0f88 - 2) {
      uVar4 = uRam201377e8;
    }
    if (uStack_9 == '\0') {
      uVar5 = 0x2cd8a3e4;
    }
    else {
      uVar5 = 0x2cd8a3dc;
    }
    if (cVar3 == '\0') {
      uVar2 = 0x2cd8a400;
    }
    else {
      uVar2 = 0x2cd8a3f0;
    }
    FUN_0c6f2da4(0x2cd8a414,0x2cd89440,0x2cd89424,0x2cd8aaac,0x2f1,uVar4,uVar5,uVar2);
    func_0x0c4c8db0(iVar1,iRam201377ec,uVar4);
    *(char *)(uVar4 + iVar1) = uStack_a;
    *(char *)(uVar4 + 1 + iVar1) = (char)uStack_10;
    (*pcRam2013775c)(uStack_9,cVar3,iVar1,uVar4 + 2);
    uStack_9 = '\0';
    iRam201377ec = uVar4 + iRam201377ec;
    uStack_a = uStack_a + '\x01';
  }
  FUN_0c6f2d8e(iVar1);
  return 0;
}


