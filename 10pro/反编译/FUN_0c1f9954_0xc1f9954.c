// FUN_0c1f9954 @ 0xc1f9954  (thumb)

undefined8 FUN_0c1f9954(undefined4 param_1)

{
  int iVar1;
  undefined8 uStack00000000;
  undefined4 uStack00000008;
  undefined4 *in_stack_0000001c;
  
  uStack00000000 = *(undefined8 *)(in_stack_0000001c + 2);
  uStack00000008 = 0;
  iVar1 = FUN_0c1f9154(param_1,0,*in_stack_0000001c,in_stack_0000001c[1]);
  if (iVar1 < 0) {
    return 0x600000000;
  }
  if (iVar1 == 0) {
    return 0x100000000;
  }
  return 0x100000001;
}


