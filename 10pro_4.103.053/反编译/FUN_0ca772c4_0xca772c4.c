// FUN_0ca772c4 @ 0xca772c4  (thumb)

undefined4 FUN_0ca772c4(int param_1,undefined4 *param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = *param_2;
  *(undefined4 *)(param_1 + 0x38) = param_2[1];
  *(undefined4 *)(param_1 + 0x3c) = param_2[2];
  FUN_0ca87d4c(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x80) = 0x40;
  return 0;
}


