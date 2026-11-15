//  @ 0xc1a3738  (thumb)

undefined4 FUN_0c1a3738(int param_1,int param_2,int param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uStack_120;
  undefined1 auStack_11c [256];
  
  if (param_2 == 0x2c646fbc) {
    if (param_3 != 2) goto LAB_0c1a39a6;
    delay_update_view_cb(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    iVar8 = *(int *)(param_4 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x24) = iVar8;
    func_0x0c06b0e8(7,0x2c67763a,0x2c6764e7,iVar8,uVar5,uVar4);
    if (iVar8 == 0) {
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x1c);
    if ((iVar6 == -1) && (*(int *)(param_1 + 0x20) == -1)) {
      return 0;
    }
    if (iRam200a1ab4 != 2) {
      return 0;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      if ((((iVar6 != -1) && (*(char *)(param_1 + 0x41) != '\0')) && (iVar8 <= iVar6)) &&
         (*(int *)(param_1 + 0x4c) == 0)) {
        func_0x0c06b0e8(6,0x2c677670,0x2c6764e7,iVar8,uVar5,uVar4);
        FUN_0c1a34dc(param_1,1);
        uVar4 = 0;
        goto LAB_0c1a37b2;
      }
      if (*(int *)(param_1 + 0x20) == -1) {
        return 0;
      }
      if (*(char *)(param_1 + 0x41) == '\0') {
        return 0;
      }
      if (iVar8 < *(int *)(param_1 + 0x20)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        return 0;
      }
      func_0x0c06b0e8(6,0x2c677682,0x2c6764e7,iVar8,uVar5,uVar4);
      FUN_0c1a34dc(param_1,2);
      uVar4 = 0;
LAB_0c1a37ca:
      uVar5 = 1;
      goto LAB_0c1a37cc;
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar8;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    if (*(char *)(param_1 + 0x40) != '\x01') {
      if (*(char *)(param_1 + 0x40) != '\x02') {
        return 0;
      }
      uVar4 = 1;
      goto LAB_0c1a37ca;
    }
    uVar4 = 1;
  }
  else {
    if (param_2 == 0x2c6784a0) {
      if (param_3 != 0) {
        return 0;
      }
      func_0x0c06b0e8(6,0x2c677694,0x2c6764e7,param_4[0x18],*(undefined1 *)(param_1 + 0x43));
      bVar1 = param_4[0x18];
      uVar3 = (uint)bVar1;
      if (uVar3 != 0) {
        if (uVar3 == 1) {
          if (*(char *)(param_1 + 0x43) != '\0') {
            return 0;
          }
          FUN_0c19f5e8(*(undefined4 *)(param_1 + 4),0x2c646fbc,3);
          *(byte *)(param_1 + 0x43) = bVar1;
          return 0;
        }
        if (uVar3 != 2) {
          return 0;
        }
        if (*(char *)(param_1 + 0x43) == '\0') {
          return 0;
        }
        heartrate_health_reminder(*(undefined4 *)(param_1 + 4),0x2c646fbc,3);
        *(undefined1 *)(param_1 + 0x43) = 0;
        return 0;
      }
      topic_screen_off_handler
                (param_1,5,4,*(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 8),
                 *(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0x10),
                 *(undefined4 *)(param_4 + 0x14));
      uStack_120 = uVar3;
      func_0x0c4349c0(auStack_11c,0,0xfb);
      func_0x0c41d7c0(0x2c6776ab,&uStack_120,0x2c62996e);
      func_0x0c06b0e8(6,0x2c6776bc,0x2c6764e7,&uStack_120);
      iVar8 = func_0x0c434c78(&uStack_120,0x2c5dc932);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = func_0x0c434c78(&uStack_120,0x2c6776cf);
      if (iVar8 == 0) {
        return 0;
      }
      heartrate_event_track_active_stop
                (param_1,5,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                 *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14),param_1 + 0x14);
      return 0;
    }
    if (param_2 == 0x2c6784b0) {
      uVar3 = (uint)(byte)param_4[8];
      if (uVar3 < 2) {
        if (*(int *)(param_1 + 0x48) != 0) {
          func_0x0c06b0e8(6,0x2c6776d3,0x2c6764e7,uVar3);
        }
        *(undefined1 *)(param_1 + 0x41) = 1;
        return 0;
      }
      if (2 < uVar3 - 2) {
        func_0x0c06b0e8(7,0x2c6776f3,0x2c6764e7);
        return 0;
      }
      func_0x0c06b0e8(6,0x2c6776e1,0x2c6764e7,uVar3);
      *(undefined1 *)(param_1 + 0x41) = 0;
      tv_setting_create(param_1,0);
      FUN_0c19f358(param_1);
      if (*(char *)(param_1 + 0x10) == '\0') {
        return 0;
      }
      if (uVar3 == 2) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 10;
      if (*(char *)(param_1 + 0x42) != '\0') {
        return 0;
      }
      FUN_0c1a0114(param_1);
      return 0;
    }
LAB_0c1a39a6:
    if (param_2 == 0x2c673014) {
      cVar2 = *param_4;
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0x11) = 1;
      }
      else if ((cVar2 == '\x02') || (cVar2 == '\a')) {
        *(undefined1 *)(param_1 + 0x11) = 0;
        func_0x0c06b0e8(6,0x2c677710,0x2c6764e7,*param_4);
      }
      func_0x0c06b0e8(6,0x2c677720,0x2c6764e7,*(undefined1 *)(param_1 + 0x11),cRam200be427,
                      cRam200be428,cRam200be428);
      if (((cRam200be427 != '\x01') && (cRam200be428 != '\x01')) && (cRam200be429 != '\x01')) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x10) = 0;
      on_create(param_1);
      return 0;
    }
    if ((param_2 != 0x2c673054) && (param_2 != 0x2c67305c)) {
      if (param_2 != 0x2c673044) {
        return 0;
      }
      if (param_4[8] != '\x01') {
        return 0;
      }
      func_0x0c06b0e8(7,0x2c67778b,0x2c6764e7);
      if (*(int *)(param_1 + 0xc) == -1) {
        return 0;
      }
      iVar8 = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 8) = iVar8;
      if (*(int *)(param_1 + 0xc) != iVar8) {
        return 0;
      }
      if (*(char *)(param_1 + 0x42) == '\0') {
        FUN_0c1a0114(param_1);
      }
      *(undefined4 *)(param_1 + 8) = 0;
      return 0;
    }
    func_0x0c06b0e8(6,0x2c677742,0x2c6764e7);
    logo_to_detail_anim_cb(param_1,3);
    logo_to_detail_anim_cb(param_1,4);
    logo_to_detail_anim_cb(param_1,5);
    if (*(int *)(param_1 + 0x48) == 0) {
      return 0;
    }
    iVar8 = func_0x0c06b470(0);
    iVar6 = func_0x0c18b524();
    uVar7 = iVar8 - *(int *)(param_1 + 0x50);
    uVar3 = iVar6 - *(int *)(param_1 + 0x54);
    if (uVar3 < uVar7) {
      uVar9 = uVar7 - uVar3;
    }
    else if (uVar7 < uVar3) {
      uVar9 = uVar3 - uVar7;
    }
    else {
      uVar9 = 0;
    }
    func_0x0c06b0e8(6,0x2c677757,0x2c6764e7,uVar7,uVar3,uVar9);
    if (uVar9 < 0x1e) {
      return 0;
    }
    func_0x0c06b0e8(4,0x2c677776,0x2c6764e7);
    tv_setting_create(param_1,0);
    topic_screen_off_handler(param_1,1,5);
    uVar4 = 5;
  }
LAB_0c1a37b2:
  uVar5 = 2;
LAB_0c1a37cc:
  topic_screen_off_handler(param_1,uVar5,uVar4);
  return 0;
}


