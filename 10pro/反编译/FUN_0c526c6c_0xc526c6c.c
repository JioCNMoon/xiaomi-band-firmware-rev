// FUN_0c526c6c @ 0xc526c6c  (thumb)

void FUN_0c526c6c(void)

{
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  
  if (cRam20118f24 != '\0') {
    cRam20118f24 = '\0';
    func_0x0c4c8980(&uStack_b4,0,0xa4);
    uStack_b4 = 0x130011;
    uStack_b0 = 2;
    FUN_0c9e52dc(&uStack_b4,0,0);
    LOG10E(0xd);
  }
  if (iRam20118f1c != 0) {
    func_0x0c4c8c08();
  }
  iRam20118f1c = 0;
  return;
}


