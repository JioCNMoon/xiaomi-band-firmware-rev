// FUN_0c9928b0 @ 0xc9928b0  (thumb)

void FUN_0c9928b0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_0c9927d4(param_1,&iStack_20,&iStack_24);
  iVar4 = param_7 * (param_4 - param_3);
  bVar6 = iVar4 < 0;
  iStack_24 = iStack_24 - *(int *)(param_1 + 0x34) / 2;
  if (bVar6) {
    iVar4 = iVar4 + 0x7f80;
  }
  sVar1 = (short)(int)((float)(longlong)param_5 +
                      ((float)(longlong)param_6 - (float)(longlong)param_5) *
                      (float)(longlong)param_7 * 3.0517578e-05);
  if (bVar6) {
    iVar4 = iVar4 + 0x7f;
  }
  iVar2 = func_0x0ca00098((int)(short)(sVar1 + 0x5a));
  iVar3 = func_0x0ca00098((int)sVar1);
  iVar3 = iVar3 * iStack_24;
  iVar2 = iVar2 * iStack_24;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x7fff;
  }
  bVar6 = iVar2 < 0;
  if (bVar6) {
    iVar2 = iVar2 + 0x7f80;
  }
  if (bVar6) {
    iVar2 = iVar2 + 0x7f;
  }
  iVar5 = (param_3 + (iVar4 >> 0xf)) / 2;
  iVar3 = (iStack_20 + (iVar3 >> 0xf)) - iVar5;
  iVar4 = (iStack_1c - (iVar2 >> 0xf)) - iVar5;
  *param_2 = iVar3;
  param_2[1] = iVar4;
  param_2[2] = iVar3 + iVar5 * 2;
  param_2[3] = iVar4 + iVar5 * 2;
  return;
}


