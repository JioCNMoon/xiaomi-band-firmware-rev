//  @ 0xc119e4c  (thumb)

void FUN_0c119e4c(void)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined8 uVar7;
  undefined2 uStack_38;
  undefined1 auStack_36 [22];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  func_0x0c4349c0(0x200bbd20,0,0x38);
  uRam200bcd98 = img_press_long_cb();
  uRam200bcd8c = img_press_long_cb();
  uRam200bcd88 = img_press_long_cb();
  uRam200bcd94 = img_press_long_cb();
  uRam200a191a = 3;
  iVar2 = watchface_replace_to_view(0x4c);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 1) == '\x01')) && (*(int *)(iVar2 + 4) != 0)) {
    iRam200a19a8 = *(int *)(iVar2 + 4) + 1;
  }
  iVar2 = FUN_0c117490(2);
  if (iVar2 == 0) {
    cRam200a19a4 = '\x05';
  }
  else {
    cRam200a19a4 = (char)*(undefined4 *)(iVar2 + 4);
  }
  if (cRam200a19a4 == -1) {
    cRam200a19a4 = '\x05';
  }
  func_0x0c4349c0(0x200bbc38,0,0xa0);
  cVar6 = '\x04';
  iVar2 = 0x200bbc38;
  puVar3 = (undefined2 *)0x200bbcc6;
  puVar5 = (undefined4 *)0x200bbca4;
  do {
    cVar6 = cVar6 + -1;
    puVar5[1] = 0;
    puVar5[5] = 0;
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 0x22) = 0;
    *(undefined2 *)(iVar2 + 0x24) = 0;
    *(undefined2 *)(iVar2 + 0x26) = 0;
    iVar2 = iVar2 + 0x10;
    puVar5 = puVar5 + 1;
  } while (cVar6 != '\0');
  flashlight_event_cb(0,0x40,6,uRam200bbc3c);
  flashlight_event_cb(1,0x10c,3,uRam200bbc40);
  flashlight_event_cb(2,300,3,uRam200bbc44);
  flashlight_event_cb(3,0x200,1,uRam200bbc48);
  uRam200bbcd0 = 0x3020100;
  uRam200bbcd4 = 4;
  uVar7 = func_0x0c06b49c();
  uRam200bbc4c = func_0x0c486a24((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000000,0);
  iVar4 = func_0x0c071170(0xc);
  iVar2 = iRam200bbc38;
  if ((iVar4 != 0) && (sVar1 = func_0x0c0649a4(iVar4,0,1), iVar2 = iVar4, sVar1 != 0)) {
    func_0x0c07bbb2(iVar4);
    iVar2 = iRam200bbc38;
  }
  iRam200bbc38 = iVar2;
  app_flashlight_show_warning();
  iVar2 = FUN_0c111164(0x200bcdd4,0x2c64fe7b);
  if (iVar2 == -1) {
    func_0x0c06b0e8(3,0x2c64fe88);
  }
  uRam200bcdd8 = img_press_long_cb();
  func_0x0c0669b4(auStack_36,0x2c64feb1);
  uStack_38 = 0x2800;
  uStack_20 = 0x200bcdd0;
  uStack_1c = 0xfa;
  FUN_0c111e28(0x200bcdd0,&UNK_0c19a79d,&uStack_38);
  uRam200bcd84 = 0;
  uRam200bcd90 = 0;
  func_0x0c4349c0(0x200bbd20,0,0x38);
  puRam200bbd20 = &UNK_0c1951d1;
  puRam200bbd24 = &UNK_0c1951d7;
  puRam200bbd28 = &UNK_0c19bc45;
  puRam200bbd2c = &UNK_0c195dd1;
  puRam200bbd30 = &UNK_0c195e41;
  puRam200bbd34 = &UNK_0c19a081;
  puRam200bbd38 = &UNK_0c195e75;
  puRam200bbd3c = &UNK_0c195fdd;
  puRam200bbd40 = &UNK_0c195205;
  puRam200bbd44 = &UNK_0c195ee9;
  puRam200bbd48 = &UNK_0c1951c1;
  puRam200bbd4c = &UNK_0c18d4f5;
  puRam200bbd50 = &UNK_0c18e061;
  puRam200bbd54 = &UNK_0c18cda5;
  return;
}


