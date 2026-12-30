// FUN_0c0fd718 @ 0xc0fd718  (thumb)

void FUN_0c0fd718(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  draw_bind_success();
  system_reset_alipay_reset_all(param_1,auStack_40);
  query_result_timer_cb(param_1,0x113);
  uVar7 = *(undefined4 *)(param_1 + 4);
  iVar1 = lc_wxpay_secure_read(param_1,0x102);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x10) == 0x10a) {
      iVar1 = FUN_0c0fb4a0(param_1,param_1 + 0x28);
      *(int *)(param_1 + 0x20) = iVar1;
      if (iVar1 == 0x124) {
        iVar1 = *(int *)(param_1 + 0x28);
        iVar3 = wxpay_state(param_1,iVar1);
        if (iVar3 == 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = *(undefined4 *)(param_1 + 0x30);
          iVar1 = FUN_0c0f81c6(uVar6);
          iVar4 = FUN_0c0f745e(uVar6,*(undefined1 *)(iVar3 + 0xc));
          if (iVar4 < iVar1) goto LAB_0c0fd84e;
          uVar6 = *(undefined4 *)(iVar3 + 4);
          iVar1 = 0;
        }
        draw_bind_success(param_1);
        draw_bind_success(param_1);
        goto LAB_0c0fd760;
      }
    }
LAB_0c0fd84e:
    FUN_0c104d3c(*(undefined4 *)(param_1 + 0x30),auStack_40);
    FUN_0c0f74d2(uVar5,auStack_50,0);
    uVar7 = uStack_2c;
  }
  else {
    iVar1 = FUN_0c0f8a18(*(undefined4 *)(param_1 + 0x34),0x2c5e907a,5);
    uVar6 = 0xffffffff;
LAB_0c0fd760:
    FUN_0c104d92(*(undefined4 *)(param_1 + 0x30),auStack_40);
    uVar2 = FUN_0c0f74d2(uVar5,auStack_50,0);
    if (iVar1 == 0) {
      FUN_0c0ff63e(uVar2,uStack_30,uVar6);
    }
    else {
      alipay_get_productType(param_1,*(int *)(param_1 + 0x44) + 0xc,iVar1,uVar7,uStack_30);
    }
    do {
      iVar1 = lc_wxpay_secure_read(param_1,0x3b);
    } while (iVar1 != 0);
    iVar1 = FUN_0c47694e(*(undefined4 *)(param_1 + 0x10),0);
    if (iVar1 != 0) {
      wxpay_send2bt(uVar5);
      return;
    }
    uVar7 = FUN_0c0ff6b0(uVar5);
  }
  FUN_0c0fc614(param_1);
  wxpay_send2bt(uVar5);
  if (*(int *)(param_1 + 0x10) - 0x104U < 2) {
    uVar6 = FUN_0c0ff6b0(uVar5);
    FUN_0c0ff5e2(uVar5,param_2,uVar6);
  }
  FUN_0c0ff650(uVar5,uVar7);
  return;
}


