// FUN_0c5a777c @ 0xc5a777c  (thumb)

void FUN_0c5a777c(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cbe6894,0x2cb8d474,0x2cd3deac,param_2);
  if (param_2 != 0x12) {
    if (param_2 != 0x15) {
      return;
    }
    if (cRam2011f945 != '\0') {
      return;
    }
    cRam2011f945 = 1;
    if (iRam2011f984 != 0) {
      func_0x0c4c8c08();
      iRam2011f984 = 0;
    }
    FUN_0c7a0608(&UNK_0c666bbd,0);
    return;
  }
  if (iRam2011f99c == 0) {
    return;
  }
  iVar4 = *(int *)(iRam2011f99c + 4);
  if (iVar4 != 0) {
    uVar2 = FUN_0c125c38(uRam2cd1a6e8);
    FUN_0c40a950(iVar4,uVar2);
  }
  iVar4 = *(int *)(iRam2011f99c + 0x38);
  if (iVar4 != 0) {
    uVar2 = FUN_0c125c38(0x2cbe6504);
    func_0x0c4c9490(iVar4,uVar2);
  }
  Space_Separator();
  iVar4 = *(int *)(iRam2011f99c + 0x3c);
  if (iVar4 != 0) {
    uVar2 = FUN_0c125c38(0x2cbe6510);
    FUN_0c9a80bc(iVar4,uVar2);
  }
  FUN_0c5a1b28(iRam2011f99c);
  if (iRam2011f998 != 0) {
    iVar4 = *(int *)(iRam2011f998 + 8);
    if (iVar4 != 0) {
      uVar2 = FUN_0c125c38(0x2cbe5d10);
      widget_allday_result_enable(iVar4,uVar2);
    }
    iVar4 = *(int *)(iRam2011f998 + 0xc);
    if (iVar4 != 0) {
      uVar2 = FUN_0c125c38(0x2cbe5d18);
      widget_allday_result_enable(iVar4,uVar2);
    }
    iVar4 = *(int *)(iRam2011f998 + 0x10);
    if (iVar4 != 0) {
      uVar2 = FUN_0c125c38(0x2cbe5d20);
      widget_allday_result_enable(iVar4,uVar2);
    }
  }
  if ((iRam2011f954 != 0) && (iRam2011f994 != 0)) {
    uVar2 = func_0x0c4c9578();
    func_0x0c4c8de8(iRam2011f954);
    uVar3 = FUN_0c125c38(0x2cbe5f84);
    iRam2011f954 = FUN_0c566ddc(uVar2,0x2cbe6408,uVar3);
    FUN_0c5a288c(iRam2011f954,iRam2011f994,uRam2011f94c);
  }
  if ((iRam2011f950 != 0) && (iRam2011f970 != 0)) {
    uVar2 = func_0x0c4c9578();
    func_0x0c4c8de8(iRam2011f950);
    FUN_0c5a5a4c(uVar2,iRam2011f970);
  }
  if (iRam2011f990 != 0) {
    FUN_0c5a4a2c(*(undefined4 *)(iRam2011f990 + 8));
    FUN_0c99bcc8(*(undefined4 *)(iRam2011f990 + 8));
  }
  if ((iRam2011f978 == 0) || (iVar4 = (**(code **)(iRam200eb688 + 0xc))(), iVar4 == 0)) {
    FUN_0c130d20(6,0x2cbe68ac,0x2cb8d474,0x2cd3de98,0);
code_r0x0c5a7900:
    app_pause_sport();
  }
  else {
    uVar1 = *(undefined1 *)(iVar4 + 0x18);
    FUN_0c130d20(6,0x2cbe68ac,0x2cb8d474,0x2cd3de98,uVar1);
    switch(uVar1) {
    case 0:
      goto code_r0x0c5a7900;
    case 1:
      if (iRam2011f99c != 0) {
        set_attr_in_controller();
      }
      break;
    case 2:
      if (iRam2011f99c != 0) {
        FUN_0c5a7054();
      }
      break;
    case 3:
      if (iRam2011f99c != 0) {
        sports_resume_in_segment();
      }
      break;
    case 4:
      if (iRam2011f99c != 0) {
        run_course_next_seg();
      }
      break;
    case 5:
      if (iRam2011f99c != 0) {
        sports_group_cnt_add();
      }
    }
  }
  return;
}


