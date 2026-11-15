// get_time_state @ 0xc1e40ac  (thumb)

void get_time_state(int param_1)

{
  int iStack_5c;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  if (*(short *)(param_1 + 0x3c) == 0) {
    get_downkey_appid();
  }
  else {
    func_0x0c1d9218(&iStack_5c);
    puStack_58 = &UNK_0c25e99d;
    uStack_30 = (uint)*(ushort *)(param_1 + 0x3c);
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 1;
    puStack_40 = &UNK_0c257055;
    puStack_50 = &UNK_0c26409f;
    iStack_5c = param_1;
    FUN_0c1dbb58(&iStack_5c);
  }
  return;
}


