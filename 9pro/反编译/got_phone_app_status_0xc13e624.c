// got_phone_app_status @ 0xc13e624  (thumb)

int got_phone_app_status(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack00000000;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  uint uStack00000030;
  uint uStack00000034;
  
  uStack00000034 = (param_3 << 8) >> 0x18;
  uStack00000030 = (param_3 << 0x10) >> 0x18;
  uStack0000002c = param_3 & 0xff;
  uStack00000028 = unaff_r11 >> 0x18;
  uStack00000024 = (unaff_r11 << 8) >> 0x18;
  uStack00000020 = (unaff_r11 << 0x10) >> 0x18;
  uStack0000001c = unaff_r11 & 0xff;
  iStack00000000 = param_4;
  FUN_0c13665c(unaff_r10 + 0x10,*(int *)(unaff_r4 + 0xc) + 0x20,0x2c657a85);
  func_0x0c4349f0(unaff_r10 + 0x20,unaff_r7 + 5,8);
  func_0x0c4349f0(unaff_r10 + 0x2c,*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0xc))
  ;
  unaff_r7[1] = unaff_r10 + 8;
  func_0x0c4349f0(unaff_r10 + 8);
  iStack00000000 = *(int *)(unaff_r4 + 0xc) + 0x28;
  iVar1 = alarm_data_module_item_toggle(0x2c658d98,unaff_r7 + 0x17,0x10,unaff_r7[1]);
  if (iVar1 == 0) {
    func_0x0c4349f0();
    unaff_r7[1] = unaff_r10;
    uVar4 = unaff_r7[2];
    unaff_r7[2] = uVar4 & 1;
    if ((uVar4 & 1) == 0) {
      uVar4 = 0xb;
    }
    else {
      uVar4 = 0x16;
      unaff_r5 = unaff_r5 << 1;
      unaff_r8 = unaff_r8 << 1;
    }
    uStack00000030 = (unaff_r7[3] << 0x10) >> 0x18;
    uStack0000002c = (uint)(byte)unaff_r7[3];
    uStack00000028 = 0;
    uStack0000001c = 0x40;
    iStack00000000 = 0;
    uStack00000020 = 0;
    uStack00000024 = 0;
    uStack00000034 = uStack0000002c;
    uVar2 = FUN_0c13665c(unaff_r7 + 0x1d,0x400,0x2c657a2d);
    if (uVar2 < 1000) {
      *unaff_r7 = uVar2;
      func_0x0c4349f0((int)unaff_r7 + uVar2 + 0x74,unaff_r7 + 0x11,0x18);
      uVar2 = *unaff_r7 + 0x18;
    }
    uVar5 = uVar2 + unaff_r7[3];
    if (uVar5 < 0x401) {
      func_0x0c4349f0((int)unaff_r7 + uVar2 + 0x74);
      (*pcRam200a19cc)(unaff_r7[1]);
      if (uVar4 + unaff_r8 + unaff_r5 + uVar5 < 0x400) {
        if (unaff_r7[2] == 0) {
          func_0x0c4349f0((int)unaff_r7 + uVar5 + 0x74);
        }
        else {
          update_alarm_clock_cb();
        }
        if (unaff_r7[2] == 0) {
          func_0x0c4349f0((int)unaff_r7 + uVar5 + unaff_r5 + 0x74);
        }
        else {
          update_alarm_clock_cb();
        }
        iVar6 = uVar5 + unaff_r5 + unaff_r8;
        iVar1 = (int)unaff_r7 + iVar6 + 0x74;
        if (unaff_r7[2] == 0) {
          func_0x0c4349f0(iVar1,unaff_r7 + 0x11d,uVar4);
        }
        else {
          update_alarm_clock_cb(iVar1,unaff_r7 + 0x11d,uVar4 >> 1);
        }
        iVar6 = uVar4 + iVar6;
        iVar1 = (*pcRam200a19d0)(iVar6 + 1);
        if (iVar1 == 0) {
          iVar7 = 0x1b;
        }
        else {
          if (iVar6 != 0) {
            func_0x0c4349f0(iVar1,unaff_r7 + 0x1d,iVar6);
          }
          iVar7 = 0;
          uVar4 = unaff_r7[0x22a];
          *(undefined1 *)(iVar1 + iVar6) = 0;
          on_notification_ota_destroy(uVar4);
          uVar4 = unaff_r7[0x22a];
          puVar3 = (undefined4 *)unaff_r7[0x22a];
          *(int *)(uVar4 + 4) = iVar1;
          *(int *)(uVar4 + 8) = iVar6;
          *puVar3 = &UNK_0c1b3179;
        }
        delay_start_vibration();
        return iVar7;
      }
    }
    FUN_0c12f298();
    iVar1 = 0x1b;
  }
  else {
    (*pcRam200a19cc)();
  }
  return iVar1;
}


