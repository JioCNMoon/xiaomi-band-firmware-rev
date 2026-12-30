// FUN_0c169f98 @ 0xc169f98  (thumb)

undefined8 FUN_0c169f98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  int iStack_1c;
  
  iVar1 = FUN_0c150468(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 != 0) {
    iVar2 = FUN_0c15285e(param_1,&iStack_1c,in_stack_00000004[2],in_stack_00000004[3]);
    if (iVar2 == 0) {
      if ((iStack_1c == 0) || (iStack_1c - 2U < 0x23)) {
        iVar2 = FUN_0c1525ae(iVar1);
        uVar3 = FUN_0c1544d8(param_1,iVar1 + iVar2,0,iStack_1c,0x401);
      }
      else {
        uVar3 = 0xfffffff400000000;
      }
      FUN_0c14c12c(param_1,iVar1);
      return uVar3;
    }
    FUN_0c14c12c(param_1,iVar1);
  }
  return 0x600000000;
}


