// FUN_0c1d8d18 @ 0xc1d8d18  (thumb)

void FUN_0c1d8d18(int param_1,short *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_0c1ba2b8(param_1,0);
  iVar3 = FUN_0c1ba2c6(param_1,0);
  iVar4 = FUN_0c1ba18c(param_1,0);
  iVar5 = FUN_0c1ba19a(param_1,0);
  iVar5 = ((short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) - iVar4) - iVar5;
  iVar3 = ((short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) - iVar2) - iVar3;
  if (iVar3 < iVar5) {
    iVar5 = iVar3 - (iVar3 >> 0x1f);
  }
  else {
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  sVar1 = (short)((uint)(iVar5 * 0x8000) >> 0x10);
  *param_2 = *(short *)(param_1 + 0x14) + (short)iVar2 + sVar1;
  param_2[1] = (short)iVar4 + *(short *)(param_1 + 0x16) + sVar1;
  *param_3 = sVar1;
  return;
}


