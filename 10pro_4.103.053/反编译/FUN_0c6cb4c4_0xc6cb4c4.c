// FUN_0c6cb4c4 @ 0xc6cb4c4  (thumb)

void FUN_0c6cb4c4(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ushort uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 in_lr;
  
  iVar11 = *(int *)(param_1 + 0xc);
  if (((iVar11 != 0) && (*(char *)(iVar11 + 0x35) != '\0')) &&
     (puVar4 = (ushort *)func_0x0c595db0(param_2), puVar4 != (ushort *)0x0)) {
    iVar13 = *(int *)(iVar11 + 0x38);
    uVar1 = *puVar4;
    if (iVar13 != 0) {
      iVar5 = func_0x0c596478(iVar13);
      iVar5 = iVar5 + -1;
      if (-1 < iVar5) {
        do {
          iVar6 = func_0x0c597210(iVar13,iVar5);
          if (iVar6 == 0) break;
          iVar7 = func_0x0c596168(iVar6,0x2cdc4700);
          iVar5 = iVar5 + -1;
          if (((iVar7 != 0) && (*(int *)(iVar6 + 0x18) != 0)) &&
             (*(uint *)(*(int *)(iVar6 + 0x18) + 0x18) == (uint)uVar1)) {
            func_0x0c597748(iVar6);
            break;
          }
        } while (iVar5 != -1);
      }
    }
    iVar13 = *(int *)(iVar11 + 0xc);
    if (iVar13 != 0) {
      uVar1 = *puVar4;
      iVar5 = func_0x0c596478(iVar13);
      if (iVar5 != 0) {
        iVar6 = 0;
        do {
          iVar7 = func_0x0c597210(iVar13,iVar6);
          if ((iVar7 != 0) && (iVar8 = func_0x0c597230(), iVar8 != 0)) {
            iVar12 = 0;
            do {
              piVar9 = (int *)func_0x0c596d28(iVar7,iVar12);
              iVar12 = iVar12 + 1;
              if ((piVar9 != (int *)0x0) && (*piVar9 == 0xc6c9979)) {
                uVar10 = *(ushort *)(piVar9 + 1);
                goto LAB_0c6cb588;
              }
            } while (iVar8 != iVar12);
          }
          uVar10 = 0;
LAB_0c6cb588:
          if (uVar1 == uVar10) {
            if (iVar7 == 0) {
              return;
            }
            if (*(int *)(iVar11 + 0xc) == 0) goto FUN_0c6ca490;
            FUN_0ca4ef40(6,0,0x2cc6d544,0x2cc6cf4c,0x2cdd2004,*(undefined4 *)(puVar4 + 2));
            iVar13 = *(int *)(iVar11 + 0xc);
            uVar1 = *puVar4;
            if (iVar13 == 0) goto LAB_0c6cb620;
            iVar5 = func_0x0c596478(iVar13);
            if (iVar5 == 0) goto LAB_0c6cb61c;
            iVar6 = 0;
            goto LAB_0c6cb5dc;
          }
          iVar6 = iVar6 + 1;
        } while (iVar5 != iVar6);
      }
    }
  }
  return;
LAB_0c6cb5dc:
  iVar7 = func_0x0c597210(iVar13,iVar6);
  if ((iVar7 != 0) && (iVar8 = func_0x0c597230(), iVar8 != 0)) {
    iVar12 = 0;
    do {
      piVar9 = (int *)func_0x0c596d28(iVar7,iVar12);
      iVar12 = iVar12 + 1;
      if ((piVar9 != (int *)0x0) && (*piVar9 == 0xc6c9979)) {
        uVar10 = *(ushort *)(piVar9 + 1);
        goto LAB_0c6cb60e;
      }
    } while (iVar8 != iVar12);
  }
  uVar10 = 0;
LAB_0c6cb60e:
  if (uVar1 == uVar10) {
    if (iVar7 != 0) {
      func_0x0c597748(iVar7);
    }
    goto LAB_0c6cb61c;
  }
  iVar6 = iVar6 + 1;
  if (iVar5 == iVar6) {
LAB_0c6cb61c:
    iVar13 = *(int *)(iVar11 + 0xc);
LAB_0c6cb620:
    FUN_0c6cec60(iVar13);
FUN_0c6ca490:
    if (*(int *)(iVar11 + 0xc) != 0) {
      iVar13 = FUN_0c6c9f3c(*(int *)(iVar11 + 0xc),puVar4,0);
      FUN_0c6cec60(*(undefined4 *)(iVar11 + 0xc));
      iVar5 = *(int *)(iVar11 + 0xc);
      if ((*(short *)(iVar5 + 0x8c0) == 2) && (iVar13 != 0)) {
        uVar3 = func_0x0c596478(iVar13);
        if (1 < uVar3) {
          FUN_0c6c9ee0(iVar13);
        }
        iVar5 = *(int *)(iVar11 + 0xc);
      }
      uVar2 = func_0x0c596478(iVar5);
      FUN_0ca4ef40(6,0,0x2cc6d2e4,0x2cc6cf4c,0x2cdd1ff0,uVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc6d2c0,0x2cc6cf4c,0x2cdd1ff0);
    return;
  }
  goto LAB_0c6cb5dc;
}


