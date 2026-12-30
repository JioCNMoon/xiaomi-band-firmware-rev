// FUN_0c3bd2fe @ 0xc3bd2fe  (thumb)

void FUN_0c3bd2fe(int param_1,short *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16));
  iVar3 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
  if (iVar3 < iVar2) {
    iVar2 = iVar3;
  }
  sVar1 = (short)(iVar2 / 2);
  *param_3 = sVar1;
  *param_2 = *(short *)(param_1 + 0x14) + sVar1;
  param_2[1] = *(short *)(param_1 + 0x16) + sVar1;
  watch_temp(param_1,0x20000);
  return;
}


