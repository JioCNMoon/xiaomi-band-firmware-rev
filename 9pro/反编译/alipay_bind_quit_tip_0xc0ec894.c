// alipay_bind_quit_tip @ 0xc0ec894  (thumb)

void alipay_bind_quit_tip(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uStack_2b8;
  undefined1 auStack_2b4 [60];
  undefined1 auStack_278 [296];
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  int iStack_11c;
  uint uStack_cc;
  undefined4 *puStack_98;
  uint uStack_84;
  undefined1 auStack_60 [60];
  
  func_0x0c06b0e8(6,0x2c6430b3,0x2c7439c5,0x2c645eb0);
  sync_regularity_cr_status();
  uVar1 = lv_aligned_span_get_label(*param_1 + 0x25e);
  if (uVar1 == 0xffffffff) {
    uVar2 = 3;
    uVar6 = 0x2c645eb0;
    uVar5 = 0x2c6430d0;
    goto LAB_0c0ec8c8;
  }
  iVar8 = uVar1 * 0x2f8;
  func_0x0c09d600(uRam200ba4d8,auStack_278,*(undefined4 *)(iVar8 + 0x200ba54c),0);
  func_0x0c09986c(auStack_278);
  if (*(int *)(iVar8 + 0x200ba790) != 0) {
    if (*(int *)(iVar8 + 0x200ba790) == *(int *)(iVar8 + 0x200ba794)) {
      uStack_2b8 = 0;
      func_0x0c4349c0(auStack_2b4,0,0x3c);
      iVar3 = func_0x0c068300(&uStack_2b8,0x2c67ae22,0x2c640d0a);
      uStack_128 = 0x10;
      puVar7 = (undefined1 *)(iVar8 + 0x200ba77d);
      do {
        puVar7 = puVar7 + 1;
        iVar4 = func_0x0c068300(auStack_2b4 + iVar3 + -4,0x2c68e3f0,*puVar7);
        uStack_128 = uStack_128 - 1 & 0xff;
        iVar3 = iVar3 + iVar4;
      } while (uStack_128 != 0);
      iVar8 = iVar8 + 0x200ba798;
      uStack_12c = uRam200ba4d8;
      puStack_98 = &uStack_2b8;
      uStack_130 = 0x15;
      uStack_14c = 6;
      uStack_124 = uStack_128;
      uStack_120 = uStack_128;
      iStack_11c = iVar8;
      uStack_84 = uStack_128;
      func_0x0c09cea0(auStack_60);
      func_0x0c09986c(auStack_150);
      func_0x0c4349c0(iVar8,0,0x40);
      func_0x0c4349f0(iVar8,&uStack_2b8,iVar3);
      func_0x0c06b0e8(6,0x2c643109,0x2c7439c5,0x2c645afa,iVar8);
      uVar5 = 0;
    }
    else {
      iVar8 = event_track_app_event_start(uVar1 & 0xff);
      if (iVar8 != 0) {
        func_0x0c06b0e8(6,0x2c640094,0x2c7439c5,0x2c645eb0);
        goto LAB_0c0ec9de;
      }
      uVar5 = 2;
    }
    FUN_0c0e9ba0(uVar1 & 0xff,uVar5);
  }
LAB_0c0ec9de:
  FUN_0c0e9974(uVar1);
  FUN_0c0e99b4(uVar1);
  if (cRam200ba49d == '\x01') {
    func_0x0c4349c0(auStack_150,0,0x88);
    uVar5 = FUN_0c0e9f6c();
    iVar8 = func_0x0c4cc9b4(uVar5,auStack_150);
    if (iVar8 == 0) {
      if (0xf < uStack_cc >> 0x18) {
        func_0x0c06b0e8(6,0x2c643167,0x2c7439c5,0x2c645d7d,uStack_cc >> 0x18);
        return;
      }
      uVar5 = FUN_0c0e9f6c();
      iVar8 = subscribe_all_uorb(uVar5,&uStack_2b8);
      if (iVar8 == 0) {
        return;
      }
      uVar5 = func_0x0c3451e0(&uStack_2b8);
      func_0x0c06b0e8(6,0x2c643180,0x2c7439c5,0x2c645d7d,uStack_cc,uVar5);
      func_0x0c0f22d0(&uStack_2b8);
      return;
    }
    uVar5 = 0x2c643144;
  }
  else {
    uVar5 = 0x2c64312d;
  }
  uVar6 = 0x2c645d7d;
  uVar2 = 6;
LAB_0c0ec8c8:
  func_0x0c06b0e8(uVar2,uVar5,0x2c7439c5,uVar6);
  return;
}


