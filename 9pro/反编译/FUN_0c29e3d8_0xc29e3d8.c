// FUN_0c29e3d8 @ 0xc29e3d8  (thumb)

void FUN_0c29e3d8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6cce4b,0x2c6ccdd8,0x2c6cf745);
  iVar1 = FUN_0c29b60c();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *piRam200b9684;
  if (*piRam200b9684 == 0) {
    FUN_0c06b0e8(6,0x2c6c8f88,0x2c6ccdd8,0x2c6cf745);
    *piRam200b9684 = piRam200b9684[1];
    iRam200cefe4 = *piRam200b9684;
    iVar1 = iRam200cefe4;
    if (iRam200cefe4 == 0) {
      uVar2 = 0x2c6cce65;
      goto LAB_0c29e43c;
    }
  }
  iRam200cefe4 = iVar1;
  FUN_0c06b0e8(6,0x2c6cce85,0x2c6ccdd8,0x2c6cf745);
  bg_img_opa(0x210003,0,1);
  uVar2 = 0x2c6cce9b;
LAB_0c29e43c:
  FUN_0c06b0e8(6,uVar2,0x2c6ccdd8,0x2c6cf745);
  return;
}


