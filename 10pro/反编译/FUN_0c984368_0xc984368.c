// FUN_0c984368 @ 0xc984368  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c984368(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_14 [5];
  
  iVar1 = _FUN_0c9843fc;
  iVar3 = 0;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  aiStack_14[3] = 0;
  FUN_0c141fe0(1,aiStack_14);
  iVar2 = aiStack_14[0];
  if (iVar1 < aiStack_14[2]) {
    iVar2 = aiStack_14[0] + 1;
  }
  if (4 < iRam2013e960) {
    if (iRam2013e960 < 10) {
      iVar3 = 0x3c;
    }
    else if (iRam2013e960 == 10) {
      iVar3 = 300;
    }
    else {
      iVar3 = 600;
    }
  }
  iVar3 = iVar3 - (iVar2 - iRam2013e964);
  if (iVar3 < 1) {
    FUN_0c2239dc(0x2013e970);
    FUN_0c981584(0x12,0);
    return;
  }
  if (iVar3 < 0x5a) {
    uVar4 = 1000;
  }
  else {
    uVar4 = 30000;
  }
  FUN_0c21bd0c(uRam2013e938);
  FUN_0c223b84(0x2013e970,&UNK_0ca4440d,uVar4,0,0,0);
  return;
}


