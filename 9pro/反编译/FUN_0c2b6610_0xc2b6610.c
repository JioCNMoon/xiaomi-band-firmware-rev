// FUN_0c2b6610 @ 0xc2b6610  (thumb)

void FUN_0c2b6610(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  
  if ((int)(uint)(unaff_r8 - param_3 < 0xe10) <= (int)(unaff_r9 - (uint)(unaff_r8 < param_3))) {
    *(undefined4 *)(unaff_r7 + 0x28) = param_4;
    *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r10;
    iVar1 = FUN_0c0712b4(unaff_r7 + 0x28);
    uVar2 = FUN_0c0645e0(0x2c6d5b6e);
    FUN_0c068350(unaff_r7 + 0x30,0x20,uVar2,*(undefined4 *)(iVar1 + 8));
  }
  vibrate_custom_timer_cb();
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


