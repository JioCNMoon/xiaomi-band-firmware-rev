// FUN_0c469766 @ 0xc469766  (thumb)

void FUN_0c469766(int param_1,int param_2)

{
  FUN_0c46974e();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_0c46974e(param_1 + 0x14,param_2 + 0x14);
  return;
}


