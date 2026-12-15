// FUN_0c228238 @ 0xc228238  (thumb)

undefined8 FUN_0c228238(undefined4 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004[1] == -1) {
    if (*(short *)(*in_stack_00000004 + 6) == 0x29) {
      uVar1 = FUN_0c224910();
      if ((int)uVar1 < 0) {
        return 0x600000000;
      }
    }
    else {
      uVar1 = *(byte *)(*in_stack_00000004 + 5) & 1;
    }
    if (uVar1 != 0) {
      return 0x100000001;
    }
  }
  else if (in_stack_00000008 != 0) {
    uVar2 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar2;
  }
  return 0x100000000;
}


