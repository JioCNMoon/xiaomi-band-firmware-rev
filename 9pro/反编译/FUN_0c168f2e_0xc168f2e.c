// FUN_0c168f2e @ 0xc168f2e  (thumb)

undefined8 FUN_0c168f2e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_stack_00000004;
  
  piVar2 = (int *)*in_stack_00000004;
  uVar3 = in_stack_00000004[1];
  iVar1 = FUN_0c14d484(param_1,param_2,piVar2,uVar3,in_stack_00000004[2],in_stack_00000004[3],1);
  if (iVar1 < 0) {
    piVar2 = (int *)0x0;
    uVar3 = 6;
  }
  else if (0xfffffff4 < uVar3) {
    *piVar2 = *piVar2 + 1;
  }
  return CONCAT44(uVar3,piVar2);
}


