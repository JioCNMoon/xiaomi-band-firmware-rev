// FUN_0c2cea40 @ 0xc2cea40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2cea40(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined1 unaff_r10;
  byte *unaff_r11;
  
  FUN_0c06b0e8(param_1,0x2c6ddfe1);
  bVar2 = *unaff_r11;
  *(uint *)(unaff_r7 + 4) = (uint)bVar2;
  if (bVar2 == 0) {
    uVar6 = *(undefined4 *)(unaff_r5 + 0x18);
    if ((*(char *)(unaff_r5 + 0x1c) != '\0') && (*(char *)(unaff_r5 + 0x1d) != '\0')) {
      FUN_0c068350(unaff_r7 + 8,0x96,0x2c76bb12,uVar6);
      iVar5 = func_0x0c434888(unaff_r7 + 8);
      *(char *)(iVar5 + unaff_r7 + 8) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto LAB_0c2cea92;
    }
  }
  else {
    iVar5 = *_FUN_0c2cebd0 * 0xc + *(int *)(unaff_r5 + 0x34);
    uVar6 = *(undefined4 *)(iVar5 + 4);
    if ((*(char *)(iVar5 + 8) != '\0') && (*(char *)(iVar5 + 9) != '\0')) {
      FUN_0c068350(unaff_r7 + 8,0x96,0x2c76bb12,uVar6);
      iVar5 = func_0x0c434888(unaff_r7 + 8);
      *(undefined1 *)(iVar5 + unaff_r7 + 8) = unaff_r10;
      goto LAB_0c2cea92;
    }
  }
  FUN_0c068350(unaff_r7 + 8,0x96,0x2c64bb12,uVar6);
LAB_0c2cea92:
  vibrate_custom_timer_cb();
  FUN_0c1bafe2();
  if (*(char *)(unaff_r5 + 0x14) != '\x0f') {
    FUN_0c46abd8();
  }
  FUN_0c1efff6();
  FUN_0c1bc880();
  if (0x174 < (short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))) {
    FUN_0c1bba44();
    FUN_0c1bafe2();
  }
  uVar6 = lv_led(*unaff_r9);
  FUN_0c1c2f3a(uVar6,0xff222222,0);
  FUN_0c1baf58(uVar6,0x144,0x50);
  if (*unaff_r11 == 0) {
    cVar1 = *(char *)(unaff_r5 + 0x21);
  }
  else {
    cVar1 = *(char *)(*_FUN_0c2cebd0 * 0xc + *(int *)(unaff_r5 + 0x34) + 1);
  }
  if (cVar1 == '\x01') {
    uVar3 = 0x2c6de002;
  }
  else {
    uVar3 = 0x2c6de000;
  }
  uVar3 = FUN_0c0645e0(uVar3);
  FUN_0c3bdb78(uVar6,uVar3);
  uVar3 = FUN_0c3bda80(uVar6);
  uVar4 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar6,uVar4,0);
  FUN_0c1c303a(uVar3,0xff277af7,0);
  close_sync_timer(uVar6,&UNK_0c354635,7,0);
  FUN_0c1bafe2(uVar6,5,0,0xfffffffc);
  return;
}


