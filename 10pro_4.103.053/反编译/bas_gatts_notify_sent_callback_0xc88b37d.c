// bas_gatts_notify_sent_callback @ 0xc88b37d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  func_0x0c88b09c(param_2,&uStack_2c);
  func_0x0c596a48(param_2,0xe,0);
  iVar1 = func_0x0c889e70(param_2);
  if ((*(int *)(param_2 + 0x554) == iVar1) ||
     (*(int *)(param_2 + 0x554) = iVar1, -1 < (int)((uint)*(byte *)(param_2 + 0x550) << 0x1d))) {
    return;
  }
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = _DAT_0c88b3fc;
  uStack_1c = 0;
  uStack_14 = 0;
  func_0x0c8fb0e8(&uStack_24);
  return;
}


