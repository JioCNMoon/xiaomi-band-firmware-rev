// FUN_0c4210d0 @ 0xc4210d0  (thumb)

void FUN_0c4210d0(void)

{
  int iVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    func_0x0c4c8980(&stack0x00000004,0,0x2c);
    in_stack_00000008 = 0x250001;
    in_stack_00000010 = 0x200eb708;
    (*pcRam200eb6e0)(&stack0x00000004);
  }
  return;
}


