// FUN_0c4b2ce8 @ 0xc4b2ce8  (thumb)

int FUN_0c4b2ce8(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  iVar2 = param_3;
  if (1 < param_2) {
    iVar2 = (param_2 - 1U & 0xffff) << 1;
  }
  if (param_2 < 2) {
    iVar2 = 2;
  }
  func_0x0c434b28(param_1,param_1 + 2,iVar2);
  *(short *)(param_1 + (param_2 + 0x7fffffff) * 2) = (short)param_3;
  iVar4 = 0;
  iVar2 = 32000;
  iVar3 = 0;
  sVar1 = 0;
  iVar6 = -32000;
  do {
    iVar5 = (int)*(short *)(param_1 + iVar4 * 2);
    if (0 < iVar5) {
      if (iVar6 < iVar5) {
        iVar6 = iVar5;
      }
      if (iVar5 <= iVar2) {
        iVar2 = iVar5;
      }
      sVar1 = sVar1 + 1;
      iVar3 = iVar3 + iVar5;
    }
    iVar4 = iVar4 + 1;
  } while ((short)iVar4 < param_2);
  if (sVar1 < 3) {
    if (sVar1 != 2) {
      return 0;
    }
    fVar7 = (float)FixedToFP(iVar3,0x20,0x20,1,0,0);
  }
  else {
    fVar7 = (float)(longlong)((iVar3 - iVar6) - iVar2) / (float)(longlong)(int)(short)(sVar1 + -2);
  }
  return (int)(short)(int)fVar7;
}


