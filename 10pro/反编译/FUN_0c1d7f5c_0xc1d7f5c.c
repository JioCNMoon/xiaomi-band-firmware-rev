// FUN_0c1d7f5c @ 0xc1d7f5c  (thumb)

undefined4 FUN_0c1d7f5c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  undefined1 auStack_28 [12];
  
  if (param_4 != -1) {
    uVar1 = ActResBP(param_1,0x2cb3bc8c);
    return uVar1;
  }
  uVar9 = 0x70;
  uVar8 = FUN_0c1c7794();
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = FUN_0c1b9610(param_1,uVar1,(int)uVar8,uVar1,uVar9);
  uVar4 = (undefined1)uVar1;
  if (iVar2 < 0) {
    return 0;
  }
  if (iVar2 != 0) {
    uVar4 = 0x67;
  }
  if (iVar2 != 0) {
    puVar6 = auStack_28 + 1;
    auStack_28[0] = uVar4;
  }
  else {
    puVar6 = auStack_28;
  }
  iVar2 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),0x2cb3b4b8,10);
  if (iVar2 == 0) {
    uVar8 = FUN_0c1d4b50(param_1,0x2cb3b4b8,10);
    if ((int)((ulonglong)uVar8 >> 0x20) != 6) {
      iVar2 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar8);
      goto LAB_0c1d7fd6;
    }
    uVar8 = FUN_0c1c7794(param_1,6,param_3,0xffffffff,0);
    uVar4 = (undefined1)((ulonglong)uVar8 >> 0x20);
  }
  else {
LAB_0c1d7fd6:
    uVar8 = FUN_0c1c7794(param_1,0,param_3,0xffffffff,iVar2);
    uVar4 = (undefined1)((ulonglong)uVar8 >> 0x20);
    uVar1 = (undefined4)uVar8;
    if (0xd3 < iVar2) {
      iVar7 = *(int *)(param_1 + 0x10);
      piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
      iVar2 = *piVar3 + -1;
      uVar8 = CONCAT44(iVar2,uVar1);
      *piVar3 = iVar2;
      if (iVar2 < 1) {
        FUN_0c1b3ab0(iVar7,piVar3);
        uVar8 = CONCAT44(extraout_r1,uVar1);
      }
    }
  }
  iVar2 = FUN_0c1b9610(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (iVar2 < 0) {
    return 0;
  }
  if (iVar2 != 0) {
    uVar4 = 0x69;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  puVar5 = puVar6;
  if (iVar2 != 0) {
    puVar5 = puVar6 + 1;
    *puVar6 = uVar4;
  }
  iVar2 = FUN_0c1b48dc(uVar1,0x2cb3b4c4,9);
  if (iVar2 == 0) {
    uVar8 = FUN_0c1d4b50(param_1,0x2cb3b4c4,9);
    if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
      uVar8 = FUN_0c1c7794(param_1,6,param_3,0xffffffff,0);
      goto LAB_0c1d805c;
    }
    iVar2 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar8);
  }
  uVar8 = FUN_0c1c7794(param_1,0,param_3,0xffffffff,iVar2);
  uVar1 = (undefined4)uVar8;
  if (0xd3 < iVar2) {
    iVar7 = *(int *)(param_1 + 0x10);
    piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
    iVar2 = *piVar3 + -1;
    uVar8 = CONCAT44(iVar2,uVar1);
    *piVar3 = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b3ab0(iVar7,piVar3);
      uVar8 = CONCAT44(extraout_r1_00,uVar1);
    }
  }
LAB_0c1d805c:
  uVar8 = FUN_0c1b9610(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (-1 < (int)uVar8) {
    puVar6 = puVar5;
    if ((int)uVar8 != 0) {
      puVar6 = puVar5 + 1;
      *puVar5 = 0x6d;
    }
    uVar8 = FUN_0c1d7028(param_1,(int)((ulonglong)uVar8 >> 0x20),param_3,0xffffffff,0x2cb3b4d0);
    iVar2 = FUN_0c1b9610(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    if (-1 < iVar2) {
      puVar5 = puVar6;
      if (iVar2 != 0) {
        puVar5 = puVar6 + 1;
        *puVar6 = 0x73;
      }
      uVar8 = FUN_0c1c7794(param_1,0x71,param_3,0xffffffff,0x71);
      iVar2 = FUN_0c1b9610(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
      if (-1 < iVar2) {
        puVar6 = puVar5;
        if (iVar2 != 0) {
          puVar6 = puVar5 + 1;
          *puVar5 = 0x75;
        }
        uVar8 = FUN_0c1d7028(param_1,0x2cb3b4d8,param_3,0xffffffff,0x2cb3b4d8);
        uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar2 = FUN_0c1b9610(param_1,uVar1,(int)uVar8);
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
          uVar1 = FUN_0c1d4b50(param_1,auStack_28,(int)puVar5 - (int)auStack_28);
          return uVar1;
        }
      }
    }
  }
  return 0;
}


