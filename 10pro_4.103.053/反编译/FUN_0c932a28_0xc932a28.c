// FUN_0c932a28 @ 0xc932a28  (thumb)

void FUN_0c932a28(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar5;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_90 [128];
  byte *pbVar4;
  
  pbVar4 = (byte *)&uStack_b0;
  func_0x0c596e18(&uStack_b0,0,0x20);
  uStack_b0 = uRam2cce1450;
  uStack_ac = uRam2cce1454;
  iVar1 = func_0x0c5975d8(&uStack_b0);
  func_0x0c596e18(auStack_90,0,0x80);
  bVar5 = 0;
  if (0 < iVar1) {
    do {
      pbVar3 = pbVar4 + 1;
      bVar5 = bVar5 ^ *pbVar4;
      pbVar4 = pbVar3;
    } while ((int)pbVar3 - (int)&uStack_b0 < iVar1);
  }
  FUN_0ca468b8(auStack_90,0x2cce100c,&uStack_b0,bVar5);
  FUN_0ca4ef40(6,0,0x2cce13a0,auStack_90);
  uVar2 = func_0x0c5975d8(auStack_90);
  FUN_0c930804(auStack_90,uVar2);
  return;
}


