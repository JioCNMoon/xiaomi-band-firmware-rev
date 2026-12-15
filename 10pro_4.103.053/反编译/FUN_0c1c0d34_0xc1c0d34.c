// FUN_0c1c0d34 @ 0xc1c0d34  (thumb)

undefined8 FUN_0c1c0d34(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 auStack_2c [2];
  
  if (0 < in_stack_00000000) {
    iVar4 = 0;
    puVar5 = (undefined4 *)(in_stack_00000004 + -8);
    while( true ) {
      iVar3 = FUN_0c230ba0(param_1,auStack_2c,puVar5[2],puVar5[3],0);
      uVar1 = auStack_2c[0];
      if (iVar3 == 0) {
        return 0x600000000;
      }
      uVar2 = FUN_0ca47eb0(1);
      FUN_0ca47704(iVar3,1,uVar1,uVar2);
      iVar4 = iVar4 + 1;
      FUN_0c215034(param_1,iVar3);
      if (in_stack_00000000 == iVar4) break;
      FUN_0ca46b9c(0x20);
      puVar5 = puVar5 + 2;
    }
  }
  FUN_0ca46b9c(10);
  return 0x300000000;
}


