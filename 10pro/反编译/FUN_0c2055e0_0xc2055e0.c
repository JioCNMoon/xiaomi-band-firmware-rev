// FUN_0c2055e0 @ 0xc2055e0  (thumb)

undefined4 FUN_0c2055e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  
  iVar8 = *param_1;
  iVar7 = *(int *)(param_1[0x10] + 0x194);
  uVar11 = FUN_0c20305c();
  if ((int)uVar11 != 0) {
    return 0xffffffff;
  }
  iVar3 = param_1[4];
  iVar6 = *(int *)(iVar7 + 0x38);
  if (iVar3 == -0x7f) {
    iVar3 = FUN_0c1bea80(iVar8,(int)((ulonglong)uVar11 >> 0x20),param_1[8],param_1[9]);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0c20305c(param_1);
    if (iVar4 != 0) goto LAB_0c20577c;
  }
  else {
    if (iVar3 == -0x7d) {
      if (param_1[10] != 0) {
        uVar1 = FUN_0c204498(param_1);
        return uVar1;
      }
      iVar3 = param_1[8];
      if (iVar3 < 0xd4) {
        iVar4 = FUN_0c20305c(param_1);
        if (iVar4 != 0) {
          return 0xffffffff;
        }
        iVar3 = FUN_0c204c8c(param_1,iVar7,iVar3,0x16);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
      }
      else {
        piVar10 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) + iVar3 * 4);
        *piVar10 = *piVar10 + 1;
        iVar4 = FUN_0c20305c(param_1);
        if ((iVar4 != 0) || (iVar4 = FUN_0c204c8c(param_1,iVar7,iVar3,0x16), iVar4 != 0))
        goto LAB_0c2058e0;
        FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
      }
      if (param_1[4] == 0x2c) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        iVar3 = param_1[4];
        goto LAB_0c205614;
      }
    }
    else {
LAB_0c205614:
      if (iVar3 == 0x2a) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        if (((param_1[4] != -0x7d) || (param_1[8] != 0x7b)) || (param_1[9] != 0)) {
          uVar1 = FUN_0c202220(param_1,0x2cb3c2b4);
          return uVar1;
        }
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        if ((param_1[4] != -0x7d) && (0x2f < param_1[4] + 0x55U)) {
LAB_0c2056ca:
          FUN_0c202220(param_1,0x2cb3c2c4);
          return 0xffffffff;
        }
        iVar3 = param_1[8];
        if (iVar3 < 0xd4) {
          iVar4 = FUN_0c20305c(param_1);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          iVar3 = FUN_0c204c8c(param_1,iVar7,iVar3,0x7f);
joined_r0x0c2058f6:
          if (iVar3 != 0) {
            return 0xffffffff;
          }
        }
        else {
          FUN_0c1b4a74(*(undefined4 *)(iVar8 + 0x10),iVar3);
          iVar4 = FUN_0c20305c(param_1);
          if ((iVar4 != 0) || (iVar4 = FUN_0c204c8c(param_1,iVar7,iVar3,0x7f), iVar4 != 0)) {
LAB_0c2058e0:
            FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
            return 0xffffffff;
          }
          FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
        }
      }
      else if (iVar3 == 0x7b) {
        do {
          iVar3 = FUN_0c20305c(param_1);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          iVar3 = param_1[4];
          if (iVar3 == 0x7d) break;
          if ((iVar3 != -0x7d) && (0x2f < iVar3 + 0x55U)) goto LAB_0c2056ca;
          iVar3 = param_1[8];
          if (0xd3 < iVar3) {
            piVar10 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) + iVar3 * 4);
            *piVar10 = *piVar10 + 1;
          }
          iVar4 = FUN_0c20305c(param_1);
          if (iVar4 != 0) {
LAB_0c2058ce:
            if (iVar3 < 0xd4) {
              return 0xffffffff;
            }
            goto LAB_0c2058e0;
          }
          if (((param_1[4] == -0x7d) && (param_1[8] == 0x7b)) && (param_1[9] == 0)) {
            iVar4 = FUN_0c20305c(param_1);
            if (iVar4 == 0) {
              if ((param_1[4] == -0x7d) || (param_1[4] + 0x55U < 0x30)) {
                iVar4 = param_1[8];
                if (0xd3 < iVar4) {
                  FUN_0c1b4a74(*(undefined4 *)(iVar8 + 0x10),iVar4);
                }
                iVar5 = FUN_0c20305c(param_1);
                if ((iVar5 == 0) && (iVar5 = FUN_0c204c8c(param_1,iVar7,iVar4,iVar3), iVar5 == 0)) {
                  if (0xd3 < iVar4) {
                    FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar4);
                  }
                  if (0xd3 < iVar3) goto LAB_0c205854;
                  goto LAB_0c20569e;
                }
                if (0xd3 < iVar4) {
                  FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar4);
                }
              }
              else {
                FUN_0c202220(param_1,0x2cb3c2c4);
              }
            }
            goto LAB_0c2058ce;
          }
          if (iVar3 < 0xd4) {
            iVar3 = FUN_0c204c8c(param_1,iVar7,iVar3,iVar3);
            if (iVar3 != 0) {
              return 0xffffffff;
            }
          }
          else {
            piVar10 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) + iVar3 * 4);
            *piVar10 = *piVar10 + 1;
            iVar4 = FUN_0c204c8c(param_1,iVar7,iVar3,iVar3);
            if (iVar4 != 0) {
              FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
              goto LAB_0c2058e0;
            }
            FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
LAB_0c205854:
            FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
          }
LAB_0c20569e:
        } while (param_1[4] == 0x2c);
        iVar3 = FUN_0c2051a0(param_1,0x7d);
        goto joined_r0x0c2058f6;
      }
    }
    iVar3 = FUN_0c204c1c(param_1);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  iVar4 = *(int *)(iVar7 + 0x14);
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      if (iVar3 == *(int *)(*(int *)(iVar7 + 0x10) + iVar5 * 8)) {
        if (0xd3 < iVar3) {
          FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
        }
        goto LAB_0c20564c;
      }
      iVar5 = iVar5 + 1;
    } while (iVar4 != iVar5);
  }
  iVar2 = iVar4 + 1;
  if (*(int *)(iVar7 + 0x18) < iVar2) {
    iVar4 = FUN_0c1d05bc(iVar8,iVar7 + 0x10,8,iVar7 + 0x18,iVar2);
    if (iVar4 != 0) {
LAB_0c20577c:
      if (0xd3 < iVar3) {
        FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
      }
      return 0xffffffff;
    }
    iVar4 = *(int *)(iVar7 + 0x14);
    iVar2 = iVar4 + 1;
  }
  *(int *)(iVar7 + 0x14) = iVar2;
  iVar2 = *(int *)(iVar7 + 0x10);
  iVar9 = iVar2 + iVar4 * 8;
  if (iVar3 < 0xd4) {
    *(int *)(iVar2 + iVar4 * 8) = iVar3;
    *(undefined4 *)(iVar9 + 4) = 0;
  }
  else {
    piVar10 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) + iVar3 * 4);
    *piVar10 = *piVar10 + 1;
    *(int *)(iVar2 + iVar4 * 8) = iVar3;
    *(undefined4 *)(iVar9 + 4) = 0;
    FUN_0c1b64b4(*(undefined4 *)(iVar8 + 0x10),iVar3);
  }
LAB_0c20564c:
  if (iVar6 < *(int *)(iVar7 + 0x38)) {
    iVar8 = iVar6 * 0xc;
    do {
      iVar6 = iVar6 + 1;
      *(int *)(*(int *)(iVar7 + 0x34) + iVar8 + 8) = iVar5;
      iVar8 = iVar8 + 0xc;
    } while (iVar6 < *(int *)(iVar7 + 0x38));
  }
  iVar7 = param_1[4];
  if (iVar7 == 0x3b) {
    uVar1 = FUN_0c20305c(param_1);
    return uVar1;
  }
  if (iVar7 == -0x56) {
    return 0;
  }
  if (iVar7 != 0x7d) {
    if (param_1[0xc] == 0) {
      uVar1 = FUN_0c202220(param_1,0x2cb3bf24,0x3b);
      return uVar1;
    }
    return 0;
  }
  return 0;
}


