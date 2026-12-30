// FUN_0c06f23c @ 0xc06f23c  (thumb)

undefined4
FUN_0c06f23c(int param_1,char *param_2,byte *param_3,byte *param_4,undefined4 *param_5,int param_6,
            int param_7,byte *param_8,int param_9,int *param_10,int *param_11,int *param_12)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if (param_6 == param_1) {
    if (*param_2 != '\0') {
      *param_2 = '\0';
      puVar5 = (undefined1 *)*param_5;
      *param_5 = puVar5 + 1;
      *puVar5 = 0x2e;
      if ((int)((uint)*param_8 << 0x1f) < 0) {
        uVar6 = *(uint *)(param_8 + 4);
      }
      else {
        uVar6 = (uint)(*param_8 >> 1);
      }
      if (uVar6 == 0) {
        return 0;
      }
      piVar7 = (int *)*param_10;
      if (0x9c < (int)piVar7 - param_9) {
        return 0;
      }
      iVar3 = *param_11;
      *param_10 = (int)(piVar7 + 1);
      *piVar7 = iVar3;
      return 0;
    }
  }
  else {
    if (param_7 == param_1) {
      if ((int)((uint)*param_8 << 0x1f) < 0) {
        uVar6 = *(uint *)(param_8 + 4);
      }
      else {
        uVar6 = (uint)(*param_8 >> 1);
      }
      if (uVar6 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar7 = (int *)*param_10;
        if (0x9c < (int)piVar7 - param_9) {
          return 0;
        }
        iVar3 = *param_11;
        *param_10 = (int)(piVar7 + 1);
        *piVar7 = iVar3;
        *param_11 = 0;
        return 0;
      }
    }
    piVar7 = param_12;
    do {
      piVar8 = piVar7;
      if (piVar8 == param_12 + 0x20) break;
      piVar7 = piVar8 + 1;
    } while (*piVar8 != param_1);
    iVar3 = (int)piVar8 - (int)param_12;
    if (iVar3 < 0x7d) {
      bVar1 = *(byte *)((iVar3 >> 2) + 0x2c5e6724);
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
            uVar6 = *(uint *)(param_8 + 4);
          }
          else {
            uVar6 = (uint)(*param_8 >> 1);
          }
          if ((uVar6 != 0) && (piVar7 = (int *)*param_10, (int)piVar7 - param_9 < 0x9d)) {
            iVar4 = *param_11;
            *param_10 = (int)(piVar7 + 1);
            *piVar7 = iVar4;
          }
        }
        pbVar2 = (byte *)*param_5;
        *param_5 = pbVar2 + 1;
        *pbVar2 = bVar1;
        if (iVar3 < 0x55) {
          *param_11 = *param_11 + 1;
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}


