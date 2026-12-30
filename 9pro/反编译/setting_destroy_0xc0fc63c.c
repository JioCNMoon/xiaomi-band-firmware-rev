// setting_destroy @ 0xc0fc63c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setting_destroy(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [16];
  int aiStack_60 [15];
  
  piVar6 = *(int **)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  iVar4 = *piVar6;
  iVar5 = *(int *)(iVar4 + 0x1c);
  if (iVar5 <= piVar6[8]) {
    uVar2 = confirm_btn_click_handler
                      (uVar7,*(undefined4 *)(iVar4 + 0x38),piVar6[8],iVar4 + 0x1c,4,0x1ffff,
                       0x2c713902);
    *(undefined4 *)(iVar4 + 0x38) = uVar2;
    for (; iVar5 < *(int *)(iVar4 + 0x1c); iVar5 = iVar5 + 1) {
      *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar5 * 4) = 0;
    }
  }
  aiStack_60[0] = FUN_0c10ac98(uVar7);
  iVar3 = piVar6[8];
  iVar5 = *(int *)(iVar4 + 0x38);
  piVar6[8] = iVar3 + 1;
  *(int *)(iVar5 + iVar3 * 4) = aiStack_60[0];
  if (((int)((uint)*(byte *)(iVar4 + 5) << 0x1a) < 0) &&
     ((*(byte *)(aiStack_60[0] + 5) & 0x18) != 0)) {
    FUN_0c0f80b4(uVar7,iVar4,aiStack_60[0]);
  }
  *(undefined4 *)(aiStack_60[0] + 0x28) = param_4;
  FUN_0c0f80f6(param_1,aiStack_60,auStack_70);
  query_result_timer_cb(param_1,0x28);
  if (param_3 != 0) {
    uVar7 = ble_notify_data_handle(param_1,_sports_wxpay_update_paycode,4);
    draw_rebind(param_1,uVar7);
    FUN_0c0fac68(param_1,1);
  }
  piVar6 = *(int **)(param_1 + 0x30);
  iVar4 = *piVar6;
  if (*(int *)(param_1 + 0x10) == 0x29) {
LAB_0c0fc7ec:
    iVar3 = 0;
    iVar5 = iVar3;
  }
  else {
    iVar5 = 0;
    do {
      if (*(int *)(param_1 + 0x10) == 0x119) {
        draw_bind_success(param_1);
        iVar3 = 1;
        break;
      }
      if (*(int *)(param_1 + 0x10) != 0x124) {
        FUN_0c0f91b0(param_1,0x2c64acc2);
        goto LAB_0c0fc7ec;
      }
      uVar7 = nfc_broadcast_data_handle(param_1);
      draw_rebind(param_1,uVar7);
      iVar3 = lc_wxpay_secure_read(param_1,0x2c);
      iVar5 = iVar5 + 1;
    } while (iVar3 != 0);
  }
  FUN_0c0fac68(param_1,iVar5);
  uVar1 = *(undefined1 *)((int)piVar6 + 0x32);
  *(undefined1 *)(iVar4 + 6) = uVar1;
  if (iVar3 != 0) {
    *(undefined1 *)(*piVar6 + 7) = 1;
    FUN_0c0ff6c0(piVar6,0x51,uVar1,0,0,0);
  }
  FUN_0c0ff7a4(piVar6,*(undefined1 *)((int)piVar6 + 0x32));
  query_result_timer_cb(param_1,0x29);
  FUN_0c0fc614(param_1);
  *(undefined4 *)(aiStack_60[0] + 0x2c) = *(undefined4 *)(param_1 + 4);
  get_next_next_solar_festival(param_1,0x106,0x109,param_4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 4);
  uVar7 = FUN_0c0ff660(iVar4,(*(int *)(iVar4 + 0x20) + -1) * 0x8000 | 0x4f);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *param_2 = 0x11;
  *(undefined4 *)(param_2 + 8) = uVar7;
  FUN_0c1049e6(iVar4,param_2);
  goto_destroy(param_1);
  return;
}


