// FUN_0c324150 @ 0xc324150  (thumb)

int FUN_0c324150(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  uint auStack_80 [17];
  int iStack_3c;
  uint auStack_14 [2];
  
  if (*(int *)(param_1 + 0x148) << 2 < 0) {
    if ((*(uint *)(param_1 + 0xa4) & 0x300) == 0x300) {
LAB_0c3241ae:
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c31f788(param_1,auStack_14);
      return 0;
    }
  }
  else if ((int)(*(uint *)(param_1 + 0xa4) << 0x14) < 0) goto LAB_0c3241ae;
  *(undefined4 *)(param_1 + 0x2dc) = 0x81;
  FUN_0c31f788(param_1,auStack_14);
  if ((auStack_14[0] << 0x18 | (auStack_14[0] >> 8 & 0xff) << 0x10 |
       (auStack_14[0] >> 0x10 & 0xff) << 8 | auStack_14[0] >> 0x18) == *(uint *)(param_1 + 0x164)) {
    return 0;
  }
  piVar5 = *(int **)(param_1 + 0x148);
  iVar4 = *(int *)(param_1 + 0xa4);
  if ((int)piVar5 << 2 < 0) {
    iVar4 = iVar4 << 0x16;
    if (-1 < iVar4) {
LAB_0c32419a:
      FUN_0c31b8f4(param_1,0x2cbf7340);
      return 1;
    }
  }
  else {
    piVar5 = (int *)(iVar4 << 0x15);
    if ((int)piVar5 < 0) goto LAB_0c32419a;
  }
  uVar12 = FUN_0c31bc90(param_1,0x2cbf7340);
  iVar1 = (int)uVar12;
  *(char *)(iVar1 + 0xd) = (char)uVar12;
  uVar6 = *(uint *)(iVar1 + 0x2b4);
  iStack_3c = param_1;
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
  }
  else if (uVar6 < iVar4 + 1U) {
    FUN_0c318edc(iVar1,0xfffffffc);
    return -4;
  }
  iVar7 = uVar6 - (iVar4 + 1U);
  if (iVar7 != -1) {
    *piVar5 = iVar7;
  }
  uVar6 = *(uint *)(iVar1 + 0xac);
  uVar10 = *(undefined4 *)(iVar1 + 0x148);
  auStack_80[0] =
       uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (uVar6 == 0) {
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    *(undefined4 *)(iVar1 + 0xbc) = 0;
    *(undefined4 *)(iVar1 + 0xc0) = 0;
    bVar11 = (*(uint *)(iVar1 + 0x238) & 0xc) != 0xc;
    if (bVar11) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xf;
    }
    *(bool *)(iVar1 + 0x184) = bVar11;
    iVar7 = iVar1 + 0xb0;
    if (*(int *)(iVar1 + 0xa4) << 0x1e < 0) {
      iVar2 = FUN_0c28d124(iVar7,uVar3);
      if ((*(uint *)(iVar1 + 0x238) & 0x300) == 0x300) {
        iVar2 = FUN_0c28ebf4(iVar7,0);
      }
LAB_0c32426c:
      if (iVar2 != 0) {
LAB_0c3242e6:
        FUN_0c318edc(iVar1,iVar2);
        if (iVar2 == 1) {
          iVar2 = -7;
        }
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_0c28d238(iVar7,uVar3,0x2cbe76e4,0x38);
      if (iVar2 != 0) {
        if ((*(uint *)(iVar1 + 0x238) & 0x300) != 0x300) goto LAB_0c3242e6;
LAB_0c324262:
        iVar2 = FUN_0c28ebf4(iVar7,0);
        goto LAB_0c32426c;
      }
      *(uint *)(iVar1 + 0xa4) = *(uint *)(iVar1 + 0xa4) | 2;
      if ((*(uint *)(iVar1 + 0x238) & 0x300) == 0x300) goto LAB_0c324262;
    }
    uVar6 = (int)((ulonglong)uVar12 >> 0x20) - iVar4;
    *(undefined4 *)(iVar1 + 0xac) = uVar10;
    auStack_80[0] = uVar6;
    iVar2 = FUN_0c323e88(iVar1,*(undefined4 *)(iVar1 + 0x148),*(int *)(iVar1 + 0x2d0) + iVar4,
                         auStack_80,0,piVar5);
    if (iVar2 == 1) {
      iVar7 = FUN_0c28d080(iVar7);
      if (iVar7 == 0) {
        iVar8 = *piVar5;
        iVar9 = iVar4 + iVar8 + 1;
        iVar7 = FUN_0c31bf40(iVar1,iVar9);
        if (iVar7 == 0) goto LAB_0c3243ec;
        func_0x0c596e18(iVar7,0,iVar9);
        iVar2 = FUN_0c323e88(iVar1,*(undefined4 *)(iVar1 + 0x148),*(int *)(iVar1 + 0x2d0) + iVar4,
                             auStack_80,iVar7 + iVar4,piVar5);
        if (iVar2 == 1) {
          if (iVar8 == *piVar5) {
            *(undefined1 *)(iVar8 + iVar7 + iVar4) = 0;
            if (iVar4 != 0) {
              func_0x0c595e30(iVar7,*(undefined4 *)(iVar1 + 0x2d0),iVar4);
            }
            uVar10 = *(undefined4 *)(iVar1 + 0x2d0);
            *(int *)(iVar1 + 0x2d4) = iVar9;
            *(int *)(iVar1 + 0x2d0) = iVar7;
            FUN_0c31c09c(iVar1,uVar10);
            if (uVar6 != auStack_80[0]) {
              FUN_0c31bcb0(iVar1,0x2cbf734c);
            }
            goto LAB_0c3242a0;
          }
        }
        else if (iVar2 != 0) {
          FUN_0c31c09c(iVar1,iVar7);
          goto LAB_0c3242a0;
        }
        FUN_0c31c09c(iVar1,iVar7);
      }
      else {
        FUN_0c318edc(iVar1,1);
      }
    }
    else if (iVar2 != 0) goto LAB_0c3242a0;
    iVar2 = -7;
  }
  else {
    FUN_0c31b608(auStack_80,0x40,4,0x2cbf72fc);
    FUN_0c31bc90(iVar1,auStack_80);
LAB_0c3243ec:
    FUN_0c318edc(iVar1,0xfffffffc);
    iVar2 = -4;
  }
LAB_0c3242a0:
  *(undefined4 *)(iVar1 + 0xac) = 0;
  return iVar2;
}


