// on_signal @ 0xc156150  (thumb)

undefined4 on_signal(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar1 = on_create();
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar1 >> 0x20),in_stack_00000008,in_stack_0000000c,
               in_stack_00000000);
  return (int)uVar1;
}


