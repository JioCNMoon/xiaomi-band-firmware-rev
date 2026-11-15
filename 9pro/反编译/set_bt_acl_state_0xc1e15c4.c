// set_bt_acl_state @ 0xc1e15c4  (thumb)

void set_bt_acl_state(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  undefined4 uStack_20;
  
  bVar8 = *(byte *)(param_2 + 2) & 0x7f;
  if ((bVar8 != 0x19) && (iVar5 = func_0x0c1c098c(0x2c683450), iVar5 != 1)) {
    return;
  }
  iVar5 = iRam200bf388;
  iVar9 = *param_2;
  iVar7 = *(int *)(iVar9 + 0x24);
  if (bVar8 == 8) {
    iVar9 = func_0x0c1b9f7a(iRam200bf388);
    if (iVar9 != 0) {
      return;
    }
    iVar9 = func_0x0c1b9ed0(iVar5);
    if (iVar9 == 4) {
      *(undefined2 *)(iVar7 + 0x38) = *(undefined2 *)(iVar7 + 0x36);
      uVar3 = func_0x0c47485a(*(undefined4 *)(iVar7 + 8));
      iVar9 = func_0x0c1b9ec2();
      if (iVar9 != 0) {
        func_0x0c1bb750(uVar3,0);
      }
    }
    uVar4 = func_0x0c1b9ed0(iVar5);
    if ((uVar4 & 0xfd) == 1) {
      func_0x0c1b9f2c(iVar5,&uStack_20);
      uVar2 = dump_media_work_done(iVar7,(int)uStack_20._2_2_);
      *(undefined2 *)(iVar7 + 0x36) = uVar2;
      *(undefined2 *)(iVar7 + 0x38) = uVar2;
    }
    func_0x0c1d9138(iVar7);
    if (*(int *)(iVar7 + 0x28) == 0) {
      func_0x0c1bb38a(iVar7);
    }
    uStack_20 = (uint)*(ushort *)(iVar7 + 0x36);
    func_0x0c1c0ad4(iVar7,0x1d,&uStack_20);
    return;
  }
  if (bVar8 == 1) {
    if (iRam200bf388 == 0) {
      return;
    }
    uVar4 = func_0x0c1b9ed0(iRam200bf388);
    if ((uVar4 & 0xfd) != 1) {
      return;
    }
    func_0x0c1b9f2c(iVar5,&uStack_20);
    uVar2 = dump_media_work_done(iVar7,(int)uStack_20._2_2_);
    *(undefined2 *)(iVar7 + 0x3a) = uVar2;
LAB_0c1e169c:
    func_0x0c1bb38a(iVar9);
    return;
  }
  if (bVar8 == 9) {
    *(undefined2 *)(iVar7 + 0x3a) = 0xffff;
    goto LAB_0c1e169c;
  }
  if (bVar8 != 0x19) {
    return;
  }
  iVar5 = func_0x0c1c12d0(param_2);
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
  iVar9 = func_0x0c1d7a44(&uStack_20,uVar3,*(int *)(iVar7 + 0x24) + 0x14);
  if (iVar9 == 0) goto LAB_0c1e1726;
  *(undefined4 **)(iVar5 + 0xc) = &uStack_20;
  sVar1 = *(short *)(iVar7 + 0x3a);
  if ((*(byte *)(iVar7 + 0x3c) & 0x20) == 0) {
    media_data_mount_song_memory(iVar7,iVar5,sVar1,0x20);
    uVar6 = 0x20;
LAB_0c1e16f0:
    uVar2 = *(undefined2 *)(iVar7 + 0x3a);
  }
  else {
    if (*(short *)(iVar7 + 0x36) == sVar1) {
      media_data_mount_song_memory(iVar7,iVar5,*(short *)(iVar7 + 0x36),0x21);
      uVar6 = 0x21;
      goto LAB_0c1e16f0;
    }
    media_data_mount_song_memory(iVar7,iVar5,sVar1,0x20);
    miwear_startup_anim_configure_init(iVar7,iVar5,*(undefined2 *)(iVar7 + 0x3a),0x20);
    media_data_mount_song_memory(iVar7,iVar5,*(undefined2 *)(iVar7 + 0x36),1);
    uVar6 = 1;
    uVar2 = *(undefined2 *)(iVar7 + 0x36);
  }
  miwear_startup_anim_configure_init(iVar7,iVar5,uVar2,uVar6);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
LAB_0c1e1726:
  func_0x0c1c098c(0x2c683450,param_2);
  return;
}


