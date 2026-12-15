// FUN_0c233f9c @ 0xc233f9c  (thumb)

undefined4 FUN_0c233f9c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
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
  
  uVar9 = 0x70;
  uVar8 = FUN_0c223e3c();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar1 = FUN_0c215e58(param_1,uVar2,(int)uVar8,uVar2,uVar9);
  if (iVar1 < 0) {
    return 0;
  }
  if (iVar1 == 0) {
    puVar6 = auStack_28;
  }
  else {
    puVar6 = auStack_28 + 1;
    auStack_28[0] = 0x67;
  }
  uVar2 = func_0x0c5975d8(0x2cbe2830);
  iVar1 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe2830,uVar2);
  if (iVar1 == 0) {
    uVar8 = FUN_0c2310e4(param_1,0x2cbe2830,uVar2);
    if ((int)((ulonglong)uVar8 >> 0x20) != 6) {
      iVar1 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar8);
      goto LAB_0c234008;
    }
    uVar8 = FUN_0c223e3c(param_1,6,param_3,0xffffffff,0);
  }
  else {
LAB_0c234008:
    uVar8 = FUN_0c223e3c(param_1,0,param_3,0xffffffff,iVar1);
    uVar2 = (undefined4)uVar8;
    if (0xd3 < iVar1) {
      iVar7 = *(int *)(param_1 + 0x10);
      piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar1 * 4);
      iVar1 = *piVar3 + -1;
      uVar8 = CONCAT44(iVar1,uVar2);
      *piVar3 = iVar1;
      if (iVar1 < 1) {
        FUN_0c210220(iVar7,piVar3);
        uVar8 = CONCAT44(extraout_r1,uVar2);
      }
    }
  }
  iVar1 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (iVar1 < 0) {
    return 0;
  }
  puVar5 = puVar6;
  if (iVar1 != 0) {
    puVar5 = puVar6 + 1;
    *puVar6 = 0x69;
  }
  uVar2 = func_0x0c5975d8(0x2cbe283c);
  iVar1 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe283c,uVar2);
  if (iVar1 == 0) {
    uVar8 = FUN_0c2310e4(param_1,0x2cbe283c,uVar2);
    if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
      uVar8 = FUN_0c223e3c(param_1,6,param_3,0xffffffff,0);
      goto LAB_0c234094;
    }
    iVar1 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar8);
  }
  uVar8 = FUN_0c223e3c(param_1,0,param_3,0xffffffff,iVar1);
  uVar2 = (undefined4)uVar8;
  if (0xd3 < iVar1) {
    iVar7 = *(int *)(param_1 + 0x10);
    piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar1 * 4);
    iVar1 = *piVar3 + -1;
    uVar8 = CONCAT44(iVar1,uVar2);
    *piVar3 = iVar1;
    if (iVar1 < 1) {
      FUN_0c210220(iVar7,piVar3);
      uVar8 = CONCAT44(extraout_r1_00,uVar2);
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
    iVar1 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    if (-1 < iVar1) {
      puVar5 = puVar6;
      if (iVar1 != 0) {
        puVar5 = puVar6 + 1;
        *puVar6 = 0x73;
      }
      uVar8 = FUN_0c223e3c(param_1,0x71,param_3,0xffffffff,0x71);
      iVar1 = FUN_0c215e58(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
      if (-1 < iVar1) {
        puVar6 = puVar5;
        if (iVar1 != 0) {
          puVar6 = puVar5 + 1;
          *puVar5 = 0x75;
        }
        uVar8 = FUN_0c23303c(param_1,0x2cbe2850,param_3,0xffffffff,0x2cbe2850);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar1 = FUN_0c215e58(param_1,uVar2,(int)uVar8);
        uVar4 = (undefined1)uVar2;
        if (-1 < iVar1) {
          if (iVar1 != 0) {
            uVar4 = 0x79;
          }
          puVar5 = puVar6;
          if (iVar1 != 0) {
            puVar5 = puVar6 + 1;
            *puVar6 = uVar4;
          }
          uVar2 = FUN_0c2310e4(param_1,auStack_28,(int)puVar5 - (int)auStack_28);
          return uVar2;
        }
      }
    }
  }
  return 0;
}


