// FUN_0c4ef524 @ 0xc4ef524  (thumb)

void FUN_0c4ef524(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
  bounceInOut(0x2cbbcca4,0);
  FUN_0c9d9860(0xfffff);
  uVar3 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(1);
  uVar2 = FUN_0c4ba58c(2);
  uVar7 = FUN_0c4ba58c(3);
  iVar4 = FUN_0c4a5fac();
  bVar5 = *(byte *)(iVar4 + 0x14);
  bVar6 = (int)((uint)bVar5 << 0x1f) < 0;
  if (bVar6) {
    bVar5 = bVar5 & 0xf7;
  }
  if (bVar6) {
    *(byte *)(iVar4 + 0x14) = bVar5;
  }
  iVar4 = FUN_0c4ba2a4();
  if (iVar4 == 0) {
    Pub();
    return;
  }
  FUN_0c4bb1a8(6,uVar3,uVar2,uStack_24,uVar7,uVar1);
  Pub();
  return;
}


