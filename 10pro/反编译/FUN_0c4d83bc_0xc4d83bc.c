// FUN_0c4d83bc @ 0xc4d83bc  (thumb)

void FUN_0c4d83bc(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined1 auStack_40 [36];
  
  uVar4 = FUN_0c4ba58c(10);
  uVar2 = FUN_0c4ba58c(1);
  uVar3 = FUN_0c4ba58c(2);
  uVar7 = FUN_0c4ba58c(3);
  bVar1 = *(byte *)(param_1 + 8);
  uVar6 = (uint)bVar1;
  if (((uVar6 - 1 < 8) && (*(int *)(param_1 + 4) != 0)) && (iVar5 = FUN_0c512028(), iVar5 != 0)) {
    if (bRam20114b67 != uVar6) {
      FUN_0c130d20(6,0x2cbb8a08,0x2cb7aa24,0x2cd2a0bc,(uint)bRam20114b67,uVar6);
      bRam20114b67 = bVar1;
      FUN_0c4bdc38(0x19,uVar4,uVar3,uStack_4c,uVar7,uVar2,0);
      uVar6 = (uint)bRam20114b67;
    }
    func_0x0c4c8980(auStack_40,0,0x20);
    FUN_0c130d20(6,0x2cbb8a1c,0x2cb7aa24,0x2cd2a0bc,uVar6);
    FUN_0c12a8bc(auStack_40,0x20,0x2cb76660,bRam20114b67);
    uVar4 = func_0x0c4c86e0(iVar5,0);
    func_0x0c4c9490(uVar4,auStack_40);
  }
  return;
}


