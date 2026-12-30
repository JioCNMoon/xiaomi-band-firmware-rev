// FUN_0c9c4eec @ 0xc9c4eec  (thumb)

int FUN_0c9c4eec(void)

{
  int iVar1;
  uint unaff_r6;
  
  if (unaff_r6 == 0x3220) {
LAB_0c9c4f46:
    iVar1 = FUN_0c9c6160();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (unaff_r6 < 0x3221) {
    if (unaff_r6 != 0x31d0) {
      if (unaff_r6 != 0x3218) {
        return 0;
      }
      goto LAB_0c9c4f46;
    }
  }
  else if ((unaff_r6 != 0x3268) && (unaff_r6 != 0x3270)) {
    return 0;
  }
  iVar1 = FUN_0c9c6160();
  iVar1 = iVar1 + -1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


