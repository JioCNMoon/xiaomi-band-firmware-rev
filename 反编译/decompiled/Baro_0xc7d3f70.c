/* Baro @ 0xc7d3f70 */

void Baro(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_cr11;
  undefined4 in_stack_000001e0;
  undefined4 *in_stack_00000200;
  
  coprocessor_load(0xd,in_cr11,&stack0x00000000);
  cVar1 = *(char *)(unaff_r5 + unaff_r4);
  pcVar2 = (code *)func_0x0c7a2334((int)cVar1,1);
  in_stack_000001e0 = *(undefined4 *)*in_stack_00000200;
  (*pcVar2)((int)cVar1,pcVar2,param_3,param_4);
  return;
}

