// FUN_0c317374 @ 0xc317374  (thumb)

undefined4 FUN_0c317374(undefined4 *param_1,int *param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  puVar7 = (undefined1 *)*param_1;
  if ((puVar7 < (undefined1 *)param_1[1]) && (0 < (int)param_1[1] - (int)puVar7)) {
    uVar5 = *puVar7;
  }
  else {
    uVar5 = 0;
  }
  *param_3 = uVar5;
  pbVar4 = (byte *)*param_1;
  *param_2 = (int)pbVar4;
  pbVar2 = (byte *)param_1[1];
  param_2[1] = (int)pbVar2;
  if ((pbVar2 <= pbVar4) || ((int)pbVar2 - (int)pbVar4 < 1)) goto LAB_0c317396;
  pbVar6 = pbVar4 + 1;
  bVar1 = *pbVar4;
  uVar8 = bVar1 & 7;
  *param_2 = (int)pbVar6;
  switch(uVar8) {
  case 0:
    uVar8 = (uint)(bVar1 >> 3 != 0);
    break;
  default:
    uVar8 = 1 << uVar8;
    break;
  case 5:
    if ((pbVar2 <= pbVar6) || ((int)pbVar2 - (int)pbVar6 < 1)) goto code_r0x0c317418;
    uVar8 = (uint)pbVar4[1];
    pbVar6 = pbVar4 + 2;
code_r0x0c3173ce:
    *param_2 = (int)pbVar6;
    break;
  case 6:
    if ((pbVar6 < pbVar2) && (1 < (int)pbVar2 - (int)pbVar6)) {
      pbVar6 = pbVar4 + 3;
      uVar8 = (*(ushort *)(pbVar4 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar4 + 1) >> 8);
      goto code_r0x0c3173ce;
    }
    goto code_r0x0c317418;
  case 7:
    if ((pbVar6 < pbVar2) && (3 < (int)pbVar2 - (int)pbVar6)) {
      uVar8 = *(uint *)(pbVar4 + 1);
      pbVar6 = pbVar4 + 5;
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
      goto code_r0x0c3173ce;
    }
code_r0x0c317418:
    uVar8 = 0;
  }
  if (pbVar2 < (byte *)(uVar8 + *param_2)) {
LAB_0c317396:
    uVar3 = 4;
  }
  else {
    uVar3 = 0;
    param_2[1] = (int)(uVar8 + *param_2);
  }
  return uVar3;
}


