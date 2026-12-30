// FUN_0c13e5ca @ 0xc13e5ca  (thumb)

int FUN_0c13e5ca(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r11;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_r12;
  bool bVar10;
  
  while( true ) {
    uVar6 = in_r12 * unaff_r11 << (param_4 & 0xff);
    uVar2 = (in_r12 * unaff_r11 >> 1) >> (0x1f - param_4 & 0xff);
    bVar10 = CARRY4(uVar6,param_2);
    param_2 = uVar6 + param_2;
    if (bVar10) {
      uVar2 = uVar2 + 1;
    }
    param_3 = param_3 + uVar2;
    if (param_4 == 0) break;
    param_4 = param_4 - 8;
    unaff_r11 = param_2 >> (param_4 & 0xff) & 0xff;
  }
  iVar4 = *(int *)(unaff_r4 + 0xc);
  *unaff_r7 = param_3;
  unaff_r7[1] = 0;
  pcVar1 = pcRam200a19c8;
  uVar2 = iVar4 + 0x30;
  unaff_r7[3] = uVar2;
  uVar2 = (*pcVar1)(1,uVar2);
  if (uVar2 != 0) {
    FUN_0c13665c(uVar2 + 0x10,*(int *)(unaff_r4 + 0xc) + 0x20,0x2c657a85);
    func_0x0c4349f0(uVar2 + 0x20,unaff_r7 + 5,8);
    func_0x0c4349f0(uVar2 + 0x2c,*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0xc));
    unaff_r7[1] = uVar2 + 8;
    func_0x0c4349f0(uVar2 + 8);
    iVar4 = alarm_data_module_item_toggle(0x2c658d98,unaff_r7 + 0x17,0x10,unaff_r7[1]);
    if (iVar4 != 0) {
      (*pcRam200a19cc)(uVar2);
      return iVar4;
    }
    func_0x0c4349f0(uVar2,unaff_r7 + 0xb,0x10);
    unaff_r7[1] = uVar2;
    uVar6 = unaff_r7[2];
    unaff_r7[2] = uVar6 & 1;
    if ((uVar6 & 1) == 0) {
      uVar6 = 0xb;
    }
    else {
      uVar6 = 0x16;
      unaff_r5 = unaff_r5 << 1;
      unaff_r8 = unaff_r8 << 1;
    }
    uVar3 = FUN_0c13665c(unaff_r7 + 0x1d,0x400,0x2c657a2d);
    if (uVar3 < 1000) {
      *unaff_r7 = uVar3;
      func_0x0c4349f0((int)unaff_r7 + uVar3 + 0x74,unaff_r7 + 0x11,0x18);
      uVar3 = *unaff_r7 + 0x18;
    }
    uVar7 = uVar3 + unaff_r7[3];
    if (uVar7 < 0x401) {
      func_0x0c4349f0((int)unaff_r7 + uVar3 + 0x74,uVar2,unaff_r7[3]);
      (*pcRam200a19cc)(unaff_r7[1]);
      if (uVar6 + unaff_r8 + unaff_r5 + uVar7 < 0x400) {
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
        iVar8 = uVar7 + unaff_r5 + unaff_r8;
        iVar4 = (int)unaff_r7 + iVar8 + 0x74;
        if (unaff_r7[2] == 0) {
          func_0x0c4349f0(iVar4,unaff_r7 + 0x11d,uVar6);
        }
        else {
          update_alarm_clock_cb(iVar4,unaff_r7 + 0x11d,uVar6 >> 1);
        }
        iVar8 = uVar6 + iVar8;
        iVar4 = (*pcRam200a19d0)(iVar8 + 1);
        if (iVar4 == 0) {
          iVar9 = 0x1b;
        }
        else {
          if (iVar8 != 0) {
            func_0x0c4349f0(iVar4,unaff_r7 + 0x1d,iVar8);
          }
          iVar9 = 0;
          uVar2 = unaff_r7[0x22a];
          *(undefined1 *)(iVar4 + iVar8) = 0;
          on_notification_ota_destroy(uVar2);
          uVar2 = unaff_r7[0x22a];
          puVar5 = (undefined4 *)unaff_r7[0x22a];
          *(int *)(uVar2 + 4) = iVar4;
          *(int *)(uVar2 + 8) = iVar8;
          *puVar5 = &UNK_0c1b3179;
        }
        delay_start_vibration();
        return iVar9;
      }
    }
    FUN_0c12f298();
  }
  return 0x1b;
}


