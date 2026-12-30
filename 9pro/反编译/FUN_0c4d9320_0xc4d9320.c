// FUN_0c4d9320 @ 0xc4d9320  (thumb)

void FUN_0c4d9320(undefined1 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 auStack_38 [4];
  int iStack_34;
  ushort auStack_2a [3];
  
  iVar4 = FUN_0c4cd4ac(*(undefined2 *)(param_1 + 2));
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7b8cf0,0x2c7b8f8c,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar8 = iVar4 + 0x6cc;
    if (*(short *)(param_1 + 4) == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b8d18);
      }
    }
    else {
      switch(*param_1) {
      case 0:
        FUN_0c4ca3a0(*(undefined2 *)(param_1 + 2),1);
        uVar5 = FUN_0c4ca1c8(0x2c7b8028);
        if (4 < uVar5) {
          draw_alipay_select_list(0x2c7b8d38,*(undefined2 *)(param_1 + 4));
        }
        if (*(short *)(param_1 + 4) != 0) {
          *(undefined2 *)(iVar4 + 0x6dc) = *(undefined2 *)(param_1 + 6);
          *(undefined2 *)(iVar4 + 0x6de) = *(undefined2 *)(param_1 + 8);
          *(undefined2 *)(iVar4 + 0x6e0) = *(undefined2 *)(param_1 + 0xc);
          uVar5 = FUN_0c4ca1c8(0x2c7b8028);
          if (2 < uVar5) {
            draw_alipay_select_list(0x2c7b8d6c,*(undefined2 *)(param_1 + 8));
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b8028);
          if (2 < uVar5) {
            draw_alipay_select_list(0x2c7b8d9c,*(undefined2 *)(param_1 + 0xc));
          }
        }
        break;
      case 1:
        iVar4 = FUN_0c4ca1c8(0x2c7b8028);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b8f38);
        }
        break;
      case 2:
        FUN_0c4ca3a0(*(undefined2 *)(param_1 + 2),1);
        uVar5 = FUN_0c4ca1c8(0x2c7b8028);
        if (4 < uVar5) {
          draw_alipay_select_list(0x2c7b8dcc,*(undefined2 *)(param_1 + 4));
        }
        uVar2 = *(ushort *)(param_1 + 4);
        if (uVar2 != 0) {
          if (uVar2 < 0xf) {
            puVar9 = (undefined1 *)(iVar4 + 0x6e5);
            *(char *)(iVar4 + 0x6e4) = (char)uVar2;
            func_0x0c4349f0(puVar9,param_1 + 6,uVar2);
            uVar5 = FUN_0c4ca1c8(0x2c7b8028);
            if (3 < uVar5) {
              draw_alipay_select_list(0x2c7b8e4c);
            }
            do {
              uVar5 = FUN_0c4ca1c8(0x2c7b8028);
              if (3 < uVar5) {
                draw_alipay_select_list(0x2c7b8e80,*puVar9);
              }
              puVar9 = puVar9 + 1;
            } while (puVar9 != (undefined1 *)(iVar4 + (uint)(ushort)(uVar2 + 0x6e5)));
          }
          else {
            iVar4 = FUN_0c4ca1c8(0x2c7b8028);
            if (iVar4 != 0) {
              draw_alipay_select_list(0x2c7b8e0c);
            }
          }
        }
        break;
      case 3:
        FUN_0c4ca3a0(*(undefined2 *)(param_1 + 2),1);
        uVar5 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar5) {
          draw_alipay_select_list(0x2c7b8e98,*(undefined2 *)(param_1 + 4));
        }
        if (*(short *)(param_1 + 4) != 0) {
          FUN_0c4d85cc(iVar8,param_1 + 6);
        }
        break;
      case 4:
        FUN_0c4ca3a0(*(undefined2 *)(param_1 + 2),1);
        uVar5 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar5) {
          draw_alipay_select_list(0x2c7b8ec8,*(undefined2 *)(param_1 + 4));
        }
        uVar5 = (uint)*(ushort *)(param_1 + 4);
        auStack_2a[0] = 0;
        iVar6 = FUN_0c0e0fd4(*(undefined2 *)(*(int *)(iVar4 + 0x7bc) + 0xe),auStack_2a);
        if (iVar6 == 0) {
          FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x7b8));
          uVar10 = 0;
          if ((*(char *)(iVar4 + 0x6cf) != '\x01') &&
             (uVar10 = (uint)*(byte *)(iVar4 + 0x6d2), uVar10 != 1)) {
            if (*(char *)(iVar4 + 0x6d5) == '\x01') {
              uVar10 = 2;
            }
            else if (*(char *)(iVar4 + 0x6d8) == '\x01') {
              uVar10 = 3;
            }
            else {
              if (*(char *)(iVar4 + 0x6db) != '\x01') {
                activity_widget_create(*(undefined4 *)(iVar4 + 0x7b8));
                return;
              }
              uVar10 = 4;
            }
          }
          activity_widget_create(*(undefined4 *)(iVar4 + 0x7b8));
          if (uVar5 < auStack_2a[0]) {
            uVar7 = FUN_0c4ca1c8(0x2c7b8028);
            if (3 < uVar7) {
              draw_alipay_select_list(0x2c7b8f14,auStack_2a[0]);
            }
            FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x7b8));
            iStack_34 = iVar4 + uVar10 * 3;
            *(undefined1 *)(iStack_34 + 0x6cf) = 0;
            activity_widget_create(*(undefined4 *)(iVar4 + 0x7b8));
            iVar6 = -(uVar5 + 10 & 0xfffffff8);
            puVar9 = auStack_38 + iVar6;
            func_0x0c4349c0(puVar9,0,uVar5 + 3);
            iVar3 = iStack_34;
            *puVar9 = *(undefined1 *)(iStack_34 + 0x6cd);
            uVar1 = *(undefined1 *)(iVar3 + 0x6ce);
            auStack_38[iVar6 + 2] = 0;
            auStack_38[iVar6 + 1] = uVar1;
            func_0x0c4349f0(auStack_38 + iVar6 + 3,param_1 + 6,uVar5);
            if ((uVar5 + 3 & 0xffff) != 0) {
              FUN_0c4d85cc(iVar8,puVar9);
            }
            if (*(int *)(iVar4 + 0x7b4) != 0) {
              FUN_0c0e9410();
            }
            FUN_0c4d846c(iVar8);
          }
        }
        else {
          iVar4 = FUN_0c4ca1c8(0x2c7b8028);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b8ef4);
          }
        }
        break;
      default:
        iVar4 = FUN_0c4ca1c8(0x2c7b8028);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b8f60,*param_1);
        }
      }
    }
  }
  return;
}


