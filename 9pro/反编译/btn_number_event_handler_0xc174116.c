// btn_number_event_handler @ 0xc174116  (thumb)

undefined8 btn_number_event_handler(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 *in_stack_0000000c;
  
  uVar1 = func_0x0c152346(*in_stack_0000000c,in_stack_0000000c[1],0x29);
  if ((int)uVar1 != 0) {
    *(undefined1 *)((int)uVar1 + 0x11) = 1;
    func_0x0c14c0d0(param_1,(int)((ulonglong)uVar1 >> 0x20),*in_stack_0000000c,in_stack_0000000c[1])
    ;
    *in_stack_0000000c = 0;
    in_stack_0000000c[1] = 2;
  }
  return 0x300000000;
}


