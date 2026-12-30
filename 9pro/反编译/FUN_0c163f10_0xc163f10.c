// FUN_0c163f10 @ 0xc163f10  (thumb)

undefined4 FUN_0c163f10(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r5 == 0x3b) {
    iVar1 = FUN_0c157794();
  }
  else if (unaff_r5 == 0x7b) {
    iVar1 = app_pre_resume_sport();
  }
  else {
    iVar1 = sport_setting_get_item();
    if (iVar1 != 0) goto LAB_0c163e30;
    if (*(int *)(*(int *)(unaff_r4 + 0x40) + 0xa4) < 0) {
      FUN_0c1584be();
    }
    else {
      FUN_0c1584be();
      FUN_0c15849e();
    }
    iVar1 = FUN_0c157f20();
  }
  if (iVar1 == 0) {
    FUN_0c14ae90();
    return 0;
  }
LAB_0c163e30:
  FUN_0c14ae90();
  return 0xffffffff;
}


