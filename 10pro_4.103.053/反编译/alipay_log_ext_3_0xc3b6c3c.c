// alipay_log_ext_3 @ 0xc3b6c3c  (thumb)

undefined4 alipay_log_ext_3(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  
  if (*(int *)(param_1 + 0x14) != 3) {
    uVar1 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
    auStack_1c[0] = 0;
    uVar1 = FUN_0c2703ec(uVar1,auStack_1c,*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14));
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = auStack_1c[0];
    }
    return uVar1;
  }
  return 0;
}


