// FUN_0c7f6454 @ 0xc7f6454  (thumb)

uint FUN_0c7f6454(void)

{
  uint uVar1;
  int iVar2;
  int aiStack_20 [4];
  
  iVar2 = 0;
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  FUN_0ca61a5c(2,aiStack_20);
  if (499999999 < aiStack_20[2]) {
    aiStack_20[0] = aiStack_20[0] + 1;
  }
  if (4 < iRam20116ac0) {
    if (iRam20116ac0 < 10) {
      uVar1 = 0x3c - (aiStack_20[0] - iRam20116ac4);
      return uVar1 & ~((int)uVar1 >> 0x1f);
    }
    if (iRam20116ac0 == 10) {
      iVar2 = 300;
    }
    else {
      iVar2 = 600;
    }
  }
  uVar1 = iVar2 - (aiStack_20[0] - iRam20116ac4);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


