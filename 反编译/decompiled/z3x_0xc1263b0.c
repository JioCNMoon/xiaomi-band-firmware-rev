/* z3x @ 0xc1263b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 z3x(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000278;
  undefined4 in_stack_00000280;
  
  iVar1 = func_0x0c1241d4(_DAT_0c1263bc,0xd5,param_1);
  if (iVar1 != 0) {
    return CONCAT44(in_stack_00000280,
                    (*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4)) - *(int *)(iVar1 + 8));
  }
  piVar2 = (int *)func_0x0c1241d4(uRam0c1263dc,0xc5,0);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return CONCAT44(in_stack_00000278,iVar1);
}

