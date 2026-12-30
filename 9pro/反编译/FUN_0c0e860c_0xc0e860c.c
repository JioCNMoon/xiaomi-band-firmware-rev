// FUN_0c0e860c @ 0xc0e860c  (thumb)

void FUN_0c0e860c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r7;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  do {
    if ((int)uVar2 == 0) {
      FUN_0c0e78c4(unaff_r7 + 0x18,unaff_r7 + 0x78);
      lvx_page_title_create(unaff_r7 + 0x18);
      lvx_page_title_create(unaff_r7 + 0x18);
      ui_refresh_cb();
      FUN_0c0e79b2(unaff_r7 + 0xf8,unaff_r7 + 0xb8,unaff_r7 + 0x18);
      FUN_0c0e78c4(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0xf8);
      FUN_0c0e78c4(*(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 0xc),unaff_r7 + 0xb8);
      return;
    }
    if (*(int *)(unaff_r7 + 0x38) << 0x1f < 0) {
      if (*(int *)(unaff_r7 + 0x58) << 0x1f < 0) {
        if (0 < (int)uVar2) {
          FUN_0c44ecc4(unaff_r7 + 0x38,unaff_r7 + 0x38,unaff_r7 + 0x58);
          add_event_to_page(unaff_r7 + 0x38);
          iVar1 = FUN_0c0e78de(unaff_r7 + 0x78,unaff_r7 + 0x98);
          if (iVar1 < 0) {
            FUN_0c44ed14(unaff_r7 + 0x78);
          }
          FUN_0c44ecc4(unaff_r7 + 0x78,unaff_r7 + 0x78,unaff_r7 + 0x98);
          goto LAB_0c0e862e;
        }
        FUN_0c44ecc4(unaff_r7 + 0x58,(int)((ulonglong)uVar2 >> 0x20),unaff_r7 + 0x38);
        add_event_to_page(unaff_r7 + 0x58);
        iVar1 = FUN_0c0e78de(unaff_r7 + 0x98,unaff_r7 + 0x78);
        if (iVar1 < 0) {
          FUN_0c44ed14(unaff_r7 + 0x98);
        }
        FUN_0c44ecc4(unaff_r7 + 0x98,unaff_r7 + 0x98,unaff_r7 + 0x78);
      }
      else {
        add_event_to_page(unaff_r7 + 0x58);
      }
      iVar1 = unaff_r7 + 0x98;
    }
    else {
      add_event_to_page(unaff_r7 + 0x38);
LAB_0c0e862e:
      iVar1 = unaff_r7 + 0x78;
    }
    FUN_0c0e7dd2(iVar1);
    uVar2 = FUN_0c0e78de(unaff_r7 + 0x38,unaff_r7 + 0x58);
  } while( true );
}


