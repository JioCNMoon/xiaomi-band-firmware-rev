// FUN_0c0f9cc2 @ 0xc0f9cc2  (thumb)

void FUN_0c0f9cc2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c0f8504(param_1,param_2 + 0x58);
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x80) = uVar1;
  *(undefined4 *)(param_2 + 0x84) = uVar1;
  *(undefined4 *)(param_2 + 0x88) = uVar1;
  FUN_0c0f8504(param_1,param_2 + 0x60);
  uVar1 = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_2 + 0x8c) = uVar1;
  *(undefined4 *)(param_2 + 0x90) = uVar1;
  *(undefined4 *)(param_2 + 0x94) = uVar1;
  FUN_0c0f8504(param_1,param_2 + 0x78);
  *(undefined1 *)(param_2 + 0x4e) = 1;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc);
  wxpay_get_paycode(param_1,param_2);
  return;
}


