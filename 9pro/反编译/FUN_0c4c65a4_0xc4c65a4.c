// FUN_0c4c65a4 @ 0xc4c65a4  (thumb)

undefined4
FUN_0c4c65a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = 0;
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7af624);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7af630,0x2c7af884,param_1);
    }
  }
  else {
    uVar2 = FUN_0c4c70ac(param_2,param_3,param_4,&uStack_38);
    if (uVar2 != 0) {
      uVar3 = FUN_0c4ca1c8(0x2c7af624);
      if (4 < uVar3) {
        iVar4 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7af658,iVar4 - *(int *)(iVar1 + 0x3a4));
      }
      uStack_28 = param_5;
      uStack_30 = uStack_38;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_34 = 0x101;
      uStack_1c = 0;
      uStack_2c = uVar2 & 0xffff;
      FUN_0c4cc844(iVar1,&uStack_34);
      FUN_0c0e0aa0(uStack_38);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


