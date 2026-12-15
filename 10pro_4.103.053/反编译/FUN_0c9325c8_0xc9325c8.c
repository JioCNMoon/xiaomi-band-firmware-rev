// FUN_0c9325c8 @ 0xc9325c8  (thumb)

void FUN_0c9325c8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte abStack_b8 [32];
  undefined1 auStack_98 [132];
  
  FUN_0ca4ef40(6,0,0x2cce1380,0x2ce0bd40,param_1);
  if (param_1 == 10) {
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce1398,7);
    iVar1 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar5 = 0;
    pbVar4 = abStack_b8;
    if (0 < iVar1) {
      do {
        pbVar3 = pbVar4 + 1;
        bVar5 = bVar5 ^ *pbVar4;
        pbVar4 = pbVar3;
      } while ((int)pbVar3 - (int)abStack_b8 < iVar1);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar5);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce13bc,1);
    iVar1 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar5 = 0;
    pbVar4 = abStack_b8;
    if (0 < iVar1) {
      do {
        pbVar3 = pbVar4 + 1;
        bVar5 = bVar5 ^ *pbVar4;
        pbVar4 = pbVar3;
      } while ((int)pbVar3 - (int)abStack_b8 < iVar1);
    }
    goto LAB_0c9326a4;
  }
  if (param_1 < 0xb) {
    if (1 < param_1 - 4) goto LAB_0c93271c;
  }
  else if (2 < param_1 - 0x2c4) {
LAB_0c93271c:
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce1398,1);
    iVar1 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar5 = 0;
    pbVar4 = abStack_b8;
    if (0 < iVar1) {
      do {
        pbVar3 = pbVar4 + 1;
        bVar5 = bVar5 ^ *pbVar4;
        pbVar4 = pbVar3;
      } while ((int)pbVar3 - (int)abStack_b8 < iVar1);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar5);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce13bc,1);
    iVar1 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar5 = 0;
    bVar6 = 0;
    pbVar4 = abStack_b8;
    if (0 < iVar1) {
      do {
        pbVar3 = pbVar4 + 1;
        bVar5 = bVar6 ^ *pbVar4;
        pbVar4 = pbVar3;
        bVar6 = bVar5;
      } while ((int)pbVar3 - (int)abStack_b8 < iVar1);
    }
    goto LAB_0c9326a4;
  }
  func_0x0c596e18(abStack_b8,0,0x20);
  FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce1398,1);
  iVar1 = func_0x0c5975d8(abStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar5 = 0;
  pbVar4 = abStack_b8;
  if (0 < iVar1) {
    do {
      pbVar3 = pbVar4 + 1;
      bVar5 = bVar5 ^ *pbVar4;
      pbVar4 = pbVar3;
    } while ((int)pbVar3 - (int)abStack_b8 < iVar1);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar5);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  func_0x0c596e18(abStack_b8,0,0x20);
  FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce13bc,0);
  iVar1 = func_0x0c5975d8(abStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar5 = 0;
  pbVar4 = abStack_b8;
  if (0 < iVar1) {
    do {
      pbVar3 = pbVar4 + 1;
      bVar5 = bVar5 ^ *pbVar4;
      pbVar4 = pbVar3;
    } while ((int)pbVar3 - (int)abStack_b8 < iVar1);
  }
LAB_0c9326a4:
  FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar5);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar5 = 0;
  pbVar4 = (byte *)0x2cce1378;
  do {
    pbVar3 = pbVar4 + -0x2cce1377;
    bVar5 = bVar5 ^ *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while ((int)pbVar3 < 7);
  FUN_0ca468b8(auStack_98,0x2cce100c,0x2cce1378,bVar5);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  return;
}


