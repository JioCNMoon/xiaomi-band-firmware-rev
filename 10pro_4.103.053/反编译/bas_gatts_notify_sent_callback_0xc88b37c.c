// bas_gatts_notify_sent_callback @ 0xc88b37c  (thumb)

void bas_gatts_notify_sent_callback(float param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iStack_28 = (int)param_1;
  uStack_2c = 0;
  if ((*(byte *)(param_2 + 0x13d) & 1) == 0) {
    func_0x0c596a48(param_2,9);
    *(byte *)(param_2 + 0x13d) = *(byte *)(param_2 + 0x13d) | 1;
  }
  FUN_0c88b09c(param_2,&uStack_2c);
  func_0x0c596a48(param_2,0xe,0);
  iVar1 = FUN_0c889e70(param_2);
  if ((*(int *)(param_2 + 0x554) != iVar1) &&
     (*(int *)(param_2 + 0x554) = iVar1, (int)((uint)*(byte *)(param_2 + 0x550) << 0x1d) < 0)) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_18 = 0x2cc784bc;
    uStack_1c = 0;
    uStack_14 = 0;
    FUN_0c8fb0e8(&uStack_24);
    return;
  }
  return;
}


