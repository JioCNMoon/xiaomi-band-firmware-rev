// ancs_parse_timer_stop @ 0xc4ceb34  (thumb)

uint ancs_parse_timer_stop(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  char cVar16;
  
  if (-1 < (int)((uint)bRam200a1744 << 0x1a)) {
    return param_1;
  }
  iVar4 = FUN_0c4cd4ac();
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar4 == 0) {
      return 0;
    }
    uVar3 = 0x2c7b30e0;
    goto code_r0x0c0ec318;
  }
  *(undefined1 *)(iVar4 + 0x544) = 0;
  FUN_0c0e9410(*(undefined4 *)(iVar4 + 0x528));
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  piVar12 = (int *)(iVar4 + 0x404);
  if (uVar5 < 3) {
    if (param_2 == 0) goto LAB_0c4cebe8;
LAB_0c4ceb7a:
    iVar6 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar6 != 0) {
      draw_alipay_select_list(0x2c7b3128,0x2c7b3444);
    }
    if (*(char *)(iVar4 + 0x521) == *(char *)(iVar4 + 0x523)) {
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar5) {
        draw_alipay_select_list(0x2c7b3150,0x2c7b3444);
      }
      cVar16 = *(char *)(iVar4 + 0x523);
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar5) {
        uVar5 = draw_alipay_select_list(0x2c7b2bf8,0x2c7b3430);
      }
      if (piVar12 == (int *)0x0) {
        return uVar5;
      }
      if (cVar16 != '\x03') {
        if (*(char *)(iVar4 + 0x520) != '\0') {
          iVar6 = 0x200aefcc;
          if (*(char *)(iVar4 + 0x545) == '\0') {
            if (cRam200aefcc != cVar16) {
              if (cRam200aefec != cVar16) goto LAB_0c4ce0c8;
LAB_0c4ce06a:
              iVar6 = iVar6 + 0x20;
            }
LAB_0c4ce06c:
            if ((int)(uint)*(ushort *)(iVar6 + 0xe) <= *(int *)(iVar4 + 0x540)) {
              *(undefined4 *)(iVar4 + 0x540) = 0;
              *(undefined1 *)(iVar4 + 0x545) = 1;
              uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
              if (3 < uVar5) {
                draw_alipay_select_list(0x2c7b2c70);
              }
            }
          }
          else {
            if (cRam200aefdc == cVar16) {
LAB_0c4ce154:
              iVar6 = iVar6 + 0x10;
            }
            else {
              if (cRam200aeffc != cVar16) goto LAB_0c4ce0c8;
LAB_0c4ce0ec:
              iVar6 = iVar6 + 0x30;
            }
LAB_0c4ce0ee:
            if ((int)(uint)*(ushort *)(iVar6 + 0xe) <= *(int *)(iVar4 + 0x540)) {
              *(undefined4 *)(iVar4 + 0x540) = 0;
              *(undefined1 *)(iVar4 + 0x545) = 0;
              iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
              if (iVar4 == 0) {
                return 0;
              }
              uVar3 = 0x2c7b2c40;
              goto code_r0x0c0ec318;
            }
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
          if (3 < uVar5) {
            draw_alipay_select_list(0x2c7b2c94,cVar16);
          }
          *(char *)(iVar4 + 0x524) = cVar16;
          uVar5 = (uint)*(ushort *)(iVar6 + 0xc);
          iVar4 = *(int *)(iVar4 + 0x52c);
          goto code_r0x0c0e9398;
        }
        iVar6 = 0x200aef6c;
        if (*(char *)(iVar4 + 0x545) == '\0') {
          if (cRam200aef6c != cVar16) {
            if (cRam200aef8c == cVar16) goto LAB_0c4ce06a;
            if (cRam200aefac != cVar16) goto LAB_0c4ce0c8;
            iVar6 = 0x200aefac;
          }
          goto LAB_0c4ce06c;
        }
        if (cRam200aef7c == cVar16) goto LAB_0c4ce154;
        if (cRam200aef9c == cVar16) goto LAB_0c4ce0ec;
        if (cRam200aefbc == cVar16) {
          iVar6 = 0x200aefbc;
          goto LAB_0c4ce0ee;
        }
      }
LAB_0c4ce0c8:
      iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b2c14;
      goto code_r0x0c0ec318;
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b3178,0x2c7b3444);
    }
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(undefined1 *)(iVar4 + 0x545) = 0;
    cVar16 = *(char *)(iVar4 + 0x521);
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      uVar5 = draw_alipay_select_list(0x2c7b2dc0,0x2c7b33ac,cVar16);
    }
  }
  else {
    iVar6 = notification_reply_sms_data_init();
    draw_alipay_select_list(0x2c7b310c,(iVar6 - *(int *)(iVar4 + 0x548)) / 1000);
    if (param_2 != 0) goto LAB_0c4ceb7a;
LAB_0c4cebe8:
    pcVar7 = (char *)0x200aef6c;
    if (*(char *)(iVar4 + 0x520) == '\0') {
      cVar16 = '\x03';
    }
    else {
      cVar16 = '\x02';
      pcVar7 = (char *)0x200aefcc;
    }
    if (*(char *)(iVar4 + 0x545) == '\0') {
      if ((((*(ushort *)(pcVar7 + 2) <= param_3) && (param_3 <= *(ushort *)(pcVar7 + 4))) &&
          (pcVar10 = pcVar7, *(ushort *)(pcVar7 + 6) == param_4)) ||
         (((pcVar10 = pcVar7 + 0x20, *(ushort *)(pcVar7 + 0x22) <= param_3 &&
           (param_3 <= *(ushort *)(pcVar7 + 0x24))) && (*(ushort *)(pcVar7 + 0x26) == param_4))))
      goto LAB_0c4cecb4;
      if (cVar16 == '\x03') {
        pcVar10 = pcVar7 + 0x40;
        if (((*(ushort *)(pcVar7 + 0x42) <= param_3) && (param_3 <= *(ushort *)(pcVar7 + 0x44))) &&
           (*(ushort *)(pcVar7 + 0x46) == param_4)) goto LAB_0c4cecb4;
      }
      else {
LAB_0c4cedf4:
        cVar16 = '\x03';
      }
    }
    else {
      pcVar10 = pcVar7 + 0x10;
      if ((((param_3 < *(ushort *)(pcVar7 + 0x12)) || (*(ushort *)(pcVar7 + 0x14) < param_3)) ||
          (*(ushort *)(pcVar7 + 0x16) != param_4)) &&
         (((pcVar10 = pcVar7 + 0x30, param_3 < *(ushort *)(pcVar7 + 0x32) ||
           (*(ushort *)(pcVar7 + 0x34) < param_3)) || (*(ushort *)(pcVar7 + 0x36) != param_4)))) {
        if (cVar16 != '\x03') goto LAB_0c4cedf4;
        pcVar10 = pcVar7 + 0x50;
        if (((param_3 < *(ushort *)(pcVar7 + 0x52)) || (*(ushort *)(pcVar7 + 0x54) < param_3)) ||
           (*(ushort *)(pcVar7 + 0x56) != param_4)) goto LAB_0c4cec42;
      }
LAB_0c4cecb4:
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar5) {
        draw_alipay_select_list(0x2c7b31ac,0x2c7b341c,param_3,*pcVar10);
      }
      cVar16 = *pcVar10;
    }
LAB_0c4cec42:
    *(char *)(iVar4 + 0x522) = cVar16;
    if (*(char *)(iVar4 + 0x521) == cVar16) {
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar5) {
        draw_alipay_select_list(0x2c7b31cc,0x2c7b3444,cVar16);
      }
      uVar5 = FUN_0c4ce17c(piVar12,cVar16);
      if (cVar16 == '\x01') {
        uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
        if (3 < uVar5) {
          draw_alipay_select_list(0x2c7b31f0,0x2c7b3444);
        }
        iVar4 = *(int *)(iVar4 + 0x534);
        uVar5 = 15000;
      }
      else {
        if (cVar16 != '\0') {
          return uVar5;
        }
        uVar5 = FUN_0c4cf944(iVar4 + 0x410);
        if (uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
        cVar16 = 2 < uVar5;
        if (3 < uVar5) {
          draw_alipay_select_list(0x2c7b3218,0x2c7b3444);
        }
        uVar5 = (int)(char)bRam200a1744 >> 0x20 & 3000;
        if (cVar16 == '\0') {
          uVar5 = 7000;
        }
        iVar4 = *(int *)(iVar4 + 0x530);
      }
code_r0x0c0e9398:
      if (iVar4 == 0) {
        FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
        uVar5 = 5;
      }
      else {
        *(int **)(iVar4 + 0x60) = piVar12;
        FUN_0c094de8(uRam200ba4d8);
        uVar5 = FUN_0c099a74(iVar4,&UNK_0c167841,uVar5);
        if (uVar5 != 0) {
          FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
          uVar5 = 0x12;
        }
      }
      return uVar5;
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b3258,0x2c7b3444,*(undefined1 *)(iVar4 + 0x521),cVar16);
    }
    cVar16 = *(char *)(iVar4 + 0x521);
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      uVar5 = draw_alipay_select_list(0x2c7b2dc0,0x2c7b33ac,cVar16);
    }
  }
  if (cVar16 == '\x03') {
    return uVar5;
  }
  uVar1 = *(undefined2 *)(*piVar12 + 0xe);
  if (*(char *)(iVar4 + 0x544) != '\0') {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar3 = 0x2c7b2cc0;
    goto code_r0x0c0ec318;
  }
  if (*(char *)(iVar4 + 0x522) == cVar16) {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b2ce0,uVar1);
    }
    FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x40c));
    piVar8 = *(int **)(iVar4 + 0x51c);
    piVar11 = (int *)(iVar4 + 0x518);
    piVar9 = (int *)piVar8[1];
    if (piVar8 != piVar11) {
      if (cVar16 == '\0') {
        do {
          if ((char)piVar8[4] != '\0') {
            if ((code *)piVar8[5] != (code *)0x0) {
              (*(code *)piVar8[5])(*(undefined2 *)(*piVar12 + 0xe),piVar8[3],1);
            }
            if (piVar8[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar6 = *piVar8;
            *(int *)piVar8[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar8[1];
            *piVar8 = 0;
            piVar8[1] = 0;
            FUN_0c0e0aa0(piVar8);
          }
          bVar15 = piVar11 != piVar9;
          piVar8 = piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar15);
      }
      else if (cVar16 == '\x02') {
        do {
          if ((char)piVar8[4] == '\0') {
            if ((code *)piVar8[5] != (code *)0x0) {
              (*(code *)piVar8[5])(*(undefined2 *)(*piVar12 + 0xe),piVar8[3],0);
            }
            if (piVar8[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar6 = *piVar8;
            *(int *)piVar8[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar8[1];
            *piVar8 = 0;
            piVar8[1] = 0;
            FUN_0c0e0aa0(piVar8);
          }
          bVar15 = piVar11 != piVar9;
          piVar8 = piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar15);
      }
      else if ((byte)(cVar16 - 1U) < 2) {
        do {
          if (*(char *)(iVar4 + 0x520) != '\0') {
            piVar12 = (int *)piVar9[1];
            if (piVar11 != piVar9) goto LAB_0c4ce20c;
            break;
          }
          if ((char)piVar8[4] == '\0') {
            if ((code *)piVar8[5] != (code *)0x0) {
              (*(code *)piVar8[5])(*(undefined2 *)(*piVar12 + 0xe),piVar8[3]);
            }
            if (piVar8[3] != 0) {
              FUN_0c0e0aa0();
            }
            iVar6 = *piVar8;
            *(int *)piVar8[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar8[1];
            *piVar8 = 0;
            piVar8[1] = 0;
            FUN_0c0e0aa0(piVar8);
          }
          bVar15 = piVar11 != piVar9;
          piVar8 = piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar15);
      }
      else {
        do {
          bVar15 = piVar11 != piVar9;
          piVar9 = (int *)piVar9[1];
        } while (bVar15);
      }
    }
    iVar4 = *(int *)(iVar4 + 0x40c);
activity_widget_create:
    if (iVar4 == 0) {
      uVar5 = FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
    }
    else {
      uVar5 = FUN_0c03cc28();
    }
    return uVar5;
  }
  if (*(char *)(iVar4 + 0x520) == '\0') {
    iVar6 = 0x200aef6c;
    if (*(char *)(iVar4 + 0x545) == '\0') {
      if (cRam200aef6c != cVar16) {
        if (cRam200aef8c == cVar16) goto LAB_0c4ce398;
        if (cRam200aefac != cVar16) goto LAB_0c4ce364;
        iVar6 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == cVar16) goto LAB_0c4ce3fa;
      if (cRam200aef9c == cVar16) goto LAB_0c4ce2d6;
      if (cRam200aefbc != cVar16) goto LAB_0c4ce364;
      iVar6 = 0x200aefbc;
    }
  }
  else {
    iVar6 = 0x200aefcc;
    if (*(char *)(iVar4 + 0x545) == '\0') {
      if (cRam200aefcc != cVar16) {
        if (cRam200aefec != cVar16) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar6 = iVar6 + 0x20;
      }
    }
    else if (cRam200aefdc == cVar16) {
LAB_0c4ce3fa:
      iVar6 = iVar6 + 0x10;
    }
    else {
      if (cRam200aeffc != cVar16) {
LAB_0c4ce364:
        iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar4 == 0) {
          return 0;
        }
        uVar3 = 0x2c7b2c14;
        goto code_r0x0c0ec318;
      }
LAB_0c4ce2d6:
      iVar6 = iVar6 + 0x30;
    }
  }
  uVar13 = *(uint *)(iVar6 + 2);
  uVar14 = *(uint *)(iVar6 + 6);
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    draw_alipay_select_list
              (0x2c7b2d10,uVar13 & 0xffff,uVar13 >> 0x10,uVar14 & 0xffff,uVar14 >> 0x10);
  }
  iVar2 = FUN_0c0e1012(uVar1,uVar13);
  if (iVar2 == 0) {
    *(char *)(iVar4 + 0x523) = cVar16;
    *(undefined1 *)(iVar4 + 0x544) = 1;
    uVar3 = notification_reply_sms_data_init();
    *(undefined4 *)(iVar4 + 0x548) = uVar3;
    complete_page_create(*(undefined4 *)(iVar4 + 0x528),*(undefined2 *)(iVar6 + 10));
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar3 = 0x2c7b2d84;
  }
  else {
    iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar4 == 0) {
      return 0;
    }
    uVar3 = 0x2c7b2d4c;
  }
code_r0x0c0ec318:
  uVar5 = FUN_0c06aeb8(6,uVar3);
  return uVar5;
LAB_0c4ce20c:
  do {
    bVar15 = piVar11 != piVar12;
    piVar12 = (int *)piVar12[1];
  } while (bVar15);
  iVar4 = *(int *)(iVar4 + 0x40c);
  goto activity_widget_create;
}


