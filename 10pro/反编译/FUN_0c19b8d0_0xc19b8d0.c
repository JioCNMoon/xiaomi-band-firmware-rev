// FUN_0c19b8d0 @ 0xc19b8d0  (thumb)

int FUN_0c19b8d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 in_pc;
  undefined8 uVar3;
  undefined4 in_stack_00000020;
  undefined1 in_stack_00000024;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  pcVar2 = (code *)VectorTableLookup(&stack0x00000000,in_pc,2);
  uVar3 = (*pcVar2)();
  uStack_14 = 0;
  uStack_10 = 0;
  iVar1 = FUN_0c1947d0(in_stack_00000024);
  if (iVar1 == 0) {
    iVar1 = -0x4080;
  }
  else {
    FUN_0c1947f4(auStack_c);
    iVar1 = FUN_0c194908(auStack_c,iVar1,0);
    if ((((iVar1 == 0) && (iVar1 = FUN_0c1949dc(auStack_c), iVar1 == 0)) &&
        (iVar1 = FUN_0c194a78(auStack_c,&uStack_14,8), iVar1 == 0)) &&
       ((iVar1 = FUN_0c194a78(auStack_c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20)), iVar1 == 0 &&
        (iVar1 = FUN_0c194a78(auStack_c,param_3,param_4), iVar1 == 0)))) {
      iVar1 = FUN_0c194ad8(auStack_c,in_stack_00000020);
    }
    FUN_0c194808(auStack_c);
  }
  return iVar1;
}


