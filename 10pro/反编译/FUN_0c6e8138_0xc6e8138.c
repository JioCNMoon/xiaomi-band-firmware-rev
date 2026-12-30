// FUN_0c6e8138 @ 0xc6e8138  (thumb)

int FUN_0c6e8138(short *param_1,int param_2)

{
  short *psVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  short *psVar2;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar6 = 32000;
  iVar7 = -32000;
  psVar1 = param_1;
  do {
    psVar2 = psVar1 + 1;
    iVar5 = (int)*psVar1;
    if (0 < iVar5) {
      if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      iVar3 = (int)(short)((short)iVar3 + 1);
      iVar4 = iVar4 + iVar5;
    }
    psVar1 = psVar2;
  } while (psVar2 != param_1 + param_2);
  if (iVar3 < 3) {
    if (iVar3 != 2) {
      return 0;
    }
    fVar8 = (float)FixedToFP(iVar4,0x20,0x20,1,0,0);
  }
  else {
    fVar8 = (float)(longlong)((iVar4 - iVar7) - iVar6) / (float)(longlong)(iVar3 + -2);
  }
  return (int)(short)(int)fVar8;
}


