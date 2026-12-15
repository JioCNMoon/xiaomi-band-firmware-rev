// FUN_0c8c2fe4 @ 0xc8c2fe4  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c30a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8c30f8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8c30a8) */
/* WARNING: Removing unreachable block (ram,0x0c8c30b4) */
/* WARNING: Removing unreachable block (ram,0x0c8c30be) */
/* WARNING: Removing unreachable block (ram,0x0c8c30ce) */
/* WARNING: Removing unreachable block (ram,0x0c8c30fc) */

void FUN_0c8c2fe4(undefined4 param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = func_0x0c596998(param_2);
  iVar3 = func_0x0c5971f8(param_2);
  psVar4 = (short *)func_0x0c596908(param_2);
  if (iVar2 == iRam200eb374) {
LAB_0c8c3088:
    sVar1 = *psVar4;
    if (*(short *)(iVar3 + 0x50) == sVar1) {
      return;
    }
    *(short *)(iVar3 + 0x50) = sVar1;
    if (sVar1 == 0x100) {
      func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x54),1);
      (*(code *)0x1c029299)(*(undefined4 *)(iVar3 + 0x60),1);
      return;
    }
    (*(code *)0x1c029345)();
    return;
  }
  if (iVar2 != iRam200eb364) {
    if (iVar2 == iRam200eb354) {
      return;
    }
    if (iVar2 == iRam200eb350) {
      return;
    }
    if (iVar2 == iRam200eb34c) {
      return;
    }
    if (iVar2 == iRam200eb33c) {
      return;
    }
    if ((iVar2 == 0x27) && (*(int *)(iVar3 + 0x34) == 0)) {
      if (*(int *)(iVar3 + 0x5c) != 0) {
        func_0x0c595e08();
        func_0x0c595dd0(*(undefined4 *)(iVar3 + 0x5c));
        *(undefined4 *)(iVar3 + 0x5c) = 0;
      }
      FUN_0c8f7404(*(undefined4 *)(iVar3 + 0x7c));
    }
    iVar5 = func_0x0c595ce0(0x2cdfe698,param_2);
    if (iVar5 != 1) {
      return;
    }
    if (iVar2 == iRam200eb374) goto LAB_0c8c3088;
    if (iVar2 != iRam200eb364) {
      return;
    }
  }
  psVar9 = psVar4;
  if (psVar4 != (short *)0x0) {
    psVar9 = (short *)0x1;
  }
  *(char *)(iVar3 + 0x52) = (char)psVar9;
  if (*(int *)(iVar3 + 0x34) != 0) {
    return;
  }
  iVar2 = param_2[1];
  if (*param_2 != iVar2) {
    return;
  }
  piVar6 = *(int **)(iVar3 + 0x78);
  if (psVar4 == (short *)0x0) {
    if (piVar6 == (int *)0x0) {
      return;
    }
    iVar3 = *piVar6;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cccdb88,0x2cbbcc08,0x2ce00a98);
      return;
    }
    iVar5 = FUN_0c19d3ac();
    FUN_0c19e2d8(iVar3,0x2cccdba8);
    iVar7 = FUN_0c19d6c0(iVar3,0xffffffff);
    if (iVar7 == 0) {
      iVar2 = 0x2cbbcc08;
      FUN_0ca4ef40(6,0,0x2cccdbb4,0x2cbbcc08,0x2ce00a98,0x2cccdba8);
    }
    else {
      iVar7 = FUN_0c19d6c0(iVar3,0xffffffff);
      if (iVar7 == 6) {
        FUN_0ca4ef40(6,0,0x2cccdbd8,0x2cbbcc08,0x2ce00a98,0x2cccdba8);
        iVar2 = 0;
        FUN_0c19ef3c(iVar3,0,0,0,0,0);
      }
    }
  }
  else {
    if (piVar6 == (int *)0x0) {
      return;
    }
    iVar3 = *piVar6;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cccdb88,0x2cbbcc08,0x2ce00a98);
      return;
    }
    iVar5 = FUN_0c19d3ac();
    FUN_0c19e2d8(iVar3,0x2cccdbf8);
    iVar7 = FUN_0c19d6c0(iVar3,0xffffffff);
    if (iVar7 == 0) {
      iVar2 = 0x2cbbcc08;
      FUN_0ca4ef40(6,0,0x2cccdbb4,0x2cbbcc08,0x2ce00a98,0x2cccdbf8);
    }
    else {
      iVar7 = FUN_0c19d6c0(iVar3,0xffffffff);
      if (iVar7 == 6) {
        FUN_0ca4ef40(6,0,0x2cccdbd8,0x2cbbcc08,0x2ce00a98,0x2cccdbf8);
        iVar2 = 0;
        FUN_0c19ef3c(iVar3,0,0,0,0,0);
      }
    }
  }
  iVar7 = *(int *)(iVar3 + 0xc);
  if (iVar5 < 0) {
    iVar5 = iVar5 + 1;
  }
  else {
    iVar8 = (**(int **)(iVar3 + 0x14) + (iVar5 + 1) * 0x10) - iVar7;
    iVar5 = iVar8 >> 4;
    if (0 < iVar8) {
      *(int *)(iVar3 + 0xc) = iVar7 + 0x10;
      *(undefined1 *)(iVar7 + 8) = 0;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
        *(int *)(iVar3 + 0xc) = iVar2 + 0x10;
        *(undefined1 *)(iVar2 + 8) = 0;
      }
      iVar8 = 0;
      iVar7 = *(int *)(iVar3 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar8 = iVar5 * 0x10;
  if (iVar5 == 0) {
    iVar8 = 0;
  }
  else {
    iVar5 = (int)(short)(*(int **)(iVar3 + 0x14))[8];
    iVar10 = iVar5 + 1;
    if (iVar10 < 0 != SCARRY4(iVar5,1)) {
      FUN_0c1a87b4(iVar3,iVar7 + iVar8,0,iVar10,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar8;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar3 + 0xc) = iVar7 + iVar8;
  return;
}


