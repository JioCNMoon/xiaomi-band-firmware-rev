// lv_vg_lite_draw_pattern @ 0xc8bdc89  (thumb)

void lv_vg_lite_draw_pattern(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uStack_1c = 0;
  _uStack_14 = 0x10000;
  uStack_18 = 0;
  iVar1 = func_0x0c8d9fa8();
  if (iVar1 < 3) {
    uStack_18 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uStack_14 = (uint3)(ushort)uStack_14;
    uStack_18 = uRam0c8bdcd4;
  }
  iVar1 = func_0x0c8b91fc(iVar2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    func_0x0c8bdb1c(iVar2,&uStack_1c);
  }
  return;
}


