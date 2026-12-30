// FUN_0c985394 @ 0xc985394  (thumb)

uint FUN_0c985394(void)

{
  uint uVar1;
  int iVar2;
  int aiStack_20 [4];
  
  iVar2 = 0;
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  FUN_0c141fe0(1,aiStack_20,&stack0x00000300);
  if (499999999 < aiStack_20[2]) {
    aiStack_20[0] = aiStack_20[0] + 1;
  }
  if (4 < iRam2013e960) {
    if (iRam2013e960 < 10) {
      uVar1 = 0x3c - (aiStack_20[0] - iRam2013e964);
      return uVar1 & ~((int)uVar1 >> 0x1f);
    }
    if (iRam2013e960 == 10) {
      iVar2 = 300;
    }
    else {
      iVar2 = 600;
    }
  }
  uVar1 = iVar2 - (aiStack_20[0] - iRam2013e964);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


