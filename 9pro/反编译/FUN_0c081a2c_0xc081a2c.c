//  @ 0xc081a2c  (thumb)

int FUN_0c081a2c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  
  iVar1 = func_0x0c434c78(param_3[1],0x2c706be7);
  if ((iVar1 != 0) || (iVar1 = FUN_0c0657ec(param_3[2],&pcStack_84,0), *pcStack_84 != '\0')) {
    pcVar8 = *(code **)(param_1 + 0x14);
    uVar7 = *param_3;
    uVar6 = 0x2c5ea266;
LAB_0c081a4a:
    (*pcVar8)(param_1,uVar6,uVar7);
    return -1;
  }
  iVar2 = FUN_0c07c894(param_1,param_3[3]);
  if (iVar2 == 0) {
    pcVar8 = *(code **)(param_1 + 0x14);
    uVar7 = *param_3;
    uVar6 = 0x2c5ea2f9;
    goto LAB_0c081a4a;
  }
  iVar3 = func_0x0c2ffc38(iVar2,auStack_80);
  if (iVar3 < 0) {
    piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    iVar3 = *piVar4;
    if (iVar3 == 2) {
      uVar10 = func_0x0c2fe30c(iVar2,0x26,0x1b6);
      iVar3 = (int)uVar10;
      if (-1 < iVar3) {
        iVar9 = 0;
        if ((iVar1 != 0) &&
           (iVar9 = func_0x0c301460(iVar3,(int)((ulonglong)uVar10 >> 0x20),iVar1,0), iVar9 < 0)) {
          uVar6 = *param_3;
          pcVar8 = *(code **)(param_1 + 0x14);
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar8)(param_1,0x2c5ea2c5,uVar6,0x2c5e8e03,*puVar5);
        }
        func_0x0c2fdba4(iVar3);
        goto LAB_0c081afe;
      }
      uVar6 = *param_3;
      pcVar8 = *(code **)(param_1 + 0x14);
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      iVar3 = *piVar4;
    }
    else {
      pcVar8 = *(code **)(param_1 + 0x14);
      uVar6 = *param_3;
    }
    (*pcVar8)(param_1,0x2c5ea2c5,uVar6,0x2c5e8544,iVar3);
  }
  else {
    if ((uStack_78 & 0xf000) == 0x8000) {
      uVar10 = func_0x0c2fe30c(iVar2,2);
      iVar3 = (int)uVar10;
      if (iVar3 < 0) {
        iVar9 = -1;
      }
      else {
        iVar9 = func_0x0c301460(iVar3,(int)((ulonglong)uVar10 >> 0x20),iVar1,0);
        func_0x0c2fdba4(iVar3);
        if (-1 < iVar9) goto LAB_0c081afe;
      }
      uVar6 = *param_3;
      pcVar8 = *(code **)(param_1 + 0x14);
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar8)(param_1,0x2c5ea2c5,uVar6,0x2c5e8e04,*puVar5);
      goto LAB_0c081afe;
    }
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
  }
  iVar9 = -1;
LAB_0c081afe:
  FUN_0c07bbb2(iVar2);
  return iVar9;
}


