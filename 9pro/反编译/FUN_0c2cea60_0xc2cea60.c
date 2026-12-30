// FUN_0c2cea60 @ 0xc2cea60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2cea60(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined1 unaff_r10;
  char *unaff_r11;
  
  if ((param_2 == 0) || (*(char *)(param_3 + 9) == '\0')) {
    FUN_0c068350(unaff_r7 + 8,0x96,0x2c64bb12,*(undefined4 *)(param_3 + 4));
  }
  else {
    FUN_0c068350(unaff_r7 + 8,0x96,0x2c76bb12,*(undefined4 *)(param_3 + 4));
    iVar2 = func_0x0c434888(unaff_r7 + 8);
    *(undefined1 *)(iVar2 + unaff_r7 + 8) = unaff_r10;
  }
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
  uVar3 = lv_led(*unaff_r9);
  FUN_0c1c2f3a(uVar3,0xff222222,0);
  FUN_0c1baf58(uVar3,0x144,0x50);
  if (*unaff_r11 == '\0') {
    cVar1 = *(char *)(unaff_r5 + 0x21);
  }
  else {
    cVar1 = *(char *)(*_FUN_0c2cebd0 * 0xc + *(int *)(unaff_r5 + 0x34) + 1);
  }
  if (cVar1 == '\x01') {
    uVar4 = 0x2c6de002;
  }
  else {
    uVar4 = 0x2c6de000;
  }
  uVar4 = FUN_0c0645e0(uVar4);
  FUN_0c3bdb78(uVar3,uVar4);
  uVar4 = FUN_0c3bda80(uVar3);
  uVar5 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar3,uVar5,0);
  FUN_0c1c303a(uVar4,0xff277af7,0);
  close_sync_timer(uVar3,&UNK_0c354635,7,0);
  FUN_0c1bafe2(uVar3,5,0,0xfffffffc);
  return;
}


