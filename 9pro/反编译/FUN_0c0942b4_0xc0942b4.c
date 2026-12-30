// FUN_0c0942b4 @ 0xc0942b4  (thumb)

int FUN_0c0942b4(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined2 uStack_1b8;
  undefined1 auStack_1b6 [110];
  undefined1 auStack_148 [300];
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return -0x16;
  }
  iVar1 = FUN_0c07112c(0xa4);
  if (iVar1 == 0) {
    return -0xc;
  }
  *(int *)(iVar1 + 0x94) = iVar1 + 0x94;
  *(int *)(iVar1 + 0x98) = iVar1 + 0x94;
  *(int **)(iVar1 + 0xa0) = param_2;
  *param_2 = iVar1;
  param_2[1] = param_4;
  *(undefined1 *)(param_2 + 2) = 1;
  FUN_0c0929b8(param_1,iVar1,7);
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  *(undefined4 *)(iVar1 + 0x90) = 0;
  iVar2 = FUN_0c09d700(param_1,auStack_148,param_3);
  if ((iVar2 != 0) && (iVar2 != -2)) goto LAB_0c094334;
  if (*(int *)(iVar1 + 0x68) < 0) {
    iVar3 = swim_record(param_3);
    if (iVar3 == 0) {
      iVar2 = -0xc;
      goto LAB_0c094334;
    }
    iVar4 = FUN_0c45487c(1);
    iVar2 = iVar4;
    if (iVar4 < 0) {
LAB_0c094388:
      FUN_0c091e2c(iVar3);
      if (iVar2 != 0) goto LAB_0c094334;
    }
    else {
      func_0x0c4349c0(&uStack_1b8,0,0x6e);
      FUN_0c090a42(auStack_1b6,iVar3,0x6c);
      uStack_1b8 = 1;
      iVar2 = FUN_0c2f046c(iVar4,&uStack_1b8,0x6e);
      if (iVar2 != 0) {
        piVar5 = (int *)nfc_app_bridge_sem_timedwait();
        if (*piVar5 == 2) {
          iVar2 = -0xd;
        }
        else {
          iVar2 = -*piVar5;
        }
        FUN_0c09284c(iVar4);
        goto LAB_0c094388;
      }
      *(int *)(iVar1 + 0x90) = iVar3;
      *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x2000;
      *(int *)(iVar1 + 0x68) = iVar4;
    }
    *(int *)iVar1 = iVar1;
    if (*(char *)(iVar1 + 8) == '\a') {
      if ((*(int *)(iVar1 + 0x68) == -1) || (*(int *)(iVar1 + 0x8c) != 0)) goto LAB_0c094320;
      iVar2 = FUN_0c4546ae();
      if (iVar2 == 0) {
        *(undefined **)(iVar1 + 0x7c) = &UNK_0c1140fd;
        goto LAB_0c09442e;
      }
      iVar2 = nfc_bridge_stack_msgq_init();
    }
    else {
      if (*(char *)(iVar1 + 8) != '\f') goto LAB_0c094320;
      iVar2 = *(int *)(iVar1 + 0x80);
      if (*(int *)(iVar1 + 0x80) != 0) goto LAB_0c094334;
      iVar2 = iRam2009ff30;
      if (iRam2009ff30 == -1) {
        iVar3 = lc_at_alarm_test(0x2c624721);
        iVar2 = 0;
        if ((iVar3 != 0) && (iVar2 = FUN_0c065b16(), iVar2 != 0)) {
          iVar2 = 1;
        }
      }
      iRam2009ff30 = iVar2;
      if (iRam2009ff30 != 0) {
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x4000000;
      }
      if (*(int *)(iVar1 + 0x68) == -1) {
        iVar3 = FUN_0c45487c(2);
        iVar2 = iVar3;
        if (iVar3 < 0) goto LAB_0c094334;
        iVar2 = event_osahs_sync(iVar1,iVar3,0);
        if (iVar2 != 0) {
          FUN_0c09284c(iVar3);
          goto LAB_0c094334;
        }
      }
      iVar2 = FUN_0c4546ae(*(undefined4 *)(iVar1 + 0x68));
      if (iVar2 == 0) {
        *(undefined **)(iVar1 + 0x7c) = &UNK_0c1140fd;
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x2000;
LAB_0c09442e:
        *(undefined4 *)(iVar1 + 0x44) = &UNK_0c112c31;
        FUN_0c092a44(*(undefined4 *)(iVar1 + 4),(undefined4 *)(iVar1 + 0x44),1);
        goto LAB_0c09443e;
      }
      piVar5 = (int *)nfc_app_bridge_sem_timedwait();
      iVar2 = -*piVar5;
    }
    if (iVar2 == 0) {
LAB_0c09443e:
      uVar6 = *(uint *)(iVar1 + 0x2c);
      if (((uVar6 & 4) == 0) && (*(uint *)(iVar1 + 0x2c) = uVar6 | 4, (int)(uVar6 << 0x1c) < 0)) {
        *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + 1;
        return 0;
      }
      return 0;
    }
  }
  else {
LAB_0c094320:
    iVar2 = -0x16;
  }
LAB_0c094334:
  *param_2 = 0;
  FUN_0c070790(iVar1);
  return iVar2;
}


