// FUN_0c4ce580 @ 0xc4ce580  (thumb)

uint FUN_0c4ce580(int *param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    uVar5 = draw_alipay_select_list(0x2c7b2dac,0x2c7b3384);
  }
  if (param_1 == (int *)0x0) {
    return uVar5;
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  if (*(char *)((int)param_1 + 0x11e) == *(char *)((int)param_1 + 0x11d)) {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar4 = 0x2c7b2e50;
    goto code_r0x0c0ec318;
  }
  cVar2 = *(char *)((int)param_1 + 0x11f);
  if (cVar2 != *(char *)((int)param_1 + 0x11d)) {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b2e84);
    }
    param_1[0x4f] = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    cVar2 = *(char *)((int)param_1 + 0x11d);
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      uVar5 = draw_alipay_select_list(0x2c7b2dc0,0x2c7b33ac,cVar2);
    }
    if (cVar2 == '\x03') {
      return uVar5;
    }
    uVar1 = *(undefined2 *)(*param_1 + 0xe);
    if ((char)param_1[0x50] != '\0') {
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar5 < 4) {
        return uVar5;
      }
      uVar4 = 0x2c7b2cc0;
      goto code_r0x0c0ec318;
    }
    if (*(char *)((int)param_1 + 0x11e) == cVar2) {
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar5) {
        draw_alipay_select_list(0x2c7b2ce0,uVar1);
      }
      FUN_0c0ec354(param_1[2]);
      piVar6 = (int *)param_1[0x46];
      piVar9 = param_1 + 0x45;
      piVar7 = (int *)piVar6[1];
      if (piVar6 != piVar9) {
        if (cVar2 == '\0') {
          do {
            if ((char)piVar6[4] != '\0') {
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],1);
              }
              if (piVar6[3] != 0) {
                FUN_0c0e0aa0();
              }
              iVar8 = *piVar6;
              *(int *)piVar6[1] = iVar8;
              *(int *)(iVar8 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              FUN_0c0e0aa0(piVar6);
            }
            bVar12 = piVar9 != piVar7;
            piVar6 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
        else if (cVar2 == '\x02') {
          do {
            if ((char)piVar6[4] == '\0') {
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],0);
              }
              if (piVar6[3] != 0) {
                FUN_0c0e0aa0();
              }
              iVar8 = *piVar6;
              *(int *)piVar6[1] = iVar8;
              *(int *)(iVar8 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              FUN_0c0e0aa0(piVar6);
            }
            bVar12 = piVar9 != piVar7;
            piVar6 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
        else if ((byte)(cVar2 - 1U) < 2) {
          do {
            if ((char)param_1[0x47] != '\0') {
              piVar6 = (int *)piVar7[1];
              if (piVar9 != piVar7) goto LAB_0c4ce20c;
              break;
            }
            if ((char)piVar6[4] == '\0') {
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3]);
              }
              if (piVar6[3] != 0) {
                FUN_0c0e0aa0();
              }
              iVar8 = *piVar6;
              *(int *)piVar6[1] = iVar8;
              *(int *)(iVar8 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              FUN_0c0e0aa0(piVar6);
            }
            bVar12 = piVar9 != piVar7;
            piVar6 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
        else {
          do {
            bVar12 = piVar9 != piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
      }
      iVar8 = param_1[2];
      goto activity_widget_create;
    }
    if ((char)param_1[0x47] == '\0') {
      iVar8 = 0x200aef6c;
      if (*(char *)((int)param_1 + 0x141) == '\0') {
        if (cRam200aef6c != cVar2) {
          if (cRam200aef8c == cVar2) goto LAB_0c4ce398;
          if (cRam200aefac != cVar2) goto LAB_0c4ce364;
          iVar8 = 0x200aefac;
        }
      }
      else {
        if (cRam200aef7c == cVar2) goto LAB_0c4ce3fa;
        if (cRam200aef9c == cVar2) goto LAB_0c4ce2d6;
        if (cRam200aefbc != cVar2) goto LAB_0c4ce364;
        iVar8 = 0x200aefbc;
      }
    }
    else {
      iVar8 = 0x200aefcc;
      if (*(char *)((int)param_1 + 0x141) == '\0') {
        if (cRam200aefcc != cVar2) {
          if (cRam200aefec != cVar2) goto LAB_0c4ce364;
LAB_0c4ce398:
          iVar8 = iVar8 + 0x20;
        }
      }
      else if (cRam200aefdc == cVar2) {
LAB_0c4ce3fa:
        iVar8 = iVar8 + 0x10;
      }
      else {
        if (cRam200aeffc != cVar2) {
LAB_0c4ce364:
          iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
          if (iVar8 == 0) {
            return 0;
          }
          uVar4 = 0x2c7b2c14;
          goto code_r0x0c0ec318;
        }
LAB_0c4ce2d6:
        iVar8 = iVar8 + 0x30;
      }
    }
    uVar10 = *(uint *)(iVar8 + 2);
    uVar11 = *(uint *)(iVar8 + 6);
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list
                (0x2c7b2d10,uVar10 & 0xffff,uVar10 >> 0x10,uVar11 & 0xffff,uVar11 >> 0x10);
    }
    iVar3 = FUN_0c0e1012(uVar1,uVar10);
    if (iVar3 == 0) {
      *(char *)((int)param_1 + 0x11f) = cVar2;
      *(undefined1 *)(param_1 + 0x50) = 1;
      iVar3 = notification_reply_sms_data_init();
      param_1[0x51] = iVar3;
      complete_page_create(param_1[0x49],*(undefined2 *)(iVar8 + 10));
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar5 < 4) {
        return uVar5;
      }
      uVar4 = 0x2c7b2d84;
    }
    else {
      iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar8 == 0) {
        return 0;
      }
      uVar4 = 0x2c7b2d4c;
    }
    goto code_r0x0c0ec318;
  }
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    uVar5 = draw_alipay_select_list(0x2c7b2bf8,0x2c7b3430);
  }
  if (param_1 == (int *)0x0) {
    return uVar5;
  }
  if (cVar2 == '\x03') {
LAB_0c4ce0c8:
    iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar8 == 0) {
      return 0;
    }
    uVar4 = 0x2c7b2c14;
code_r0x0c0ec318:
    uVar5 = FUN_0c06aeb8(6,uVar4);
    return uVar5;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar8 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) != '\0') {
      if (cRam200aef7c == cVar2) goto LAB_0c4ce154;
      if (cRam200aef9c == cVar2) goto LAB_0c4ce0ec;
      if (cRam200aefbc == cVar2) {
        iVar8 = 0x200aefbc;
        goto LAB_0c4ce0ee;
      }
      goto LAB_0c4ce0c8;
    }
    if (cRam200aef6c != cVar2) {
      if (cRam200aef8c == cVar2) goto LAB_0c4ce06a;
      if (cRam200aefac != cVar2) goto LAB_0c4ce0c8;
      iVar8 = 0x200aefac;
    }
  }
  else {
    iVar8 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) != '\0') {
      if (cRam200aefdc == cVar2) {
LAB_0c4ce154:
        iVar8 = iVar8 + 0x10;
      }
      else {
        if (cRam200aeffc != cVar2) goto LAB_0c4ce0c8;
LAB_0c4ce0ec:
        iVar8 = iVar8 + 0x30;
      }
LAB_0c4ce0ee:
      if (param_1[0x4f] < (int)(uint)*(ushort *)(iVar8 + 0xe)) goto LAB_0c4ce08c;
      param_1[0x4f] = 0;
      *(undefined1 *)((int)param_1 + 0x141) = 0;
      iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar8 == 0) {
        return 0;
      }
      uVar4 = 0x2c7b2c40;
      goto code_r0x0c0ec318;
    }
    if (cRam200aefcc != cVar2) {
      if (cRam200aefec != cVar2) goto LAB_0c4ce0c8;
LAB_0c4ce06a:
      iVar8 = iVar8 + 0x20;
    }
  }
  if ((int)(uint)*(ushort *)(iVar8 + 0xe) <= param_1[0x4f]) {
    param_1[0x4f] = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 1;
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b2c70);
    }
  }
LAB_0c4ce08c:
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b2c94,cVar2);
  }
  *(char *)(param_1 + 0x48) = cVar2;
  uVar1 = *(undefined2 *)(iVar8 + 0xc);
  iVar8 = param_1[0x4a];
  if (iVar8 == 0) {
    FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
    uVar5 = 5;
  }
  else {
    *(int **)(iVar8 + 0x60) = param_1;
    FUN_0c094de8(uRam200ba4d8);
    uVar5 = FUN_0c099a74(iVar8,&UNK_0c167841,uVar1);
    if (uVar5 != 0) {
      FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
      uVar5 = 0x12;
    }
  }
  return uVar5;
LAB_0c4ce20c:
  do {
    bVar12 = piVar9 != piVar6;
    piVar6 = (int *)piVar6[1];
  } while (bVar12);
  iVar8 = param_1[2];
activity_widget_create:
  if (iVar8 == 0) {
    uVar5 = FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    uVar5 = FUN_0c03cc28();
  }
  return uVar5;
}


