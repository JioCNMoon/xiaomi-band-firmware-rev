// repeate_rule_setting @ 0xc33c484  (FUN_0c3a2658)

void repeate_rule_setting(int param_1)

{
  ushort auStack_c [2];
  
  auStack_c[0] = (ushort)((*(ushort *)(param_1 + 0x480) & 0xff) << 8) |
                 *(ushort *)(param_1 + 0x480) >> 8;
  func_0x0c33d31c(param_1,0x20,2,auStack_c);
  return;
}


