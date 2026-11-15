//  @ 0xc07d500  (thumb)

int FUN_0c07d500(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  int iVar15;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0c07c894(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
    return -1;
  }
  iVar2 = func_0x0c2fe30c(iVar1,1);
  if (iVar2 < 0) {
    uVar12 = *param_3;
    pcVar14 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar14)(param_1,0x2c5ea2c5,uVar12,0x2c6e94b7,*puVar3);
    iVar15 = -1;
    goto LAB_0c07d562;
  }
  iVar4 = FUN_0c07c894(param_1,param_3[2]);
  if (iVar4 == 0) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
    iVar15 = -1;
  }
  else {
    iVar15 = func_0x0c2ffc38(iVar4,auStack_90);
    if (iVar15 == 0) {
      if ((uStack_88 & 0xf000) != 0x4000) {
        if ((uStack_88 & 0xf000) == 0x8000) {
          uVar12 = 0x26;
        }
        else {
          uVar12 = 2;
        }
        goto LAB_0c07d62e;
      }
      iVar5 = func_0x0c434888(iVar4);
      puVar6 = (undefined1 *)(iVar5 + iVar4);
      while ((0 < (int)(puVar6 + (-1 - iVar4)) && (puVar6[-1] == '/'))) {
        puVar6 = puVar6 + -1;
        *puVar6 = 0;
      }
      uVar12 = FUN_0c06669c(param_3[1]);
      iVar5 = setInt32(param_1,iVar4,uVar12);
      if (iVar5 != 0) {
        FUN_0c07bbb2(iVar4);
        uVar12 = 0x26;
        iVar4 = iVar5;
        goto LAB_0c07d5fc;
      }
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
    }
    else {
      uVar12 = 0x26;
LAB_0c07d62e:
      iVar5 = 0;
LAB_0c07d5fc:
      iVar7 = func_0x0c434c78(iVar4,iVar1);
      if (iVar7 == 0) {
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea3bb,*param_3);
      }
      else {
        iVar7 = func_0x0c2fe30c(iVar4,uVar12,0x1b6);
        if (iVar7 < 0) {
          uVar12 = *param_3;
          pcVar14 = *(code **)(param_1 + 0x14);
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar14)(param_1,0x2c5ea2c5,uVar12,0x2c6e94b7,*puVar3);
        }
        else {
          while( true ) {
            iVar11 = param_1 + 0x2c;
            iVar9 = func_0x0c2ff458(iVar2,iVar11,0x400);
            if (iVar9 == 0) break;
            if (iVar9 < 0) {
              piVar10 = (int *)nfc_app_bridge_sem_timedwait();
              pcVar14 = *(code **)(param_1 + 0x14);
              uStack_94 = *param_3;
              if (*piVar10 == 4) {
LAB_0c07d6c6:
                (*pcVar14)(param_1,0x2c5ea39b);
              }
              else {
                puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                uVar12 = *puVar3;
                uVar13 = 0x2c654db4;
LAB_0c07d674:
                (*pcVar14)(param_1,0x2c5ea2c5,uStack_94,uVar13,uVar12);
              }
              goto LAB_0c07d6cc;
            }
            do {
              iVar8 = func_0x0c2ff0fc(iVar7,iVar11,iVar9);
              if (iVar8 < 0) {
                piVar10 = (int *)nfc_app_bridge_sem_timedwait();
                pcVar14 = *(code **)(param_1 + 0x14);
                uStack_94 = *param_3;
                if (*piVar10 == 4) goto LAB_0c07d6c6;
                puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                uVar12 = *puVar3;
                uVar13 = 0x2c7aaa3b;
                goto LAB_0c07d674;
              }
              iVar9 = iVar9 - iVar8;
              iVar11 = iVar11 + iVar8;
            } while (0 < iVar9);
          }
          iVar15 = 0;
LAB_0c07d6cc:
          func_0x0c2fdba4(iVar7);
        }
      }
      if (iVar5 != 0) {
        FUN_0c070790(iVar5);
        goto LAB_0c07d586;
      }
    }
    FUN_0c07bbb2(iVar4);
  }
LAB_0c07d586:
  func_0x0c2fdba4(iVar2);
LAB_0c07d562:
  FUN_0c07bbb2(iVar1);
  return iVar15;
}


