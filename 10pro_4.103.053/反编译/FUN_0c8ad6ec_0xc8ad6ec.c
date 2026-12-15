// FUN_0c8ad6ec @ 0xc8ad6ec  (thumb)

undefined4 FUN_0c8ad6ec(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  iVar7 = *(int *)(param_2 + 8);
  bVar1 = *(byte *)(param_2 + 0x10);
  if ((char)param_3[2] != '\x03') {
    if ((uint)param_3[3] <= (uint)bVar1) {
      FUN_0ca4ef40(3,0,0x2ccc57f0,0x2cc66bd0,0x2cdfc5ec);
      return 0xffffffff;
    }
    if ((char)param_3[2] != '\x04') {
      return 0;
    }
  }
  if (*(int *)(param_4 + 0x6c) == 0) {
    iVar3 = 0x10;
    iVar4 = 1;
  }
  else {
    iVar3 = 0;
    iVar8 = *(int *)(param_4 + 0x70);
    do {
      iVar4 = iVar3;
      piVar6 = (int *)(iVar8 + 8);
      iVar3 = iVar4 + 1;
      iVar8 = iVar8 + 0x10;
      if (*piVar6 == iVar7) {
        return 0;
      }
    } while (iVar3 != *(int *)(param_4 + 0x6c));
    iVar4 = iVar4 + 2;
    iVar3 = iVar4 * 0x10;
  }
  *(int *)(param_4 + 0x6c) = iVar4;
  iVar4 = norflash_calib_magic_word_valid_3(*(int *)(param_4 + 0x70),iVar3);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc59d4,0x2cc66bd0,0x2cdfc5ec,iVar3);
    *(int *)(param_4 + 0x6c) = *(int *)(param_4 + 0x6c) + -1;
    return 0xffffffff;
  }
  *(int *)(param_4 + 0x70) = iVar4;
  iVar3 = *(int *)(param_4 + 0x6c) + 0xfffffff;
  bVar10 = (char)param_3[2] == '\x04';
  iVar8 = iVar4 + iVar3 * 0x10;
  if (bVar10) {
    iVar5 = 0;
    uVar9 = *(uint *)(param_3[4] + (uint)bVar1 * 4);
  }
  else {
    uVar9 = (uint)*(ushort *)(param_3 + 3);
    iVar5 = param_3[4];
  }
  *(bool *)(iVar4 + iVar3 * 0x10) = !bVar10;
  *(int *)(iVar8 + 8) = iVar7;
  *(uint *)(iVar8 + 0xc) = uVar9;
  *(int *)(iVar8 + 4) = iVar5;
  if ((((int *)param_3[7] == (int *)0x0) || (iVar7 = *(int *)param_3[7], iVar7 == 0)) ||
     ((char)param_3[2] != '\x04')) {
    return 0;
  }
  uVar9 = 0;
  iVar3 = *param_3;
  if (*(int *)(param_4 + 0x84) != 0) {
    do {
      iVar8 = uVar9 << 4;
      iVar4 = func_0x0c597140(*(undefined4 *)(*(int *)(param_4 + 0x88) + uVar9 * 0x10 + 4),iVar7);
      if (iVar4 == 0) goto LAB_0c8ad7c8;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_4 + 0x84));
  }
  iVar8 = -0x10;
  uVar9 = 0xffffffff;
LAB_0c8ad7c8:
  iVar7 = *(int *)(param_4 + 0x70);
  if (iVar7 == 0) {
    FUN_0ca4ef40(6,0,0x2ccc5a08,0x2cc66bd0,0x2cdfc5c4);
  }
  else {
    iVar4 = 0;
    if (*(int *)(param_4 + 0x6c) != 0) {
      do {
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar7 + 8) == iVar3) {
          if (-1 < *(int *)(iVar7 + 0xc)) {
            if ((param_3[3] != 0) && (param_3[4] != 0)) {
              iVar4 = 0;
              piVar6 = (int *)(param_3[4] + -4);
              do {
                piVar6 = piVar6 + 1;
                if (*piVar6 == *(int *)(iVar7 + 0xc)) {
                  if (-1 < (int)uVar9) {
                    iVar8 = iVar8 + *(int *)(param_4 + 0x88);
                    iVar4 = *(int *)(iVar8 + 8) + 1;
                    iVar7 = norflash_calib_magic_word_valid_3
                                      (*(undefined4 *)(iVar8 + 0xc),iVar4 * 8);
                    if (iVar7 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc5aec,0x2cc66bd0,0x2cdfc5d8);
                      return 0xffffffff;
                    }
                    *(int *)(iVar7 + *(int *)(iVar8 + 8) * 8 + 4) = iVar3;
                    *(undefined4 *)(iVar7 + *(int *)(iVar8 + 8) * 8) = param_1;
                    *(int *)(iVar8 + 8) = iVar4;
                    *(int *)(iVar8 + 0xc) = iVar7;
                    return 0;
                  }
                  iVar7 = *(int *)(param_4 + 0x84) + 1;
                  iVar8 = iVar7 * 0x10;
                  *(int *)(param_4 + 0x84) = iVar7;
                  iVar7 = norflash_calib_magic_word_valid_3(*(int *)(param_4 + 0x88),iVar8);
                  if (iVar7 != 0) {
                    *(int *)(param_4 + 0x88) = iVar7;
                    iVar8 = *(int *)(param_4 + 0x84) + 0xfffffff;
                    *(int *)(iVar7 + iVar8 * 0x10) = iVar4;
                    iVar7 = iVar7 + iVar8 * 0x10;
                    uVar2 = FUN_0ca4e878(*(undefined4 *)param_3[7]);
                    *(undefined4 *)(iVar7 + 4) = uVar2;
                    *(undefined4 *)(iVar7 + 8) = 1;
                    iVar4 = FUN_0ca57fd4(8);
                    *(int *)(iVar7 + 0xc) = iVar4;
                    if (iVar4 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc5ac4,0x2cc66bd0,0x2cdfc5d8);
                      *(int *)(param_4 + 0x84) = *(int *)(param_4 + 0x84) + -1;
                      return 0xffffffff;
                    }
                    *(int *)(iVar4 + 4) = iVar3;
                    **(undefined4 **)(iVar7 + 0xc) = param_1;
                    return 0;
                  }
                  FUN_0ca4ef40(3,0,0x2ccc5a90,0x2cc66bd0,0x2cdfc5d8,iVar8);
                  *(int *)(param_4 + 0x84) = *(int *)(param_4 + 0x84) + -1;
                  return 0xffffffff;
                }
                iVar4 = iVar4 + 1;
              } while (param_3[3] != iVar4);
            }
            FUN_0ca4ef40(4,0,0x2ccc5a58,0x2cc66bd0,0x2cdfc5d8);
            return 0xffffffff;
          }
          break;
        }
        iVar7 = iVar7 + 0x10;
      } while (iVar4 != *(int *)(param_4 + 0x6c));
    }
  }
  FUN_0ca4ef40(4,0,0x2ccc5a34,0x2cc66bd0,0x2cdfc5d8);
  return 0xffffffff;
}


