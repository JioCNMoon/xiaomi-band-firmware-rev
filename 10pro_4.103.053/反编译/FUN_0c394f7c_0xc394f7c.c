// FUN_0c394f7c @ 0xc394f7c  (thumb)

uint FUN_0c394f7c(int *param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  
  pbVar5 = (byte *)param_1[6];
  pbVar6 = (byte *)param_1[7];
  iVar9 = param_1[2];
  iVar8 = param_1[3];
  if (pbVar5 == pbVar6) {
    if (-1 < param_1[0xc] << 0x1b) {
      return 0xffffffff;
    }
    iVar2 = param_1[5];
    iVar7 = param_1[0xb];
    FUN_0c9c2adc(param_1 + 8,0);
    if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
      iVar3 = (param_1[8] & 0xfffffffeU) - 1;
    }
    else {
      iVar3 = 10;
    }
    FUN_0c9c3194(param_1 + 8,iVar3,0);
    uVar1 = (uint)*(byte *)(param_1 + 8);
    if ((int)(uVar1 << 0x1f) < 0) {
      uVar11 = param_1[9];
      iVar3 = param_1[10];
    }
    else {
      iVar3 = (int)param_1 + 0x21;
      uVar11 = (uint)(*(byte *)(param_1 + 8) >> 1);
    }
    pbVar5 = pbVar5 + (iVar3 - iVar2);
    pbVar4 = (byte *)(iVar3 + (iVar7 - iVar2));
    pbVar6 = (byte *)(iVar3 + uVar11);
    pbVar10 = pbVar5 + 1;
    if (pbVar4 < pbVar10) {
      pbVar4 = pbVar10;
    }
    param_1[5] = iVar3;
    param_1[6] = (int)pbVar5;
    param_1[7] = (int)pbVar6;
    param_1[0xb] = (int)pbVar4;
    if (param_1[0xc] << 0x1c < 0) goto LAB_0c394fac;
  }
  else {
    pbVar10 = pbVar5 + 1;
    pbVar4 = (byte *)param_1[0xb];
    if ((byte *)param_1[0xb] < pbVar10) {
      pbVar4 = pbVar10;
    }
    param_1[0xb] = (int)pbVar4;
    if (-1 < param_1[0xc] << 0x1c) goto LAB_0c394fca;
    uVar1 = (uint)*(byte *)(param_1 + 8);
LAB_0c394fac:
    if ((int)(uVar1 << 0x1f) < 0) {
      iVar2 = param_1[10];
    }
    else {
      iVar2 = (int)param_1 + 0x21;
    }
    param_1[4] = (int)pbVar4;
    param_1[2] = iVar2;
    param_1[3] = iVar2 + (iVar8 - iVar9);
  }
  if (pbVar5 == pbVar6) {
                    /* WARNING: Could not recover jumptable at 0x0c39505e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2);
    return uVar1;
  }
LAB_0c394fca:
  param_1[6] = (int)pbVar10;
  *pbVar5 = param_2;
  return (uint)param_2;
}


