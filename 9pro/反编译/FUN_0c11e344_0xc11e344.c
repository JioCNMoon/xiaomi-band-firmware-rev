// FUN_0c11e344 @ 0xc11e344  (thumb)

void FUN_0c11e344(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = draw_notifications_main_list();
    pcVar4 = *(code **)(unaff_r4 + 0x1c4);
    iVar2 = unaff_r7 + 8;
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x10) = *(undefined1 *)(unaff_r7 + 8);
    *(undefined1 *)(unaff_r7 + 0x11) = 2;
    if (*(char *)(unaff_r4 + 1) == '\t') {
      uVar3 = 2;
    }
    else {
      uVar3 = 8;
    }
    *(undefined1 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar1 = draw_notifications_main_list();
    pcVar4 = *(code **)(unaff_r4 + 0x1c4);
    iVar2 = unaff_r7 + 0x10;
  }
  (*pcVar4)(uVar1,iVar2);
  if (unaff_r6 != 0) {
    FUN_0c10e620();
  }
  return;
}


