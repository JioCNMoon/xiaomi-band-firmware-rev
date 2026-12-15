// FUN_0c925370 @ 0xc925370  (thumb)

void FUN_0c925370(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_118 [260];
  
  sVar1 = *(short *)(param_2 + 8);
  iVar4 = *(int *)(param_1 + 0x78);
  if (sVar1 == 0x1c2) {
    func_0x0c596e18(auStack_118,0,0xff);
    FUN_0c9252e0(0x2cc534d4,auStack_118);
    iVar2 = func_0x0c597140(auStack_118,0x2ccd8480);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2ccde320,0x2ccde280,0x2ce0ad7c);
      return;
    }
    *(undefined2 *)(iVar4 + 0x160) = 0;
  }
  else if (sVar1 == 0x1c3) {
    func_0x0c596e18(auStack_118,0,0xff);
    FUN_0c9252e0(0x2cc534a0,auStack_118);
    iVar2 = func_0x0c597140(auStack_118,0x2ccd8480);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2ccde358,0x2ccde280,0x2ce0ad7c);
      return;
    }
    *(undefined2 *)(iVar4 + 0x160) = 1;
  }
  else {
    if (sVar1 != 0x1c1) {
      FUN_0ca4ef40(6,0,0x2ccde3c4,0x2ccde280,0x2ce0ad7c);
      return;
    }
    func_0x0c596e18(auStack_118,0,0xff);
    FUN_0c9252e0(0x2cc851ec,auStack_118);
    iVar2 = func_0x0c597140(auStack_118,0x2ccd8480);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2ccde38c,0x2ccde280,0x2ce0ad7c);
      return;
    }
    *(undefined2 *)(iVar4 + 0x160) = 2;
  }
  iVar4 = FUN_0c925c80();
  uVar5 = *(undefined4 *)(iVar4 + 0x70);
  FUN_0ca4ef40(6,0,0x2ccde3e4,0x2ccde280,0x2ce0ad60);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x78) + 0x28);
  if (pcVar3 == (code *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0ad60);
  }
  else {
    iVar4 = (*pcVar3)(uVar5,*(int *)(param_1 + 0x78) + 0x158);
    if (iVar4 != 0) {
      FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0ad60);
      return;
    }
  }
  return;
}


