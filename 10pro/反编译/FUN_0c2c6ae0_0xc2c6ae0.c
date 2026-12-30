// FUN_0c2c6ae0 @ 0xc2c6ae0  (thumb)

int FUN_0c2c6ae0(int param_1)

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
  undefined4 in_cr2;
  undefined8 uVar12;
  uint auStack_80 [17];
  int iStack_3c;
  uint auStack_14 [2];
  
  if (*(int *)(param_1 + 0x148) << 2 < 0) {
    if ((*(uint *)(param_1 + 0xa4) & 0x300) == 0x300) {
LAB_0c2c6b3e:
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c2c215c(param_1,auStack_14);
      return 0;
    }
  }
  else if ((int)(*(uint *)(param_1 + 0xa4) << 0x14) < 0) goto LAB_0c2c6b3e;
  *(undefined4 *)(param_1 + 0x2dc) = 0x81;
  FUN_0c2c215c(param_1,auStack_14);
  if ((auStack_14[0] << 0x18 | (auStack_14[0] >> 8 & 0xff) << 0x10 |
       (auStack_14[0] >> 0x10 & 0xff) << 8 | auStack_14[0] >> 0x18) == *(uint *)(param_1 + 0x164)) {
    return 0;
  }
  piVar5 = *(int **)(param_1 + 0x148);
  iVar4 = *(int *)(param_1 + 0xa4);
  if ((int)piVar5 << 2 < 0) {
    iVar4 = iVar4 << 0x16;
    if (-1 < iVar4) {
LAB_0c2c6b2a:
      FUN_0c2be33c(param_1,0x2cb4fc80);
      return 1;
    }
  }
  else {
    piVar5 = (int *)(iVar4 << 0x15);
    if ((int)piVar5 < 0) goto LAB_0c2c6b2a;
  }
  uVar12 = long_page(param_1,0x2cb4fc80);
  iVar1 = (int)uVar12;
  coprocessor_store(0xc,in_cr2,iVar1);
  uVar6 = *(uint *)(iVar1 + 0x2b4);
  iStack_3c = param_1;
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
  }
  else if (uVar6 < iVar4 + 1U) {
    FUN_0c2bb930(iVar1,0xfffffffc);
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
      iVar2 = FUN_0c22fb24(iVar7,uVar3);
      if ((*(uint *)(iVar1 + 0x238) & 0x300) == 0x300) {
        iVar2 = FUN_0c2315f4(iVar7,0);
      }
LAB_0c2c6bfc:
      if (iVar2 != 0) {
LAB_0c2c6c76:
        FUN_0c2bb930(iVar1,iVar2);
        if (iVar2 == 1) {
          iVar2 = -7;
        }
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_0c22fc38(iVar7,uVar3,0x2cb400c8,0x38);
      if (iVar2 != 0) {
        if ((*(uint *)(iVar1 + 0x238) & 0x300) != 0x300) goto LAB_0c2c6c76;
LAB_0c2c6bf2:
        iVar2 = FUN_0c2315f4(iVar7,0);
        goto LAB_0c2c6bfc;
      }
      *(uint *)(iVar1 + 0xa4) = *(uint *)(iVar1 + 0xa4) | 2;
      if ((*(uint *)(iVar1 + 0x238) & 0x300) == 0x300) goto LAB_0c2c6bf2;
    }
    uVar6 = (int)((ulonglong)uVar12 >> 0x20) - iVar4;
    *(undefined4 *)(iVar1 + 0xac) = uVar10;
    auStack_80[0] = uVar6;
    iVar2 = FUN_0c2c681c(iVar1,*(undefined4 *)(iVar1 + 0x148),*(int *)(iVar1 + 0x2d0) + iVar4,
                         auStack_80,0,piVar5);
    if (iVar2 == 1) {
      iVar7 = FUN_0c22fa80(iVar7);
      if (iVar7 == 0) {
        iVar8 = *piVar5;
        iVar9 = iVar4 + iVar8 + 1;
        iVar7 = FUN_0c2be940(iVar1,iVar9);
        if (iVar7 == 0) goto LAB_0c2c6d7e;
        func_0x0c4c8980(iVar7,0,iVar9);
        iVar2 = FUN_0c2c681c(iVar1,*(undefined4 *)(iVar1 + 0x148),*(int *)(iVar1 + 0x2d0) + iVar4,
                             auStack_80,iVar7 + iVar4,piVar5);
        if (iVar2 == 1) {
          if (iVar8 == *piVar5) {
            uVar10 = *(undefined4 *)(iVar1 + 0x2d0);
            *(undefined1 *)(iVar8 + iVar7 + iVar4) = 0;
            if (iVar4 != 0) {
              func_0x0c4c8db0(iVar7,uVar10,iVar4);
            }
            *(int *)(iVar1 + 0x2d0) = iVar7;
            *(int *)(iVar1 + 0x2d4) = iVar9;
            FUN_0c2bea8c(iVar1,uVar10);
            if (uVar6 != auStack_80[0]) {
              FUN_0c2be6bc(iVar1,0x2cb4fc8c);
            }
            goto LAB_0c2c6c30;
          }
        }
        else if (iVar2 != 0) {
          FUN_0c2bea8c(iVar1,iVar7);
          goto LAB_0c2c6c30;
        }
        FUN_0c2bea8c(iVar1,iVar7);
      }
      else {
        FUN_0c2bb930(iVar1,1);
      }
    }
    else if (iVar2 != 0) goto LAB_0c2c6c30;
    iVar2 = -7;
  }
  else {
    FUN_0c2be058(auStack_80,0x40,4,0x2cb4fc3c);
    long_page(iVar1,auStack_80);
LAB_0c2c6d7e:
    FUN_0c2bb930(iVar1,0xfffffffc);
    iVar2 = -4;
  }
LAB_0c2c6c30:
  *(undefined4 *)(iVar1 + 0xac) = 0;
  return iVar2;
}


