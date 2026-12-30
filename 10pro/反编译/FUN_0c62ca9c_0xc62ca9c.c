// FUN_0c62ca9c @ 0xc62ca9c  (thumb)

undefined8 FUN_0c62ca9c(undefined4 param_1)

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
      iVar3 = FUN_0c1d460c(param_1,auStack_2c,puVar5[2],puVar5[3],0);
      uVar1 = auStack_2c[0];
      if (iVar3 == 0) {
        return 0x600000000;
      }
      uVar2 = FUN_0c12bc8c(1);
      FUN_0c12b54c(iVar3,1,uVar1,uVar2);
      iVar4 = iVar4 + 1;
      FUN_0c1b8848(param_1,iVar3);
      if (in_stack_00000000 == iVar4) break;
      FUN_0c12ab18(0x20);
      puVar5 = puVar5 + 2;
    }
  }
  FUN_0c12ab18(10);
  return 0x300000000;
}


