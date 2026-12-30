// FUN_0c267164 @ 0xc267164  (thumb)

void FUN_0c267164(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  iVar3 = FUN_0c2606ac(0xc);
  uVar1 = FUN_0c2606ac(1);
  uVar2 = FUN_0c2606ac(2);
  uVar5 = FUN_0c2606ac(3);
  if (iVar3 == 0) {
    FUN_0c06b0e8(4,0x2c6b2ba1,0x2c6bf31a,0x2c6b6bf1);
  }
  else {
    uVar4 = FUN_0c0e10b8();
    FUN_0c27185c();
    FUN_0c25e768(iVar3,uVar1,4);
    FUN_0c266104(4,iVar3,uVar2,uStack_24,uVar5,uVar1);
    uVar4 = min_label(uVar4);
    FUN_0c06b0e8(6,0x2c6b6161,0x2c6bf31a,0x2c6b6bf1,uVar4);
    iVar3 = FUN_0c1da288(&UNK_0c2e0d0d,0);
    *(undefined4 *)(iVar3 + 0x10) = 1;
  }
  return;
}


