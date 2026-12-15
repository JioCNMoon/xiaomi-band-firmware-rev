// FUN_0c8ae908 @ 0xc8ae908  (thumb)

undefined4 FUN_0c8ae908(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((((int *)param_3[7] == (int *)0x0) || (iVar5 = *(int *)param_3[7], iVar5 == 0)) ||
     ((char)param_3[2] != '\x04')) {
    return 0;
  }
  iVar6 = *param_3;
  if (param_4 != 0) {
    uVar4 = 0;
    if (*(int *)(param_4 + 0x84) != 0) {
      do {
        iVar7 = uVar4 << 4;
        iVar2 = func_0x0c597140(*(undefined4 *)(*(int *)(param_4 + 0x88) + uVar4 * 0x10 + 4),iVar5);
        if (iVar2 == 0) goto LAB_0c8ae962;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_4 + 0x84));
    }
    iVar7 = -0x10;
    uVar4 = 0xffffffff;
LAB_0c8ae962:
    iVar5 = *(int *)(param_4 + 0x70);
    if (iVar5 != 0) {
      iVar2 = 0;
      if (*(int *)(param_4 + 0x6c) != 0) {
        do {
          iVar2 = iVar2 + 1;
          if (iVar6 == *(int *)(iVar5 + 8)) {
            if (-1 < *(int *)(iVar5 + 0xc)) {
              if ((param_3[3] != 0) && (param_3[4] != 0)) {
                iVar2 = 0;
                piVar3 = (int *)(param_3[4] + -4);
                do {
                  piVar3 = piVar3 + 1;
                  if (*piVar3 == *(int *)(iVar5 + 0xc)) {
                    if (-1 < (int)uVar4) {
                      iVar7 = iVar7 + *(int *)(param_4 + 0x88);
                      iVar2 = *(int *)(iVar7 + 8) + 1;
                      iVar5 = norflash_calib_magic_word_valid_3
                                        (*(undefined4 *)(iVar7 + 0xc),iVar2 * 8);
                      if (iVar5 != 0) {
                        *(int *)(iVar5 + *(int *)(iVar7 + 8) * 8 + 4) = iVar6;
                        *(undefined4 *)(iVar5 + *(int *)(iVar7 + 8) * 8) = param_1;
                        *(int *)(iVar7 + 8) = iVar2;
                        *(int *)(iVar7 + 0xc) = iVar5;
                        return 0;
                      }
                      FUN_0ca4ef40(3,0,0x2ccc5aec,0x2cc66bd0,0x2cdfc5d8);
                      return 0xffffffff;
                    }
                    iVar5 = *(int *)(param_4 + 0x84) + 1;
                    iVar7 = iVar5 * 0x10;
                    *(int *)(param_4 + 0x84) = iVar5;
                    iVar5 = norflash_calib_magic_word_valid_3(*(int *)(param_4 + 0x88),iVar7);
                    if (iVar5 != 0) {
                      *(int *)(param_4 + 0x88) = iVar5;
                      iVar7 = *(int *)(param_4 + 0x84) + 0xfffffff;
                      *(int *)(iVar5 + iVar7 * 0x10) = iVar2;
                      iVar5 = iVar5 + iVar7 * 0x10;
                      uVar1 = FUN_0ca4e878(*(undefined4 *)param_3[7]);
                      *(undefined4 *)(iVar5 + 4) = uVar1;
                      *(undefined4 *)(iVar5 + 8) = 1;
                      iVar2 = FUN_0ca57fd4(8);
                      *(int *)(iVar5 + 0xc) = iVar2;
                      if (iVar2 != 0) {
                        *(int *)(iVar2 + 4) = iVar6;
                        **(undefined4 **)(iVar5 + 0xc) = param_1;
                        return 0;
                      }
                      FUN_0ca4ef40(3,0,0x2ccc5ac4,0x2cc66bd0,0x2cdfc5d8);
                      *(int *)(param_4 + 0x84) = *(int *)(param_4 + 0x84) + -1;
                      return 0xffffffff;
                    }
                    FUN_0ca4ef40(3,0,0x2ccc5a90,0x2cc66bd0,0x2cdfc5d8,iVar7);
                    *(int *)(param_4 + 0x84) = *(int *)(param_4 + 0x84) + -1;
                    return 0xffffffff;
                  }
                  iVar2 = iVar2 + 1;
                } while (param_3[3] != iVar2);
              }
              FUN_0ca4ef40(4,0,0x2ccc5a58,0x2cc66bd0,0x2cdfc5d8);
              return 0xffffffff;
            }
            break;
          }
          iVar5 = iVar5 + 0x10;
        } while (iVar2 != *(int *)(param_4 + 0x6c));
      }
      goto LAB_0c8aea6e;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccc5a08,0x2cc66bd0,0x2cdfc5c4);
LAB_0c8aea6e:
  FUN_0ca4ef40(4,0,0x2ccc5a34,0x2cc66bd0,0x2cdfc5d8);
  return 0xffffffff;
}


