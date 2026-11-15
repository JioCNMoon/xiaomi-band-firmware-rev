// alarm_data_module_refresh_data @ 0xc134278  (thumb)

void alarm_data_module_refresh_data(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0xb4) = *(undefined4 *)(unaff_r5 + 0xb4);
  *(undefined4 *)(unaff_r4 + 0x94) = *(undefined4 *)(unaff_r5 + 0x94);
  *(undefined4 *)(unaff_r4 + 0xb8) = *(undefined4 *)(unaff_r5 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0x98) = *(undefined4 *)(unaff_r5 + 0x98);
  *(undefined4 *)(unaff_r5 + 0xb4) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x94) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0xb8) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x98) = unaff_r8;
  (*(code *)*unaff_r6)(*(undefined4 *)(unaff_r4 + 0x54));
  pcVar3 = (code *)*unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  (*pcVar3)(*(undefined4 *)(unaff_r4 + 0x6c));
  *(undefined4 *)(unaff_r4 + 0x6c) = 0;
  uVar1 = *(undefined4 *)(unaff_r5 + 0x58);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x5c);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x54) = *(undefined4 *)(unaff_r5 + 0x54);
  *(undefined4 *)(unaff_r4 + 0x58) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x60) = uVar4;
  *(undefined4 *)(unaff_r5 + 0x54) = 0;
  *(undefined4 *)(unaff_r5 + 0x58) = 0;
  uVar1 = *(undefined4 *)(unaff_r5 + 0x70);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x74);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x78);
  *(undefined4 *)(unaff_r4 + 0x6c) = *(undefined4 *)(unaff_r5 + 0x6c);
  *(undefined4 *)(unaff_r4 + 0x70) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x74) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x78) = uVar4;
  *(undefined4 *)(unaff_r5 + 0x6c) = 0;
  *(undefined4 *)(unaff_r4 + 0x2d4) = *(undefined4 *)(unaff_r5 + 0x2d4);
  *(undefined4 *)(unaff_r4 + 0x2d0) = *(undefined4 *)(unaff_r5 + 0x2d0);
  (*(code *)*unaff_r6)(*(undefined4 *)(unaff_r4 + 100));
  *(undefined4 *)(unaff_r4 + 100) = 0;
  *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r5 + 100);
  *(undefined4 *)(unaff_r5 + 100) = 0;
  if (*(char *)(unaff_r4 + 0x2dd) == '\x03') {
    func_0x0c126984();
  }
  func_0x0c12447c();
  *(byte *)(unaff_r4 + 0x208) = *(byte *)(unaff_r4 + 0x208) | 0x80;
  miwear_pb_msg_get_installed_list();
  return;
}


