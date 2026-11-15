// FUN_0c0611b0 @ 0xc0611b0  (FUN_0c3a2658)

int FUN_0c0611b0(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = 0x11 - LZCOUNT(param_2);
  uVar5 = 0x11 - LZCOUNT(param_3);
  iVar6 = uVar2 + uVar5;
  if ((int)uVar2 < 1) {
    sVar1 = (short)(param_2 << (-uVar2 & 0xff));
  }
  else {
    sVar1 = (short)(param_2 >> (uVar2 & 0xff));
  }
  if ((int)uVar5 < 1) {
    sVar4 = (short)(param_3 << (-uVar5 & 0xff));
  }
  else {
    sVar4 = (short)(param_3 >> (uVar5 & 0xff));
  }
  iVar3 = (int)sVar1 * (int)sVar4 >> 0xe;
  if (iVar6 * -0x80000000 < 0) {
    if (iVar3 < 0x8000) {
      iVar3 = iVar3 << 1;
      iVar6 = iVar6 + -1;
    }
    else {
      iVar3 = (int)sVar1 * (int)sVar4 >> 0xf;
      iVar6 = iVar6 + 1;
    }
  }
  sVar1 = func_0x0c05aa80(iVar3);
  iVar3 = (int)((ulonglong)((longlong)param_1 * (longlong)sVar1) >> 0x10) << 1;
  if (iVar6 < 4) {
    iVar3 = iVar3 << (1U - (iVar6 >> 1) & 0xff);
  }
  else {
    iVar3 = iVar3 >> ((iVar6 >> 1) - 1U & 0xff);
  }
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  return (int)(short)iVar3;
}


