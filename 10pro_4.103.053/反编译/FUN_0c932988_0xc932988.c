// FUN_0c932988 @ 0xc932988  (thumb)

void FUN_0c932988(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte bVar6;
  int iVar7;
  byte abStack_d0 [64];
  undefined1 auStack_90 [128];
  byte *pbVar5;
  
  func_0x0c596e18(abStack_d0,0,0x40);
  iVar1 = param_1 + 0x24;
  iVar7 = param_1 + 0x18;
  FUN_0ca468b8(abStack_d0,0x2cce1430,0x2cce1428,param_1 + 0xc,iVar7,iVar1);
  iVar2 = func_0x0c5975d8(abStack_d0);
  func_0x0c596e18(auStack_90,0,0x80);
  bVar6 = 0;
  pbVar5 = abStack_d0;
  if (0 < iVar2) {
    do {
      pbVar4 = pbVar5 + 1;
      bVar6 = bVar6 ^ *pbVar5;
      pbVar5 = pbVar4;
    } while ((int)pbVar4 - (int)abStack_d0 < iVar2);
  }
  FUN_0ca468b8(auStack_90,0x2cce100c,abStack_d0,bVar6,iVar7,iVar1);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_90);
  uVar3 = func_0x0c5975d8(auStack_90);
  FUN_0c930804(auStack_90,uVar3);
  return;
}


