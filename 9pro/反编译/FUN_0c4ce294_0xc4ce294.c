// FUN_0c4ce294 @ 0xc4ce294  (thumb)

void FUN_0c4ce294(int *param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x50] != '\0') {
    uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar2 < 4) {
      return;
    }
    uVar4 = 0x2c7b2cc0;
    goto code_r0x0c0ec318;
  }
  if (*(byte *)((int)param_1 + 0x11e) == param_2) {
    uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b2ce0,uVar1);
    }
    FUN_0c0ec354(param_1[2]);
    piVar5 = (int *)param_1[0x46];
    piVar8 = param_1 + 0x45;
    piVar6 = (int *)piVar5[1];
    if (piVar5 != piVar8) {
      if (param_2 == 0) {
        do {
          if ((char)piVar5[4] != '\0') {
            if ((code *)piVar5[5] != (code *)0x0) {
              (*(code *)piVar5[5])(*(undefined2 *)(*param_1 + 0xe),piVar5[3],1);
            }
            if (piVar5[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar7 = *piVar5;
            *(int *)piVar5[1] = iVar7;
            *(int *)(iVar7 + 4) = piVar5[1];
            *piVar5 = 0;
            piVar5[1] = 0;
            FUN_0c0e0aa0(piVar5);
          }
          bVar11 = piVar8 != piVar6;
          piVar5 = piVar6;
          piVar6 = (int *)piVar6[1];
        } while (bVar11);
      }
      else if (param_2 == 2) {
        do {
          if ((char)piVar5[4] == '\0') {
            if ((code *)piVar5[5] != (code *)0x0) {
              (*(code *)piVar5[5])(*(undefined2 *)(*param_1 + 0xe),piVar5[3],0);
            }
            if (piVar5[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar7 = *piVar5;
            *(int *)piVar5[1] = iVar7;
            *(int *)(iVar7 + 4) = piVar5[1];
            *piVar5 = 0;
            piVar5[1] = 0;
            FUN_0c0e0aa0(piVar5);
          }
          bVar11 = piVar8 != piVar6;
          piVar5 = piVar6;
          piVar6 = (int *)piVar6[1];
        } while (bVar11);
      }
      else if ((param_2 - 1 & 0xff) < 2) {
        do {
          if ((char)param_1[0x47] != '\0') {
            piVar5 = (int *)piVar6[1];
            if (piVar8 != piVar6) goto LAB_0c4ce20c;
            break;
          }
          if ((char)piVar5[4] == '\0') {
            if ((code *)piVar5[5] != (code *)0x0) {
              (*(code *)piVar5[5])(*(undefined2 *)(*param_1 + 0xe),piVar5[3]);
            }
            if (piVar5[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar7 = *piVar5;
            *(int *)piVar5[1] = iVar7;
            *(int *)(iVar7 + 4) = piVar5[1];
            *piVar5 = 0;
            piVar5[1] = 0;
            FUN_0c0e0aa0(piVar5);
          }
          bVar11 = piVar8 != piVar6;
          piVar5 = piVar6;
          piVar6 = (int *)piVar6[1];
        } while (bVar11);
      }
      else {
        do {
          bVar11 = piVar8 != piVar6;
          piVar6 = (int *)piVar6[1];
        } while (bVar11);
      }
    }
    iVar7 = param_1[2];
    goto activity_widget_create;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar7 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (bRam200aef6c != param_2) {
        if (bRam200aef8c == param_2) goto LAB_0c4ce398;
        if (bRam200aefac != param_2) goto LAB_0c4ce364;
        iVar7 = 0x200aefac;
      }
    }
    else {
      if (bRam200aef7c == param_2) goto LAB_0c4ce3fa;
      if (bRam200aef9c == param_2) goto LAB_0c4ce2d6;
      if (bRam200aefbc != param_2) goto LAB_0c4ce364;
      iVar7 = 0x200aefbc;
    }
  }
  else {
    iVar7 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (bRam200aefcc != param_2) {
        if (bRam200aefec != param_2) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar7 = iVar7 + 0x20;
      }
    }
    else if (bRam200aefdc == param_2) {
LAB_0c4ce3fa:
      iVar7 = iVar7 + 0x10;
    }
    else {
      if (bRam200aeffc != param_2) {
LAB_0c4ce364:
        iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar7 == 0) {
          return;
        }
        uVar4 = 0x2c7b2c14;
        goto code_r0x0c0ec318;
      }
LAB_0c4ce2d6:
      iVar7 = iVar7 + 0x30;
    }
  }
  uVar9 = *(uint *)(iVar7 + 2);
  uVar10 = *(uint *)(iVar7 + 6);
  uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b2d10,uVar9 & 0xffff,uVar9 >> 0x10,uVar10 & 0xffff,uVar10 >> 0x10);
  }
  iVar3 = FUN_0c0e1012(uVar1,uVar9);
  if (iVar3 == 0) {
    *(char *)((int)param_1 + 0x11f) = (char)param_2;
    *(undefined1 *)(param_1 + 0x50) = 1;
    iVar3 = notification_reply_sms_data_init();
    param_1[0x51] = iVar3;
    complete_page_create(param_1[0x49],*(undefined2 *)(iVar7 + 10));
    uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar2 < 4) {
      return;
    }
    uVar4 = 0x2c7b2d84;
  }
  else {
    iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar7 == 0) {
      return;
    }
    uVar4 = 0x2c7b2d4c;
  }
code_r0x0c0ec318:
  FUN_0c06aeb8(6,uVar4);
  return;
LAB_0c4ce20c:
  do {
    bVar11 = piVar8 != piVar5;
    piVar5 = (int *)piVar5[1];
  } while (bVar11);
  iVar7 = param_1[2];
activity_widget_create:
  if (iVar7 == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


