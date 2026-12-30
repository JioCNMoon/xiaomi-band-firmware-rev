// FUN_0c2c7fb8 @ 0xc2c7fb8  (thumb)

void FUN_0c2c7fb8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (iRam200d00d8 == 0) {
    FUN_0c06b0e8(3,0x2c6daa99,0x2c6526b4,0x2c6dca4c);
  }
  else {
    uRam200cffbe = 1;
    FUN_0c3bedd4();
    iVar2 = iRam200d00d8;
    sVar1 = *(short *)(iRam200d00d8 + 0x58);
    for (iVar4 = 0; iVar4 < sVar1; iVar4 = iVar4 + 1) {
      iVar3 = FUN_0c3bebdc(iVar2,(int)(short)iVar4);
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    uRam200cffbc = 1;
  }
  return;
}


