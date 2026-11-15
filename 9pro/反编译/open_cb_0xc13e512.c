// open_cb @ 0xc13e512  (thumb)

int open_cb(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  update_alarm_clock_cb(unaff_r10 + unaff_r8 * 2);
  iVar2 = alarm_data_module_item_toggle(0x2c658d98,unaff_r7 + 0x1d,0x10);
  (*pcRam200a19cc)();
  if (iVar2 == 0) {
    func_0x0c4349f0(unaff_r7 + 7,unaff_r4 + 4,8);
    func_0x0c4349f0(unaff_r7 + 9,unaff_r7 + 5,8);
    iVar2 = alarm_data_module_item_toggle(0x2c658d98,unaff_r7 + 0x17,0x10,unaff_r7 + 7);
    if (iVar2 == 0) {
      func_0x0c4349f0(unaff_r7 + 0x11,unaff_r7 + 0xb,0x10);
      func_0x0c4349f0(unaff_r7 + 0x15,unaff_r7 + 5);
      uVar3 = func_0x0c06b470(0);
      uVar4 = uVar3 + 0xb6109100;
      if (uVar3 < 0x49ef6f00) {
        iVar2 = 2;
      }
      else {
        iVar2 = 3;
      }
      uVar3 = (iVar2 + ((int)uVar3 >> 0x1f)) * 10000000;
      uVar6 = 0x20;
      do {
        uVar6 = uVar6 - 8;
        uVar7 = (uVar4 >> (uVar6 & 0xff) & 0xff) * 9999999;
        uVar8 = uVar7 << (uVar6 & 0xff);
        uVar7 = (uVar7 >> 1) >> (0x1f - uVar6 & 0xff);
        bVar11 = CARRY4(uVar8,uVar4);
        uVar4 = uVar8 + uVar4;
        if (bVar11) {
          uVar7 = uVar7 + 1;
        }
        uVar3 = uVar3 + uVar7;
      } while (uVar6 != 0);
      iVar2 = *(int *)(unaff_r4 + 0xc);
      *unaff_r7 = uVar3;
      unaff_r7[1] = 0;
      pcVar1 = pcRam200a19c8;
      uVar3 = iVar2 + 0x30;
      unaff_r7[3] = uVar3;
      uVar3 = (*pcVar1)(1,uVar3);
      if (uVar3 != 0) {
        FUN_0c13665c(uVar3 + 0x10,*(int *)(unaff_r4 + 0xc) + 0x20,0x2c657a85);
        func_0x0c4349f0(uVar3 + 0x20,unaff_r7 + 5,8);
        func_0x0c4349f0(uVar3 + 0x2c,*(undefined4 *)(unaff_r4 + 0x10),
                        *(undefined4 *)(unaff_r4 + 0xc));
        unaff_r7[1] = uVar3 + 8;
        func_0x0c4349f0(uVar3 + 8,unaff_r4 + 4,8);
        iVar2 = alarm_data_module_item_toggle(0x2c658d98,unaff_r7 + 0x17,0x10,unaff_r7[1]);
        if (iVar2 != 0) {
          (*pcRam200a19cc)(uVar3);
          return iVar2;
        }
        func_0x0c4349f0(uVar3,unaff_r7 + 0xb,0x10);
        unaff_r7[1] = uVar3;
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
        uVar6 = FUN_0c13665c(unaff_r7 + 0x1d,0x400,0x2c657a2d);
        if (uVar6 < 1000) {
          *unaff_r7 = uVar6;
          func_0x0c4349f0((int)unaff_r7 + uVar6 + 0x74,unaff_r7 + 0x11,0x18);
          uVar6 = *unaff_r7 + 0x18;
        }
        uVar7 = uVar6 + unaff_r7[3];
        if (uVar7 < 0x401) {
          func_0x0c4349f0((int)unaff_r7 + uVar6 + 0x74,uVar3,unaff_r7[3]);
          (*pcRam200a19cc)(unaff_r7[1]);
          if (uVar4 + unaff_r8 + unaff_r5 + uVar7 < 0x400) {
            if (unaff_r7[2] == 0) {
              func_0x0c4349f0((int)unaff_r7 + uVar7 + 0x74);
            }
            else {
              update_alarm_clock_cb();
            }
            if (unaff_r7[2] == 0) {
              func_0x0c4349f0((int)unaff_r7 + uVar7 + unaff_r5 + 0x74);
            }
            else {
              update_alarm_clock_cb();
            }
            iVar9 = uVar7 + unaff_r5 + unaff_r8;
            iVar2 = (int)unaff_r7 + iVar9 + 0x74;
            if (unaff_r7[2] == 0) {
              func_0x0c4349f0(iVar2,unaff_r7 + 0x11d,uVar4);
            }
            else {
              update_alarm_clock_cb(iVar2,unaff_r7 + 0x11d,uVar4 >> 1);
            }
            iVar9 = uVar4 + iVar9;
            iVar2 = (*pcRam200a19d0)(iVar9 + 1);
            if (iVar2 == 0) {
              iVar10 = 0x1b;
            }
            else {
              if (iVar9 != 0) {
                func_0x0c4349f0(iVar2,unaff_r7 + 0x1d,iVar9);
              }
              iVar10 = 0;
              uVar3 = unaff_r7[0x22a];
              *(undefined1 *)(iVar2 + iVar9) = 0;
              on_notification_ota_destroy(uVar3);
              uVar3 = unaff_r7[0x22a];
              puVar5 = (undefined4 *)unaff_r7[0x22a];
              *(int *)(uVar3 + 4) = iVar2;
              *(int *)(uVar3 + 8) = iVar9;
              *puVar5 = &UNK_0c1b3179;
            }
            delay_start_vibration();
            return iVar10;
          }
        }
        FUN_0c12f298();
      }
      iVar2 = 0x1b;
    }
  }
  return iVar2;
}


