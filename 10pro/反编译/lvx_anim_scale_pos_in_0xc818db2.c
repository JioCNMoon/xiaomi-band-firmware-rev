// lvx_anim_scale_pos_in @ 0xc818db2  (FUN_0c3a2658)

bool lvx_anim_scale_pos_in(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined2 uStack_18;
  
  uStack_18 = (undefined2)param_4;
  uStack_48 = param_4;
  uStack_44 = param_4;
  uStack_40 = param_4;
  uStack_3c = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  func_0x0c82ca30(&uStack_48);
  uStack_18 = CONCAT11(1,(undefined1)uStack_18);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x108) + 8))(*(int **)(param_1 + 0x108),&uStack_48);
  if ((int)(uStack_24 << 0x1f) < 0) {
    func_0x0c688864(uStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    func_0x0c688864(uStack_28,uStack_30 & 0xfffffffe);
  }
  if ((int)(uStack_3c << 0x1f) < 0) {
    func_0x0c688864(uStack_34,uStack_3c & 0xfffffffe);
  }
  if (-1 < (int)(uStack_48 << 0x1f)) {
    return iVar1 == 0;
  }
  func_0x0c688864(uStack_40,uStack_48 & 0xfffffffe);
  return iVar1 == 0;
}


