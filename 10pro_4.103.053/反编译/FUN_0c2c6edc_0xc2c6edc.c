// FUN_0c2c6edc @ 0xc2c6edc  (thumb)

undefined4 FUN_0c2c6edc(void)

{
  int iVar1;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  (*pcRam200d3014)(*(undefined4 *)(in_stack_00000004 + 0x10));
  *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  iVar1 = FUN_0c2b2178(0x2cbee89c,0,0,0,0,6,0x82,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0x2ccef414,
                       0x2ccef414);
  if (iVar1 != 0) {
    FUN_0c292818(in_stack_00000008,iVar1,0x20,&UNK_0c29f0b5);
    return 0;
  }
  return 0x1b;
}


