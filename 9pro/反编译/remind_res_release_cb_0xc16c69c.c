// remind_res_release_cb @ 0xc16c69c  (thumb)

undefined4 remind_res_release_cb(void)

{
  int iVar1;
  int extraout_r1;
  int unaff_r7;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = *(undefined4 *)(unaff_r11 + 4);
    iVar1 = render_value_label();
    if (iVar1 < 0) break;
    unaff_r10 = unaff_r10 + 1;
    iVar1 = *(int *)(unaff_r7 + 0xc);
    if (*(uint *)(unaff_r7 + 8) <= unaff_r10) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      break;
    }
    FUN_0c14c0d0();
    unaff_r11 = iVar1 + unaff_r10 * 8;
    uStack00000000 = *(undefined4 *)(unaff_r11 + 4);
    FUN_0c14ec14();
  } while (extraout_r1 != 6);
  FUN_0c14bca0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  return *(undefined4 *)(unaff_r7 + 4);
}


