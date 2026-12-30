// FUN_0c06f3a0 @ 0xc06f3a0  (thumb)

undefined4
FUN_0c06f3a0(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int *param_5,
            int param_6,byte *param_7,int param_8,int *param_9,int *param_10)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  
  puVar5 = (undefined1 *)*param_4;
  if (puVar5 == param_3) {
    if (param_10[0x18] == param_1) {
      uVar2 = 0x2b;
    }
    else {
      if (param_10[0x19] != param_1) goto LAB_0c06f3dc;
      uVar2 = 0x2d;
    }
    *param_4 = param_3 + 1;
    *param_3 = uVar2;
LAB_0c06f3d0:
    *param_5 = 0;
    return 0;
  }
LAB_0c06f3dc:
  if ((int)((uint)*param_7 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_7 + 4);
  }
  else {
    uVar6 = (uint)(*param_7 >> 1);
  }
  if ((uVar6 != 0) && (param_6 == param_1)) {
    piVar4 = (int *)*param_9;
    if (0x9c < (int)piVar4 - param_8) {
      return 0;
    }
    iVar3 = *param_5;
    *param_9 = (int)(piVar4 + 1);
    *piVar4 = iVar3;
    goto LAB_0c06f3d0;
  }
  piVar4 = param_10;
  do {
    piVar7 = piVar4;
    if (piVar7 == param_10 + 0x1a) break;
    piVar4 = piVar7 + 1;
  } while (*piVar7 != param_1);
  iVar1 = (int)piVar7 - (int)param_10;
  iVar3 = iVar1 >> 2;
  if (0x5c < iVar1) {
    return 0xffffffff;
  }
  if (param_2 != 10) {
    if (param_2 == 0x10) {
      if (0x54 < iVar1) {
        if (puVar5 == param_3) {
          return 0xffffffff;
        }
        if (2 < (int)puVar5 - (int)param_3) {
          return 0xffffffff;
        }
        if (puVar5[-1] != '0') {
          return 0xffffffff;
        }
        *param_5 = 0;
        uVar2 = *(undefined1 *)(iVar3 + 0x2c5e6724);
        puVar5 = (undefined1 *)*param_4;
        *param_4 = puVar5 + 1;
        *puVar5 = uVar2;
        return 0;
      }
      goto LAB_0c06f44c;
    }
    if (param_2 != 8) goto LAB_0c06f44c;
  }
  if (param_2 <= iVar3) {
    return 0xffffffff;
  }
LAB_0c06f44c:
  uVar2 = *(undefined1 *)(iVar3 + 0x2c5e6724);
  *param_4 = puVar5 + 1;
  *puVar5 = uVar2;
  *param_5 = *param_5 + 1;
  return 0;
}


