// FUN_0c4b2c74 @ 0xc4b2c74  (thumb)

int FUN_0c4b2c74(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  iVar3 = 0;
  iVar5 = 32000;
  iVar2 = 0;
  sVar1 = 0;
  iVar6 = -32000;
  do {
    iVar4 = (int)*(short *)(param_1 + iVar3 * 2);
    if (0 < iVar4) {
      if (iVar6 < iVar4) {
        iVar6 = iVar4;
      }
      if (iVar4 <= iVar5) {
        iVar5 = iVar4;
      }
      sVar1 = sVar1 + 1;
      iVar2 = iVar2 + iVar4;
    }
    iVar3 = iVar3 + 1;
  } while ((short)iVar3 < param_2);
  if (sVar1 < 3) {
    if (sVar1 != 2) {
      return 0;
    }
    fVar7 = (float)FixedToFP(iVar2,0x20,0x20,1,0,0);
  }
  else {
    fVar7 = (float)(longlong)((iVar2 - iVar6) - iVar5) / (float)(longlong)(int)(short)(sVar1 + -2);
  }
  return (int)(short)(int)fVar7;
}


