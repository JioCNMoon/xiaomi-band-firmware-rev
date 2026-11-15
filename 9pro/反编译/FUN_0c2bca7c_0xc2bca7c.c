//  @ 0xc2bca7c  (thumb)

void FUN_0c2bca7c(int param_1)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_54;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  
  iVar2 = iRam200cf8a4;
  iVar4 = iRam200cf88c;
  bVar3 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar3 == 1) {
    sRam200cf8b6 = 0;
  }
  else {
    if (bVar3 == 2) {
      if (sRam200cf8b6 < 100) {
        sRam200cf8b6 = sRam200cf8b6 + 1;
      }
      iVar4 = func_0x0c1bae24(iRam200cf8a4,0);
      iStack_40 = (int)sRam200cf834;
      if (iStack_40 != iVar4) {
        return;
      }
      if (sRam200cf8b6 < 100) {
        return;
      }
      if (cRam200cf8ad != '\0') {
        return;
      }
      cRam200cf8ad = '\x01';
      func_0x0c1d9218(&iStack_64);
      iStack_64 = iVar2;
      sVar1 = func_0x0c1bbcd8(iVar2);
      iStack_3c = iStack_40 -
                  (short)(((*(short *)(iVar2 + 0x18) + 1) - *(short *)(iVar2 + 0x14)) + sVar1);
      uStack_38 = 10000;
      puStack_60 = &UNK_0c33ca55;
      puStack_54 = &UNK_0c33ca61;
    }
    else {
      if (bVar3 != 7) {
        return;
      }
      if (0 < sRam200cf8b6) {
        func_0x0c1d9218(&iStack_64);
        iStack_44 = (int)sRam200cf8b6;
        iStack_3c = 0;
        uStack_38 = 0x44c;
        puStack_60 = &UNK_0c33c161;
        iStack_40 = iStack_44;
        func_0x0c1dbb58(&iStack_64);
      }
      iVar2 = func_0x0c1bae32(iVar4,0);
      func_0x0c1d9218(&iStack_64);
      uStack_38 = 0xfa;
      iStack_3c = iVar2 + -0x46;
      puStack_60 = &UNK_0c33c773;
      puStack_54 = &UNK_0c33ca19;
      iStack_64 = iVar4;
      iStack_40 = iVar2;
    }
    iStack_44 = iStack_40;
    func_0x0c1dbb58(&iStack_64);
  }
  return;
}


