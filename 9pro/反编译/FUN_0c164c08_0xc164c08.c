// FUN_0c164c08 @ 0xc164c08  (thumb)

undefined4 FUN_0c164c08(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r10;
  
  FUN_0c1585b8();
  if (unaff_r4[4] == -0x3d) {
    iVar1 = FUN_0c157794();
    if (iVar1 != 0) goto LAB_0c163e30;
    FUN_0c1588d8();
    FUN_0c15857e();
    if (unaff_r4[4] == 0x7b) {
      FUN_0c1584be();
    }
    else {
      iVar1 = FUN_0c157f00();
      if (iVar1 != 0) goto LAB_0c163e30;
      if (unaff_r4[4] == 0xffffff83) {
        if (unaff_r4[10] != 0) {
LAB_0c163e2a:
          common_ecb();
          goto LAB_0c163e30;
        }
        FUN_0c14ae6c();
        iVar1 = FUN_0c157794();
        if ((iVar1 != 0) || (iVar1 = FUN_0c1595d0(), iVar1 < 0)) {
          FUN_0c14ae90();
          goto LAB_0c163e30;
        }
        FUN_0c1584be();
        create_pwd_set_row_to_list();
        FUN_0c15849e();
      }
      else {
        if ((unaff_r4[4] & 0xffffffdf) != 0x5b) goto LAB_0c163e2a;
        iVar1 = handle_sport_best_data();
        if (iVar1 < 0) goto LAB_0c163e30;
      }
      iVar1 = FUN_0c157f00();
      if (iVar1 != 0) goto LAB_0c163e30;
    }
    FUN_0c1585b8();
    FUN_0c1588d8();
    iVar1 = unaff_r4[0x10];
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar1 + 0x130);
    *(undefined4 *)(iVar1 + 0x130) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x40) = 1;
    uVar2 = *(undefined4 *)(iVar1 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    iVar1 = app_pre_resume_sport();
    if (iVar1 != 0) goto LAB_0c163e30;
    *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
    system_pick_language();
    system_pick_language();
    iVar1 = draw_boardcast_layer();
    if (iVar1 != 0) {
      FUN_0c1584be();
      FUN_0c1584be();
      FUN_0c1585b8();
      FUN_0c1584be();
      FUN_0c1585b8();
    }
  }
  else if (unaff_r4[4] != -0x3c) goto LAB_0c163e2a;
  FUN_0c15857e();
  FUN_0c1585b8();
  FUN_0c1584be();
  FUN_0c15857e();
  if (unaff_r4[4] != -0x3c) {
LAB_0c164db6:
    FUN_0c1584be();
    FUN_0c15857e();
    FUN_0c14ae90();
    return 0;
  }
  iVar1 = FUN_0c157794();
  if (iVar1 == 0) {
    iVar3 = unaff_r4[0x10];
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar3 + 0x130);
    *(undefined4 *)(iVar3 + 0x130) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x40) = 2;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x38) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    iVar1 = unaff_r4[0x10];
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(iVar3 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    if (-1 < *(int *)(iVar1 + 0xa4)) {
      iVar1 = show_main_list(*unaff_r4,iVar1,0x53);
      if (iVar1 < 0) goto LAB_0c163e30;
      FUN_0c1584be();
      FUN_0c15849e();
      FUN_0c1584be();
      FUN_0c15849e();
      FUN_0c160948();
    }
    iVar1 = app_pre_resume_sport();
    if (iVar1 == 0) {
      if (-1 < *(int *)(unaff_r4[0x10] + 0xa4)) {
        FUN_0c1584be();
        FUN_0c15849e();
        FUN_0c1584be();
        FUN_0c15849e();
      }
      *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
      goto LAB_0c164db6;
    }
  }
LAB_0c163e30:
  FUN_0c14ae90();
  return 0xffffffff;
}


