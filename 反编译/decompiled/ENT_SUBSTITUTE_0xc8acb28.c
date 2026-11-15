/* ENT_SUBSTITUTE @ 0xc8acb28 */

uint ENT_SUBSTITUTE(int param_1)

{
  byte bVar1;
  uint uStack00000008;
  
  bVar1 = *(byte *)(param_1 + 0xc);
  uStack00000008 = (uint)bVar1;
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),&stack0x00000000);
  return (uint)bVar1;
}

