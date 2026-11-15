// notification_reply_sms_data_new_node @ 0xc9f34b8  (FUN_0c3a2658)

undefined4 notification_reply_sms_data_new_node(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0;
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c60b8d8(param_1,0xffffffff,0x2ccb963c);
    return 0;
  }
  func_0x0c60a0e8(param_1,0xffffffff,0x2cc96c58);
  uVar1 = func_0x0c609928(param_1,0xffffffff,0);
  uStack_1c = CONCAT31(uStack_1c._1_3_,uVar1);
  func_0x0c6090bc(param_1,0xfffffffe);
  func_0x0c60a0e8(param_1,0xffffffff,0x2ccbc190);
  iVar2 = func_0x0c6099c8(param_1,0xffffffff);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uStack_14 = CONCAT31(uStack_14._1_3_,(char)iVar2);
  func_0x0c6090bc(param_1,0xfffffffe);
  func_0x0c130d20(6,0x2ccbc19c,0x2cb89a74,0x2cdc1fa0,(int)(char)uStack_1c,uStack_14 & 0xff);
  uVar3 = func_0x0c9e0aac(&uStack_1c);
  func_0x0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(int)uVar3 >> 0x1f);
  return 1;
}


