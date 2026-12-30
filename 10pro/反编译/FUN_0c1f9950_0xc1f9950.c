// FUN_0c1f9950 @ 0xc1f9950  (thumb)

undefined8 FUN_0c1f9950(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_stack_00000004;
  
  iVar1 = FUN_0c1f9154(param_1,0,*in_stack_00000004,in_stack_00000004[1],
                       *(undefined8 *)(in_stack_00000004 + 2),0);
  if (iVar1 < 0) {
    return 0x600000000;
  }
  if (iVar1 == 0) {
    return 0x100000000;
  }
  return 0x100000001;
}


