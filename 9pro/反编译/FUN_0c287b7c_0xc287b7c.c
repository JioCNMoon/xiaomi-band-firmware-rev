// FUN_0c287b7c @ 0xc287b7c  (thumb)

void FUN_0c287b7c(void)

{
  int iVar1;
  uint unaff_r4;
  
  FUN_0c06b0e8(6,0x2c6c2653,0x2c6bf787,0x2c6c3a23);
  if ((unaff_r4 & 0xfb) == 3) {
    if (cRam200bd30c != '\0') {
      iVar1 = FUN_0c3c87cc();
      if (iVar1 == 0) {
        return;
      }
      uRam200ce13c = 1;
      FUN_0c286f1c(0);
      return;
    }
  }
  else if (cRam200bd30c != '\0') {
    return;
  }
  FUN_0c06b0e8(6,0x2c6c2674,0x2c6bf787,0x2c6c3a23);
  ZOWkX(&UNK_0c307b79);
  return;
}


