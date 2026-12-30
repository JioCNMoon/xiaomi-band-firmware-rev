// FUN_0c06d0e8 @ 0xc06d0e8  (thumb)

undefined4
FUN_0c06d0e8(uint param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int *param_5,
            byte param_6,byte *param_7,int param_8,int *param_9,byte *param_10)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar6 = (undefined1 *)*param_4;
  if (puVar6 == param_3) {
    if (param_10[0x18] == param_1) {
      uVar2 = 0x2b;
    }
    else {
      if (param_10[0x19] != param_1) goto LAB_0c06d122;
      uVar2 = 0x2d;
    }
    *param_4 = param_3 + 1;
    *param_3 = uVar2;
LAB_0c06d116:
    *param_5 = 0;
    return 0;
  }
LAB_0c06d122:
  if ((*param_7 & 1) == 0) {
    uVar5 = (uint)(*param_7 >> 1);
  }
  else {
    uVar5 = *(uint *)(param_7 + 4);
  }
  if ((uVar5 != 0) && (param_6 == param_1)) {
    piVar4 = (int *)*param_9;
    if (0x9c < (int)piVar4 - param_8) {
      return 0;
    }
    iVar3 = *param_5;
    *param_9 = (int)(piVar4 + 1);
    *piVar4 = iVar3;
    goto LAB_0c06d116;
  }
  pbVar1 = param_10;
  do {
    pbVar7 = pbVar1;
    if (param_10 + 0x1a == pbVar7) break;
    pbVar1 = pbVar7 + 1;
  } while (*pbVar7 != param_1);
  iVar3 = (int)pbVar7 - (int)param_10;
  if (0x17 < iVar3) {
    return 0xffffffff;
  }
  if (param_2 != 10) {
    if (param_2 == 0x10) {
      if (0x15 < iVar3) {
        if (puVar6 == param_3) {
          return 0xffffffff;
        }
        if (2 < (int)puVar6 - (int)param_3) {
          return 0xffffffff;
        }
        if (puVar6[-1] != '0') {
          return 0xffffffff;
        }
        *param_5 = 0;
        uVar2 = *(undefined1 *)(iVar3 + 0x2c5e6724);
        puVar6 = (undefined1 *)*param_4;
        *param_4 = puVar6 + 1;
        *puVar6 = uVar2;
        return 0;
      }
      goto LAB_0c06d18e;
    }
    if (param_2 != 8) goto LAB_0c06d18e;
  }
  if (param_2 <= iVar3) {
    return 0xffffffff;
  }
LAB_0c06d18e:
  uVar2 = *(undefined1 *)(iVar3 + 0x2c5e6724);
  *param_4 = puVar6 + 1;
  *puVar6 = uVar2;
  *param_5 = *param_5 + 1;
  return 0;
}


