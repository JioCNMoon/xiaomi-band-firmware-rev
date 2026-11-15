// getUint16 @ 0xc29e144  (thumb)

void getUint16(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6cce4b,0x2c6ccdd8,0x2c6cf735);
  iVar1 = FUN_0c29b60c();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *piRam200b9684;
  if (*piRam200b9684 == 0) {
    func_0x0c06b0e8(6,0x2c6c8f88,0x2c6ccdd8,0x2c6cf735);
    *piRam200b9684 = piRam200b9684[1];
    iRam200cefe0 = *piRam200b9684;
    iVar1 = iRam200cefe0;
    if (iRam200cefe0 == 0) {
      uVar2 = 0x2c6cce65;
      goto LAB_0c29e1a8;
    }
  }
  iRam200cefe0 = iVar1;
  func_0x0c06b0e8(6,0x2c6cce85,0x2c6ccdd8,0x2c6cf735);
  func_0x0c3b466c(0x210003,0,1);
  uVar2 = 0x2c6cce9b;
LAB_0c29e1a8:
  func_0x0c06b0e8(6,uVar2,0x2c6ccdd8,0x2c6cf735);
  return;
}


