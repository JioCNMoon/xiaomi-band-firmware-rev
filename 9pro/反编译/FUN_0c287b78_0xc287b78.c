//  @ 0xc287b78  (thumb)

void FUN_0c287b78(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6c2653,0x2c6bf787,0x2c6c3a23,param_4);
  if ((param_3 & 0xfb) == 3) {
    if (cRam200bd30c != '\0') {
      iVar1 = func_0x0c3c87cc();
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
  func_0x0c06b0e8(6,0x2c6c2674,0x2c6bf787,0x2c6c3a23,param_4);
  func_0x0c3c89b0(&UNK_0c307b79);
  return;
}


