// FUN_0c1e4e60 @ 0xc1e4e60  (thumb)

undefined8 FUN_0c1e4e60(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *in_stack_00000004;
  
  piVar4 = *(int **)in_stack_00000004;
  uVar3 = *(uint *)((int)in_stack_00000004 + 4);
  uVar1 = *in_stack_00000004;
  iVar2 = FUN_0c1e4c44(param_1,param_2,piVar4,uVar3,in_stack_00000004[1]);
  if (iVar2 == 0) {
    if (0xfffffff4 < uVar3) {
      *piVar4 = *piVar4 + 1;
    }
    return uVar1;
  }
  return 0x600000000;
}


