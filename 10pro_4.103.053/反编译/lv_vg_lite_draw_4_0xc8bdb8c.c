// lv_vg_lite_draw_4 @ 0xc8bdb8c  (thumb)

void lv_vg_lite_draw_4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0xc);
  fStack_18 = (float)**(byte **)(param_1 + 8);
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar1 = FUN_0c8b91fc(iVar2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    FUN_0c8bdb1c(iVar2,&uStack_1c);
  }
  return;
}


