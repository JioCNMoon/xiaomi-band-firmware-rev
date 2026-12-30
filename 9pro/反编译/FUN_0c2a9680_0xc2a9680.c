// FUN_0c2a9680 @ 0xc2a9680  (thumb)

void FUN_0c2a9680(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int in_stack_00000020;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  FUN_0c03b094(1,&stack0x00000020);
  if ((2 < in_stack_00000020 - param_9) || (param_2 == 0)) {
    uStack_24 = param_4;
    uStack_20 = param_3;
    iStack_1c = param_2;
    loadBinaryValue(0x23,param_3,param_7,param_8,in_stack_00000020 - param_9,&uStack_24,3);
    uRam200cf080 = 0;
  }
  return;
}


