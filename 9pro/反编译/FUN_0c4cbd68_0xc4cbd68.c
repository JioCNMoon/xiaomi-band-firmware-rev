// FUN_0c4cbd68 @ 0xc4cbd68  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c4cbd68(uint param_1,int param_2,undefined1 param_3,int param_4,ushort param_5,uint param_6,
            undefined1 param_7,code *param_8,int param_9,code *param_10,int param_11)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar9;
  
  uVar15 = (uint)param_5;
  if ((param_4 == 0) || (uVar15 == 0)) {
    iVar6 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar6 != 0) {
      draw_alipay_select_list(0x2c7b1c00);
    }
  }
  else if (param_6 < 0xb) {
    iVar6 = *(int *)(iRam200aef44 + 4);
    iVar14 = iRam200aef44;
    if (iRam200aef44 != 0x200aef40) {
      while (iVar7 = iVar6, piVar13 = *(int **)(iVar14 + 0xc),
            *(ushort *)((int)piVar13 + 6) != param_1) {
        iVar6 = *(int *)(iVar7 + 4);
        iVar14 = iVar7;
        if (iVar7 == 0x200aef40) goto LAB_0c4cc004;
      }
      if (*(char *)((int)piVar13 + 0x47) == '\0') {
        iVar6 = FUN_0c4ca1c8(0x2c7b13ec);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b1c70);
        }
        goto LAB_0c4cbdd4;
      }
      if (((uint)*(ushort *)((int)piVar13 + 0x4a) <= uVar15 + 1) || (0x7ffe < uVar15)) {
        iVar6 = FUN_0c4ca1c8(0x2c7b13ec);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b1c94);
        }
        goto LAB_0c4cbdd4;
      }
      if (*piVar13 == 0) {
        iVar16 = piVar13[9];
        iVar7 = *(int *)(iVar16 + 4);
        iVar14 = *(int *)(iVar7 + 4);
        iVar6 = 0;
        if (iVar16 == iVar7) goto LAB_0c4cbe68;
      }
      else {
        FUN_0c0ec354();
        iVar16 = piVar13[9];
        iVar6 = *piVar13;
        iVar7 = *(int *)(iVar16 + 4);
        iVar14 = *(int *)(iVar7 + 4);
        if (iVar16 == iVar7) {
          if (iVar6 != 0) {
            activity_widget_create();
          }
          goto LAB_0c4cbe68;
        }
      }
      iVar10 = 0;
      do {
        iVar12 = iVar14;
        if ((*(byte *)(*(int *)(iVar7 + 0x10) + 2) & 0xf) == 3) {
          iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 4);
        }
        iVar14 = *(int *)(iVar12 + 4);
        iVar7 = iVar12;
      } while (iVar12 != iVar16);
      if (iVar6 != 0) {
        activity_widget_create();
      }
      if (0x9000 < iVar10) {
        iVar6 = FUN_0c4ca1c8(0x2c7b13ec);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b1cb8);
        }
        goto LAB_0c4cbdd4;
      }
LAB_0c4cbe68:
      piVar4 = (int *)miwear_notify_unlock_data(3,uVar15 + 2 & 0xffff);
      if (piVar4 == (int *)0x0) goto LAB_0c4cbdd4;
      *(char *)(piVar4[4] + 8) = (char)param_2;
      *(undefined1 *)(piVar4[4] + 9) = param_3;
      func_0x0c4349f0(piVar4[4] + 10,param_4,uVar15);
      uVar11 = 0;
      iVar6 = piVar4[4];
      pbVar9 = (byte *)(iVar6 + 8);
      do {
        pbVar8 = pbVar9 + 1;
        uVar11 = (uint)*(ushort *)(((*pbVar9 ^ uVar11) & 0xff) * 2 + 0x2c7b1d6c) ^ uVar11 >> 8;
        pbVar9 = pbVar8;
      } while (pbVar8 != (byte *)(uVar15 + 10 + iVar6));
      *(short *)(iVar6 + 6) = (short)uVar11;
      piVar4[8] = (int)param_8;
      *(undefined1 *)(piVar4 + 0xf) = param_7;
      piVar4[10] = (int)param_10;
      piVar4[2] = (int)piVar13;
      piVar4[9] = param_9;
      piVar4[0xb] = param_11;
      piVar4[3] = param_6;
      if (*piVar13 != 0) {
        FUN_0c0ec354();
      }
      piVar5 = (int *)piVar13[9];
      piVar3 = (int *)((int *)piVar5[1])[1];
      piVar2 = (int *)piVar5[1];
      do {
        piVar1 = piVar3;
        if (piVar5 == piVar2) {
          *piVar4 = *piVar5;
          piVar4[1] = (int)piVar5;
          *(int **)(*piVar5 + 4) = piVar4;
          *piVar5 = (int)piVar4;
LAB_0c4cbf72:
          iVar6 = *piVar13;
          if (iVar6 == 0) {
LAB_0c4cbfe6:
            iVar7 = piVar13[9];
            iVar14 = *(int *)(iVar7 + 4);
            if (iVar7 != iVar14) {
              iVar6 = 0;
            }
            iVar16 = *(int *)(iVar14 + 4);
            if (iVar7 == iVar14) goto LAB_0c4cbff4;
          }
          else {
            activity_widget_create();
            iVar6 = *piVar13;
            if (iVar6 == 0) goto LAB_0c4cbfe6;
            FUN_0c0ec354();
            iVar7 = piVar13[9];
            iVar6 = *piVar13;
            iVar14 = *(int *)(iVar7 + 4);
            iVar16 = *(int *)(iVar14 + 4);
            if (iVar14 == iVar7) {
              if (iVar6 != 0) {
                activity_widget_create();
              }
              goto LAB_0c4cbff4;
            }
          }
          iVar10 = 0;
          do {
            iVar12 = iVar16;
            if ((*(byte *)(*(int *)(iVar14 + 0x10) + 2) & 0xf) == 3) {
              iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar14 + 0x10) + 4);
            }
            iVar16 = *(int *)(iVar12 + 4);
            iVar14 = iVar12;
          } while (iVar12 != iVar7);
          if (iVar6 != 0) {
            activity_widget_create();
          }
          if (iVar10 < 0x8001) {
LAB_0c4cbff4:
            if ((param_2 == 1) && (*(char *)((int)piVar13 + 0x46) != '\0')) {
              *(undefined1 *)(piVar13 + 0x11) = 0;
              if (piVar13[0xe] != 0) {
                *(undefined1 *)((int)piVar13 + 0x46) = 0;
                FUN_0c0e9410();
              }
              *(undefined1 *)((int)piVar13 + 0x46) = 0;
              uVar15 = FUN_0c4ca1c8(0x2c7b13ec);
              if (3 < uVar15) {
                draw_alipay_select_list(0x2c7b1788,*(undefined1 *)((int)piVar13 + 0x45));
              }
              FUN_0c4cb040(piVar13,*(undefined1 *)((int)piVar13 + 0x45),1);
            }
            FUN_0c4caa98(piVar13);
            return 0;
          }
          if (piVar13[4] == 0) {
            return 0;
          }
          iVar6 = piVar13[0xf];
          *(undefined1 *)(piVar13 + 1) = 1;
          if (iVar6 == 0) {
            common_utils_get_widget_canvas_cont(piVar13 + 0xf,&UNK_0c54a80d);
            iVar6 = piVar13[0xf];
            if (iVar6 == 0) goto LAB_0c4cbfda;
          }
          complete_page_create(iVar6,10,piVar13);
LAB_0c4cbfda:
          (*(code *)piVar13[4])(param_1,(char)piVar13[1]);
          return 0;
        }
        if ((((*(byte *)(piVar2[4] + 2) & 0xf) == 3) && (*(char *)((int)piVar2 + 0x35) == '\0')) &&
           (piVar2[3] < piVar4[3])) {
          *piVar4 = *piVar2;
          piVar4[1] = (int)piVar2;
          *(int **)(*piVar2 + 4) = piVar4;
          *piVar2 = (int)piVar4;
          goto LAB_0c4cbf72;
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      } while( true );
    }
LAB_0c4cc004:
    iVar6 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar6 != 0) {
      draw_alipay_select_list(0x2c7b1c4c,param_1);
    }
  }
  else {
    iVar6 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar6 != 0) {
      draw_alipay_select_list(0x2c7b1c28);
    }
  }
LAB_0c4cbdd4:
  if (param_10 != (code *)0x0) {
    (*param_10)(param_1,0xffffffff,param_11);
  }
  if (param_8 != (code *)0x0) {
    (*param_8)(param_1,0xffffffff,param_9);
    return 0xffffffff;
  }
  return 0xffffffff;
}


