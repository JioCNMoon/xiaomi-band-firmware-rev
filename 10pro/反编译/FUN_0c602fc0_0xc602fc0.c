// FUN_0c602fc0 @ 0xc602fc0  (thumb)

void FUN_0c602fc0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_110 [256];
  
  sVar1 = *(short *)(param_2 + 8);
  iVar4 = *(int *)(param_1 + 0xa4);
  if (sVar1 == 0x1c2) {
    func_0x0c4c8980(auStack_110,0,0xff);
    FUN_0c602f2c(0x2cb8733c,auStack_110);
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86f28);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cc0360c,0x2cc0356c,0x2cd465bc);
      return;
    }
    *(undefined2 *)(iVar4 + 0x158) = 0;
  }
  else if (sVar1 == 0x1c3) {
    func_0x0c4c8980(auStack_110,0,0xff);
    FUN_0c602f2c(0x2cb87324,auStack_110);
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86f28);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cc03644,0x2cc0356c,0x2cd465bc);
      return;
    }
    *(undefined2 *)(iVar4 + 0x158) = 1;
  }
  else {
    if (sVar1 != 1) {
      FUN_0c130d20(6,0x2cc036b0,0x2cc0356c,0x2cd465bc);
      return;
    }
    func_0x0c4c8980(auStack_110,0,0xff);
    FUN_0c602f2c(0x2cb87358,auStack_110);
    iVar2 = func_0x0c4c9518(auStack_110,0x2cb86f28);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cc03678,0x2cc0356c,0x2cd465bc);
      return;
    }
    *(undefined2 *)(iVar4 + 0x158) = 2;
  }
  iVar4 = FUN_0c603830();
  uVar5 = *(undefined4 *)(iVar4 + 0x70);
  FUN_0c130d20(6,0x2cc036d0,0x2cc0356c,0x2cd465a0);
  pcVar3 = *(code **)(*(int *)(param_1 + 0xa4) + 0x28);
  if (pcVar3 == (code *)0x0) {
    FUN_0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd465a0);
  }
  else {
    iVar4 = (*pcVar3)(uVar5,*(int *)(param_1 + 0xa4) + 0x150);
    if (iVar4 != 0) {
      FUN_0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd465a0);
      return;
    }
  }
  return;
}


