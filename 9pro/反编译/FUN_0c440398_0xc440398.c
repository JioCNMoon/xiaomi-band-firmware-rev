// FUN_0c440398 @ 0xc440398  (thumb)

void FUN_0c440398(int param_1,float *param_2,int param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  
  iVar5 = param_4 << 2;
  pfVar6 = (float *)(param_1 + param_4 * 4);
  if (param_3 << 0x1f < 0) {
    iVar3 = param_4 * (param_3 >> 1);
    FUN_0c18788a(param_2 + iVar3,param_1 + iVar3 * 8,iVar5,param_3 << 0x1f,param_1,iVar5,param_3);
    param_3 = param_3 + -1;
  }
  param_4 = param_4 >> 2;
  iVar3 = 0;
  iVar5 = iVar5 + (param_4 - 1 & 0xffff) * 0x10 + 0x10;
  do {
    FUN_0c18788a(param_2,param_1);
    uVar4 = param_4;
    pfVar1 = pfVar6;
    pfVar2 = param_2;
    do {
      if ((int)((uint)(*pfVar2 < *pfVar1) << 0x1f) < 0) {
        *pfVar2 = *pfVar1;
      }
      if ((int)((uint)(pfVar2[1] < pfVar1[1]) << 0x1f) < 0) {
        pfVar2[1] = pfVar1[1];
      }
      if ((int)((uint)(pfVar2[2] < pfVar1[2]) << 0x1f) < 0) {
        pfVar2[2] = pfVar1[2];
      }
      uVar4 = uVar4 - 1 & 0xffff;
      if ((int)((uint)(pfVar2[3] < pfVar1[3]) << 0x1f) < 0) {
        pfVar2[3] = pfVar1[3];
      }
      pfVar1 = pfVar1 + 4;
      pfVar2 = pfVar2 + 4;
    } while (uVar4 != 0);
    iVar3 = iVar3 + 2;
    param_2 = param_2 + param_4 * 4;
    param_1 = param_1 + iVar5;
    pfVar6 = (float *)((int)pfVar6 + iVar5);
  } while (iVar3 < param_3);
  return;
}


