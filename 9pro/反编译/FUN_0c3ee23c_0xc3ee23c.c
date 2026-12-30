// FUN_0c3ee23c @ 0xc3ee23c  (thumb)

void FUN_0c3ee23c(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar8 = FUN_0c0ffea4(param_2,0xffffffff);
  if (iVar8 == 5) {
    FUN_0c10889c(param_2,0xffffffff,0x2c75c2b7);
    uVar2 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c75c2c0);
    uVar3 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c748d9e);
    uVar4 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c6d368b);
    uVar5 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c759589);
    uVar6 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c759595);
    uVar7 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c75c2c9);
    bVar1 = FUN_0c1006a4(param_2,0xffffffff,0);
    FUN_0c0ffd16(param_2,0xfffffffe);
    uStack_38 = CONCAT22(uVar3,uVar2);
    uStack_34 = CONCAT22(uVar5,uVar4);
    *(undefined4 *)(param_1 + 0x5c) = uStack_38;
    *(undefined4 *)(param_1 + 0x60) = uStack_34;
    *(uint *)(param_1 + 100) = CONCAT22(uVar7,uVar6);
    *(ushort *)(param_1 + 0x68) = (ushort)bVar1;
    FUN_0c1bb38a(param_1);
  }
  else {
    FUN_0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


