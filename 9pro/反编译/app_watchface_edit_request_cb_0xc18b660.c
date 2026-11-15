// app_watchface_edit_request_cb @ 0xc18b660  (thumb)

void app_watchface_edit_request_cb(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  
  iVar2 = (**(code **)(in_r3 + 0x40))();
  if (iVar2 == 0) {
    uVar3 = 3;
    uVar4 = 0x2c671d40;
  }
  else {
    *(undefined1 *)(unaff_r4 + 4) = 0x55;
    *(short *)(unaff_r4 + 0x12) = (short)iVar2;
    *(undefined1 *)(unaff_r4 + 5) = 0x49;
    uVar1 = (**(code **)(*unaff_r5 + 0x30))();
    *(undefined1 *)(unaff_r4 + 6) = uVar1;
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
    *(undefined1 *)(unaff_r4 + 0x15) = 0;
    *(undefined1 *)(unaff_r4 + 0x16) = 0;
    *(undefined1 *)(unaff_r4 + 0x17) = 0;
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
    *(undefined1 *)(unaff_r4 + 0x11) = 0;
    *(undefined1 *)(unaff_r4 + 7) = unaff_r6;
    uVar3 = widget_day22_enable();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
    uVar3 = widget_day22_enable();
    *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
    uVar3 = 6;
    uVar4 = 0x2c671d51;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c6710ab);
  return;
}


