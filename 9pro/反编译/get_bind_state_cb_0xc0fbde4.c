// get_bind_state_cb @ 0xc0fbde4  (thumb)

void get_bind_state_cb(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 auStack_60 [24];
  uint auStack_48 [2];
  int iStack_40;
  undefined1 uStack_3c;
  char cStack_3b;
  int iStack_38;
  int iStack_34;
  
  iVar12 = *(int *)(param_1 + 4);
  reminder_password_close(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x10) == 0x3b) {
    draw_bind_success(param_1);
    goto LAB_0c0fbe54;
  }
  switch(*(int *)(param_1 + 0x10)) {
  case 0x102:
    uVar13 = *(undefined4 *)(param_1 + 4);
    draw_bind_success(param_1);
    uVar7 = FUN_0c0f8a18(*(undefined4 *)(param_1 + 0x34),0x2c5e907a,5);
    uVar3 = func_0x0c0ff6b0(*(undefined4 *)(param_1 + 0x30));
    iVar12 = *(int *)(param_1 + 0x44);
    goto code_r0x0c0fc54c;
  case 0x103:
    draw_bind_success(param_1);
    func_0x0c0fd60e(param_1);
    get_next_next_solar_festival(param_1,0x106,0x103,iVar12);
    break;
  default:
    piVar11 = *(int **)(param_1 + 0x30);
    func_0x0c0fd30c(param_1,&iStack_40);
    if ((*(int *)(param_1 + 0x10) == 0x3d) || (*(int *)(param_1 + 0x10) == 0x2c)) {
      auStack_48[0] = 0;
      func_0x0c0fd43c(param_1,auStack_48,1);
      break;
    }
    if ((char)iStack_40 == '\x12') {
      iVar12 = *(int *)(*piVar11 + 0x34);
      *(uint *)(iVar12 + iStack_38 * 4) = *(uint *)(iVar12 + iStack_38 * 4) & 0xffffff | 0x1000000;
      break;
    }
    uVar7 = 0x2c64acb5;
    goto LAB_0c0fc10a;
  case 0x108:
    iVar10 = *(int *)(param_1 + 0x30);
    FUN_0c0f74d2(iVar10,auStack_60,1);
    draw_bind_success(param_1);
    uVar7 = nfc_broadcast_data_handle(param_1);
    iVar14 = *(int *)(param_1 + 0x10);
    if (iVar14 == 0x3d) {
      iVar6 = *(int *)(param_1 + 0x30);
      uVar1 = *(undefined1 *)(iVar6 + 0x34);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      draw_rebind(param_1,uVar7);
      query_result_timer_cb(param_1,0x3d);
      func_0x0c0fd5f2(param_1);
      query_result_timer_cb(param_1,0x2c);
      func_0x0c0fd5f2(param_1);
      iVar14 = lc_wxpay_secure_read(param_1,0x2c);
      if (iVar14 == 0) {
        func_0x0c0ff660(iVar6,(uint)*(byte *)(iVar6 + 0x34) << 7 | 0x80000001);
        func_0x0c0ff7a4(iVar6,1);
      }
      else {
        func_0x0c0fd5f2(param_1);
      }
      FUN_0c0fac68(param_1,3);
      uVar7 = 0;
      iVar6 = 1;
      iVar14 = iVar12;
    }
    else {
      if ((iVar14 != 0x10c) && (iVar14 != 0x2c)) {
        uVar7 = 0x2c64ac2f;
        goto LAB_0c0fc10a;
      }
      iVar4 = *(int *)(param_1 + 0x30);
      uVar1 = *(undefined1 *)(iVar4 + 0x34);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      uVar13 = ble_notify_data_handle(param_1,0x2c64ac23,0xb);
      draw_rebind(param_1,uVar13);
      draw_rebind(param_1,uVar7);
      iVar6 = 5;
      while (iVar14 = lc_wxpay_secure_read(param_1,0x2c), iVar14 != 0) {
        uVar7 = nfc_broadcast_data_handle(param_1);
        draw_rebind(param_1,uVar7);
        iVar6 = iVar6 + 1;
      }
      query_result_timer_cb(param_1,0x10c);
      iVar14 = *(int *)(param_1 + 4);
      uVar7 = func_0x0c0fd1fc(param_1,auStack_48);
      func_0x0c4768fc(*(undefined4 *)(param_1 + 0x30),4,uVar7,auStack_48);
      FUN_0c0fac68(param_1,4);
      for (piVar11 = *(int **)(iVar4 + 0xc); *(byte *)(iVar4 + 0x32) < *(byte *)(piVar11 + 3);
          piVar11 = (int *)*piVar11) {
      }
      *(undefined1 *)((int)piVar11 + 0xd) = 1;
      *(undefined1 *)(iVar4 + 0x36) = 1;
      func_0x0c0ff77c(iVar4,3);
      uVar7 = 1;
      iVar6 = iVar6 + -4;
    }
    func_0x0c0fd634(param_1,uVar1,iVar14,iVar6,uVar7);
    get_next_next_solar_festival(param_1,0x106,0x108,iVar12);
    goto LAB_0c0fc0d0;
  case 0x109:
    draw_bind_success(param_1);
    widget11_disable(param_1,auStack_60);
    while (iVar10 = *(int *)(param_1 + 0x10), iVar10 == 0x2e) {
      FUN_0c0fbd98(param_1,auStack_60);
    }
    if (iVar10 == 0x3a) {
      FUN_0c0fbd98(param_1,auStack_60);
    }
    func_0x0c0fc63c(param_1,auStack_48,iVar10 == 0x3a,iVar12);
    func_0x0c104f38(*(undefined4 *)(param_1 + 0x30),auStack_60,auStack_48);
    func_0x0c0ffb44(*(undefined4 *)(param_1 + 0x30),iVar12);
    break;
  case 0x10a:
    draw_bind_success(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar13 = *(undefined4 *)(param_1 + 4);
    uVar7 = nfc_broadcast_data_handle(param_1);
    iVar12 = wxpay_state(param_1,uVar7);
    if (iVar12 != 0) {
      iVar10 = FUN_0c0f745e(uVar3,*(undefined1 *)(iVar12 + 0xc));
      iVar14 = FUN_0c0f81c6(uVar3);
      if (iVar10 < iVar14) {
        func_0x0c0ff6c0(uVar3,0x36,iVar10,0,0,0);
      }
      uVar7 = func_0x0c0ff6b0(uVar3);
      func_0x0c0ff63e(uVar3,uVar7,*(undefined4 *)(iVar12 + 4));
      break;
    }
    uVar3 = func_0x0c0ff6b0(uVar3);
    iVar12 = *(int *)(param_1 + 0x44);
code_r0x0c0fc54c:
    alipay_get_productType(param_1,iVar12 + 0xc,uVar7,uVar13,uVar3);
    break;
  case 0x10b:
    iVar10 = *(int *)(param_1 + 0x30);
    auStack_48[0] = 0xffffffff;
    func_0x0c0fd718(param_1,auStack_48);
    while (*(int *)(param_1 + 0x10) == 0x105) {
      func_0x0c0fd718(param_1,auStack_48);
    }
    iVar14 = lc_wxpay_secure_read(param_1,0x104);
    if (iVar14 != 0) {
      func_0x0c0fd60e(param_1);
    }
    get_next_next_solar_festival(param_1,0x106,0x10b,iVar12);
    uVar2 = auStack_48[0];
    goto code_r0x0c0fbeb0;
  case 0x10d:
    draw_bind_success(param_1);
    iVar12 = lc_wxpay_secure_read(param_1,0x109);
    iVar10 = *(int *)(param_1 + 0x30);
    if (iVar12 != 0) {
      uVar1 = *(undefined1 *)(iVar10 + 0x32);
      uVar7 = nfc_broadcast_data_handle(param_1);
      draw_rebind(param_1,uVar7);
      FUN_0c0fac68(param_1,1);
      func_0x0c0fc63c(param_1,auStack_48,0,*(undefined4 *)(param_1 + 4));
      iVar12 = FUN_0c0f7486(iVar10,uVar1);
      *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar10 + 0x10);
      break;
    }
    iVar12 = -1;
    iVar14 = 0;
    do {
      iVar6 = iVar14;
      uVar7 = nfc_broadcast_data_handle(param_1);
      uVar7 = draw_rebind(param_1,uVar7);
      iVar14 = lc_wxpay_secure_read(param_1,0x3c);
      if (iVar14 != 0) {
        iVar14 = nfc_broadcast_data_handle(param_1);
        iVar14 = iVar14 + 0x10;
        query_result_timer_cb(param_1,0x3e);
        iVar4 = func_0x0c434c78(iVar14,0x2c64ac44);
        if (iVar4 == 0) {
          iVar14 = 1;
        }
        else {
          iVar4 = func_0x0c434c78(iVar14,0x2c699c6e);
          if (iVar4 != 0) {
            uVar7 = func_0x0c100dfc(*(undefined4 *)(param_1 + 0x34),0x2c64ac4a,iVar14);
            goto code_r0x0c0fc2a2;
          }
          iVar14 = 2;
        }
      }
      iVar4 = FUN_0c0f7448(iVar10,uVar7);
      *(char *)(iVar4 + 9) = (char)iVar14;
      if (iVar14 == 2) {
        iVar12 = iVar12 + 1;
        if (iVar12 != 0) {
          uVar7 = 0x2c64ac61;
          *(undefined4 *)(param_1 + 0x10) = 0;
          goto LAB_0c0fc10a;
        }
        iVar12 = (uint)*(byte *)(iVar10 + 0x32) + iVar6;
      }
      iVar14 = iVar6 + 1;
      iVar4 = lc_wxpay_secure_read(param_1,0x2c);
    } while (iVar4 != 0);
    iVar4 = lc_wxpay_secure_read(param_1,0x3d);
    if (iVar4 == 0) {
      auStack_48[0] = auStack_48[0] & 0xffffff00;
      iVar4 = 0;
    }
    else {
      iVar4 = func_0x0c0fd1fc(param_1,auStack_48);
    }
    piVar11 = (int *)FUN_0c0f7448(iVar10,uVar7);
    if (((iVar14 == iVar4) && (*(char *)((int)piVar11 + 9) == '\x01')) && (iStack_38 == iStack_34))
    {
      switch(auStack_48[0] & 0xff) {
      case 1:
        bVar8 = 0;
        break;
      case 2:
        bVar8 = 0x11;
        break;
      case 3:
        bVar8 = 1;
        break;
      default:
        iVar5 = func_0x0c0ff52a(auStack_48,piVar11);
        if (iVar5 == 0) goto code_r0x0c0fc3f0;
        goto code_r0x0c0fc364;
      case 7:
        *piVar11 = iStack_40;
        bVar8 = *(byte *)(iStack_40 + 4) | 0x40;
        break;
      case 0xb:
        piVar9 = (int *)(iStack_40 * 0x18 + **(int **)(*(int *)(iVar10 + 8) + 0x44));
        iVar14 = piVar9[1];
        *piVar11 = *piVar9;
        piVar11[1] = iVar14;
        bVar8 = *(byte *)(piVar9 + 2);
      }
      *(byte *)(piVar11 + 2) = bVar8;
code_r0x0c0fc364:
      *(undefined1 *)((int)piVar11 + 9) = 3;
      FUN_0c0fac68(param_1,iVar6);
      *(char *)(iVar10 + 0x32) = *(char *)(iVar10 + 0x32) + '\x01';
    }
    else {
code_r0x0c0fc3f0:
      func_0x0c4768fc(*(undefined4 *)(param_1 + 0x30),iVar14,iVar4,auStack_48);
      FUN_0c0fac68(param_1,iVar14);
    }
    if (iVar12 != -1) {
      iVar10 = *(int *)(param_1 + 0x30);
      for (piVar11 = *(int **)(iVar10 + 0xc); iVar12 + 1 < (int)(uint)*(byte *)(piVar11 + 3);
          piVar11 = (int *)*piVar11) {
      }
      *(undefined1 *)((int)piVar11 + 0xd) = 1;
      *(undefined1 *)(iVar10 + 0x36) = 1;
      *(undefined1 *)(*(int *)(iVar10 + 0xc) + 0xf) = 1;
      uVar7 = FUN_0c0f745e(iVar10,iVar12);
      func_0x0c0ff6c0(iVar10,0x37,uVar7,0,0,0);
    }
    break;
  case 0x111:
    goto code_r0x0c0fc110;
  case 0x112:
    draw_bind_success(param_1);
    piVar11 = *(int **)(param_1 + 0x30);
    uVar7 = FUN_0c0f81c6(piVar11);
    iVar10 = *(int *)(param_1 + 0x10);
    iVar12 = func_0x0c47694e(iVar10,1);
    if ((iVar12 == 0) && (iVar10 != 0x3b)) {
      iVar12 = func_0x0c0fd1fc(param_1,auStack_48);
      if ((auStack_48[0] & 0xff) - 0x12 < 2) {
        func_0x0c0ff7f0(piVar11,auStack_48,0xffffffff);
        if ((((char)auStack_48[0] == '\x12') && (iVar12 == 1)) &&
           (*(char *)(piVar11[3] + 0xf) == '\0')) {
          *(uint *)(*(int *)(*piVar11 + 0x34) + iStack_40 * 4) =
               *(uint *)(*(int *)(*piVar11 + 0x34) + iStack_40 * 4) & 0xffffff80 | 0x45;
        }
        iVar12 = -1;
        uVar13 = 0x46;
      }
      else if (iVar12 == 1) {
        uVar7 = func_0x0c104a12();
        uVar13 = 0x48;
      }
      else {
        func_0x0c1049e6(piVar11,auStack_48);
        if (iVar12 == 0) {
          uVar13 = 0x47;
        }
        else {
          uVar13 = 0x46;
        }
      }
    }
    else {
      iVar12 = 0;
      uVar13 = 0x47;
    }
    func_0x0c0ff6c0(piVar11,uVar13,uVar7,iVar12 + 1,0,0);
    lc_wxpay_secure_read(param_1,0x3b);
    break;
  case 0x116:
    iVar10 = *(int *)(param_1 + 0x30);
    draw_bind_success(param_1);
    uVar13 = *(undefined4 *)(iVar10 + 0x10);
    *(undefined4 *)(iVar10 + 0x14) = uVar13;
    uVar2 = func_0x0c0fd5c8(param_1);
    FUN_0c0f74d2(iVar10,auStack_48,1);
    query_result_timer_cb(param_1,0x103);
    func_0x0c0fd60e(param_1);
    uVar7 = func_0x0c0ff6b0(iVar10);
    func_0x0c0ff63e(iVar10,uVar7,uVar13);
    get_next_next_solar_festival(param_1,0x106,0x116,iVar12);
    wxpay_send2bt(iVar10);
code_r0x0c0fbeb0:
    func_0x0c0ff650(iVar10,uVar2);
    break;
  case 0x120:
    draw_bind_success(param_1);
    iVar10 = nfc_broadcast_data_handle(param_1);
    query_result_timer_cb(param_1,0x120);
    while ((iVar14 = *(int *)(param_1 + 0x10), iVar14 == 0x3b || (iVar14 == 0x120))) {
      get_bind_state_cb(param_1);
    }
    iVar6 = wxpay_state(param_1,iVar10);
    if (iVar6 == 0) {
      uVar7 = func_0x0c47694e(iVar14,0);
      qrcode_pay_destroy(param_1,iVar10,iVar12,uVar7);
      break;
    }
    uVar7 = func_0x0c100dfc(*(undefined4 *)(param_1 + 0x34),0x2c64ac8f,iVar10 + 0x10,
                            *(undefined4 *)(iVar6 + 8));
code_r0x0c0fc2a2:
    *(undefined4 *)(param_1 + 0x10) = 0;
LAB_0c0fc10a:
    on_create(param_1,uVar7);
code_r0x0c0fc110:
    iVar10 = *(int *)(param_1 + 0x30);
    uVar13 = *(undefined4 *)(iVar10 + 0x10);
    *(undefined4 *)(iVar10 + 0x14) = uVar13;
    uVar7 = FUN_0c0f74d2(iVar10,auStack_60,1);
    FUN_0c0f74d2(uVar7,auStack_48,0);
    draw_bind_success(param_1);
    func_0x0c0fc614(param_1);
    get_next_next_solar_festival(param_1,0x115,0x111,iVar12);
    uVar7 = func_0x0c0fd5c8(param_1);
    wxpay_send2bt(iVar10);
    if (cStack_3b != '\0') {
      uVar3 = func_0x0c0ff6b0(iVar10);
      func_0x0c0ff650(iVar10,uVar7);
      uVar7 = FUN_0c0f745e(iVar10,uStack_3c);
      func_0x0c0ff6c0(iVar10,0x36,uVar7,0,0,0);
      uVar7 = func_0x0c0ff6b0(iVar10);
      func_0x0c0ff650(iVar10,uVar3);
    }
    func_0x0c0ff63e(iVar10,uVar7,uVar13);
LAB_0c0fc0d0:
    wxpay_send2bt(iVar10);
  }
LAB_0c0fbe54:
  iVar12 = *(int *)(param_1 + 0x30);
  uVar1 = FUN_0c0f81c6(iVar12);
  *(undefined1 *)(iVar12 + 0x34) = uVar1;
  *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
  return;
}


