// FUN_0c6e813a @ 0xc6e813a  (thumb)

int FUN_0c6e813a(short *param_1,int param_2,undefined4 param_3,int param_4)

{
  short *psVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  short *psVar2;
  
  iVar5 = 32000;
  iVar6 = -32000;
  psVar1 = param_1;
  iVar3 = param_4;
  do {
    psVar2 = psVar1 + 1;
    iVar4 = (int)*psVar1;
    if (0 < iVar4) {
      if (iVar6 < iVar4) {
        iVar6 = iVar4;
      }
      if (iVar4 <= iVar5) {
        iVar5 = iVar4;
      }
      param_4 = (int)(short)((short)param_4 + 1);
      iVar3 = iVar3 + iVar4;
    }
    psVar1 = psVar2;
  } while (psVar2 != param_1 + param_2);
  if (param_4 < 3) {
    if (param_4 != 2) {
      return 0;
    }
    fVar7 = (float)FixedToFP(iVar3,0x20,0x20,1,0,0);
  }
  else {
    fVar7 = (float)(longlong)((iVar3 - iVar6) - iVar5) / (float)(longlong)(param_4 + -2);
  }
  return (int)(short)(int)fVar7;
}


