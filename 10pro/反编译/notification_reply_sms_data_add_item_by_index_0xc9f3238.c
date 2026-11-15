// notification_reply_sms_data_add_item_by_index @ 0xc9f3238  (FUN_0c3a2658)

undefined4 notification_reply_sms_data_add_item_by_index(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  func_0x0c130d20(6,0x2ccbc0ec,0x2cb89a74,0x2cdc1f6c,param_1);
  func_0x0c60a3cc(param_1,0);
  if (((param_1 == iRam20140d60) || (param_1 == iRam20140d64)) || (param_1 == iRam20140d68)) {
    func_0x0c130d20(4,0x2ccbc100,0x2cb89a74,0x2cdc1f6c,iVar1);
    return 1;
  }
  iVar1 = iRam20140d60;
  if (iRam20140d60 != 0) {
    if (iRam20140d64 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
      if (iRam20140d68 != 0) goto LAB_0c9f3274;
    }
  }
  *(int *)(iVar1 * 4 + 0x20140d60) = param_1;
LAB_0c9f3274:
  if (cRam20140d5c != '\0') {
    return 1;
  }
  cRam20140d5c = 1;
  backIn(0xcab318d);
  return 1;
}


