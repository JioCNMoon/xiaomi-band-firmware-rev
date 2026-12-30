// FUN_0c4ce638 @ 0xc4ce638  (thumb)

void FUN_0c4ce638(int *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b2dac,0x2c7b33e0);
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(char *)((int)param_1 + 0x11e) != '\0') {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return;
    }
    uVar4 = 0x2c7b2ec4;
    goto code_r0x0c0ec318;
  }
  iVar6 = FUN_0c4cf944(param_1 + 3);
  if (iVar6 != 0) {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return;
    }
    uVar4 = 0x2c7b2eec;
    goto code_r0x0c0ec318;
  }
  bVar2 = *(byte *)(param_1 + 0x47);
  cVar8 = bVar2 + 1;
  *(char *)((int)param_1 + 0x11d) = cVar8;
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b2dc0,0x2c7b33ac,cVar8);
  }
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x50] != '\0') {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return;
    }
    uVar4 = 0x2c7b2cc0;
    goto code_r0x0c0ec318;
  }
  if (*(char *)((int)param_1 + 0x11e) == cVar8) {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b2ce0,uVar1);
    }
    FUN_0c0ec354(param_1[2]);
    piVar7 = (int *)param_1[0x46];
    piVar10 = param_1 + 0x45;
    piVar9 = (int *)piVar7[1];
    if (piVar7 != piVar10) {
      if (cVar8 == '\0') {
        do {
          if ((char)piVar7[4] != '\0') {
            if ((code *)piVar7[5] != (code *)0x0) {
              (*(code *)piVar7[5])(*(undefined2 *)(*param_1 + 0xe),piVar7[3],1);
            }
            if (piVar7[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar6 = *piVar7;
            *(int *)piVar7[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar7[1];
            *piVar7 = 0;
            piVar7[1] = 0;
            FUN_0c0e0aa0(piVar7);
          }
          bVar13 = piVar10 != piVar9;
          piVar7 = piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar13);
      }
      else if (cVar8 == '\x02') {
        do {
          if ((char)piVar7[4] == '\0') {
            if ((code *)piVar7[5] != (code *)0x0) {
              (*(code *)piVar7[5])(*(undefined2 *)(*param_1 + 0xe),piVar7[3],0);
            }
            if (piVar7[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar6 = *piVar7;
            *(int *)piVar7[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar7[1];
            *piVar7 = 0;
            piVar7[1] = 0;
            FUN_0c0e0aa0(piVar7);
          }
          bVar13 = piVar10 != piVar9;
          piVar7 = piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar13);
      }
      else if (bVar2 < 2) {
        do {
          if ((char)param_1[0x47] != '\0') {
            piVar7 = (int *)piVar9[1];
            if (piVar10 != piVar9) goto LAB_0c4ce20c;
            break;
          }
          if ((char)piVar7[4] == '\0') {
            if ((code *)piVar7[5] != (code *)0x0) {
              (*(code *)piVar7[5])(*(undefined2 *)(*param_1 + 0xe),piVar7[3]);
            }
            if (piVar7[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar6 = *piVar7;
            *(int *)piVar7[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar7[1];
            *piVar7 = 0;
            piVar7[1] = 0;
            FUN_0c0e0aa0(piVar7);
          }
          bVar13 = piVar10 != piVar9;
          piVar7 = piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar13);
      }
      else {
        do {
          bVar13 = piVar10 != piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar13);
      }
    }
    iVar6 = param_1[2];
    goto activity_widget_create;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar6 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (cRam200aef6c != cVar8) {
        if (cRam200aef8c == cVar8) goto LAB_0c4ce398;
        if (cRam200aefac != cVar8) goto LAB_0c4ce364;
        iVar6 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == cVar8) goto LAB_0c4ce3fa;
      if (cRam200aef9c == cVar8) goto LAB_0c4ce2d6;
      if (cRam200aefbc != cVar8) goto LAB_0c4ce364;
      iVar6 = 0x200aefbc;
    }
  }
  else {
    iVar6 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (cRam200aefcc != cVar8) {
        if (cRam200aefec != cVar8) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar6 = iVar6 + 0x20;
      }
    }
    else if (cRam200aefdc == cVar8) {
LAB_0c4ce3fa:
      iVar6 = iVar6 + 0x10;
    }
    else {
      if (cRam200aeffc != cVar8) {
LAB_0c4ce364:
        iVar6 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar6 == 0) {
          return;
        }
        uVar4 = 0x2c7b2c14;
        goto code_r0x0c0ec318;
      }
LAB_0c4ce2d6:
      iVar6 = iVar6 + 0x30;
    }
  }
  uVar11 = *(uint *)(iVar6 + 2);
  uVar12 = *(uint *)(iVar6 + 6);
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    draw_alipay_select_list
              (0x2c7b2d10,uVar11 & 0xffff,uVar11 >> 0x10,uVar12 & 0xffff,uVar12 >> 0x10);
  }
  iVar3 = FUN_0c0e1012(uVar1,uVar11);
  if (iVar3 == 0) {
    *(char *)((int)param_1 + 0x11f) = cVar8;
    *(undefined1 *)(param_1 + 0x50) = 1;
    iVar3 = notification_reply_sms_data_init();
    param_1[0x51] = iVar3;
    complete_page_create(param_1[0x49],*(undefined2 *)(iVar6 + 10));
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return;
    }
    uVar4 = 0x2c7b2d84;
  }
  else {
    iVar6 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar6 == 0) {
      return;
    }
    uVar4 = 0x2c7b2d4c;
  }
code_r0x0c0ec318:
  FUN_0c06aeb8(6,uVar4);
  return;
LAB_0c4ce20c:
  do {
    bVar13 = piVar10 != piVar7;
    piVar7 = (int *)piVar7[1];
  } while (bVar13);
  iVar6 = param_1[2];
activity_widget_create:
  if (iVar6 == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


