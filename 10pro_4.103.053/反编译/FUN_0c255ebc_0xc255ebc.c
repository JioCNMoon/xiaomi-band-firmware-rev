// FUN_0c255ebc @ 0xc255ebc  (thumb)

undefined8 FUN_0c255ebc(undefined4 param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *in_stack_00000004;
  
  piVar4 = *(int **)in_stack_00000004;
  uVar3 = *(uint *)((int)in_stack_00000004 + 4);
  uVar1 = *in_stack_00000004;
  iVar2 = FUN_0c25582c(param_1,1,piVar4,uVar3,*(undefined4 *)(in_stack_00000004 + 1),
                       *(undefined4 *)((int)in_stack_00000004 + 0xc),1);
  if (-1 < iVar2) {
    if (0xfffffff4 < uVar3) {
      *piVar4 = *piVar4 + 1;
    }
    return uVar1;
  }
  return 0x600000000;
}


