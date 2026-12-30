// FUN_0c1ca7ec @ 0xc1ca7ec  (thumb)

undefined8 FUN_0c1ca7ec(undefined4 param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int *in_stack_00000004;
  
  piVar1 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] != -8) {
    uVar2 = ActResBP(param_1,0x2cb3ab70);
    return uVar2;
  }
  if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x80) {
    *piVar1 = *piVar1 + 1;
    return CONCAT44(0xfffffff9,piVar1);
  }
  return 0x300000000;
}


