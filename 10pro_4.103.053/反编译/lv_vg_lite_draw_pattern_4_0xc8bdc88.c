// lv_vg_lite_draw_pattern_4 @ 0xc8bdc88  (thumb)

void lv_vg_lite_draw_pattern_4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  float fStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uStack_1c = 0;
  _uStack_14 = 0x10000;
  fStack_18 = 0.0;
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 < 3) {
    fStack_18 = (float)(longlong)iVar1;
  }
  else {
    fStack_18 = 0.0;
  }
  if (2 < iVar1) {
    uStack_14 = (uint3)(ushort)uStack_14;
  }
  iVar1 = FUN_0c8b91fc(iVar2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    FUN_0c8bdb1c(iVar2,&uStack_1c);
  }
  return;
}


