// FUN_0c98440c @ 0xc98440c  (thumb)

void FUN_0c98440c(void)

{
  int iVar1;
  int aiStack_28 [5];
  
  iVar1 = 0;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0c141fe0(1,aiStack_28);
  iRam2013e968 = aiStack_28[0];
  if (499999999 < aiStack_28[2]) {
    iRam2013e968 = aiStack_28[0] + 1;
  }
  iRam2013e968 = iRam2013e968 - iRam2013e964;
  FUN_0c31af80(0x2ccaa684);
  FUN_0c981584(0x12,0,0);
  if (4 < iRam2013e960) {
    if (iRam2013e960 < 10) {
      iVar1 = 0x3c;
    }
    else if (iRam2013e960 == 10) {
      iVar1 = 300;
    }
    else {
      iVar1 = 600;
    }
  }
  if (iVar1 <= iRam2013e968) {
    FUN_0c2239dc(0x2013e970);
    return;
  }
  FUN_0c984364();
  return;
}


