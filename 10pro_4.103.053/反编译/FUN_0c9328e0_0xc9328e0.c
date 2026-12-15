// FUN_0c9328e0 @ 0xc9328e0  (thumb)

void FUN_0c9328e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte abStack_d8 [64];
  undefined1 auStack_98 [132];
  byte *pbVar5;
  
  func_0x0c596e18(abStack_d8,0,0x40);
  uVar1 = *param_1;
  uVar7 = param_1[1];
  uVar2 = param_1[2];
  uVar8 = param_1[3];
  uVar9 = param_1[4];
  FUN_0ca468b8(abStack_d8,0x2cce1404,0x2cce13fc,param_1[5],uVar9,uVar8,uVar2,uVar7,uVar1);
  iVar3 = func_0x0c5975d8(abStack_d8);
  func_0x0c596e18(auStack_98,0,0x80);
  bVar6 = 0;
  pbVar5 = abStack_d8;
  if (0 < iVar3) {
    do {
      pbVar4 = pbVar5 + 1;
      bVar6 = bVar6 ^ *pbVar5;
      pbVar5 = pbVar4;
    } while ((int)pbVar4 - (int)abStack_d8 < iVar3);
  }
  FUN_0ca468b8(auStack_98,0x2cce100c,abStack_d8,bVar6,uVar9,uVar8,uVar2,uVar7,uVar1);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
  uVar1 = func_0x0c5975d8(auStack_98);
  FUN_0c930804(auStack_98,uVar1);
  return;
}


