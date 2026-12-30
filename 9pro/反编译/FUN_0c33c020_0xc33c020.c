// FUN_0c33c020 @ 0xc33c020  (thumb)

undefined4 FUN_0c33c020(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      iVar1 = FUN_0c323de0(&UNK_0c3aa2e1,0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f965a,0x2c6fc998,iVar1,in_r3);
    }
  }
  return 0xffffffff;
}


