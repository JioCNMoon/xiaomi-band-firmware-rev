// FUN_0c92f5d4 @ 0xc92f5d4  (thumb)

void FUN_0c92f5d4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  uint *puVar10;
  bool bVar11;
  byte abStack_b8 [32];
  undefined1 auStack_98 [128];
  undefined4 uStack_18;
  
  puVar10 = (uint *)(param_1 + 0xac);
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  uVar4 = *puVar10;
  uStack_18 = param_4;
  uVar1 = param_1;
  while( true ) {
    bVar11 = uVar4 == 0x7fffffff;
    if (bVar11) {
      bVar11 = (bool)hasExclusiveAccess(puVar10);
      if (bVar11) {
        *puVar10 = uVar5;
      }
      uVar1 = (uint)!bVar11;
      bVar11 = uVar1 == 0;
    }
    if (((bVar11) || (uVar1 = FUN_0ca67ca8(puVar10), -1 < (int)uVar1)) ||
       ((uVar1 != 0xfffffffc && (uVar1 != 0xffffff83)))) break;
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *puVar10;
  }
  uVar5 = *(uint *)(param_1 + 0x18c8);
  ExclusiveAccess(puVar10);
  bVar11 = *puVar10 != (*puVar10 & 0x7fffffff);
  if (!bVar11) {
    *puVar10 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar11 || uVar1 != 0) {
    FUN_0ca67ffc(puVar10);
  }
  FUN_0ca4ef40(6,0,0x2cce1380,0x2ce0bd40,uVar5);
  if (uVar5 == 10) {
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce1398,7);
    iVar2 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar8 = 0;
    pbVar7 = abStack_b8;
    if (0 < iVar2) {
      do {
        pbVar6 = pbVar7 + 1;
        bVar8 = bVar8 ^ *pbVar7;
        pbVar7 = pbVar6;
      } while ((int)pbVar6 - (int)abStack_b8 < iVar2);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar8);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar3 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar3);
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce13bc,1);
    iVar2 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar8 = 0;
    pbVar7 = abStack_b8;
    if (0 < iVar2) {
      do {
        pbVar6 = pbVar7 + 1;
        bVar8 = bVar8 ^ *pbVar7;
        pbVar7 = pbVar6;
      } while ((int)pbVar6 - (int)abStack_b8 < iVar2);
    }
    goto LAB_0c9326a4;
  }
  if (uVar5 < 0xb) {
    if (1 < uVar5 - 4) goto LAB_0c93271c;
  }
  else if (2 < uVar5 - 0x2c4) {
LAB_0c93271c:
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce1398,1);
    iVar2 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar8 = 0;
    pbVar7 = abStack_b8;
    if (0 < iVar2) {
      do {
        pbVar6 = pbVar7 + 1;
        bVar8 = bVar8 ^ *pbVar7;
        pbVar7 = pbVar6;
      } while ((int)pbVar6 - (int)abStack_b8 < iVar2);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar8);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar3 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar3);
    func_0x0c596e18(abStack_b8,0,0x20);
    FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce13bc,1);
    iVar2 = func_0x0c5975d8(abStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar8 = 0;
    bVar9 = 0;
    pbVar7 = abStack_b8;
    if (0 < iVar2) {
      do {
        pbVar6 = pbVar7 + 1;
        bVar8 = bVar9 ^ *pbVar7;
        pbVar7 = pbVar6;
        bVar9 = bVar8;
      } while ((int)pbVar6 - (int)abStack_b8 < iVar2);
    }
    goto LAB_0c9326a4;
  }
  func_0x0c596e18(abStack_b8,0,0x20);
  FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce1398,1);
  iVar2 = func_0x0c5975d8(abStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar8 = 0;
  pbVar7 = abStack_b8;
  if (0 < iVar2) {
    do {
      pbVar6 = pbVar7 + 1;
      bVar8 = bVar8 ^ *pbVar7;
      pbVar7 = pbVar6;
    } while ((int)pbVar6 - (int)abStack_b8 < iVar2);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar8);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar3 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar3);
  func_0x0c596e18(abStack_b8,0,0x20);
  FUN_0ca468b8(abStack_b8,0x2cc30738,0x2cce13bc,0);
  iVar2 = func_0x0c5975d8(abStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar8 = 0;
  pbVar7 = abStack_b8;
  if (0 < iVar2) {
    do {
      pbVar6 = pbVar7 + 1;
      bVar8 = bVar8 ^ *pbVar7;
      pbVar7 = pbVar6;
    } while ((int)pbVar6 - (int)abStack_b8 < iVar2);
  }
LAB_0c9326a4:
  FUN_0ca468b8(auStack_98,0x2cce100c,abStack_b8,bVar8);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar3 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar3);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar8 = 0;
  pbVar7 = (byte *)0x2cce1378;
  do {
    pbVar6 = pbVar7 + -0x2cce1377;
    bVar8 = bVar8 ^ *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while ((int)pbVar6 < 7);
  FUN_0ca468b8(auStack_98,0x2cce100c,0x2cce1378,bVar8);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar3 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar3);
  return;
}


