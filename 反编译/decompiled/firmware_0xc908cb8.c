/* firmware @ 0xc908cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * firmware(int param_1)

{
  undefined4 *puVar1;
  int in_r12;
  
  puVar1 = (undefined4 *)(param_1 + in_r12);
  *puVar1 = _DAT_0c908cd8;
  func_0x0c8dd8b0();
  func_0x0c6888b8(puVar1,0x2f8);
  return puVar1;
}

