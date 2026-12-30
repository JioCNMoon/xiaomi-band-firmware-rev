// FUN_0c2b65f2 @ 0xc2b65f2  (thumb)

void FUN_0c2b65f2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_1;
  uVar1 = FUN_0c0645fa(0x2c6d5b59,param_2,param_1);
  FUN_0c068350(unaff_r7 + 0x30,0x1f,uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  vibrate_custom_timer_cb();
  watch_sport_swim_outdoor();
  iVar2 = *(int *)(unaff_r7 + 0x24);
  if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
    if (iVar2 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar2 + 0x11) == *(char *)(iVar2 + 0x12))) {
      check_support_language();
    }
    else {
      check_support_language();
    }
    check_support_language();
  }
  FUN_0c07bbb2(iVar2);
LAB_0c2b6662:
  FUN_0c1f0008();
  return;
}


