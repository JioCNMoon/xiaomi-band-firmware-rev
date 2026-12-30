// FUN_0c1fb318 @ 0xc1fb318  (thumb)

int * FUN_0c1fb318(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  piVar2 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] == 0xffffffff) {
    if (*(short *)((int)piVar2 + 6) == 0x29) {
      iVar1 = FUN_0c1f9a28(param_1,0xffffffff,piVar2,0xffffffff);
      if (iVar1 < 0) {
        return (int *)0x0;
      }
      if (in_stack_00000008 != 0) {
        if (iVar1 == 0) {
          return (int *)0x0;
        }
        return (int *)0x1;
      }
      if (iVar1 == 0) {
        piVar2 = (int *)ActResBP(param_1,0x2cb3bb2c);
        return piVar2;
      }
    }
    else {
      *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) & 0xfe;
      if (in_stack_00000008 != 0) {
        return (int *)0x1;
      }
    }
  }
  else {
    if (in_stack_00000008 != 0) {
      piVar2 = (int *)ActResBP(param_1,0x2cb3bc8c);
      return piVar2;
    }
    if ((uint)in_stack_00000004[1] < 0xfffffff5) {
      return piVar2;
    }
  }
  *piVar2 = *piVar2 + 1;
  return piVar2;
}


