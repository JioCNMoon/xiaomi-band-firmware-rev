/* AlipayPropNtfCallback @ 0xc2f020e */

char AlipayPropNtfCallback(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *in_r12;
  int in_lr;
  char in_stack_00000010;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined2 uStack00000064;
  
  uStack00000064 = *(undefined2 *)(param_2 + 1);
  uStack00000060 = *param_2;
  uStack00000044 = param_3[1];
  uStack00000040 = *param_3;
  uStack0000004c = *(undefined4 *)(in_lr + 0xc);
  uStack00000048 = param_3[2];
  uStack00000050 = *in_r12;
  uStack00000054 = in_r12[1];
  uStack00000058 = in_r12[2];
  uStack0000005c = in_r12[3];
  cVar1 = func_0x0c2ec4d0();
  if (cVar1 == '\0') {
    cVar1 = in_stack_00000010;
  }
  return cVar1;
}

