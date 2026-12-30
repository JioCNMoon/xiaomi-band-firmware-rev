// FUN_0c07d714 @ 0xc07d714  (thumb)

int FUN_0c07d714(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 ****ppppuVar9;
  bool bVar10;
  undefined4 ****ppppuVar11;
  code *pcVar12;
  int iVar13;
  int iStack_58;
  undefined4 ***pppuStack_48;
  int iStack_44;
  undefined2 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined1 uStack_30;
  
  bVar10 = false;
  iVar13 = 0;
  ppppuVar11 = (undefined4 ****)0x0;
  uVar2 = 0;
  bVar1 = false;
  uVar3 = 0x200;
  iStack_58 = 0;
  while (iVar4 = FUN_0c06e7d6(param_2,param_3,0x2c5e7fe9), iVar4 != -1) {
    if (iVar4 == 0x72) {
      uVar2 = 1;
    }
    else if (iVar4 < 0x73) {
      if (iVar4 == 100) {
        puVar7 = (undefined4 *)FUN_0c06f508();
        ppppuVar11 = (undefined4 ****)FUN_0c07c894(param_1,*puVar7);
        bVar1 = true;
      }
      else if (iVar4 == 0x6f) {
        puVar7 = (undefined4 *)FUN_0c06f508();
        iVar13 = FUN_0c065b16(*puVar7);
        iStack_58 = iVar13 >> 0x1f;
      }
      else {
LAB_0c07d7cc:
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
        bVar10 = true;
      }
    }
    else {
      if (iVar4 != 0x73) goto LAB_0c07d7cc;
      puVar7 = (undefined4 *)FUN_0c06f508();
      uVar3 = FUN_0c065b16(*puVar7);
    }
  }
  iVar4 = -1;
  if (bVar10) {
LAB_0c07d826:
    if (ppppuVar11 == (undefined4 ****)0x0) {
      return -1;
    }
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (!bVar1) {
      iVar5 = FUN_0c06f508();
      if (param_2 <= *(int *)(iVar5 + 8) + 1) {
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea29e,*param_3);
        goto LAB_0c07d826;
      }
      iVar5 = FUN_0c06f508();
      ppppuVar11 = (undefined4 ****)FUN_0c07c894(param_1,param_3[*(int *)(iVar5 + 8)]);
      iVar5 = FUN_0c06f508();
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
      iVar5 = FUN_0c06f508();
      iVar5 = FUN_0c07c894(param_1,param_3[*(int *)(iVar5 + 8)]);
      iVar6 = FUN_0c06f508();
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
    }
    iVar6 = FUN_0c06f508();
    if (*(int *)(iVar6 + 8) < param_2) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea3d2,*param_3);
    }
    else {
      iVar6 = clearExcept(0x2c5d9e05,1);
      if (iVar6 < 0) {
        uVar8 = *param_3;
        pcVar12 = *(code **)(param_1 + 0x14);
        puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar12)(param_1,0x2c5ea2c5,uVar8,0x2c6e94b7,*puVar7);
      }
      else {
        if (bVar1) {
          uVar8 = 0x1f02;
          ppppuVar9 = ppppuVar11;
        }
        else {
          uVar8 = 0x1f01;
          iStack_34 = iStack_58;
          ppppuVar9 = &pppuStack_48;
          pppuStack_48 = ppppuVar11;
          iStack_44 = iVar5;
          uStack_40 = uVar3;
          iStack_38 = iVar13;
          uStack_30 = uVar2;
        }
        iVar4 = FUN_0c2fe1b4(iVar6,uVar8,ppppuVar9);
        if (iVar4 < 0) {
          uVar8 = *param_3;
          pcVar12 = *(code **)(param_1 + 0x14);
          puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar12)(param_1,0x2c5ea2c5,uVar8,0x2c5e7ff1,*puVar7);
        }
        else {
          iVar4 = 0;
        }
        FUN_0c2fdba4(iVar6);
      }
    }
    if (ppppuVar11 == (undefined4 ****)0x0) goto LAB_0c07d7ac;
  }
  FUN_0c070790(ppppuVar11);
LAB_0c07d7ac:
  if (iVar5 != 0) {
    FUN_0c070790(iVar5);
  }
  return iVar4;
}


