// FUN_0c379c0c @ 0xc379c0c  (thumb)

undefined4 FUN_0c379c0c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iStack_64;
  undefined8 uStack_60;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if (param_3 - 1U < 6) {
    iVar7 = *(int *)((param_3 - 1U) * 4 + 0x2cd11798);
  }
  else {
    iVar7 = 0;
  }
  puVar2 = (uint *)report_screen_on_count_power_event(iVar7);
  if (puVar2 == (uint *)0x0) {
    FUN_0c130d20(3,0x2cb73290,0x2cb7325c,iVar7);
    return 0xffffffff;
  }
  func_0x0c4c8980(auStack_54,0,0x2c);
  uStack_60 = FUN_0c131664(0);
  FUN_0c36f52c(&uStack_60,auStack_54);
  uVar8 = (iStack_40 + 0x76c) * 10000 + iStack_44 * 100 + 100 + iStack_48;
  if (*(int *)(param_4 + 0x10) < 1) {
    if (*(int *)(param_4 + 0x10) != 0) {
      iStack_64 = -1;
      goto LAB_0c379d04;
    }
    iStack_64 = -1;
    iVar3 = 0;
  }
  else {
    iVar4 = 0;
    iStack_64 = -1;
    do {
      iVar3 = FUN_0c11129c(param_2,puVar2,iVar7);
      if (iVar3 != iVar7) {
        iVar3 = *(int *)(param_4 + 0x10);
        break;
      }
      if (*puVar2 == uVar8) {
        iVar3 = iVar4;
        FUN_0c130d20(7,0x2cb733ec,0x2cb7325c,param_3,iVar4);
        switch(param_3) {
        case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
          iVar3 = param_1 + 0x50;
          *(int *)(param_1 + 0x50) = iVar7 * iVar4 + 0x18;
          break;
        case 1:
          iVar3 = param_1 + 0x30;
          *(int *)(param_1 + 0x30) = iVar7 * iVar4 + 0x18;
          break;
        case 2:
          iVar3 = param_1 + 0x18;
          *(int *)(param_1 + 0x18) = iVar7 * iVar4 + 0x18;
          break;
        case 3:
          *(int *)(param_1 + 2000) = iVar7 * iVar4 + 0x18;
          if (*(char *)(param_1 + 0xaac) != '\0') {
            FUN_0c130d20(6,0x2cb73328,0x2cb7325c,puVar2[5],iVar3);
            goto code_r0x0c379d50;
          }
          iVar3 = param_1 + 2000;
          break;
        case 4:
          *(int *)(param_1 + 0x670) = iVar7 * iVar4 + 0x18;
          if (*(char *)(param_1 + 0xaad) != '\0') {
            FUN_0c130d20(6,0x2cb73338,0x2cb7325c,puVar2[5],iVar3);
            goto code_r0x0c379d50;
          }
          iVar3 = param_1 + 0x670;
          break;
        case 5:
          iVar3 = param_1 + 0x930;
          *(int *)(param_1 + 0x930) = iVar7 * iVar4 + 0x18;
          break;
        default:
          goto LAB_0c379e90;
        }
        func_0x0c4c8db0(iVar3 + 4,puVar2,iVar7);
        goto code_r0x0c379d50;
      }
      if (*puVar2 < uVar8) {
        iStack_64 = iVar4;
      }
      iVar3 = *(int *)(param_4 + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
    if ((iVar3 != 0) && (iVar3 + -1 != iStack_64)) {
LAB_0c379d04:
      FUN_0c130d20(7,0x2cb733d0,0x2cb7325c,param_3,iStack_64);
      FUN_0c3797d0(param_1,param_2,param_3,param_4,iStack_64);
      uVar5 = 1;
      goto code_r0x0c379d26;
    }
  }
  FUN_0c130d20(7,0x2cb73390,0x2cb7325c,param_3,iVar3,iStack_64);
  switch(param_3) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    piVar6 = (int *)(param_1 + 0x50);
    break;
  case 1:
    piVar6 = (int *)(param_1 + 0x30);
    break;
  case 2:
    piVar6 = (int *)(param_1 + 0x18);
    break;
  case 3:
    piVar6 = (int *)(param_1 + 2000);
    break;
  case 4:
    piVar6 = (int *)(param_1 + 0x670);
    break;
  case 5:
    piVar6 = (int *)(param_1 + 0x930);
    break;
  default:
    FUN_0c37924c(param_1,param_3,4,iVar7);
LAB_0c379e90:
    uRam00000000 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc379e94);
    (*pcVar1)();
  }
  FUN_0c37924c(param_1,param_3,piVar6 + 1,iVar7);
  *piVar6 = iVar7 * *(int *)(param_4 + 0x10) + 0x18;
  FUN_0c110524(param_2,extraout_r1,0,0,2);
  FUN_0c112640(param_2,piVar6 + 1,iVar7);
  iVar7 = *(int *)(param_4 + 0x10) + 1;
  *(int *)(param_4 + 0x10) = iVar7;
  FUN_0c110524(param_2,iVar7,0,0,0);
  FUN_0c112640(param_2,param_4,0x18);
code_r0x0c379d50:
  uVar5 = 0;
code_r0x0c379d26:
  aod_alarm_cb(puVar2);
  return uVar5;
}


