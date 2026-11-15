// sport_list_on_keyevent @ 0xc17004c  (thumb)

int sport_list_on_keyevent(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar2;
  
  do {
    uVar2 = click_btn_event_cb();
    FUN_0c14c0d0(*unaff_r5,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                 *(undefined4 *)(unaff_r7 + 0xc));
    if ((int)uVar2 != 0) {
LAB_0c16ffc6:
      unaff_r6 = -1;
LAB_0c170026:
      *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0xbf;
      if (unaff_r6 != 0) {
        unaff_r6 = 1;
      }
      return -unaff_r6;
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r10 == unaff_r9) {
      if (unaff_r6 == 0) goto LAB_0c170026;
      uVar2 = FUN_0c14ec14(*unaff_r5);
      if ((int)((ulonglong)uVar2 >> 0x20) != 6) {
        *(undefined8 *)(unaff_r7 + 8) = uVar2;
        uVar2 = click_btn_event_cb();
        iVar1 = (int)uVar2;
        FUN_0c14c0d0(*unaff_r5,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                     *(undefined4 *)(unaff_r7 + 0xc));
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        unaff_r6 = -iVar1;
        goto LAB_0c170026;
      }
      goto LAB_0c16ffc6;
    }
    uVar2 = on_language_changed(*unaff_r5);
    if ((int)((ulonglong)uVar2 >> 0x20) == 6) goto LAB_0c16ffc6;
    *(undefined8 *)(unaff_r7 + 8) = uVar2;
  } while( true );
}


