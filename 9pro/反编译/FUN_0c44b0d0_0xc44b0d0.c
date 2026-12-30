// FUN_0c44b0d0 @ 0xc44b0d0  (thumb)

undefined4 FUN_0c44b0d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char unaff_r10;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  int in_stack_00000070;
  undefined4 in_stack_00000074;
  
  *(char *)(param_4 + param_3) = unaff_r10 + '\x01';
  *(short *)(in_stack_00000070 + 0x156a) = *(short *)(in_stack_00000070 + 0x156a) + 1;
  uStack00000004 = (uint)*(ushort *)(in_stack_00000070 + 0x740);
  if (uStack00000004 % 0x78 == 0) {
    uStack00000008 = (uint)*(byte *)(in_stack_00000070 + uStack00000004 + 0x37);
    uStack00000000 = 0x2c75e665;
    city_list_create(2,0x2c75e665,0x2c771005,0x49);
  }
  return in_stack_00000074;
}


