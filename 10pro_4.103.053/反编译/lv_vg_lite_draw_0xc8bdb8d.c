// lv_vg_lite_draw @ 0xc8bdb8d  (thumb)

void lv_vg_lite_draw(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uStack_18 = VectorSignedToFloat((uint)**(byte **)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar1 = func_0x0c8b91fc(iVar2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    func_0x0c8bdb1c(iVar2,&uStack_1c);
  }
  return;
}


