// getInt16 @ 0xc29dd1c  (thumb)

void getInt16(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6cce4b,0x2c6ccdd8,0x2c6cf7c6);
  iVar1 = FUN_0c29b60c();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *piRam200b9684;
  if (*piRam200b9684 == 0) {
    func_0x0c06b0e8(6,0x2c6c8f88,0x2c6ccdd8,0x2c6cf7c6);
    *piRam200b9684 = piRam200b9684[1];
    iRam200cefdc = *piRam200b9684;
    iVar1 = iRam200cefdc;
    if (iRam200cefdc == 0) {
      uVar2 = 0x2c6cce65;
      goto LAB_0c29dd80;
    }
  }
  iRam200cefdc = iVar1;
  func_0x0c06b0e8(6,0x2c6cce85,0x2c6ccdd8,0x2c6cf7c6);
  func_0x0c3b466c(0x210003,0,1);
  uVar2 = 0x2c6cce9b;
LAB_0c29dd80:
  func_0x0c06b0e8(6,uVar2,0x2c6ccdd8,0x2c6cf7c6);
  return;
}


