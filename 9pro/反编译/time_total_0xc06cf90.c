// time_total @ 0xc06cf90  (thumb)

undefined4
time_total(uint param_1,char *param_2,byte *param_3,byte *param_4,undefined4 *param_5,byte param_6,
          byte param_7,byte *param_8,int param_9,int *param_10,int *param_11,byte *param_12)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  
  if (param_6 == param_1) {
    if (*param_2 != '\0') {
      *param_2 = '\0';
      puVar4 = (undefined1 *)*param_5;
      *param_5 = puVar4 + 1;
      *puVar4 = 0x2e;
      if ((int)((uint)*param_8 << 0x1f) < 0) {
        uVar5 = *(uint *)(param_8 + 4);
      }
      else {
        uVar5 = (uint)(*param_8 >> 1);
      }
      if (uVar5 == 0) {
        return 0;
      }
      piVar6 = (int *)*param_10;
      if (0x9c < (int)piVar6 - param_9) {
        return 0;
      }
      iVar3 = *param_11;
      *param_10 = (int)(piVar6 + 1);
      *piVar6 = iVar3;
      return 0;
    }
  }
  else {
    if (param_7 == param_1) {
      if ((*param_8 & 1) == 0) {
        uVar5 = (uint)(*param_8 >> 1);
      }
      else {
        uVar5 = *(uint *)(param_8 + 4);
      }
      if (uVar5 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar6 = (int *)*param_10;
        if (0x9c < (int)piVar6 - param_9) {
          return 0;
        }
        iVar3 = *param_11;
        *param_10 = (int)(piVar6 + 1);
        *piVar6 = iVar3;
        *param_11 = 0;
        return 0;
      }
    }
    pbVar2 = param_12;
    do {
      pbVar8 = pbVar2;
      if (pbVar8 == param_12 + 0x20) break;
      pbVar2 = pbVar8 + 1;
    } while (*pbVar8 != param_1);
    iVar3 = (int)pbVar8 - (int)param_12;
    if (iVar3 < 0x20) {
      bVar1 = *(byte *)(iVar3 + 0x2c5e6724);
      if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
        pbVar2 = (byte *)*param_5;
        if ((pbVar2 != param_4) && ((pbVar2[-1] & 0x5f) != (*param_3 & 0x7f))) {
          return 0xffffffff;
        }
        *param_5 = pbVar2 + 1;
        *pbVar2 = bVar1;
      }
      else {
        if ((bVar1 & 0xdf) == 0x58) {
          *param_3 = 0x50;
        }
        else if (((bVar1 & 0x5f) == *param_3) && (*param_3 = bVar1 & 0x5f | 0x80, *param_2 != '\0'))
        {
          *param_2 = '\0';
          if ((int)((uint)*param_8 << 0x1f) < 0) {
            uVar5 = *(uint *)(param_8 + 4);
          }
          else {
            uVar5 = (uint)(*param_8 >> 1);
          }
          if ((uVar5 != 0) && (piVar6 = (int *)*param_10, (int)piVar6 - param_9 < 0x9d)) {
            iVar7 = *param_11;
            *param_10 = (int)(piVar6 + 1);
            *piVar6 = iVar7;
          }
        }
        pbVar2 = (byte *)*param_5;
        *param_5 = pbVar2 + 1;
        *pbVar2 = bVar1;
        if (iVar3 < 0x16) {
          *param_11 = *param_11 + 1;
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}


