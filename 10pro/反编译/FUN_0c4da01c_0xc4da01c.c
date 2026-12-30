// FUN_0c4da01c @ 0xc4da01c  (thumb)

void FUN_0c4da01c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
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
  if (iVar4 != 0) {
    FUN_0c4bb1a8(6,uVar3,uVar2,uStack_24,uVar7,uVar1);
  }
  if (iRam20114bcc == 0) {
    FUN_0c130d20(3,0x2cbb9144,0x2cb7aa24,0x2cd29f70);
    return;
  }
  func_0x0c4c8de8();
  iRam20114bcc = 0;
  return;
}


