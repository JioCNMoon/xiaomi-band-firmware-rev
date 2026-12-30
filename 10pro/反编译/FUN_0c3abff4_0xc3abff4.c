// FUN_0c3abff4 @ 0xc3abff4  (thumb)

undefined4 FUN_0c3abff4(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int unaff_r5;
  int unaff_r6;
  uint unaff_r9;
  bool in_ZR;
  bool in_CY;
  
  *(undefined2 *)(param_4 + 0x10a) = param_3;
  *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x118) = *(undefined4 *)(unaff_r5 + 0x20);
  if (in_CY && !in_ZR) {
    *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x10c) = *(undefined2 *)(unaff_r5 + 0x28);
    *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x11c) = *(undefined4 *)(unaff_r5 + 0x2c);
    if (0x30 < unaff_r9) {
      *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x10e) = *(undefined2 *)(unaff_r5 + 0x34);
      *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x120) = *(undefined4 *)(unaff_r5 + 0x38);
    }
  }
  FUN_0c688864();
  return 0;
}


