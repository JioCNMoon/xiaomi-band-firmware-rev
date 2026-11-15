/* RPC_SENSOR @ 0xc014630 */

float RPC_SENSOR(void)

{
  int iVar1;
  float *pfVar2;
  int unaff_r4;
  float unaff_s16;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  iVar1 = func_0x0c0293e0(in_stack_00000000,in_stack_00000004);
  pfVar2 = (float *)(unaff_r4 + iVar1 * 4);
  return unaff_s16 * pfVar2[1] + (1.0 - unaff_s16) * *pfVar2;
}

