// FUN_0c3f4060 @ 0xc3f4060  (thumb)

undefined4 FUN_0c3f4060(int param_1,uint param_2)

{
  uint extraout_r1;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1fc);
  if ((uint)(*(int *)(param_1 + 0x200) - iVar1 >> 2) <= param_2) {
    FUN_0c064b80();
    param_2 = extraout_r1;
  }
  return *(undefined4 *)(iVar1 + param_2 * 4);
}


