// FUN_0c2a9682 @ 0xc2a9682  (thumb)

void FUN_0c2a9682(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000030;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  uStack00000000 = param_1;
  iStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  FUN_0c03b094(1,&stack0x00000030);
  if ((2 < in_stack_00000030 - in_stack_00000020) || (iStack00000004 == 0)) {
    uStack_14 = uStack0000000c;
    uStack_10 = uStack00000008;
    iStack_c = iStack00000004;
    loadBinaryValue(0x23,uStack00000008,in_stack_00000018,in_stack_0000001c,
                    in_stack_00000030 - in_stack_00000020,&uStack_14,3);
    uRam200cf080 = 0;
  }
  return;
}


