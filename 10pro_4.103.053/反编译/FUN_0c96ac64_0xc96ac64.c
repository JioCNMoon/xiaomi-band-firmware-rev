// FUN_0c96ac64 @ 0xc96ac64  (thumb)

short FUN_0c96ac64(int param_1)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_1 + 0x70);
  if (*(byte *)(*piVar8 + 9) == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x60);
  uVar6 = 0;
  uVar5 = 0xffffffff;
  iVar4 = iVar7;
  do {
    if ((int)((uint)*(byte *)(iVar4 + 0xaf) << 0x1f) < 0) {
      uVar2 = *(uint *)(iVar4 + 0x8c);
      uVar1 = *(uint *)(iVar4 + 0x80);
      if (*(uint *)(iVar4 + 4) < uVar2 / uVar1) {
        uVar2 = *(uint *)(iVar4 + 4) * uVar1;
      }
      if (uVar2 <= uVar5) {
        uVar5 = uVar2;
      }
      if ((*(char *)(*(int *)(iVar4 + 0x28) + (uint)*(byte *)(param_1 + 0x9c) + 8) != -1) &&
         (uVar6 < uVar1)) {
        uVar6 = uVar1;
      }
    }
    iVar4 = iVar4 + 0xe0;
  } while (iVar4 != (short)(ushort)*(byte *)(*piVar8 + 9) * 0xe0 + iVar7);
  if (uVar5 != 0xffffffff) {
    if (uVar5 != 0) {
      if (uVar6 == 0) {
        *(uint *)(param_1 + 0x78) = uVar5;
        uVar6 = uVar5;
      }
      else if (uVar6 < uVar5) {
        uVar6 = uVar6 * (uVar5 / uVar6);
        *(uint *)(param_1 + 0x78) = uVar6;
        if (uVar6 == 0) {
          if (*(char *)(*piVar8 + 9) == '\0') {
            return 0;
          }
          goto LAB_0c96ad24;
        }
      }
      else {
        *(uint *)(param_1 + 0x78) = uVar6;
      }
      if (*(byte *)(*piVar8 + 9) == 0) {
        return 0;
      }
      sVar3 = 0;
      iVar4 = iVar7;
      do {
        if ((int)((uint)*(byte *)(iVar4 + 0xaf) << 0x1f) < 0) {
          sVar3 = (ushort)*(byte *)(*(int *)(iVar4 + 0x28) + (uint)*(byte *)(param_1 + 0x9c) + 9) *
                  (short)(uVar6 / *(uint *)(iVar4 + 0x80)) + sVar3;
        }
        iVar4 = iVar4 + 0xe0;
      } while (iVar4 != (short)(ushort)*(byte *)(*piVar8 + 9) * 0xe0 + iVar7);
      goto LAB_0c96ad26;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (*(char *)(*piVar8 + 9) == '\0') {
      return 0;
    }
  }
LAB_0c96ad24:
  sVar3 = 0;
LAB_0c96ad26:
  *(byte *)(iVar7 + 0xaf) = *(byte *)(iVar7 + 0xaf) & 0xfb;
  if (1 < *(byte *)(**(int **)(param_1 + 0x70) + 9)) {
    uVar6 = 1;
    do {
      iVar4 = *(int *)(param_1 + 0x60) + uVar6 * 0xe0;
      *(byte *)(iVar4 + 0xaf) = *(byte *)(iVar4 + 0xaf) & 0xfb;
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
  }
  return sVar3;
}


