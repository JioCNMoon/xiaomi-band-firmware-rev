// FUN_0c4ca898 @ 0xc4ca898  (thumb)

void FUN_0c4ca898(int *param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar1) {
    uVar1 = *(byte *)(param_2 + 2) & 0xf;
    if (uVar1 < 4) {
      uVar3 = *(undefined4 *)(uVar1 * 4 + 0x2c7b1d5c);
    }
    else {
      uVar3 = 0x2c7b0a88;
    }
    draw_alipay_select_list
              (0x2c7b1450,uVar3,(char)param_1[0xb],*(undefined1 *)((int)param_1 + 0x2e),
               *(undefined1 *)(param_2 + 3));
  }
  if ((byte)(*(char *)((int)param_1 + 0x2e) - (char)param_1[0xb]) <
      (byte)(*(char *)((int)param_1 + 0x2e) - *(char *)(param_2 + 3))) {
    uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar1) {
      FUN_0c06aeb8(6,0x2c7b1490);
      return;
    }
  }
  else if ((char)param_1[0xb] != (char)(*(char *)(param_2 + 3) + '\x01')) {
LAB_0c4ca8f8:
    if (*param_1 != 0) {
      FUN_0c0ec354();
    }
    piVar10 = (int *)0x0;
LAB_0c4ca902:
    piVar7 = (int *)param_1[9];
LAB_0c4ca904:
    if (piVar10 == (int *)0x0) goto LAB_0c4ca940;
LAB_0c4ca906:
    piVar10 = (int *)piVar10[1];
    if (piVar7 != piVar10) {
      while( true ) {
        if (piVar10 == (int *)0x0) goto LAB_0c4ca946;
        if (*(char *)((int)piVar10 + 0x35) == '\0') goto LAB_0c4ca904;
        if (*(char *)(piVar10[4] + 3) == (char)param_1[0xb]) break;
        uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
        if (uVar1 < 3) goto LAB_0c4ca902;
        draw_alipay_select_list(0x2c7b14b4,*(undefined1 *)(piVar10[4] + 3),(char)param_1[0xb]);
        piVar7 = (int *)param_1[9];
        if (piVar10 != (int *)0x0) goto LAB_0c4ca906;
LAB_0c4ca940:
        piVar10 = (int *)piVar7[1];
        if (piVar7 == piVar10) goto LAB_0c4ca946;
      }
      if (*param_1 != 0) {
        activity_widget_create();
      }
      if ((code *)piVar10[8] != (code *)0x0) {
        (*(code *)piVar10[8])(*(undefined2 *)((int)param_1 + 6),0,piVar10[9]);
      }
      uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar1) {
        draw_alipay_select_list(0x2c7b14e8,*(undefined1 *)(piVar10[4] + 3));
      }
      if (*param_1 != 0) {
        FUN_0c0ec354();
      }
      iVar4 = *piVar10;
      *(int *)piVar10[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar10[1];
      *piVar10 = 0;
      piVar10[1] = 0;
      if (*param_1 != 0) {
        activity_widget_create();
      }
      if (piVar10[4] != 0) {
        FUN_0c0e0aa0();
        piVar10[4] = 0;
      }
      if (piVar10[0xc] != 0) {
        FUN_0c0e9410();
        FUN_0c0e9368(piVar10[0xc]);
      }
      FUN_0c0e0aa0(piVar10);
      *(char *)(param_1 + 0xb) = (char)param_1[0xb] + '\x01';
      if (*param_1 == 0) {
        iVar8 = param_1[9];
        iVar12 = *(int *)(iVar8 + 4);
        iVar5 = *(int *)(iVar12 + 4);
        iVar4 = 0;
        if (iVar12 == iVar8) goto LAB_0c4caa3e;
      }
      else {
        FUN_0c0ec354();
        iVar8 = param_1[9];
        iVar4 = *param_1;
        iVar12 = *(int *)(iVar8 + 4);
        iVar5 = *(int *)(iVar12 + 4);
        if (iVar8 == iVar12) {
          if (iVar4 != 0) {
            activity_widget_create();
          }
          goto LAB_0c4caa3e;
        }
      }
      iVar11 = 0;
      do {
        iVar6 = iVar5;
        if ((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xf) == 3) {
          iVar11 = iVar11 + (uint)*(ushort *)(*(int *)(iVar12 + 0x10) + 4);
        }
        iVar5 = *(int *)(iVar6 + 4);
        iVar12 = iVar6;
      } while (iVar6 != iVar8);
      if (iVar4 != 0) {
        activity_widget_create();
      }
      if (iVar11 < 0x1000) {
LAB_0c4caa3e:
        pcVar9 = (code *)param_1[4];
        if ((pcVar9 != (code *)0x0) && ((char)param_1[1] != '\0')) {
          *(undefined1 *)(param_1 + 1) = 0;
          if (param_1[0xf] == 0) {
            uVar2 = 0;
          }
          else {
            FUN_0c0e9410();
            pcVar9 = (code *)param_1[4];
            uVar2 = (undefined1)param_1[1];
          }
          (*pcVar9)(*(undefined2 *)((int)param_1 + 6),uVar2);
        }
      }
      if ((char)param_1[0xb] == (char)(*(char *)(param_2 + 3) + '\x01')) {
        return;
      }
      goto LAB_0c4ca8f8;
    }
LAB_0c4ca946:
    if (*param_1 != 0) {
      if (*param_1 == 0) {
        FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        FUN_0c03cc28();
      }
      return;
    }
  }
  return;
}


