// FUN_0c233f20 @ 0xc233f20  (thumb)

undefined8 FUN_0c233f20(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar6;
  int unaff_r6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 auStack_78 [8];
  int iStack_70;
  undefined1 auStack_50 [68];
  
  if ((int)param_2 < 0) {
    FUN_0ca46938(auStack_50,0x40,0x2cca9584,param_2 & 0x7fffffff);
    uVar5 = func_0x0c5975d8(auStack_50);
    uVar10 = FUN_0c2310e4(param_1,auStack_50,uVar5);
    return uVar10;
  }
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x40) {
      uVar5 = 0xfffffff9;
    }
    else {
      uVar5 = 0xfffffff8;
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(uVar5,piVar1);
  }
  uVar5 = 0;
  iVar2 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  iStack_70 = unaff_r6 >> 0x1d;
  if (param_2 != 0xffffffff) {
    uVar10 = FUN_0c226198(iVar2,4,0x2cbe2f54);
    return uVar10;
  }
  uVar11 = 0x70;
  uVar10 = FUN_0c223e3c();
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar3 = FUN_0c215e58(iVar2,uVar4,(int)uVar10,uVar4,uVar11);
  if (iVar3 < 0) {
    return 0x600000000;
  }
  if (iVar3 == 0) {
    puVar8 = auStack_78;
  }
  else {
    puVar8 = auStack_78 + 1;
    auStack_78[0] = 0x67;
  }
  uVar4 = func_0x0c5975d8(0x2cbe2830);
  iVar3 = FUN_0c210f7c(*(undefined4 *)(iVar2 + 0x10),0x2cbe2830,uVar4);
  if (iVar3 == 0) {
    uVar10 = FUN_0c2310e4(iVar2,0x2cbe2830,uVar4);
    if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
      iVar3 = FUN_0c213f98(*(undefined4 *)(iVar2 + 0x10),(int)uVar10);
      goto LAB_0c234008;
    }
    uVar10 = FUN_0c223e3c(iVar2,6,uVar5,0xffffffff,0);
  }
  else {
LAB_0c234008:
    uVar10 = FUN_0c223e3c(iVar2,0,uVar5,0xffffffff,iVar3);
    uVar4 = (undefined4)uVar10;
    if (0xd3 < iVar3) {
      iVar9 = *(int *)(iVar2 + 0x10);
      piVar1 = *(int **)(*(int *)(iVar9 + 0x38) + iVar3 * 4);
      iVar3 = *piVar1 + -1;
      uVar10 = CONCAT44(iVar3,uVar4);
      *piVar1 = iVar3;
      if (iVar3 < 1) {
        FUN_0c210220(iVar9,piVar1);
        uVar10 = CONCAT44(extraout_r1,uVar4);
      }
    }
  }
  iVar3 = FUN_0c215e58(iVar2,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10);
  if (iVar3 < 0) {
    return 0x600000000;
  }
  puVar7 = puVar8;
  if (iVar3 != 0) {
    puVar7 = puVar8 + 1;
    *puVar8 = 0x69;
  }
  uVar4 = func_0x0c5975d8(0x2cbe283c);
  iVar3 = FUN_0c210f7c(*(undefined4 *)(iVar2 + 0x10),0x2cbe283c,uVar4);
  if (iVar3 == 0) {
    uVar10 = FUN_0c2310e4(iVar2,0x2cbe283c,uVar4);
    if ((int)((ulonglong)uVar10 >> 0x20) == 6) {
      uVar10 = FUN_0c223e3c(iVar2,6,uVar5,0xffffffff,0);
      goto LAB_0c234094;
    }
    iVar3 = FUN_0c213f98(*(undefined4 *)(iVar2 + 0x10),(int)uVar10);
  }
  uVar10 = FUN_0c223e3c(iVar2,0,uVar5,0xffffffff,iVar3);
  uVar4 = (undefined4)uVar10;
  if (0xd3 < iVar3) {
    iVar9 = *(int *)(iVar2 + 0x10);
    piVar1 = *(int **)(*(int *)(iVar9 + 0x38) + iVar3 * 4);
    iVar3 = *piVar1 + -1;
    uVar10 = CONCAT44(iVar3,uVar4);
    *piVar1 = iVar3;
    if (iVar3 < 1) {
      FUN_0c210220(iVar9,piVar1);
      uVar10 = CONCAT44(extraout_r1_00,uVar4);
    }
  }
LAB_0c234094:
  uVar10 = FUN_0c215e58(iVar2,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10);
  if (-1 < (int)uVar10) {
    puVar8 = puVar7;
    if ((int)uVar10 != 0) {
      puVar8 = puVar7 + 1;
      *puVar7 = 0x6d;
    }
    uVar10 = FUN_0c23303c(iVar2,(int)((ulonglong)uVar10 >> 0x20),uVar5,0xffffffff,0x2cbe2848);
    iVar3 = FUN_0c215e58(iVar2,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10);
    if (-1 < iVar3) {
      puVar7 = puVar8;
      if (iVar3 != 0) {
        puVar7 = puVar8 + 1;
        *puVar8 = 0x73;
      }
      uVar10 = FUN_0c223e3c(iVar2,0x71,uVar5,0xffffffff,0x71);
      iVar3 = FUN_0c215e58(iVar2,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10);
      if (-1 < iVar3) {
        puVar8 = puVar7;
        if (iVar3 != 0) {
          puVar8 = puVar7 + 1;
          *puVar7 = 0x75;
        }
        uVar10 = FUN_0c23303c(iVar2,0x2cbe2850,uVar5,0xffffffff,0x2cbe2850);
        uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar3 = FUN_0c215e58(iVar2,uVar5,(int)uVar10);
        uVar6 = (undefined1)uVar5;
        if (-1 < iVar3) {
          if (iVar3 != 0) {
            uVar6 = 0x79;
          }
          puVar7 = puVar8;
          if (iVar3 != 0) {
            puVar7 = puVar8 + 1;
            *puVar8 = uVar6;
          }
          uVar10 = FUN_0c2310e4(iVar2,auStack_78,(int)puVar7 - (int)auStack_78);
          return uVar10;
        }
      }
    }
  }
  return 0x600000000;
}


