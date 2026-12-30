// FUN_0c4d4dbc @ 0xc4d4dbc  (thumb)

undefined4 FUN_0c4d4dbc(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int extraout_r1;
  int iVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  
  uVar4 = FUN_0c4ca1c8(0x2c7b12f8);
  if (2 < uVar4) {
    draw_alipay_select_list(0x2c7b60bc);
  }
  if (*(char *)(param_2 + 8) != '\x03') {
    uVar11 = *(undefined4 *)(param_2 + 0x14);
    puVar10 = *(undefined2 **)(param_2 + 0x10) + 1;
    uVar3 = *(undefined1 *)(param_2 + 0xc);
    if ((char)**(undefined2 **)(param_2 + 0x10) == '\x10') {
      puVar5 = (undefined4 *)miwear_gatt_notify(param_1 + 0x560,1);
      *(undefined1 *)(puVar5 + 0xe) = uVar3;
      iVar6 = FUN_0c4d51e8();
      if (iVar6 == -1) {
        FUN_0c4d5084(puVar5);
        common_utils_get_widget_canvas_cont(puVar5 + 0xd,&UNK_0c554015,0);
        complete_page_create(puVar5[0xd],60000,puVar5);
        uVar7 = FUN_0c4c7f58();
        puVar5[0xc] = 0;
        *puVar5 = 0xfffffffe;
        puVar5[1] = uVar7;
        *(undefined1 *)((int)puVar5 + 0x39) = 2;
        uVar4 = FUN_0c4ca1c8(0x2c7b12f8);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b61f4,puVar5[1]);
        }
        func_0x0c4349f0((int)puVar5 + 0x51,puVar10,0x10);
        wrist_enable(puVar5 + 0x19);
        FUN_0c4c7f7c(puVar5);
        if (*(char *)(param_2 + 0x18) == '\0') {
          puVar5[0x13] = uVar11;
          uVar4 = FUN_0c4ca1c8(0x2c7b12f8);
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined1 *)(param_2 + 0x19);
          puVar5[0x13] = uVar11;
          uVar4 = FUN_0c4ca1c8(0x2c7b12f8);
        }
        if (2 < uVar4) {
          draw_alipay_select_list(0x2c7b6224,uVar1,uVar3,uVar11);
        }
        uVar11 = FUN_0c0e9638(0,uVar3,puVar10,0x10,uVar11,puVar5[1],puVar5[0x19],uVar1,&UNK_0c554359
                             );
        return uVar11;
      }
      uVar4 = FUN_0c4ca1c8(0x2c7b12f8);
      if (1 < uVar4) {
        draw_alipay_select_list(0x2c7b619c);
      }
      uVar11 = 1;
    }
    else {
      iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar6 != 0) {
        draw_alipay_select_list(0x2c7b6168);
      }
      uVar11 = 0xff;
    }
    miwear_sar_receive_data(param_1,puVar10,0x10,uVar11,0,0,0);
    return 0xffffffff;
  }
  uVar4 = FUN_0c4ca1c8(0x2c7b12f8);
  if (2 < uVar4) {
    draw_alipay_select_list
              (0x2c7b60e0,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  }
  cVar2 = *(char *)(param_2 + 0xc);
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0x654));
  uVar4 = *(uint *)(param_1 + 0x560);
  if (uVar4 < 0xfffffffe) {
    iVar9 = 0;
    iVar6 = extraout_r1;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x5d8);
    iVar6 = uVar4 + 2;
    if (0xfffffffd < uVar4) goto LAB_0c4d4f26;
    iVar9 = 1;
  }
  iVar9 = param_1 + 0x560 + iVar9 * 0x78;
  if (cVar2 == '\x01') {
    uVar8 = FUN_0c4ca1c8(0x2c7b12f8,iVar6);
    if (2 < uVar8) {
      draw_alipay_select_list(0x2c7b6110);
    }
    FUN_0c4d5744(iVar9,uVar4,7);
  }
  else if (cVar2 == '\x02') {
    uVar8 = FUN_0c4ca1c8(0x2c7b12f8,iVar6);
    if (2 < uVar8) {
      draw_alipay_select_list(0x2c7b613c);
    }
    FUN_0c4d5744(iVar9,uVar4,8);
  }
LAB_0c4d4f26:
  activity_widget_create(*(undefined4 *)(param_1 + 0x654));
  return 0xffffffff;
}


