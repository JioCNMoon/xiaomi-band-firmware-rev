/* pin_failure_count @ 0xc55b48c */

void pin_failure_count(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  *(int *)(param_4 + 0x1c) = param_1;
  *(int *)(unaff_r6 + 0x1c) = param_1;
  uVar1 = func_0x0c4c8734(param_2,1,param_3,param_4,param_4,(int)*(short *)(param_1 * 2));
  uVar2 = func_0x0c4c8734(param_2,0);
  func_0x0c55b284(uVar1,uVar2,param_3,param_4);
  return;
}

