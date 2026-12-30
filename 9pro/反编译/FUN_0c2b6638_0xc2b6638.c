// FUN_0c2b6638 @ 0xc2b6638  (thumb)

void FUN_0c2b6638(undefined4 param_1)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar1;
  int unaff_r8;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r8 + 4);
  FUN_0c068350(unaff_r7 + 0x30,0x20,param_1,*(undefined4 *)(unaff_r8 + 8));
  vibrate_custom_timer_cb();
  uStack00000000 = 0;
  watch_sport_swim_outdoor();
  iVar1 = *(int *)(unaff_r7 + 0x24);
  if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
    if (iVar1 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar1 + 0x11) == *(char *)(iVar1 + 0x12))) {
      check_support_language();
    }
    else {
      check_support_language();
    }
    check_support_language();
  }
  FUN_0c07bbb2(iVar1);
LAB_0c2b6662:
  FUN_0c1f0008();
  return;
}


