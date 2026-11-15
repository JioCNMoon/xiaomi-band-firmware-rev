/* ALA_LoadApplet @ 0xc7a1028 */

undefined4 ALA_LoadApplet(undefined4 param_1,int param_2)

{
  uint uStack00000000;
  byte in_stack_00000018;
  
  uStack00000000 = (uint)in_stack_00000018;
  (**(code **)(param_2 + 0x2c))();
  return param_1;
}

