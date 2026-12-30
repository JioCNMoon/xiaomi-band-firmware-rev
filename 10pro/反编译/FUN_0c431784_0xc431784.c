// FUN_0c431784 @ 0xc431784  (thumb)

void FUN_0c431784(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_60;
  int iStack_54;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb9e780;
LAB_0c431a52:
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e0d8,uVar2);
    return;
  }
  if (param_2 == 0) {
    uVar2 = 0x2cb37f3c;
    goto LAB_0c431a52;
  }
  if (param_3 == 0) {
    iVar7 = 1;
    iVar8 = 2000;
    iStack_3c = 1;
  }
  else {
    iVar7 = 1;
    iVar8 = 2000;
    iStack_3c = param_3;
    do {
      while( true ) {
        iVar1 = FUN_0c42fd10(iVar8);
        iVar6 = *(int *)(iVar1 * 0x34 + 0x200cf924);
        if (iStack_3c < iVar6) break;
        iStack_3c = iStack_3c - iVar6;
        iVar8 = iVar8 + 1;
LAB_0c4317d6:
        if (iStack_3c == 0) goto LAB_0c4317da;
      }
      iVar1 = *(int *)((iVar1 * 0xd + iVar7) * 4 + 0x200cf924);
      if (iStack_3c < iVar1) {
        iStack_3c = iStack_3c + 1;
        goto LAB_0c431814;
      }
      iVar7 = iVar7 + 1;
      iStack_3c = iStack_3c - iVar1;
      if (iVar7 != 0xd) goto LAB_0c4317d6;
      iVar7 = 1;
      iVar8 = iVar8 + 1;
    } while (iStack_3c != 0);
LAB_0c4317da:
    iStack_3c = 1;
  }
LAB_0c431814:
  FUN_0c431378(&uStack_38,iVar8,iVar7,iStack_3c);
  uVar2 = FUN_0c4314f8(uStack_38,uStack_34,uStack_30,uStack_2c);
  uVar3 = dfx_uploader_upload_done_cleanup_work(iVar8,iVar7,iStack_3c);
  if ((iRam2010f064 - 1U < 2) || (iRam2010f064 == 0x1c)) {
    uStack_44 = update_debug_upload_timer(iVar8,iVar7,iStack_3c);
  }
  else {
    uStack_44 = 0;
  }
  iVar9 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  iVar6 = *(int *)(iRam2010f068 + 0x10) + 1;
  iVar1 = FUN_0c430fb4(iVar9,iVar6,*(undefined4 *)(iRam2010f068 + 0xc));
  iVar6 = FUN_0c42fc84(iVar9,iVar6);
  if (iVar6 == iStack_3c) {
    iRam2010f078 = FUN_0c430fb4(iVar8,iVar7);
    iRam2010f078 = iRam2010f078 - iVar1;
  }
  iVar5 = *(int *)(iRam2010f068 + 0x10);
  iVar9 = iVar5 + 2;
  iVar4 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (iVar9 < 0xd) {
    iStack_54 = iVar4;
    if (iVar4 == iVar8) {
      iStack_60 = iVar8;
      if (iVar7 == iVar5 + 1) goto LAB_0c431ab4;
LAB_0c431a02:
      iStack_54 = iVar8;
      if (iVar7 == iVar9) {
        if (iVar6 < iRam2010f078) {
          iRam2010f078 = iRam2010f078 - iVar6;
        }
        if ((iStack_3c < 7 - iRam2010f078) && (iVar4 = FUN_0c42fc74(uRam2010f060), iVar4 != 0)) {
          FUN_0c430414(param_2,uStack_2c,uVar3,uStack_44);
          func_0x0c4c8960(param_2,2);
          func_0x0c4c9570(param_2,&UNK_0c4f0149);
          func_0x0c4c83f0(param_2,&UNK_0c4f0149,7,param_3 - iVar1);
        }
        else {
          func_0x0c4c83f8(param_2,0);
          func_0x0c4c8770(param_2,0);
          func_0x0c4c8500(param_2,0x28,0);
          func_0x0c4c91b0(param_2,2);
          func_0x0c4c8628(param_2,0x13e,0x78);
        }
        goto LAB_0c4318ea;
      }
    }
FUN_0c4318b8:
    func_0x0c4c83f8(param_2,0);
    func_0x0c4c8770(param_2,0);
    func_0x0c4c8500(param_2,0x28,0);
    func_0x0c4c91b0(param_2,2);
    func_0x0c4c8628(param_2,0x13e,0x78);
  }
  else {
    iStack_54 = *(int *)(iRam2010f068 + 0x14) + 0x76d;
    if ((iVar4 != iVar8) || (iVar7 != iVar5 + 1)) {
      if (iStack_54 == iVar8) {
        iVar9 = 1;
        goto LAB_0c431a02;
      }
      iVar9 = 1;
      goto FUN_0c4318b8;
    }
    iVar9 = 1;
    iStack_60 = iStack_54;
LAB_0c431ab4:
    if ((iStack_3c < *(int *)(iRam2010f068 + 0xc)) || (*(int *)(iRam2010f068 + 0xc) + 6 < iStack_3c)
       ) {
      func_0x0c4c83f8(param_2,0);
      func_0x0c4c8770(param_2,0);
      func_0x0c4c8500(param_2,0x28,0);
      func_0x0c4c91b0(param_2,2);
      func_0x0c4c8628(param_2,0x13e,0x78);
    }
    else {
      FUN_0c430414(param_2,uStack_2c,uVar3,uStack_44);
      func_0x0c4c8960(param_2,2);
      func_0x0c4c9570(param_2,&UNK_0c4f0149);
      func_0x0c4c83f0(param_2,&UNK_0c4f0149,7,param_3 - iVar1);
    }
    iStack_54 = iStack_60;
  }
LAB_0c4318ea:
  TEXT_LOWER(param_2);
  *(int *)(param_2 + 0x4c) = iRam2010f064;
  func_0x0c4c7e08(0);
  dfx_uploader_set_enabled(param_2,iVar8,iVar7,iStack_3c);
  FUN_0c430188(param_2,iVar8,iVar7,iStack_3c,uVar2,uVar3,uStack_44);
  FUN_0c430d3c(param_2,uVar2,uVar3,uStack_44,uStack_34,uStack_30,uStack_2c,iVar8,iVar7,iStack_3c);
  if ((*(int *)(param_2 + 0x4c) == 1) && (*(int *)(iRam2010f068 + 0x14) + 0x76c == iVar8)) {
    FUN_0c430514(param_2,iVar8,iVar7,iStack_3c);
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(param_2 + 0x48),0x2cc124d0);
  }
  FUN_0c4300c0(param_2,uVar2,uVar3,uStack_44,uStack_2c);
  FUN_0c4302ec(param_2,iVar8,iVar7,iStack_3c);
  func_0x0c4c7e08(1);
  func_0x0c4c8d90(param_2);
  if ((*(int *)(iRam2010f068 + 0x14) + 0x76c == iVar8) &&
     (iVar7 == *(int *)(iRam2010f068 + 0x10) + 1)) {
    if ((*(int *)(iRam2010f068 + 0xc) <= iStack_3c) &&
       (iStack_3c <= *(int *)(iRam2010f068 + 0xc) + 6)) {
LAB_0c431a22:
      FUN_0c430414(param_2,uStack_2c,uVar3,uStack_44);
      func_0x0c4c8960(param_2,2);
      func_0x0c4c9570(param_2,&UNK_0c4f0149);
      func_0x0c4c83f0(param_2,&UNK_0c4f0149,7,param_3 - iVar1);
      return;
    }
  }
  else if ((iStack_54 == iVar8) && (iVar7 == iVar9)) {
    if (iVar6 < iRam2010f078) {
      iRam2010f078 = iRam2010f078 - iVar6;
    }
    if ((iStack_3c < 7 - iRam2010f078) && (iVar7 = FUN_0c42fc74(uRam2010f060), iVar7 != 0))
    goto LAB_0c431a22;
  }
  func_0x0c4c83f8(param_2,0);
  func_0x0c4c8770(param_2,0);
  func_0x0c4c8500(param_2,0x28,0);
  func_0x0c4c91b0(param_2,2);
  func_0x0c4c8628(param_2,0x13e,0x78);
  return;
}


