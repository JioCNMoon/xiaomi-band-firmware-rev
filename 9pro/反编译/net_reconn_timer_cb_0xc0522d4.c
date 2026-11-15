// net_reconn_timer_cb @ 0xc0522d4  (thumb)

undefined4 net_reconn_timer_cb(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  uint uVar5;
  int unaff_r8;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  
  if ((param_1 == 0) || (unaff_r8 = *(int *)(param_1 + 0x24), iVar2 = param_1, unaff_r8 == 0)) {
    iVar2 = func_0x0c064b8a(0x2c5dc1d0,0x45f,0);
  }
  func_0x0c06b0e8(0,0x2c5dc1f1,*(undefined1 *)(unaff_r8 + 0x1076),*(undefined1 *)(iVar2 + 0x34),
                  *(undefined1 *)(iVar2 + 0x35),param_3);
  bVar1 = *(byte *)(unaff_r8 + 0x1076);
  if (bVar1 == 0) {
    if (param_3 != 0) {
      fVar7 = 1e+06 / (float)*(uint *)(param_1 + 0x28);
      uVar6 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
      *(undefined4 *)(unaff_r8 + (*(byte *)(param_1 + 0x34) + 0x416) * 4) =
           *(undefined4 *)(param_1 + 0x28);
      start_state_handle_event(2,0);
      func_0x0c06e82c(10000);
      start_state_handle_event(0x2a,0);
      start_state_handle_event(0x2b,5);
      start_state_handle_event(0x2c,0);
      start_state_handle_event(0x25,0x19);
      start_state_handle_event(0x2d,0);
      start_state_handle_event(0x2e,0x33);
      start_state_handle_event(0x2f,0x35);
      start_state_handle_event(0x30,0xff);
      start_state_handle_event(0x72,0xff);
      start_state_handle_event(0x31,0x30);
      start_state_handle_event(0x33,0x83);
      start_state_handle_event(0x34,4);
      start_state_handle_event(0x36,0);
      start_state_handle_event(0x38,0);
      start_state_handle_event(0x3a,0);
      start_state_handle_event(0x3b,0);
      start_state_handle_event(0x3c,0);
      start_state_handle_event(0x3d,0);
      start_state_handle_event(0x3e,0);
      start_state_handle_event(0x3f,0);
      start_state_handle_event(0x40,0);
      start_state_handle_event(0x41,0);
      start_state_handle_event(0x42,0);
      start_state_handle_event(0x43,0);
      start_state_handle_event(0x44,0x40);
      start_state_handle_event(0x45,0);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x50);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,0);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,1);
      start_state_handle_event(0x44,0x40);
      start_state_handle_event(0x45,0x40);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x50);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,0x44);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,2);
      start_state_handle_event(0x44,0x40);
      start_state_handle_event(0x45,0);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x10);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,0);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,3);
      start_state_handle_event(0x44,0x40);
      start_state_handle_event(0x45,0x40);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x10);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,8);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,4);
      start_state_handle_event(0x44,0x40);
      start_state_handle_event(0x45,0);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x10);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,0);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,5);
      start_state_handle_event(0x44,0x40);
      start_state_handle_event(0x45,0x40);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x10);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,1);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,6);
      start_state_handle_event(0x44,0x41);
      start_state_handle_event(0x45,0);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x40);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,0);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x43,7);
      start_state_handle_event(0x44,0x41);
      start_state_handle_event(0x45,9);
      start_state_handle_event(0x70,0);
      start_state_handle_event(0x46,0x40);
      start_state_handle_event(0x47,0);
      start_state_handle_event(0x48,0);
      start_state_handle_event(0x49,0x30);
      start_state_handle_event(0x4a,1);
      start_state_handle_event(0x4b,0);
      start_state_handle_event(0x71,0);
      start_state_handle_event(0x60,0x14);
      start_state_handle_event(0x61,0xf0);
      start_state_handle_event(0x62,0x22);
      start_state_handle_event(99,0x15);
      start_state_handle_event(100,8);
      start_state_handle_event(0x65,0x88);
      start_state_handle_event(0x66,0x30);
      start_state_handle_event(0x67,0x23);
      start_state_handle_event(0x68,0x46);
      start_state_handle_event(0x69,0x42);
      start_state_handle_event(0x39,0xff);
      start_state_handle_event(0x73,0xff);
      start_state_handle_event(0x6a,0xf);
      start_state_handle_event(0x6b,0x22);
      start_state_handle_event(0x6c,0);
      start_state_handle_event(0x6d,0x37);
      start_state_handle_event(0x6e,0x82);
      start_state_handle_event(0x6f,0);
      start_state_handle_event(0x1b,0x91);
      start_state_handle_event(0x1c,0x2c);
      start_state_handle_event(0x33,0x83);
      start_state_handle_event(0x21,0);
      start_state_handle_event(0x38,4);
      start_state_handle_event(0x26,0x33);
      start_state_handle_event(0x27,0x33);
      start_state_handle_event(0x28,0x33);
      start_state_handle_event(0x29,0x33);
      start_state_handle_event(0x5c,2);
      func_0x0c06e82c(1000);
      start_state_handle_event(0x1b,0x10);
      func_0x0c06e82c(1000);
      start_state_handle_event(0x1b,0x91);
      start_state_handle_event(0x5c,0);
      uRam200b488c = 1;
      uRam200b4178 = (uint)bVar1;
      *(undefined4 *)(unaff_r8 + 0x1054) = *(undefined4 *)(param_1 + 0x28);
      uVar5 = *(uint *)(param_1 + 0x2c);
      *(uint *)(unaff_r8 + 0x1050) = uVar5;
      *(short *)(unaff_r8 + 0x1070) = (short)(uVar5 / *(uint *)(param_1 + 0x28));
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(char *)(unaff_r8 + 0x1076) = *(char *)(unaff_r8 + 0x1076) + '\x01';
        uRam200b488e = 1;
        bRam200b488d = 0;
        func_0x0c06b0e8(0,0x2c5dc226);
        app_gap_set_remote_name(uVar6);
        mass_finish_handle(*(undefined1 *)(param_1 + 0x34));
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x35) = 1;
        dots_sample(0,unaff_r8 + 0x128,&UNK_0c0d2929,unaff_r8,*(uint *)(unaff_r8 + 0x1054) / 100,0);
      }
      else {
        piVar3 = *(int **)(*(int *)(unaff_r8 + 0x148) + 0x18);
        (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(unaff_r8 + 0x148) + 4),2,10);
        *(char *)(unaff_r8 + 0x1076) = *(char *)(unaff_r8 + 0x1076) + '\x01';
        uRam200b488e = 1;
        bRam200b488d = bVar1;
        func_0x0c06b0e8(0,0x2c5dc226);
        app_gap_set_remote_name(uVar6);
        mass_finish_handle(*(undefined1 *)(param_1 + 0x34));
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x35) = 1;
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        uVar8 = FUN_0c043d90();
        *(undefined8 *)(unaff_r8 + 0xf8) = uVar8;
        *(undefined8 *)(unaff_r8 + 0x100) = uVar8;
        func_0x0c06b0e8(0,0x2c5dc236,*(undefined2 *)(unaff_r8 + 0x1070));
        func_0x0c4802a4(*(undefined2 *)(unaff_r8 + 0x1070),*(undefined1 *)(unaff_r8 + 0x1076));
      }
      func_0x0c06b0e8(1,0x2c5dc24f,*(undefined1 *)(param_1 + 0x34),uVar6,
                      *(undefined2 *)(unaff_r8 + 0x1070));
    }
  }
  else {
    uVar4 = 1;
    *(undefined1 *)(unaff_r8 + 0x1078) = 1;
    if (param_3 == 0) {
      uVar4 = 0x100;
    }
    *(undefined2 *)(param_1 + 0x36) = uVar4;
  }
  return 0;
}


