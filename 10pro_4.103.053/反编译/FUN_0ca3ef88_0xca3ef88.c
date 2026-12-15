// FUN_0ca3ef88 @ 0xca3ef88  (thumb)

undefined4 FUN_0ca3ef88(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = (uint)*(ushort *)(param_1 + 0x98) + param_2;
  iVar1 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_1 + 0x6c),param_2);
  if (iVar1 != 0) {
    *(short *)(param_1 + 0x98) = (short)param_2;
    *(int *)(param_1 + 0x6c) = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


