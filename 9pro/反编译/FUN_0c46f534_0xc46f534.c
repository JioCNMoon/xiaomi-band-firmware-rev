// FUN_0c46f534 @ 0xc46f534  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46f534(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  undefined1 uStack_21;
  
  if (unaff_r4 != 0x79) {
    uStack_21 = (undefined1)(short)piRam200b9684[0x283];
    FUN_0c43c584(0x2c68ad9e,&uStack_21,1);
    FUN_0c43c584(0x2c6cc4e2,(int)piRam200b9684 + 0xa0e,0x3d4);
    FUN_0c06b0e8(6,0x2c68adba,0x2c6cd062,_FUN_0c46f590);
    return;
  }
  if (param_1 == 0) {
    iVar6 = FUN_0c29c19c();
    sVar2 = 0;
    if (iVar6 == 0) goto LAB_0c46f604;
  }
  else {
LAB_0c46f604:
    sVar2 = FUN_0c28b4b2();
    sVar2 = sVar2 + 1;
  }
  iVar6 = -1;
  if (sRam200cecb4 != sVar2) {
    iVar6 = 0;
  }
  if (sVar2 == 0) {
    iVar5 = *piRam200b9684;
    if (iVar5 == 0) {
      FUN_0c06b0e8(6,0x2c6c8f88,0x2c6a40c4,0x2c79b36d);
      *piRam200b9684 = piRam200b9684[1];
      iVar5 = *piRam200b9684;
      if (iVar5 == 0) {
        FUN_0c06b0e8(4,0x2c79a2f9,0x2c6cd062,0x2c79b36d);
        return;
      }
    }
    sVar1 = *(short *)(iVar5 + 200);
    iRam200ceca8 = iVar5;
    sVar3 = FUN_0c29b6d0((int)*(short *)(iVar5 + 0xca));
    iVar4 = FUN_0c29b720(iVar5);
    iVar5 = FUN_0c29b746(iVar5);
    if (sRam200cecac != sVar1) {
      iVar6 = 0;
      sRam200cecac = sVar1;
    }
    if (sRam200cecae != sVar3) {
      iVar6 = 0;
      sRam200cecae = sVar3;
    }
    if (sRam200cecb2 != iVar5) {
      iVar6 = 0;
      sRam200cecb2 = (short)iVar5;
    }
    if (sRam200cecb0 == iVar4) goto LAB_0c46f6c6;
    sRam200cecb0 = (short)iVar4;
  }
  else {
LAB_0c46f6c6:
    if (iVar6 != 0) goto LAB_0c46f6cc;
  }
  sRam200cecb4 = sVar2;
LAB_0c46f6cc:
  FUN_0c06b0e8(6,0x2c79a312,0x2c6cd062,0x2c79b36d);
  return;
}


