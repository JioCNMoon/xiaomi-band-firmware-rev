// bt_discovery_started_callback @ 0xc13cf1c  (thumb)

void bt_discovery_started_callback(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [36];
  
  iVar2 = *(int *)(param_3 * 0xc + param_2 + 0x15c);
  iVar3 = iVar2 + 0x3f0;
  FUN_0c0abaa0(iVar3,auStack_38,0x20);
  lv_disp_flush_dcache(iVar2 + 0x8e4);
  lv_font_get_bitmap_fmt_txt(iVar2 + 0x69c);
  lv_font_get_bitmap_fmt_txt(iVar2 + 0x548);
  FUN_0c09f018(iVar2 + 0x7f0);
  FUN_0c484664(iVar2 + 0x974);
  FUN_0c484664(iVar2 + 0x980);
  if (*(int *)(iVar2 + 0x98c) != 0) {
    lv_disp_is_invalidation_enabled(*(int *)(iVar2 + 0x98c),*(undefined4 *)(iVar2 + 0x990));
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x98c));
    *(undefined4 *)(iVar2 + 0x98c) = 0;
    *(undefined4 *)(iVar2 + 0x990) = 0;
  }
  if (*(int *)(iVar2 + 0x994) != 0) {
    lv_disp_is_invalidation_enabled(*(int *)(iVar2 + 0x994),*(undefined4 *)(iVar2 + 0x998));
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x994));
    *(undefined4 *)(iVar2 + 0x994) = 0;
    *(undefined4 *)(iVar2 + 0x998) = 0;
  }
  FUN_0c0afaaa(*(undefined4 *)(iVar2 + 0x958));
  FUN_0c0a64b0(iVar2 + 0x8ec,0xe0);
  if (*(int *)(iVar2 + 0x4b0) != 0) {
    FUN_0c0a64b0(*(int *)(iVar2 + 0x4b0),0x417d);
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x4b0));
    *(undefined4 *)(iVar2 + 0x4b0) = 0;
  }
  if (*(int *)(iVar2 + 0x450) != 0) {
    FUN_0c0a64b0(*(int *)(iVar2 + 0x450),0x417d);
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x450));
    *(undefined4 *)(iVar2 + 0x450) = 0;
  }
  if (*(int *)(iVar2 + 0x43c) != 0) {
    FUN_0c0a6bcc();
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x43c));
  }
  if (*(int *)(iVar2 + 0x430) != 0) {
    FUN_0c0afbf0(iVar3);
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x430));
    FUN_0c0a6bcc(*(undefined4 *)(iVar2 + 0x440));
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x440));
    FUN_0c0afb62(*(undefined4 *)(iVar2 + 0x42c));
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x42c));
  }
  if (*(int *)(iVar2 + 0x428) != 0) {
    FUN_0c0afb62();
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x428));
  }
  iVar4 = *(int *)(iVar2 + 0x4e4);
  if (iVar4 != 0) {
    uVar1 = func_0x0c434888(iVar4);
    lv_disp_is_invalidation_enabled(iVar4,uVar1);
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x4e4));
  }
  FUN_0c070790(*(undefined4 *)(iVar2 + 0x4ec));
  FUN_0c0a64b0(iVar3,0x158);
  FUN_0c0a7552(iVar2);
  return;
}


