// FUN_0c6aa6dc @ 0xc6aa6dc  (thumb)

void FUN_0c6aa6dc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20108c44;
  if (iRam20108c44 != 0) {
    if ((param_1 == 0) && (iVar2 = norflash_calib_seq_pattern_valid_4(), iVar2 != 2)) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0x7fffffff;
    *(undefined4 *)(iVar1 + 0x68) = 0x7fffffff;
    *(undefined4 *)(iVar1 + 0x6c) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x70) = 0x3f800000;
  }
  return;
}


