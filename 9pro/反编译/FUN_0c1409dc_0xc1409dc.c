// FUN_0c1409dc @ 0xc1409dc  (thumb)

undefined4 FUN_0c1409dc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  
  pcVar7 = (char *)*param_1;
  uVar10 = *(undefined4 *)(param_2 + 0x2c4);
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
    battery_aod_mode(uVar10,0x2c6581d8);
    return 0;
  }
  pcVar8 = *(char **)(param_2 + 0x80);
  if (pcVar8 != (char *)0x0) {
    if (*(char *)((int)param_1 + 5) == '\0') {
      pcVar8 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)FUN_0c137094(0x2c70ab86,pcVar8,pcVar7,*(char *)((int)param_1 + 5),param_4);
      pcVar8 = pcVar7;
      if (pcVar7 == (char *)0x0) {
        uVar6 = 0x2c6581f8;
        goto LAB_0c140a1e;
      }
    }
  }
  if ((*(char *)(param_2 + 0x2c0) == '\x02') ||
     ((*(char *)(param_2 + 0x2c0) == '\0' && (*(char *)((int)param_1 + 5) == '\0')))) {
    iVar1 = FUN_0c064ea8(pcVar7,0x2c65c164);
    if (iVar1 != 0) goto LAB_0c140b3a;
  }
  else {
    do {
      iVar3 = clearExcept(pcVar7,0xe,0x1b6);
      if (iVar3 != -1) break;
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar4 == 4);
    if (*(char *)(param_2 + 0x2c0) == '\x01') {
      if (iVar3 == -1) {
        uVar5 = func_0x0c434888(pcVar7);
        if (0xfffffff2 < uVar5) {
          FUN_0c070790(pcVar8);
          uVar6 = 0x2c658207;
LAB_0c140a1e:
          FUN_0c1409b0(uVar10,uVar6);
          return 0;
        }
        iVar1 = FUN_0c071170(uVar5 + 0xd);
        if (iVar1 == 0) {
          FUN_0c1409b0(uVar10,0x2c6581f8);
          goto LAB_0c140aa6;
        }
        func_0x0c4349f0(iVar1,pcVar7,uVar5);
        *(undefined1 *)(iVar1 + uVar5) = 0x2e;
        iVar9 = 1;
        while (((piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 == 0x11 ||
                (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 == 0x15)) && (iVar9 != 100)
               )) {
          FUN_0c13665c(iVar1 + uVar5 + 1,0xc,0x2c7af0ac,iVar9);
          iVar9 = iVar9 + 1;
          do {
            iVar3 = clearExcept(iVar1,0xe,0x1b6);
            if (iVar3 != -1) goto LAB_0c140ae2;
            piVar4 = (int *)nfc_app_bridge_sem_timedwait();
          } while (*piVar4 == 4);
        }
        iVar3 = -1;
LAB_0c140ae2:
        *param_1 = iVar1;
        *(undefined1 *)(param_1 + 1) = 1;
        goto LAB_0c140aea;
      }
    }
    else {
LAB_0c140aea:
      if (iVar3 == -1) goto LAB_0c140a44;
    }
    iVar1 = FUN_0c064e74(iVar3,0x2c65c164);
    if (iVar1 != 0) {
LAB_0c140b3a:
      FUN_0c070790(pcVar8);
      *(undefined2 *)((int)param_1 + 6) = 0x101;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[2] = iVar1;
      return 1;
    }
    FUN_0c2fdba4(iVar3);
  }
LAB_0c140a44:
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar2);
  battery_aod_mode(uVar10,0x2c658228,pcVar7,uVar6);
LAB_0c140aa6:
  FUN_0c070790(pcVar8);
  return 0;
}


