// FUN_0c277e3c @ 0xc277e3c  (thumb)

undefined4 FUN_0c277e3c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 <= *(int *)(param_1 + 4)) {
    return 0;
  }
  iVar1 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_1 + 0xc),param_2 << 2);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0xc) = iVar1;
    iVar2 = param_2 - iVar3;
    *(int *)(param_1 + 4) = param_2;
    if (0 < iVar2) {
      func_0x0c596e18(iVar1 + iVar3 * 4,0,iVar2 * 4);
    }
    return 0;
  }
  return 0xfffffffe;
}


