// FUN_0caf5b00 @ 0xcaf5b00  (thumb)

undefined4 FUN_0caf5b00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    *param_2 = param_3;
    param_2[1] = param_4;
    uVar1 = *(undefined4 *)(param_1 + 0x1ec);
    param_2[2] = *(undefined4 *)(param_1 + 0x1e8);
    param_2[3] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 500);
    param_2[4] = *(undefined4 *)(param_1 + 0x1f0);
    param_2[5] = uVar1;
    param_2[6] = *(undefined4 *)(param_1 + 0x1f8);
    param_2[10] = *(undefined4 *)(param_1 + 0x208);
    param_2[8] = *(undefined4 *)(param_1 + 0x200);
    param_2[9] = *(undefined4 *)(param_1 + 0x204);
    param_2[7] = *(undefined4 *)(param_1 + 0x1fc);
    param_2[0xc] = *(undefined4 *)(param_1 + 0x210);
    param_2[0xd] = *(undefined4 *)(param_1 + 0x214);
    param_2[0xe] = *(undefined4 *)(param_1 + 0x218);
    param_2[0xf] = *(undefined4 *)(param_1 + 0x21c);
    return 0;
  }
  return 1;
}


