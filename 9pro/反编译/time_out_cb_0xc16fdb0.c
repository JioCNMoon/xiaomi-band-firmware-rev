// time_out_cb @ 0xc16fdb0  (thumb)

undefined4 time_out_cb(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    *(int *)(unaff_r7 + 8) = unaff_r10 + 1;
    iVar2 = destory_wxpay_page();
    if (iVar2 != 0) {
      FUN_0c14ad84(*unaff_r5);
      return 0xffffffff;
    }
    *(undefined4 *)(unaff_r8 + *(int *)(unaff_r7 + 8)) = *(undefined4 *)(unaff_r7 + 0x1c);
    do {
      unaff_r10 = unaff_r10 + *(int *)(unaff_r7 + 0xc);
      if (unaff_r9 <= unaff_r10) {
        if (*(char *)(unaff_r5 + 7) != '\0') {
          render_sports_realtime_view();
        }
        func_0x0c180d66();
        FUN_0c14ad84(*unaff_r5);
        if ((int)((uint)*(byte *)(unaff_r4 + 0x1a) << 0x1d) < 0) {
          func_0x0c475160();
          FUN_0c14bbce();
          FUN_0c14bbce();
          func_0x0c180d66();
        }
        iVar2 = 0;
        while( true ) {
          if (*(int *)(unaff_r4 + 0x40) <= iVar2) {
            return 0;
          }
          iVar3 = click_btn_event_cb();
          if (iVar3 != 0) break;
          iVar2 = iVar2 + 1;
        }
        return 0xffffffff;
      }
      uVar4 = (uint)*(byte *)(unaff_r8 + unaff_r10);
      if (0xb1 < uVar4) {
        uVar4 = uVar4 + 0xf;
      }
      bVar1 = *(byte *)(unaff_r11 + uVar4 * 4 + 3);
      *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(unaff_r11 + uVar4 * 4);
    } while (4 < bVar1 - 0x17);
  } while( true );
}


