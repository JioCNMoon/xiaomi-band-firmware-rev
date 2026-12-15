// FUN_0c933048 @ 0xc933048  (thumb)

void FUN_0c933048(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar5;
  byte abStack_b0 [32];
  undefined1 auStack_90 [128];
  byte *pbVar4;
  
  pbVar4 = abStack_b0;
  func_0x0c596e18(abStack_b0,0,0x20);
  FUN_0ca468b8(abStack_b0,0x2cce1520,param_1);
  iVar1 = func_0x0c5975d8(abStack_b0);
  func_0x0c596e18(auStack_90,0,0x80);
  bVar5 = 0;
  if (0 < iVar1) {
    do {
      pbVar3 = pbVar4 + 1;
      bVar5 = bVar5 ^ *pbVar4;
      pbVar4 = pbVar3;
    } while ((int)pbVar3 - (int)abStack_b0 < iVar1);
  }
  FUN_0ca468b8(auStack_90,0x2cce100c,abStack_b0,bVar5);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_90);
  uVar2 = func_0x0c5975d8(auStack_90);
  FUN_0c930804(auStack_90,uVar2);
  return;
}


