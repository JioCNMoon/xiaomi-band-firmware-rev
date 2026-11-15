//  @ 0xc2e8180  (thumb)

void FUN_0c2e8180(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200cb8e8 == '\0') {
    iVar1 = func_0x0c3db60c(0x230000);
    if (iVar1 != 0) {
      return;
    }
    if (cRam200cc0a1 == '\0') {
LAB_0c2e81c0:
      FUN_0c2e8150();
      return;
    }
    uVar2 = 0x2c6e9481;
  }
  else {
    iVar1 = func_0x0c3c8910();
    if (iVar1 != 2) {
      func_0x0c06b0e8(6,0x2c6e94bc,0x2c6e940f,0x2c6ebaf5);
      goto LAB_0c2e81c0;
    }
    uVar2 = 0x2c6e94a1;
  }
  func_0x0c06b0e8(6,uVar2,0x2c6e940f,0x2c6ebaf5);
  return;
}


