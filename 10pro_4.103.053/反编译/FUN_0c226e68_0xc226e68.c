// FUN_0c226e68 @ 0xc226e68  (thumb)

undefined8 FUN_0c226e68(undefined4 param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int *in_stack_00000004;
  
  piVar1 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] != -8) {
    uVar2 = FUN_0c226198(param_1,4,0x2cbe1f0c);
    return uVar2;
  }
  if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x80) {
    *piVar1 = *piVar1 + 1;
    return CONCAT44(0xfffffff9,piVar1);
  }
  return 0x300000000;
}


