// FUN_0c8a7590 @ 0xc8a7590  (thumb)

void FUN_0c8a7590(void)

{
  int iVar1;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 == 2) {
    iVar1 = func_0x0c597308(0x200eb268);
    if ((iVar1 == 0) ||
       (((int)((uint)*(byte *)(iVar1 + 400) << 0x1f) < 0 && (iVar1 = FUN_0c86fa5c(), iVar1 == 0))))
    {
      if (iRam20116ec4 != 0) {
        (*(code *)0x1c029299)(iRam20116ec4,1);
        return;
      }
    }
    else if (iRam20116ec4 != 0) {
      (*(code *)0x1c029345)(iRam20116ec4,1);
      return;
    }
  }
  return;
}


