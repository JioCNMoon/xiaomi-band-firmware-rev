// event_basic_timer @ 0xc0845f8  (thumb)

int event_basic_timer(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_2 < 2) {
    iVar1 = FUN_0c07f01c(param_1,*param_3,0x2c5ea654);
    return iVar1;
  }
  bVar9 = false;
  uStack_30 = 0;
  iStack_2c = 0;
  while (iVar1 = FUN_0c06e7d6(param_2,param_3,0x2c5ea663), iVar1 != -1) {
    if (iVar1 == 0x6f) {
      puVar4 = (undefined4 *)FUN_0c06f508();
      uStack_30 = *puVar4;
    }
    else if (iVar1 == 0x74) {
      piVar3 = (int *)FUN_0c06f508();
      iStack_2c = *piVar3;
    }
    else {
      if (iVar1 == 0x3a) {
        uVar6 = *param_3;
        uVar5 = 0x2c5ea29e;
      }
      else {
        uVar6 = *param_3;
        uVar5 = 0x2c5ea266;
      }
      (**(code **)(param_1 + 0x14))(param_1,uVar5,uVar6);
      bVar9 = true;
    }
  }
  iVar1 = -1;
  if (bVar9) {
    return -1;
  }
  iVar2 = FUN_0c06f508();
  if (*(int *)(iVar2 + 8) < param_2) {
    iVar2 = FUN_0c06f508();
    iVar8 = param_3[*(int *)(iVar2 + 8)];
    iVar2 = FUN_0c06f508();
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    iVar2 = FUN_0c06f508();
    if (*(int *)(iVar2 + 8) < param_2) {
      iVar2 = FUN_0c06f508();
      iVar10 = param_3[*(int *)(iVar2 + 8)];
      iVar2 = FUN_0c06f508();
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      iVar2 = FUN_0c06f508();
      if (*(int *)(iVar2 + 8) < param_2) {
        pcVar7 = *(code **)(param_1 + 0x14);
        uVar6 = *param_3;
        uVar5 = 0x2c5ea3d2;
        goto LAB_0c0846d4;
      }
      if (iStack_2c != 0) {
        iVar2 = iVar8;
        if ((iVar8 != 0) && (iVar2 = FUN_0c07c894(param_1,iVar8), iVar2 == 0)) {
          return -1;
        }
        goto LAB_0c0846f0;
      }
    }
    else if (iStack_2c != 0) {
      iVar2 = 0;
      iVar10 = iVar8;
LAB_0c0846f0:
      iVar8 = FUN_0c07c894(param_1,iVar10);
      if (iVar8 == 0) {
        if (iVar2 == 0) {
          return -1;
        }
      }
      else {
        iVar10 = func_0x0c301728(iVar2,iVar8,iStack_2c,0,uStack_30);
        if (iVar10 < 0) {
          piVar3 = (int *)nfc_app_bridge_sem_timedwait();
          *piVar3 = -iVar10;
          uVar5 = *param_3;
          pcVar7 = *(code **)(param_1 + 0x14);
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar7)(param_1,0x2c5ea2c5,uVar5,0x2c5ea65d,*puVar4);
          iVar10 = iVar1;
        }
        iVar1 = iVar10;
        if (iVar2 == 0) goto LAB_0c084746;
      }
      FUN_0c07bbb2(iVar2);
      if (iVar8 == 0) {
        return iVar1;
      }
LAB_0c084746:
      FUN_0c07bbb2(iVar8);
      return iVar1;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x14);
  uVar6 = *param_3;
  uVar5 = 0x2c5ea29e;
LAB_0c0846d4:
  (*pcVar7)(param_1,uVar5,uVar6);
  return -1;
}


