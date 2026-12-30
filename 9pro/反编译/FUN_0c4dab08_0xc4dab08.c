// FUN_0c4dab08 @ 0xc4dab08  (thumb)

undefined4 FUN_0c4dab08(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  if (*(char *)(param_1 + 7) != '\x01') {
    iVar3 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar3 == 0) {
      return 1;
    }
    draw_alipay_select_list
              (0x2c7b9af8,0x2c7badac,uVar1,*(undefined1 *)(param_1 + 5),1,
               *(undefined1 *)(param_1 + 7));
    return 1;
  }
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 7) = 4;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar4) {
    draw_alipay_select_list
              (0x2c7b9b44,0x2c7badcc,uVar2,*(undefined1 *)(param_1 + 5),
               *(undefined4 *)((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2c7bae30),0x2c7b9b78);
  }
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  iVar3 = common_utils_get_widget_canvas_cont(param_1 + 0xe,&UNK_0c55a77d,0);
  if (iVar3 == 0) {
    complete_page_create(*(undefined4 *)(param_1 + 0xe),6000,param_1);
    uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b9bc0,0x2c7badac,uVar1,6);
    }
    if ((int)(uint)(ushort)param_1[2] < (int)((ushort)param_1[6] - 1)) {
      puVar5 = (undefined1 *)hula_hoop((ushort)param_1[2] + 4);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
        puVar5[2] = 2;
        puVar5[1] = 0;
        puVar5[3] = *(undefined1 *)(param_1 + 9);
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar3 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar3 == 0) {
            return 5;
          }
          draw_alipay_select_list(0x2c7b9c2c,0x2c7badac,uVar1);
          return 5;
        }
        func_0x0c4349f0(puVar5 + 4,*(int *)(param_1 + 0x14),param_1[2]);
        iVar3 = FUN_0c4da720(param_1,puVar5,param_1[2] + 4);
        FUN_0c0e0aa0(puVar5);
        if (iVar3 == 0) {
          uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (uVar4 < 4) {
            return 0;
          }
          draw_alipay_select_list(0x2c7b9c98,0x2c7badac,uVar1);
          return 0;
        }
        iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b9c58,0x2c7badac,uVar1,iVar3);
        }
        goto LAB_0c4dac08;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b9bfc,0x2c7badac,uVar1,0x2ab);
      }
    }
    else {
      puVar5 = (undefined1 *)hula_hoop(6);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = *(undefined1 *)(param_1 + 9);
        *(undefined2 *)(puVar5 + 4) = *param_1;
        iVar3 = FUN_0c4da720(param_1,puVar5,6);
        FUN_0c0e0aa0(puVar5);
        if (iVar3 == 0) {
          uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (uVar4 < 4) {
            return 0;
          }
          draw_alipay_select_list(0x2c7b9d28,0x2c7badac,uVar1);
          return 0;
        }
        iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b9ce0,0x2c7badac,uVar1,iVar3);
        }
        goto LAB_0c4dac08;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b9bfc,0x2c7badac,uVar1,0x2cd);
      }
    }
    FUN_0c4da8f4(param_1,7);
    return 4;
  }
  iVar3 = FUN_0c4ca1c8(0x2c7b98bc);
  if (iVar3 != 0) {
    draw_alipay_select_list(0x2c7b9b84,0x2c7badac,uVar1);
  }
LAB_0c4dac08:
  FUN_0c4da8f4(param_1,8);
  return 5;
}


