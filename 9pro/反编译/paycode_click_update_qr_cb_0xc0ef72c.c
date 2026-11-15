// paycode_click_update_qr_cb @ 0xc0ef72c  (thumb)

void paycode_click_update_qr_cb(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 unaff_r4;
  
  uRam00000013 = unaff_r4;
  puVar2 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0xb;
    *puVar2 = puRam200a160c;
    puVar2[1] = 0x200a160c;
    puVar1 = (undefined4 *)((int)puRam200a160c + 4);
    puRam200a160c = puVar2;
    *puVar1 = puVar2;
  }
  return;
}


