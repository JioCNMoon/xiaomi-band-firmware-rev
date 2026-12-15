// lv_vg_lite_draw_pattern @ 0xc8bdc05  (thumb)

void lv_vg_lite_draw_pattern(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = func_0x0c8f3078();
  uStack_18 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar2 = func_0x0c8b91fc(iVar3 + 0x1c,&uStack_1c);
  if (iVar2 == 0) {
    func_0x0c8bdb1c(iVar3,&uStack_1c);
  }
  return;
}


