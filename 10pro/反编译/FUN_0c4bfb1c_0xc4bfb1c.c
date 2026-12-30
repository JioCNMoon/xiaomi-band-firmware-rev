// FUN_0c4bfb1c @ 0xc4bfb1c  (thumb)

void FUN_0c4bfb1c(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_1cc;
  undefined1 auStack_1c0 [408];
  uint uStack_28;
  
  uVar3 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(1);
  uVar2 = FUN_0c4ba58c(2);
  uVar5 = FUN_0c4ba58c(3);
  iVar4 = FUN_0c4ba2f4(3);
  if (iVar4 == 6) {
    FUN_0c4bb1a8(3,uVar3,uVar2,uStack_1cc,uVar5,uVar1);
    return;
  }
  if (iVar4 != 7) {
    if (iVar4 == 5) {
      FUN_0c130d20(6,0x2cbb1e60,0x2cb7aa24,0x2cd27098,param_1 >> 0x10,param_1 & 0xff);
      FUN_0c4bb1a8(0x10,0,uVar2,uStack_1cc,uVar5,3);
      FUN_0c9d9860(0xf002c);
      func_0x0c4c8980(auStack_1c0,0,0x1a0);
      uStack_28 = param_1;
      FUN_0c4ee2c0(0x2e,0,0,0,auStack_1c0);
    }
    return;
  }
  FUN_0c4bb1a8(2,uVar3,uVar2,uStack_1cc,uVar5,uVar1);
  return;
}


