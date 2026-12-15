// FUN_0ca78e10 @ 0xca78e10  (thumb)

uint FUN_0ca78e10(int param_1)

{
  return ~((0x33U - param_1 | param_1 - 0x1aU) >> 8) & 0xff & param_1 + 0x47U |
         ~((0x3dU - param_1 | param_1 - 0x34U) >> 8) & 0xff & param_1 - 4U |
         ~(0x19U - param_1 >> 8) & 0xff & param_1 + 0x41U |
         ~((0x3eU - param_1 | param_1 - 0x3eU) >> 8) & 0x2b |
         ~((0x3fU - param_1 | param_1 - 0x3fU) >> 8) & 0x2f;
}


