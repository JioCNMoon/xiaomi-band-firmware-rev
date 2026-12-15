// alipay_gatt_notify @ 0xc889f40  (thumb)

void alipay_gatt_notify(float param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c597318();
  func_0x0c596788(param_2,0,(int)((float)(longlong)iVar1 + param_1));
  iVar1 = FUN_0c889e70(param_2);
  if ((*(int *)(param_2 + 0x554) != iVar1) &&
     (*(int *)(param_2 + 0x554) = iVar1, (int)((uint)*(byte *)(param_2 + 0x550) << 0x1d) < 0)) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_20 = 0x2cc784bc;
    uStack_24 = 0;
    uStack_1c = 0;
    FUN_0c8fb0e8(&uStack_2c);
    return;
  }
  return;
}


