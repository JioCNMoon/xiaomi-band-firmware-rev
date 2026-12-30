// FUN_0c324a54 @ 0xc324a54  (thumb)

undefined4 FUN_0c324a54(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined2 *)(param_1 + 4) = param_4;
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 1;
  FUN_0c329df0();
  if (*(short *)(unaff_r5 + 10) == 0) {
    *(int *)(unaff_r6 + 0x1e0) = unaff_r4;
    if (*(int *)(unaff_r6 + 0x1d8) != unaff_r4) {
      FUN_0c46a6f2(0x200d5320);
      FUN_0c30e82e(0x200d5320);
    }
    FUN_0c31f0ac();
  }
  else {
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffffffe;
    if (unaff_r4 != *(int *)(unaff_r6 + 0x1dc)) {
      FUN_0c3221f8();
    }
    FUN_0c31f0ac();
    FUN_0c31f108();
  }
  if (*(int *)(unaff_r4 + 0xc) == 0) {
    FUN_0c324928();
  }
  return 1;
}


