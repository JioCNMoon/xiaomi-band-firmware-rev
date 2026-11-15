// paycode_click_update_bar_cb @ 0xc0f0144  (thumb)

undefined4 paycode_click_update_bar_cb(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  
  func_0x0c06b0e8();
  iVar1 = 0;
  while( true ) {
    if (*(int *)(unaff_r6 + 4) <= iVar1) {
      func_0x0c06b0e8(6,0x2c6473c1,0x2c7439c5,0x2c649bab);
      return 0xffffffff;
    }
    iVar3 = *(int *)(unaff_r6 + 8) + iVar1 * 0xc;
    if (*(int *)(*(int *)(unaff_r6 + 8) + iVar1 * 0xc) == unaff_r5) break;
    iVar1 = iVar1 + 1;
  }
  pcVar2 = *(code **)(iVar3 + 4);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(*unaff_r4);
  }
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 != 0) {
    iVar3 = unaff_r4[3];
    unaff_r4[2] = iVar3;
    unaff_r4[3] = iVar1;
    pcVar2 = *(code **)(iVar3 + 0x10);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*unaff_r4);
    }
    if ((*(code **)(unaff_r4[3] + 0xc) != (code *)0x0) &&
       (iVar1 = (**(code **)(unaff_r4[3] + 0xc))(*unaff_r4), iVar1 != 0)) {
      unaff_r4[3] = unaff_r4[1];
      (**(code **)(unaff_r4[1] + 0xc))(*unaff_r4);
    }
  }
  return 0;
}


