// FUN_0c4baf34 @ 0xc4baf34  (thumb)

void FUN_0c4baf34(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  float *pfVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_2c;
  int iStack_28;
  
  iVar6 = param_1;
  uStack_2c = param_2;
  iStack_28 = param_3;
  psVar2 = (short *)FUN_0c4b78bc(param_2 << 1);
  uStack_2c = CONCAT22(0x25,(short)param_2);
  iVar5 = 0;
  FUN_0c4b75e4(&uStack_2c,param_1,psVar2,0x25,iVar6);
  psVar4 = psVar2;
  for (iVar6 = 1; iVar6 < param_2; iVar6 = iVar6 + 1) {
    sVar1 = psVar4[1];
    if (((sVar1 == 0) ||
        (((*psVar4 == 1 && (sVar1 == 1)) &&
         (pfVar3 = (float *)(param_1 + iVar6 * 4), pfVar3[-1] == *pfVar3)))) &&
       ((param_3 + 1 < iVar6 && (iVar5 < param_4)))) {
      *(short *)(param_5 + iVar5 * 2) = (short)iVar6;
      iVar5 = (int)(short)((short)iVar5 + 1);
    }
    psVar4 = psVar4 + 1;
  }
  *param_6 = iVar5;
  FUN_0c4b796c(psVar2);
  return;
}


