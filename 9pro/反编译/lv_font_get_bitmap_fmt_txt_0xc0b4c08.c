// lv_font_get_bitmap_fmt_txt @ 0xc0b4c08  (thumb)

void lv_font_get_bitmap_fmt_txt(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    lv_disp_flush_dcache(piVar1 + 0x33);
    func_0x0c070790(piVar1[0x53]);
    FUN_0c0a70d8(piVar1[0x1a]);
    FUN_0c0a70d8(piVar1[0x22]);
    func_0x0c0a6fe4(piVar1[0x4d]);
    func_0x0c0a6fe4(piVar1[0x41]);
    func_0x0c0a6fe4(piVar1[0x45]);
    if ((piVar1[3] != 0) && (*piVar1 != 0)) {
      lv_disp_is_invalidation_enabled(piVar1[3],piVar1[2]);
      func_0x0c070790(piVar1[3]);
    }
    piVar2 = (int *)piVar1[0x54];
    FUN_0c0a64b0(piVar1,0x154);
    if (piVar1 != param_1) {
      func_0x0c070790(piVar1);
    }
  }
  return;
}


