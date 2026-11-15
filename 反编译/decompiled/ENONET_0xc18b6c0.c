/* ENONET @ 0xc18b6c0 */

uint ENONET(int param_1,byte param_2,undefined4 param_3,uint param_4)

{
  byte in_lr;
  
  return (uint)(byte)~param_2 & param_1 + 0x47U | (uint)(byte)~in_lr & param_1 - 4U |
         ~(0x19U - param_1 >> 8) & 0xff & param_1 + 0x41U |
         ~((param_4 | param_1 - 0x3fU) >> 8) & 0x2f | 0x2a;
}

