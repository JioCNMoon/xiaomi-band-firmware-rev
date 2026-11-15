// Error_onRequired @ 0xc3b3678  (FUN_0c3a2658)

undefined4 Error_onRequired(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d20(6,0x2cb79b40,0x2cb79b24,param_4,param_4);
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd463fc,1);
    FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    func_0x0c130d20(6,0x2cb79b50,0x2cb79b24,0,param_4);
  }
  return 0;
}


