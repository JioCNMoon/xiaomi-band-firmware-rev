// FUN_0cb14ef4 @ 0xcb14ef4  (thumb)

int FUN_0cb14ef4(short *param_1,int param_2,short param_3)

{
  short *psVar1;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  short *psVar2;
  
  sVar4 = 0;
  psVar1 = param_1;
  do {
    sVar4 = sVar4 + 1;
    *psVar1 = psVar1[1];
    psVar1 = psVar1 + 1;
  } while (sVar4 < (short)((short)param_2 + -1));
  param_1[param_2 + 0x7fffffff] = param_3;
  iVar5 = 0;
  iVar3 = 0;
  iVar7 = 32000;
  iVar8 = -32000;
  psVar1 = param_1;
  do {
    psVar2 = psVar1 + 1;
    iVar6 = (int)*psVar1;
    if (0 < iVar6) {
      if (iVar8 < iVar6) {
        iVar8 = iVar6;
      }
      if (iVar6 <= iVar7) {
        iVar7 = iVar6;
      }
      iVar3 = (int)(short)((short)iVar3 + 1);
      iVar5 = iVar5 + iVar6;
    }
    psVar1 = psVar2;
  } while (psVar2 != param_1 + param_2);
  if (iVar3 < 3) {
    if (iVar3 != 2) {
      return 0;
    }
    fVar9 = (float)FixedToFP(iVar5,0x20,0x20,1,0,0);
  }
  else {
    fVar9 = (float)(longlong)((iVar5 - iVar8) - iVar7) / (float)(longlong)(iVar3 + -2);
  }
  return (int)(short)(int)fVar9;
}


