// FUN_0c44a28c @ 0xc44a28c  (thumb)

void FUN_0c44a28c(int *param_1)

{
  int iVar1;
  
  if (((*param_1 == 0x100005) || (*param_1 == 0x150002)) && (iVar1 = param_1[3], iVar1 != 0)) {
    FUN_0c44b0bc();
    if (iRam20110074 != 0) {
      func_0x0c4c8c08();
      iRam20110074 = 0;
    }
    uRam20110078 = 0;
    if (iRam201100d8 != 0) {
      func_0x0c4c8c08();
      iRam201100d8 = 0;
    }
    if (iRam201100d4 != 0) {
      func_0x0c4c8c08();
      iRam201100d4 = 0;
    }
    uRam20110068 = 0;
    uRam2011006c = 0;
    uRam20110058 = 0;
    uRam20110070 = 0;
    uRam2011005a = 0;
    uRam20110059 = 0;
    uRam20110054 = 0;
    if (iRam20110064 != 0) {
      FUN_0c9e5108();
      iRam20110064 = 0;
    }
    if (iRam20110060 != 0) {
      FUN_0c9e5108();
      iRam20110060 = 0;
    }
    func_0x0c4c8a30(iVar1);
    uRam201100dc = 0;
    FUN_0c4606e4(1);
    FUN_0c449c6c(iVar1,2);
    return;
  }
  return;
}


