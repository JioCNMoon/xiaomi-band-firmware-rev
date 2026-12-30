// LE_Set_Default_Subrate @ 0xc3a26b8  (thumb)

undefined4 LE_Set_Default_Subrate(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c5fd414(0x500000);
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


