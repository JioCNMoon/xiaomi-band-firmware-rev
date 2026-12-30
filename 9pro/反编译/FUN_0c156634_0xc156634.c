// FUN_0c156634 @ 0xc156634  (thumb)

undefined4 FUN_0c156634(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  uVar3 = FUN_0c154e5c(param_1,param_2,in_stack_00000020,in_stack_00000024);
  iVar1 = (int)uVar3;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar3 >> 0x20),in_stack_00000020,in_stack_00000024);
  if (iVar1 == 0) {
    FUN_0c14c0d0(param_1,extraout_r1,in_stack_00000028,in_stack_0000002c);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c156150(param_1,extraout_r1,param_3,param_4,iVar1);
    FUN_0c14ae90(param_1,iVar1);
  }
  return uVar2;
}


