// FUN_0c3cf0ec @ 0xc3cf0ec  (thumb)

void FUN_0c3cf0ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  int unaff_r11;
  
  *(undefined1 *)(unaff_r7 + 0xab) = param_4;
  *(undefined1 *)(unaff_r7 + 0xd0) = param_4;
  *(undefined1 *)(unaff_r7 + 0xda) = param_4;
  inquire_list_num(param_1,unaff_r7 + 0xa8);
  *(undefined1 *)(unaff_r7 + 0xab) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0xd0) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0xda) = unaff_r6;
  uVar1 = *(undefined1 *)(unaff_r7 + 0xda);
  *(undefined1 *)(unaff_r7 + 0xf4) = 0;
  *(undefined1 *)(unaff_r7 + 0xda) = 0;
  FUN_0c1ba580(unaff_r7 + 0x30,unaff_r7 + 0x40);
  sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x10) + *(short *)(unaff_r7 + 0x30);
  sVar3 = (short)*(undefined4 *)(unaff_r7 + 0xc) + *(short *)(unaff_r7 + 0x32);
  sVar4 = *(short *)(unaff_r7 + 0x34) - (short)*(undefined4 *)(unaff_r7 + 0x24);
  sVar5 = *(short *)(unaff_r7 + 0x36) - (short)*(undefined4 *)(unaff_r7 + 0x20);
  *(short *)(unaff_r7 + 0x30) = sVar2;
  *(short *)(unaff_r7 + 0x32) = sVar3;
  *(short *)(unaff_r7 + 0x34) = sVar4;
  *(short *)(unaff_r7 + 0x36) = sVar5;
  if (*(int *)(unaff_r7 + 0x2c) < unaff_r11) {
    if ((short)((sVar4 + 1) - sVar2) < 4) {
      sVar2 = *(short *)(unaff_r4 + 0x14) + (short)(*(int *)(unaff_r7 + 0x2c) / 2);
      *(short *)(unaff_r7 + 0x30) = sVar2 + -2;
      *(short *)(unaff_r7 + 0x34) = sVar2 + 2;
    }
  }
  else if ((short)((sVar5 + 1) - sVar3) < 4) {
    sVar2 = *(short *)(unaff_r4 + 0x16) + (short)(unaff_r11 / 2);
    *(short *)(unaff_r7 + 0x32) = sVar2 + -2;
    *(short *)(unaff_r7 + 0x36) = sVar2 + 2;
  }
  FUN_0c1c4b88(unaff_r7 + 0x48);
  uVar6 = FUN_0c1c191c(unaff_r7 + 0x48,0);
  inquire_list_num();
  *(undefined1 *)(unaff_r7 + 0xab) = 0;
  *(undefined1 *)(unaff_r7 + 0xd0) = 0;
  *(undefined1 *)(unaff_r7 + 0xf4) = 0;
  *(undefined1 *)(unaff_r7 + 0xda) = uVar1;
  inquire_list_num();
  render_sport_list_item(unaff_r7 + 0x48);
  render_devices_list(uVar6);
  FUN_0c1c0ad4();
  return;
}


