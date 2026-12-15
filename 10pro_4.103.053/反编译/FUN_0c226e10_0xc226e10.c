// FUN_0c226e10 @ 0xc226e10  (thumb)

undefined8 FUN_0c226e10(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  
  if (in_stack_0000000c[1] == 3) {
    piVar2 = (int *)*in_stack_00000004;
    uVar1 = in_stack_00000004[1];
    if (0xfffffff4 < uVar1) {
      *piVar2 = *piVar2 + 1;
    }
    *in_stack_0000000c = piVar2;
    in_stack_0000000c[1] = uVar1;
    if (in_stack_0000000c[3] == 3) {
      piVar2 = (int *)in_stack_00000004[2];
      uVar1 = in_stack_00000004[3];
      if (0xfffffff4 < uVar1) {
        *piVar2 = *piVar2 + 1;
      }
      in_stack_0000000c[2] = piVar2;
      in_stack_0000000c[3] = uVar1;
      return 0x300000000;
    }
  }
  uVar3 = FUN_0c226198(param_1,4,0x2cbe2308);
  return uVar3;
}


