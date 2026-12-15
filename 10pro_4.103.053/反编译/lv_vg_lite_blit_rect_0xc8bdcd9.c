// lv_vg_lite_blit_rect @ 0xc8bdcd9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_vg_lite_blit_rect(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = _DAT_0c8bdd20;
  iVar2 = *(int *)(param_1 + 0x114);
  if (iVar2 == 0) {
    return;
  }
  *(undefined1 *)(_DAT_0c8bdd20 + 9) = *(undefined1 *)(iVar2 + 9);
  uStack_18 = *(undefined4 *)(iVar2 + 10);
  *(undefined4 *)(iVar1 + 10) = uStack_18;
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar1 = func_0x0c8b91fc(param_2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    func_0x0c8bdb1c(param_2,&uStack_1c);
  }
  return;
}


