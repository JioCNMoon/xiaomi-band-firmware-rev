// FUN_0c233f90 @ 0xc233f90  (thumb)

undefined4 FUN_0c233f90(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_28 [8];
  
  if (param_4 != -1) {
    uVar1 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar1;
  }
  uVar9 = 0x70;
  uVar8 = FUN_0c223e3c();
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = FUN_0c215e58(param_1,uVar1,(int)uVar8,uVar1,uVar9);
  if (iVar2 < 0) {
    return 0;
  }
  if (iVar2 == 0) {
    puVar6 = auStack_28;
  }
  else {
    puVar6 = auStack_28 + 1;
    auStack_28[0] = 0x67;
  }
  uVar1 = func_0x0c5975d8(0x2cbe2830);
  iVar2 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe2830,uVar1);
  if (iVar2 == 0) {
    uVar8 = FUN_0c2310e4(param_1,0x2cbe2830,uVar1);
    if ((int)((ulonglong)uVar8 >> 0x20) != 6) {
      iVar2 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar8);
      goto LAB_0c234008;
    }
    uVar8 = FUN_0c223e3c(param_1,6,param_3,0xffffffff,0);
  }
  else {
LAB_0c234008:
    uVar8 = FUN_0c223e3c(param_1,0,param_3,0xffffffff,iVar2);
    uVar1 = (undefined4)uVar8;
    if (0xd3 < iVar2) {
      iVar7 = *(int *)(param_1 + 0x10);
      piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
      iVar2 = *piVar3 + -1;
      uVar8 = CONCAT44(iVar2,uVar1);
      *piVar3 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220(iVar7,piVar3);
        uVar8 = CONCAT44(extraout_r1,uVar1);
      }
    }
  }
  iVar2 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (iVar2 < 0) {
    return 0;
  }
  puVar5 = puVar6;
  if (iVar2 != 0) {
    puVar5 = puVar6 + 1;
    *puVar6 = 0x69;
  }
  uVar1 = func_0x0c5975d8(0x2cbe283c);
  iVar2 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe283c,uVar1);
  if (iVar2 == 0) {
    uVar8 = FUN_0c2310e4(param_1,0x2cbe283c,uVar1);
    if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
      uVar8 = FUN_0c223e3c(param_1,6,param_3,0xffffffff,0);
      goto LAB_0c234094;
    }
    iVar2 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar8);
  }
  uVar8 = FUN_0c223e3c(param_1,0,param_3,0xffffffff,iVar2);
  uVar1 = (undefined4)uVar8;
  if (0xd3 < iVar2) {
    iVar7 = *(int *)(param_1 + 0x10);
    piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
    iVar2 = *piVar3 + -1;
    uVar8 = CONCAT44(iVar2,uVar1);
    *piVar3 = iVar2;
    if (iVar2 < 1) {
      FUN_0c210220(iVar7,piVar3);
      uVar8 = CONCAT44(extraout_r1_00,uVar1);
    }
  }
LAB_0c234094:
  uVar8 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (-1 < (int)uVar8) {
    puVar6 = puVar5;
    if ((int)uVar8 != 0) {
      puVar6 = puVar5 + 1;
      *puVar5 = 0x6d;
    }
    uVar8 = FUN_0c23303c(param_1,(int)((ulonglong)uVar8 >> 0x20),param_3,0xffffffff,0x2cbe2848);
    iVar2 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    if (-1 < iVar2) {
      puVar5 = puVar6;
      if (iVar2 != 0) {
        puVar5 = puVar6 + 1;
        *puVar6 = 0x73;
      }
      uVar8 = FUN_0c223e3c(param_1,0x71,param_3,0xffffffff,0x71);
      iVar2 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
      if (-1 < iVar2) {
        puVar6 = puVar5;
        if (iVar2 != 0) {
          puVar6 = puVar5 + 1;
          *puVar5 = 0x75;
        }
        uVar8 = FUN_0c23303c(param_1,0x2cbe2850,param_3,0xffffffff,0x2cbe2850);
        uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar2 = FUN_0c215e58(param_1,uVar1,(int)uVar8);
        uVar4 = (undefined1)uVar1;
        if (-1 < iVar2) {
          if (iVar2 != 0) {
            uVar4 = 0x79;
          }
          puVar5 = puVar6;
          if (iVar2 != 0) {
            puVar5 = puVar6 + 1;
            *puVar6 = uVar4;
          }
          uVar1 = FUN_0c2310e4(param_1,auStack_28,(int)puVar5 - (int)auStack_28);
          return uVar1;
        }
      }
    }
  }
  return 0;
}


