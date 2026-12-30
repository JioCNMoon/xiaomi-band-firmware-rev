// FUN_0c044108 @ 0xc044108  (thumb)

void FUN_0c044108(int param_1,undefined4 param_2,int param_3)

{
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  
  param_3 = param_3 * 6;
  sStack_20 = *(short *)(param_1 + *(char *)(param_3 + 0x2c5db8b0) * 2) *
              (short)*(char *)(param_3 + 0x2c5db8b3);
  sStack_1e = *(short *)(param_1 + *(char *)(param_3 + 0x2c5db8b1) * 2) *
              (short)*(char *)(param_3 + 0x2c5db8b4);
  sStack_1c = *(short *)(param_1 + *(char *)(param_3 + 0x2c5db8b2) * 2) *
              (short)*(char *)(param_3 + 0x2c5db8b5);
  func_0x0c4349f0(param_2,&sStack_20,6);
  return;
}


