/* CONNECTION_STATE_DISCONNECTED @ 0xc001802 */

undefined4 CONNECTION_STATE_DISCONNECTED(undefined4 param_1,undefined2 param_2)

{
  char *unaff_r4;
  undefined2 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uStack0000000c = param_2;
  func_0x0c00232c();
  func_0x0c16c220();
  func_0x0c0022a4(1);
  func_0x0c002274();
  func_0x0c002334();
  func_0x0c00232c(0x3022,0x7ffe);
  if (*unaff_r4 != '\0') {
    in_stack_00000010 = uRam0c001850;
    in_stack_00000014 = 7;
    func_0x0c0022dc(&stack0x00000010);
  }
  return 0;
}

