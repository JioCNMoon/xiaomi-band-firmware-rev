// FUN_0c6ec410 @ 0xc6ec410  (thumb)

undefined4 FUN_0c6ec410(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if ((iVar1 != 2) &&
     (iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc75a60,0), iVar1 != 0)) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cbeab10);
    if ((iVar2 != 0) &&
       ((iVar3 = FUN_0c200264(), iVar3 != 0 && (iVar2 = FUN_0c200248(iVar2), iVar2 != 0)))) {
      FUN_0c1feff0(iVar1);
      return 1;
    }
    FUN_0c1feff0(iVar1);
  }
  return 0;
}


