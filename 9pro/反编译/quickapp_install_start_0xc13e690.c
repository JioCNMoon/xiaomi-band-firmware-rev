// quickapp_install_start @ 0xc13e690  (thumb)

int quickapp_install_start(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint uVar5;
  int iVar6;
  int iVar7;
  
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


