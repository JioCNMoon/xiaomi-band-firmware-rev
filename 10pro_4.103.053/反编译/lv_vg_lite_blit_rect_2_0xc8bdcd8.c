// lv_vg_lite_blit_rect_2 @ 0xc8bdcd8  (thumb)

void lv_vg_lite_blit_rect_2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x114);
  if (iVar1 != 0) {
    uRam2011716d = *(undefined1 *)(iVar1 + 9);
    uRam2011716e = *(undefined4 *)(iVar1 + 10);
    uStack_1c = 0;
    uStack_14 = 0x10000;
    uStack_18 = uRam2011716e;
    iVar1 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_1c);
    if (iVar1 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_1c);
    }
    return;
  }
  return;
}


