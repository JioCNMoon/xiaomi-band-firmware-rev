// FUN_0c75b670 @ 0xc75b670  (thumb)

int FUN_0c75b670(void)

{
  int iVar1;
  
  if (iRam2010d738 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb0d8,0x2cc89d10,0x2cc52434);
  }
  else {
    iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010d738 + 4),1);
    if (iVar1 != 0) {
      if (iRam2010d738 == 0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb0c8,0x2cc89d10,0x2cc52434);
        return iVar1;
      }
      FUN_0c75b600();
      func_0x0c5964b8(*(undefined4 *)(iRam2010d738 + 4),1);
      return iVar1;
    }
  }
  return 0;
}


