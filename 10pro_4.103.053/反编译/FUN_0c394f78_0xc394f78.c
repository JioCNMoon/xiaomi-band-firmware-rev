// FUN_0c394f78 @ 0xc394f78  (thumb)

uint FUN_0c394f78(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  if (param_2 == 0xffffffff) {
    return 0;
  }
  puVar5 = (undefined1 *)param_1[6];
  puVar6 = (undefined1 *)param_1[7];
  iVar9 = param_1[2];
  iVar8 = param_1[3];
  if (puVar5 == puVar6) {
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
    puVar5 = puVar5 + (iVar3 - iVar2);
    puVar4 = (undefined1 *)(iVar3 + (iVar7 - iVar2));
    puVar6 = (undefined1 *)(iVar3 + uVar11);
    puVar10 = puVar5 + 1;
    if (puVar4 < puVar10) {
      puVar4 = puVar10;
    }
    param_1[5] = iVar3;
    param_1[6] = (int)puVar5;
    param_1[7] = (int)puVar6;
    param_1[0xb] = (int)puVar4;
    if (param_1[0xc] << 0x1c < 0) goto LAB_0c394fac;
  }
  else {
    puVar10 = puVar5 + 1;
    puVar4 = (undefined1 *)param_1[0xb];
    if ((undefined1 *)param_1[0xb] < puVar10) {
      puVar4 = puVar10;
    }
    param_1[0xb] = (int)puVar4;
    if (-1 < param_1[0xc] << 0x1c) goto LAB_0c394fca;
    uVar1 = (uint)*(byte *)(param_1 + 8);
LAB_0c394fac:
    if ((int)(uVar1 << 0x1f) < 0) {
      iVar2 = param_1[10];
    }
    else {
      iVar2 = (int)param_1 + 0x21;
    }
    param_1[4] = (int)puVar4;
    param_1[2] = iVar2;
    param_1[3] = iVar2 + (iVar8 - iVar9);
  }
  if (puVar5 == puVar6) {
                    /* WARNING: Could not recover jumptable at 0x0c39505e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2 & 0xff);
    return uVar1;
  }
LAB_0c394fca:
  param_1[6] = (int)puVar10;
  *puVar5 = (char)param_2;
  return param_2 & 0xff;
}


