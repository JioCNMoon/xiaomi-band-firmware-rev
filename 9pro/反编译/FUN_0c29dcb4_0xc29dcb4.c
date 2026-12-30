// FUN_0c29dcb4 @ 0xc29dcb4  (thumb)

void FUN_0c29dcb4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c29b60c();
  if (iVar1 == 0) {
    if (*piRam200b9684 != 0) {
      iRam200cefdc = *piRam200b9684;
      return;
    }
    FUN_0c06b0e8(6,0x2c6c8f88,0x2c6ccdd8,0x2c6cf41e);
    *piRam200b9684 = piRam200b9684[1];
    if (*piRam200b9684 != 0) {
      iRam200cefdc = *piRam200b9684;
      return;
    }
    uVar2 = 3;
    uVar3 = 0x2c6cce1a;
    iRam200cefdc = 0;
  }
  else {
    uVar2 = 4;
    uVar3 = 0x2c6cce2d;
  }
  FUN_0c06b0e8(uVar2,uVar3,0x2c6ccdd8,0x2c6cf41e);
  return;
}


