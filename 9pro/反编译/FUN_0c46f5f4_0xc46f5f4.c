// FUN_0c46f5f4 @ 0xc46f5f4  (thumb)

void FUN_0c46f5f4(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = FUN_0c29b60c();
  if (iVar4 == 0) {
    iVar4 = FUN_0c29c19c();
    sVar2 = 0;
    if (iVar4 == 0) goto LAB_0c46f604;
  }
  else {
LAB_0c46f604:
    sVar2 = FUN_0c28b4b2();
    sVar2 = sVar2 + 1;
  }
  iVar4 = -1;
  if (sRam200cecb4 != sVar2) {
    iVar4 = 0;
  }
  if (sVar2 == 0) {
    iVar6 = *piRam200b9684;
    if (iVar6 == 0) {
      FUN_0c06b0e8(6,0x2c6c8f88,0x2c6a40c4,0x2c79b36d);
      *piRam200b9684 = piRam200b9684[1];
      iVar6 = *piRam200b9684;
      if (iVar6 == 0) {
        FUN_0c06b0e8(4,0x2c79a2f9,0x2c6cd062,0x2c79b36d);
        return;
      }
    }
    sVar1 = *(short *)(iVar6 + 200);
    iRam200ceca8 = iVar6;
    sVar3 = FUN_0c29b6d0((int)*(short *)(iVar6 + 0xca));
    iVar5 = FUN_0c29b720(iVar6);
    iVar6 = FUN_0c29b746(iVar6);
    if (sRam200cecac != sVar1) {
      iVar4 = 0;
      sRam200cecac = sVar1;
    }
    if (sRam200cecae != sVar3) {
      iVar4 = 0;
      sRam200cecae = sVar3;
    }
    if (sRam200cecb2 != iVar6) {
      iVar4 = 0;
      sRam200cecb2 = (short)iVar6;
    }
    if (sRam200cecb0 == iVar5) goto LAB_0c46f6c6;
    sRam200cecb0 = (short)iVar5;
  }
  else {
LAB_0c46f6c6:
    if (iVar4 != 0) goto LAB_0c46f6cc;
  }
  sRam200cecb4 = sVar2;
LAB_0c46f6cc:
  FUN_0c06b0e8(6,0x2c79a312,0x2c6cd062,0x2c79b36d,(int)sRam200cecb4);
  return;
}


