// FUN_0c3a26b8 @ 0xc3a26b8  (FUN_0c3a2658)

undefined4 FUN_0c3a26b8(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c5fd414(0x500000);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x1c);
  if (0x369d03 < ((uint)(iVar1 * -0x69d0369d) >> 4 | iVar1 * 0x30000000)) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 0x16;
  return 1;
}


