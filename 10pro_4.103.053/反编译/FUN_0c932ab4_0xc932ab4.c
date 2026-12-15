// FUN_0c932ab4 @ 0xc932ab4  (thumb)

void FUN_0c932ab4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_98 [132];
  byte *pbVar8;
  
  pbVar6 = (byte *)&uStack_b8;
  pbVar7 = (byte *)&uStack_b8;
  pbVar8 = (byte *)&uStack_b8;
  FUN_0c930ac8(400);
  func_0x0c596e18(&uStack_b8,0,0x20);
  FUN_0ca468b8(&uStack_b8,0x2cc30738,0x2cce13c4,1);
  iVar1 = func_0x0c5975d8(&uStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  if (iVar1 < 1) {
    bVar3 = 0;
  }
  else {
    bVar3 = 0;
    pbVar5 = (byte *)&uStack_b8;
    do {
      pbVar4 = pbVar5 + 1;
      bVar3 = bVar3 ^ *pbVar5;
      pbVar5 = pbVar4;
    } while ((int)pbVar4 - (int)&uStack_b8 < iVar1);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar3);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  func_0x0c596e18(&uStack_b8,0,0x20);
  uStack_b8 = uRam2cce13cc;
  uStack_b4 = uRam2cce13d0;
  iVar1 = func_0x0c5975d8(&uStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  if (iVar1 < 1) {
    bVar3 = 0;
  }
  else {
    bVar3 = 0;
    pbVar5 = (byte *)&uStack_b8;
    do {
      pbVar4 = pbVar5 + 1;
      bVar3 = bVar3 ^ *pbVar5;
      pbVar5 = pbVar4;
    } while ((int)pbVar4 - (int)&uStack_b8 < iVar1);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar3);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  FUN_0c930ac8(100);
  func_0x0c596e18(&uStack_b8,0,0x20);
  FUN_0ca468b8(&uStack_b8,0x2cc30738,0x2cce13d4,param_1);
  iVar1 = func_0x0c5975d8(&uStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar3 = 0;
  if (0 < iVar1) {
    do {
      pbVar5 = pbVar6 + 1;
      bVar3 = bVar3 ^ *pbVar6;
      pbVar6 = pbVar5;
    } while ((int)pbVar5 - (int)&uStack_b8 < iVar1);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar3);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  FUN_0c930ac8(100);
  func_0x0c596e18(&uStack_b8,0,0x20);
  uStack_b8 = uRam2cce13dc;
  uStack_b4 = uRam2cce13e0;
  iVar1 = func_0x0c5975d8(&uStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar3 = 0;
  if (0 < iVar1) {
    do {
      pbVar6 = pbVar7 + 1;
      bVar3 = bVar3 ^ *pbVar7;
      pbVar7 = pbVar6;
    } while ((int)pbVar6 - (int)&uStack_b8 < iVar1);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar3);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  FUN_0c930ac8(400);
  func_0x0c596e18(&uStack_b8,0,0x20);
  FUN_0ca468b8(&uStack_b8,0x2cc30738,0x2cce13c4,0);
  iVar1 = func_0x0c5975d8(&uStack_b8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar3 = 0;
  if (0 < iVar1) {
    do {
      pbVar7 = pbVar8 + 1;
      bVar3 = bVar3 ^ *pbVar8;
      pbVar8 = pbVar7;
    } while ((int)pbVar7 - (int)&uStack_b8 < iVar1);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar3);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar2 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar2);
  return;
}


